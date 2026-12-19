#!/usr/bin/env python3
import argparse
import re
import struct
import sys
from pathlib import Path

ELF_MAGIC = b"\x7fELF"
ET_EXEC = 2
EM_MIPS = 8
PT_LOAD = 1
SHT_PROGBITS = 1
SHT_NOBITS = 8
SHF_ALLOC = 0x2
SHF_EXECINSTR = 0x4
SECTION_HEADER = struct.Struct("<IIIIIIIIII")
PROGRAM_HEADER = struct.Struct("<IIIIIIII")
FILE_RE = re.compile(r"_0x([0-9A-Fa-f]+)\.cpp$")


class Section:
    def __init__(self, name, sh_type, flags, addr, offset, size):
        self.name = name
        self.sh_type = sh_type
        self.flags = flags
        self.addr = addr
        self.offset = offset
        self.size = size
        self.end = addr + size


def parse_elf(path):
    data = path.read_bytes()
    if len(data) < 52 or data[:4] != ELF_MAGIC:
        raise ValueError(f"{path}: not an ELF file")
    if data[4] != 1 or data[5] != 1:
        raise ValueError(f"{path}: expected ELF32 little-endian")
    e_type, e_machine, _version, e_entry, e_phoff, e_shoff, _flags, _ehsize, e_phentsize, e_phnum, e_shentsize, e_shnum, e_shstrndx = struct.unpack_from("<HHIIIIIHHHHHH", data, 16)
    if e_type != ET_EXEC or e_machine != EM_MIPS:
        raise ValueError(f"{path}: expected ET_EXEC MIPS, got type={e_type} machine={e_machine}")
    if e_shentsize < SECTION_HEADER.size or e_shoff + e_shnum * e_shentsize > len(data):
        raise ValueError(f"{path}: invalid section table")
    raw_sections = []
    for index in range(e_shnum):
        values = SECTION_HEADER.unpack_from(data, e_shoff + index * e_shentsize)
        raw_sections.append(values)
    if e_shstrndx >= len(raw_sections):
        raise ValueError(f"{path}: invalid section string table index")
    strtab = raw_sections[e_shstrndx]
    str_data = data[strtab[4]:strtab[4] + strtab[5]]
    sections = []
    for values in raw_sections:
        sh_name, sh_type, sh_flags, sh_addr, sh_offset, sh_size = values[:6]
        end = str_data.find(b"\x00", sh_name)
        if end < 0:
            raise ValueError(f"{path}: unterminated section name")
        name = str_data[sh_name:end].decode("ascii", "replace")
        if sh_type != SHT_NOBITS and sh_offset + sh_size > len(data):
            raise ValueError(f"{path}: section {name} outside file")
        sections.append(Section(name, sh_type, sh_flags, sh_addr, sh_offset, sh_size))
    segments = []
    if e_phentsize >= PROGRAM_HEADER.size and e_phoff + e_phnum * e_phentsize <= len(data):
        for index in range(e_phnum):
            p_type, p_offset, p_vaddr, _paddr, p_filesz, _memsz, _pflags, _align = PROGRAM_HEADER.unpack_from(data, e_phoff + index * e_phentsize)
            if p_type == PT_LOAD:
                segments.append((p_vaddr, p_vaddr + p_filesz, p_offset))
    return data, e_entry, sections, segments


def va_to_offset(addr, segments):
    for start, end, offset in segments:
        if start <= addr < end:
            return offset + (addr - start)
    return None


def choose_code_sections(sections):
    named = [s for s in sections if s.sh_type == SHT_PROGBITS and s.size > 0 and (s.name == ".text" or s.name.startswith(".text."))]
    if named:
        return named
    return [s for s in sections if s.sh_type == SHT_PROGBITS and s.size > 0 and (s.flags & SHF_EXECINSTR)]


def choose_data_sections(sections, code_sections):
    code_ids = {id(s) for s in code_sections}
    chosen = []
    for section in sections:
        if id(section) in code_ids or section.sh_type != SHT_PROGBITS or section.size < 4:
            continue
        if not (section.flags & SHF_ALLOC):
            continue
        if section.name.startswith(".DVP.overlay"):
            continue
        if section.name == ".data" or section.name.startswith(".data.") or section.name == ".rodata" or section.name.startswith(".rodata."):
            chosen.append(section)
    return chosen


def word_at(data, sections, segments, addr):
    for section in sections:
        if section.sh_type == SHT_PROGBITS and section.addr <= addr <= section.end - 4:
            offset = section.offset + (addr - section.addr)
            return struct.unpack_from("<I", data, offset)[0]
    offset = va_to_offset(addr, segments)
    if offset is None or offset + 4 > len(data):
        return None
    return struct.unpack_from("<I", data, offset)[0]


def j_target(addr, insn):
    return ((addr + 4) & 0xF0000000) | ((insn & 0x03FFFFFF) << 2)


def is_jr_ra(insn):
    return (insn >> 26) == 0 and ((insn >> 21) & 31) == 31 and (insn & 0x3F) == 8


def signed16(value):
    return value - 0x10000 if value & 0x8000 else value


def scan_code(data, code_sections, segments):
    jr_boundaries = set()
    j_entries = []
    jal_targets = set()
    code_built = set()
    insn_by_section = []
    for section in code_sections:
        insns = []
        count = section.size // 4
        for index in range(count):
            addr = section.addr + index * 4
            insn = struct.unpack_from("<I", data, section.offset + index * 4)[0]
            insns.append((addr, insn))
        insn_by_section.append((section, insns))
        for index, (addr, insn) in enumerate(insns):
            if is_jr_ra(insn):
                boundary = addr + 8
                while boundary < section.end:
                    value = word_at(data, code_sections, segments, boundary)
                    if value != 0:
                        break
                    boundary += 4
                if boundary < section.end:
                    jr_boundaries.add(boundary)
            opcode = insn >> 26
            if opcode == 2:
                boundary = addr + 8
                while boundary < section.end:
                    value = word_at(data, code_sections, segments, boundary)
                    if value != 0:
                        break
                    boundary += 4
                if boundary < section.end:
                    j_entries.append((j_target(addr, insn), boundary))
            elif opcode == 3:
                jal_targets.add(j_target(addr, insn))
        for index, (addr, insn) in enumerate(insns):
            if (insn >> 26) != 15:
                continue
            reg = (insn >> 16) & 31
            hi = (insn & 0xFFFF) << 16
            for ahead in range(1, 9):
                if index + ahead >= len(insns):
                    break
                next_insn = insns[index + ahead][1]
                opcode = next_insn >> 26
                rs = (next_insn >> 21) & 31
                if rs != reg:
                    continue
                if opcode == 9:
                    target = (hi + signed16(next_insn & 0xFFFF)) & 0xFFFFFFFF
                    code_built.add(target)
                elif opcode == 13:
                    target = hi | (next_insn & 0xFFFF)
                    code_built.add(target)
    return jr_boundaries, j_entries, jal_targets, code_built, insn_by_section


def collect_data_pointers(data, data_sections, in_code):
    pointers = set()
    switch_targets = set()
    switch_tables = 0
    switch_words = 0
    for section in data_sections:
        run = []
        for offset in range(0, section.size - 3, 4):
            value = struct.unpack_from("<I", data, section.offset + offset)[0]
            if in_code(value):
                pointers.add(value)
                run.append(value)
            else:
                if len(run) >= 3 and max(run) - min(run) < 4096:
                    switch_targets.update(run)
                    switch_tables += 1
                    switch_words += len(run)
                run = []
        if len(run) >= 3 and max(run) - min(run) < 4096:
            switch_targets.update(run)
            switch_tables += 1
            switch_words += len(run)
    return pointers - switch_targets, len(pointers - switch_targets), switch_tables, switch_words


def collect_seed_starts(seed_dir, in_code):
    starts = set()
    names = {}
    if not seed_dir.exists():
        return starts, names
    for path in sorted(seed_dir.glob("*.cpp")):
        match = FILE_RE.search(path.name)
        if not match:
            continue
        addr = int(match.group(1), 16)
        if in_code(addr):
            starts.add(addr)
            names[addr] = path.name[:match.start()]
    return starts, names


def main():
    parser = argparse.ArgumentParser(
        description="Build a PS2Recomp function map CSV for a PAL SCES_531.33 ELF.",
    )
    parser.add_argument("elf", type=Path)
    parser.add_argument("seed_dir", type=Path)
    parser.add_argument("output", type=Path)
    parser.add_argument("--j-mode", choices=("all", "known", "off"), default="all", help="boundary after unconditional J policy (default: all)")
    args = parser.parse_args()

    data, entry, sections, segments = parse_elf(args.elf)
    code_sections = choose_code_sections(sections)
    if not code_sections:
        raise ValueError("no executable .text section found")
    data_sections = choose_data_sections(sections, code_sections)
    code_ranges = [(s.addr, s.end) for s in code_sections]

    def in_code(addr):
        return addr % 4 == 0 and any(start <= addr < end for start, end in code_ranges)

    def section_end(addr):
        for start, end in code_ranges:
            if start <= addr < end:
                return end
        return None

    jr_boundaries, j_entries, jal_targets, code_built, _insns = scan_code(data, code_sections, segments)
    data_candidates, data_count, switch_tables, switch_words = collect_data_pointers(data, data_sections, in_code)
    j_candidates = {target for target, _boundary in j_entries if in_code(target)}
    j_boundaries_all = {boundary for _target, boundary in j_entries}
    jal_targets = {target for target in jal_targets if in_code(target)}
    code_built = {addr for addr in code_built if in_code(addr)}
    seeds, seed_names = collect_seed_starts(args.seed_dir, in_code)
    entry_starts = {entry} if in_code(entry) else set()

    starts = set(seeds) | set(entry_starts) | set(jal_targets)
    for _iteration in range(16):
        if args.j_mode == "all":
            boundaries = jr_boundaries | j_boundaries_all
        elif args.j_mode == "off":
            boundaries = jr_boundaries
        else:
            known_boundaries = {boundary for target, boundary in j_entries if target in starts}
            boundaries = jr_boundaries | known_boundaries
        new_starts = (
            {target for target in j_candidates if target in boundaries}
            | {addr for addr in data_candidates if addr in boundaries}
            | {addr for addr in code_built if addr in boundaries}
        )
        added = new_starts - starts
        if not added:
            break
        starts |= added

    ordered = sorted(starts)
    rows = []
    for index, addr in enumerate(ordered):
        end = ordered[index + 1] if index + 1 < len(ordered) and section_end(ordered[index + 1]) == section_end(addr) else section_end(addr)
        rows.append((addr, end))

    args.output.parent.mkdir(parents=True, exist_ok=True)
    tmp = args.output.with_name(args.output.name + ".tmp")
    with tmp.open("w", encoding="ascii", newline="\n") as handle:
        handle.write("name,start,end,size\n")
        for addr, end in rows:
            name = seed_names.get(addr) or f"func_{addr:08X}"
            name = name.replace(",", "_")
            handle.write(f"{name},0x{addr:08X},0x{end:08X},0x{end - addr:X}\n")
    tmp.replace(args.output)

    print(f"ELF: {args.elf} entry=0x{entry:08X}")
    print(f"code sections: {', '.join(s.name for s in code_sections)}")
    print(f"data sections: {', '.join(s.name for s in data_sections)}")
    print(f"seed starts: {len(seeds)}, entry: {len(entry_starts)}, JAL targets: {len(jal_targets)}")
    print(f"J targets: {len(j_candidates)}, data pointer candidates: {data_count}, code-built candidates: {len(code_built)}")
    print(f"switch-table runs filtered: {switch_tables} tables / {switch_words} words")
    print(f"functions: {len(rows)}")
    print(f"wrote {args.output}")


if __name__ == "__main__":
    try:
        main()
    except Exception as error:
        print(f"error: {error}", file=sys.stderr)
        sys.exit(1)
