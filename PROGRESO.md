# Registro de progreso — God of War: WII U EDITION

Este archivo se actualiza al final de cada paso y se commitea en cada paso. Si la sesión se corta, aquí está el último paso ejecutado y el siguiente.

## Último paso ejecutado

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

## Siguiente paso

1. Cuando termine la imagen PAL, ejecutar `python3 tools/iso_extract.py <iso> disc --layout`, validar los 16 archivos/`SCES_531.33`/`layer1 1902112`; `tools/bin/ps2_analyzer disc/SCES_531.33 port/gow.toml`, `python3 tools/prepare_gow_toml.py port/gow.toml` y `python3 tools/build_function_map.py disc/SCES_531.33 port/output port/functions.csv`, comparando con las 6.482 funciones de referencia.
2. Revisar `skip`/`patch_cop0`/`patch_cache`, borrar `port/output` y ejecutar `tools/bin/ps2_recomp port/gow.toml > port/recomp.log`; todo hueco → dirección y parar.
3. Cuando el usuario pase la IP: `cafe-debug --console <IP> info` y cerrar los spikes 1, 2 y 4 en un ciclo de hardware.

## Estado de bloqueos

- `cafe-debug info` → `no console address: pass --console ADDR or set WIIU_CONSOLE`.
- `7z l N-asGdiPCFao.IE4fKJ7Y.7z.part` → `Cannot open the file as archive`; descarga pausada/incompleta.
- Toolkit: devkitPro, wut, `powerpc-eabi-gcc` 16.2.0, `wuhbtool`, `elf2rpl` y `ps2_recomp` presentes. Faltan `CafeGLSL`, MSVC x64 y Python 3.11.
- Archivos sensibles `otp.bin`, `boss_keys.bin`, `idbe_keys.bin` quedan fuera de git por `.gitignore`.
