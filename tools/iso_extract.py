#!/usr/bin/env python3
import argparse
import os
import struct
import sys

SECTOR = 2048
CHUNK = 16 * 1024 * 1024
TMP_SUFFIX = ".tmp"


def read_exact(handle, offset, size):
    handle.seek(offset)
    data = handle.read(size)
    if len(data) != size:
        raise ValueError(
            f"lectura corta: offset={offset} pedido={size} leido={len(data)}"
        )
    return data


def parse_records(data):
    offset = 0
    records = []
    total = len(data)
    while offset < total:
        length = data[offset]
        if length == 0:
            offset = (offset // SECTOR + 1) * SECTOR
            continue
        if length < 34 or offset + length > total:
            raise ValueError(f"registro de directorio invalido en offset {offset}")
        record = data[offset:offset + length]
        offset += length
        ext_lba = struct.unpack_from("<I", record, 2)[0]
        ext_size = struct.unpack_from("<I", record, 10)[0]
        flags = record[25]
        name_len = record[32]
        raw_name = record[33:33 + name_len]
        if raw_name in (b"\x00", b"\x01"):
            continue
        name = raw_name.decode("ascii", "replace").split(";")[0]
        records.append((name, ext_lba, ext_size, bool(flags & 2)))
    return records


def read_tree(handle, pvd, base, files, dirs):
    root = pvd[156:156 + 34]
    root_lba = struct.unpack_from("<I", root, 2)[0]
    root_size = struct.unpack_from("<I", root, 10)[0]
    pending = [(root_lba, root_size, "")]
    while pending:
        dir_lba, dir_size, dir_path = pending.pop()
        dirs.append((base + dir_lba, dir_size))
        data = read_exact(handle, (base + dir_lba) * SECTOR, dir_size)
        for name, ext_lba, ext_size, is_dir in parse_records(data):
            full = f"{dir_path}/{name}" if dir_path else name
            if is_dir:
                pending.append((ext_lba, ext_size, full))
            else:
                files.append((full, base + ext_lba, ext_size))


def scan(handle):
    file_size = os.fstat(handle.fileno()).st_size
    if file_size < 17 * SECTOR or file_size % SECTOR:
        raise ValueError(f"tamano de ISO invalido: {file_size}")
    total = file_size // SECTOR
    pvd = read_exact(handle, 16 * SECTOR, SECTOR)
    if pvd[1:6] != b"CD001":
        raise ValueError("no es ISO9660: falta CD001 en sector 16")
    layer0 = struct.unpack_from("<I", pvd, 80)[0]
    if layer0 > total:
        raise ValueError(f"layer0 fuera del archivo: {layer0} > {total}")
    files = []
    dirs = []
    read_tree(handle, pvd, 0, files, dirs)
    layer1 = 0
    if layer0 < total:
        pvd1 = read_exact(handle, layer0 * SECTOR, SECTOR)
        if pvd1[1:6] == b"CD001":
            layer1 = layer0 - 16
            read_tree(handle, pvd1, layer1, files, dirs)
    return files, layer1, total


def safe_relative(name):
    parts = [part for part in name.replace("\\", "/").split("/") if part]
    if not parts or any(part in (".", "..") for part in parts):
        raise ValueError(f"ruta de archivo invalida: {name!r}")
    return os.path.join(*parts)


def extract(handle, outdir, files, only):
    selected = 0
    for name, lba, size in sorted(files, key=lambda item: item[1]):
        if only is not None and name.upper() not in only:
            continue
        destination = os.path.join(outdir, safe_relative(name))
        os.makedirs(os.path.dirname(destination) or outdir, exist_ok=True)
        temporary = destination + TMP_SUFFIX
        handle.seek(lba * SECTOR)
        remaining = size
        with open(temporary, "wb") as output:
            while remaining:
                block = handle.read(min(remaining, CHUNK))
                if not block:
                    raise ValueError(f"fin de archivo inesperado en {name}")
                output.write(block)
                remaining -= len(block)
        os.replace(temporary, destination)
        selected += 1
    return selected


def write_layout(handle, outdir, files, layer1, total):
    spans = sorted(
        (lba, lba + (size + SECTOR - 1) // SECTOR)
        for _, lba, size in files
    )
    metadata = []
    cursor = 0
    for start, end in spans + [(total, total)]:
        for sector in range(cursor, start):
            handle.seek(sector * SECTOR)
            data = handle.read(SECTOR)
            if any(data):
                metadata.append((sector, data))
        cursor = max(cursor, end)
    meta_path = os.path.join(outdir, ".disc_meta")
    with open(meta_path + TMP_SUFFIX, "wb") as output:
        for sector, data in metadata:
            output.write(struct.pack("<I", sector))
            output.write(data)
    os.replace(meta_path + TMP_SUFFIX, meta_path)
    layout_path = os.path.join(outdir, ".disc_layout")
    with open(layout_path + TMP_SUFFIX, "w", encoding="ascii", newline="\n") as output:
        output.write(f"sectors {total}\n")
        output.write(f"layer1 {layer1}\n")
        for name, lba, size in sorted(files, key=lambda item: item[1]):
            output.write(f"file {lba} {size} {name}\n")
    os.replace(layout_path + TMP_SUFFIX, layout_path)
    print(f"layout: {len(files)} files, {len(metadata)} metadata sectors, layer1={layer1}")


def build_parser():
    parser = argparse.ArgumentParser(
        description="Extrae archivos ISO9660 de un disco PS2 y un layout reproducible por sectores."
    )
    parser.add_argument("iso")
    parser.add_argument("outdir", nargs="?")
    parser.add_argument("--list", action="store_true")
    parser.add_argument("--only")
    parser.add_argument("--layout", action="store_true")
    return parser


def main(argv=None):
    parser = build_parser()
    args = parser.parse_args(argv)
    if args.layout and not args.outdir:
        parser.error("--layout requiere outdir")
    only = None
    if args.only:
        only = {item.strip().upper() for item in args.only.split(",") if item.strip()}
    with open(args.iso, "rb") as handle:
        files, layer1, total = scan(handle)
        if args.list:
            for name, lba, size in sorted(files, key=lambda item: item[1]):
                print(f"{lba:8d} {size:12d} {name}")
        if args.outdir:
            os.makedirs(args.outdir, exist_ok=True)
            count = extract(handle, args.outdir, files, only)
            print(f"extraidos: {count} archivos en {args.outdir}")
            if args.layout:
                write_layout(handle, args.outdir, files, layer1, total)
    return 0


if __name__ == "__main__":
    sys.exit(main())
