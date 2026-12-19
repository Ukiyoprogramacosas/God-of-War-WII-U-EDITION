# Registro de progreso — God of War: WII U EDITION

Este archivo se actualiza al final de cada paso y se commitea en cada paso. Si la sesión se corta, aquí está el último paso ejecutado y el siguiente.

## Último paso ejecutado

- Runtime GPL de referencia (`runtime` branch) extraído a `ext/PS2Recomp-kl/` (ignorado) y recompilador patcheado compilado: `tools/bin/ps2_recomp` (2,3 MB, ignorado).
- `ps2_analyzer` compilado con `nlohmann_json` v3.11.3 vendorizado en `/tmp/opencode/nlohmann-json-src`; instalado en `tools/bin/ps2_analyzer` (13,8 MB, ignorado), uso `ps2_analyzer <elf> <toml> [symbol_db]`.
- Extractor propio `tools/iso_extract.py` escrito y probado con ISO sintético: 1 archivo, `.disc_layout` y `.disc_meta` (3 sectores, 6156 bytes) correctos.
- Licencia GPL-3.0 añadida (`LICENSE`) y `README.md` actualizado.
- Plan corregido: 6.482 funciones es la expectativa documentada del pipeline PAL (`docs/build-and-run.md`), no solo USA; copias raíz/docs sincronizadas.
- Imagen PAL sigue descargándose: `N-asGdiPCFao.IE4fKJ7Y.7z.part` 2.423.701.504 bytes a 20:48; `7z l` aún falla.
- Fase 3 cerrada: Aroma `.wuhb`; Fase 5 cerrada; IP de consola pendiente por decisión del usuario.

## Siguiente paso

1. Cuando termine la imagen PAL, ejecutar `python3 tools/iso_extract.py <iso> disc --layout` y validar los 16 archivos, `SCES_531.33` y `layer1 1902112`.
2. Con `SCES_531.33` extraído, generar `port/gow.toml` para fase 6.
3. Cuando el usuario pase la IP: `cafe-debug --console <IP> info` y cerrar los spikes 1, 2 y 4 en un ciclo de hardware.

## Estado de bloqueos

- `cafe-debug info` → `no console address: pass --console ADDR or set WIIU_CONSOLE`.
- `7z l N-asGdiPCFao.IE4fKJ7Y.7z.part` → `Cannot open the file as archive`; descarga pausada/incompleta.
- Toolkit: devkitPro, wut, `powerpc-eabi-gcc` 16.2.0, `wuhbtool`, `elf2rpl` y `ps2_recomp` presentes. Faltan `CafeGLSL`, MSVC x64 y Python 3.11.
- Archivos sensibles `otp.bin`, `boss_keys.bin`, `idbe_keys.bin` quedan fuera de git por `.gitignore`.
