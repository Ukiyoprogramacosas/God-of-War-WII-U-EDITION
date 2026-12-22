# Registro de progreso — God of War: WII U EDITION

Este archivo se actualiza al final de cada paso y se commitea en cada paso. Si la sesión se corta, aquí está el último paso ejecutado y el siguiente.

## Último paso ejecutado

- 2026-12-22: Build completo USA. `CMakeLists.txt` compila los 6290 `func_*.cpp` + `register_functions_part_00..31.cpp` (build tree) con flags bajos de memoria; shim completado (`DirectJump`, `handleBreak`, `ps2PmulthExec`, `_mm_mulhi_epi16`, `ps2_extract_epi64_0/1`, `ps2TraceGuestWrite`, intrinsics SSE/VU); `SUFFIX ""` corrige `gowu.elf.elf`. build7: `[100%] Built target gowu.elf` (0 errores). Salida real: `build/gowu.elf` 108M, `build/gowu.rpx` 28M, `dist/gowu/wiiu/apps/gowu/gowu.wuhb` 28M. Fuentes y docs sincronizados al repo.
- Build limpio y empaquetado Aroma completado en `/home/kat/gowu-build` desde ISO USA (SCUS-973.99), 6290 funciones recompiladas.
- Sincronizado a `/home/kat/gowu-src`: `CMakeLists.txt`, `Makefile`, `wiiu/`, `docs/devlog.md`, `PROGRESO.md`.

## Historial

- Runtime GPL de referencia (`runtime` branch) extraído a `ext/PS2Recomp-kl/` (ignorado) y recompilador patcheado compilado: `tools/bin/ps2_recomp` (2,3 MB, ignorado).
- `ps2_analyzer` compilado con `nlohmann_json` v3.11.3 vendorizado en `/tmp/opencode/nlohmann-json-src`; instalado en `tools/bin/ps2_analyzer` (13,8 MB, ignorado), uso `ps2_analyzer <elf> <toml> [symbol_db]`.
- Extractor propio `tools/iso_extract.py` escrito y probado con ISO sintético: 1 archivo, `.disc_layout` y `.disc_meta` (3 sectores, 6156 bytes) correctos.
- Licencia GPL-3.0 añadida (`LICENSE`) y `README.md` actualizado.
- Plan corregido y sección 7.1 añadida con el pipeline PAL de fase 6 (analyzer → editar TOML → mapa propio → `ps2_recomp`); copias raíz/docs sincronizadas.
- `tools/build_function_map.py` propio escrito y probado con ELF sintético: 4 funciones con `--j-mode all`, tabla switch filtrada, seed name preservado; README actualizado.
- `tools/prepare_gow_toml.py` escrito y probado: fija `ghidra_output` y vacía `patches.instructions` conservando stubs/skip/patch_cop0/patch_cache.
- Cadena sintética `ps2_analyzer` → `prepare_gow_toml.py` → `ps2_recomp` validada en `/tmp/opencode`: 4 funciones cargadas del CSV, 4 recompiladas, 0 errores; 4 `.cpp` generados.
- Rama `wiiu/port-20261218` subida al fork con `git -c credential.helper= -c credential.helper='!gh auth git-credential' push -u origin wiiu/port-20261218` (`push_rc=0`); el push normal falló por falta de helper HTTPS.
- `.gitignore` actualizado: se quitó `port/output/` para permitir versionar el código generado por `ps2_recomp`; se mantienen `disc/` e `iso/` como ignored.
- Imagen PAL completa: `/home/kat/Downloads/N-asGdiPCFao.7z` = 7.061.327.202 bytes a 21:30; **contraseña requerida**; `7z l -p''` falla con `Cannot open encrypted archive. Wrong password?`.
- No se ha extraído el archivo; bloqueado hasta obtener la contraseña o una extracción hecha por el usuario.
- Fase 6 completada con ISO USA (SCUS‑973.99):
  * `ps2_analyzer` → 6422 funciones extraídas.
  * `prepare_gow_toml.py` → TOML configuración.
  * `build_function_map.py` → 6290 funciones en `port/functions.csv`.
  * `ps2_recomp` → 6290 funciones recompilaron a C++ en `port/output/` (0 errores, 2222 advertencias).
  * Archivos versionados: `port/gow.toml`, `port/functions.csv`, `port/recomp.log`, `port/output/func_*.cpp`, `ps2_recompiled_functions.h`, `ps2_recompiled_stubs.h`, `register_functions.cpp`.
- **Push al fork exitoso** (`push_rc=0`). Los commits locales (recompila USA 6290 func.) ya están en el fork.
- Siguiente: cuando el usuario facilite la ISO PAL SCES‑531.33 o la contraseña del 7z, reiniciar la fase 6 sobre el PAL y validar las 6.482 funciones de referencia.
- Fase 3 cerrada: Aroma `.wuhb`; Fase 5 cerrada; IP de consola pendiente por decisión del usuario.

## Estado de bloqueos

- `cafe-debug info` → `no console address: pass --console ADDR or set WIIU_CONSOLE`.
- `7z l N-asGdiPCFao.IE4fKJ7Y.7z.part` → `Cannot open the file as archive`; descarga pausada/incompleta.
- Toolkit: devkitPro, wut, `powerpc-eabi-gcc` 16.2.0, `wuhbtool`, `elf2rpl` y `ps2_recomp` presentes. Faltan `CafeGLSL`, MSVC x64 y Python 3.11.
- Archivos sensibles `otp.bin`, `boss_keys.bin`, `idbe_keys.bin` quedan fuera de git por `.gitignore`.

- 2026-12-18: Added stubs and recompiled USA port (6290 func., 0 errors).
- 2026-12-20: Raíz #1 (parcial). Build entry + shim PowerPC (`wiiu/shim/`, `CMakeLists.txt`, `Makefile`, `wiiu/src/main.cpp`) en workspace. No faltan descargas/toolchain. Build real: `register_functions.cpp` compila con `-O0 -g0` solo ese archivo (evita timeout cc1plus por tamaño generado); link falla con undefined refs porque CMake incluye solo 1/6290 `func_*.cpp` (prueba incremental).
## Siguiente paso

1. Validar `dist/gowu/wiiu/apps/gowu/gowu.wuhb` en Wii U real cuando se proporcione la IP de consola (`cafe-debug --console <IP> info`).
2. Revisar los 2222 warnings de control-flujo JR/JALR y la ausencia de `CafeGLSL` para shaders S8.
3. Si llega ISO PAL `SCES_531.33` o contraseña del 7z, repetir fase 6 sobre PAL (6482 funciones de referencia).
