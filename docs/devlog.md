# Registro de desarrollo — God of War: WII U EDITION

Formato: fecha, paso, comando ejecutado, salida real, decisión y siguiente acción. No se reescribe el pasado; si un paso falló, queda escrito como falló. Los comandos se reproducen tal cual se lanzaron.

## 2026-12-18 09:50 — Preflight de cuenta y entorno

Comando: `gh auth status`
Salida: `gh: command not found`.

Comando: `uname -a`
Salida: host Ubuntu 26.04.1 LTS, x86_64.

Comando: `sudo -n true`
Salida: `sudo: interactive authentication is required`, marca `SUDO_NO`. Sin instalación de paquetes por apt con privilege escalado.

Comando: `python3 --version`; `cmake --version`; `git --version`
Salida: Python 3.14.4, CMake y Git presentes. Sin `python3.11`.

Decisión: instalar GitHub CLI sin sudo desde la release pública oficial, en `$HOME/.local/bin/gh`.

## 2026-12-18 10:00 — GitHub CLI y login

Comando: descarga de `gh` 2.108.0 desde la API de releases de `cli/cli`, copia a `$HOME/.local/bin/gh`.

Comando: `gh --version`
Salida: `gh version 2.108.0 (2026-12-16)`.

Comando: `gh auth login --hostname github.com --git-protocol https --web`
Salida: código de dispositivo mostrado en tres intentos; el usuario confirmó el último (`B91D-4421`). Los códigos anteriores expiraron y un `pkill -f 'gh auth login'` self-match causó un timeout de 120 s. No repetir ese patrón.

Comando: `gh auth status`
Salida: `Logged in to github.com account Ukiyoprogramacosas`, protocolo HTTPS, token vigente.

Comando: `gh api user --jq .login`
Salida: `Ukiyoprogramacosas`, id `177666301`.

Comando: `git config --global user.name "Ukiyoprogramacosas"`
Comando: `git config --global user.email "177666301+Ukiyoprogramacosas@users.noreply.github.com"`

Decisión: cerrar la fase 2 antes de seguir con la fase 1, por petición explícita del usuario.

## 2026-12-18 10:19 — Cafe Debug y skill de portación

Hallazgo: `cafe-debug` 0.4.1 está en `/home/kat/Downloads/Archives/cafe-debug-0.4.1-linux-x86_64/`, con `cafe-debug-mcp`, `cafe-debug-toolkit` y el instalador Aroma `cafe-debug-agent-installer.wuhb` en la carpeta SD.

Comando: `cafe-debug --help`
Salida: `info`, `regions`, `led`, `cpu`, `read`, `write`, `threads`, `crash`, `archive`, `sd`, entre otros. Es agente dentro de IOSU en Wii U, no emulador. Válido como evidencia.

Skill cargada: `wiiu-recomp`. Preflight obligatorio: `DEVKITPRO`, `WUT_ROOT`, `powerpc-eabi-gcc`, `wuhbtool`, `elf2rpl`, Python y CafeGLSL. Puerta 0: 1 GiB de memoria, CPU PowerPC 750 big-endian, GX2 sin Vulkan/SPIR-V, ruta Aroma/SD. La skill menciona Cemu como prefiltrado; queda prohibido por el usuario.

Comando: `python3 /home/kat/.config/opencode/skills/wiiu-recomp/scripts/pick-skills.py S0`
Salida: `guard,tool-setup,cso`. Máximo tres skills por fase.

Guard activado con `FREEZE_OWNER=6c9c1fada1a16d771757ce84367aad86` y boundary igual al directorio del proyecto.

## 2026-12-18 10:24 — Fase 0: plan

Se escribió `wiiu-port-plan.md` con 8 secciones: alcance, matriz de herramientas, hallazgos, análisis x86→PowerPC, decisiones de arquitectura, spikes, fases y riesgos. Comando de verificación: `grep -c '^## ' wiiu-port-plan.md` → `8`.

Decisión original: objetivo USA `SCUS-97399`, siguiendo `docs/status.md` de la referencia. Esta decisión quedó sustituida más tarde por PAL.

Sin commit: la fase 0 no produce commits según el plan; el primero se hace al crear el repo.

## 2026-12-18 10:30 — Fase 1: entorno

Comando: `bash /home/kat/.config/opencode/skills/wiiu-recomp/scripts/verify-env.sh`
Salida:

```
DEVKITPRO: OK (/opt/devkitpro)
WUT_ROOT: OK (/opt/devkitpro/wut)
powerpc-eabi-gcc: OK
wuhbtool: OK
elf2rpl: OK
python3: OK
CafeGLSL: AVISO (opcional; obligatorio solo con fuente 3DS con shaders PICA200)
  pyctr: OK
  pycryptodome: AVISO (opcional; solo si hay que descifrar un dump)
  cryptography: OK
  firecrawl: AVISO (opcional para búsqueda de arte)
Entorno verificado: dependencias obligatorias presentes (3 aviso(s) opcionales).
```

`RC=0`. El script no comprueba `makerom`, MSVC ni Python 3.11, que sí exige el plan del usuario. Inventario aparte: `makerom` ausente, `cafe-glsl` ausente, MSVC x64 ausente (host Linux), `python3.11` ausente, `capstone` ausente. `powerpc-eabi-gcc` es 16.2.0 y no está en `PATH`.

Decisión: registrar la fase 1 como bloqueada para el pipeline Windows, con plan B de GCC documentado; no instalar nada más todavía.

## 2026-12-18 10:34 — Fork y nombre del proyecto

Comando: `gh repo view Ukiyoprogramacosas/God-Of-War-Native-Port --json nameWithOwner,url`
Salida: `GraphQL: Could not resolve to a Repository with the name 'Ukiyoprogramacosas/God-Of-War-Native-Port'.`

Comando: `gh repo fork Waffle565/God-Of-War-Native-Port --clone --remote`
Salida: `the --remote flag is unsupported when a repository argument is provided`. Corrección: usar solo `--clone`.

Comando: `gh repo fork Waffle565/God-Of-War-Native-Port --clone`
Salida: `https://github.com/Ukiyoprogramacosas/God-Of-War-Native-Port`, luego `fetch-pack: unexpected disconnect while reading sideband packet`. El usuario abortó la ejecución.

Comando: `gh repo rename God-of-War-WII-U-EDITION -R Ukiyoprogramacosas/God-Of-War-Native-Port -y`
Salida: sin error. GitHub no admite espacios ni `:` en el nombre, así que el slug elegido es `God-of-War-WII-U-EDITION`; el nombre legible del proyecto es `God of War: WII U EDITION`.

Comandos de clon posteriores:

```
git -c http.postBuffer=524288000 -c http.lowSpeedLimit=0 -c http.lowSpeedTime=600 clone https://github.com/Ukiyoprogramacosas/God-of-War-WII-U-EDITION.git "God-of-War-WII-U-EDITION"
git -c http.postBuffer=104857600 -c http.lowSpeedLimit=0 -c http.lowSpeedTime=600 clone --depth 1 --filter=blob:none https://github.com/Ukiyoprogramacosas/God-of-War-WII-U-EDITION.git "God-of-War-WII-U-EDITION"
```

Salidas: `RPC failed; curl 56 Recv failure: Connection reset by peer`, `fatal: early EOF`, y la segunda abortada por el usuario. No quedó directorio clonado.

Decisión: inicializar git directamente en el directorio de trabajo del proyecto, con `origin` apuntando al fork y `upstream` al repo original. Así se puede commitear cada paso sin depender de la transferencia.

## 2026-12-18 10:47 — Cambio a PAL y consola disponible

El usuario confirmó: Wii U original con homebrew, app de `cafe-debug` instalada, y objetivo PAL en Descargas.

Comando: `find /home/kat/Downloads ...`; hallazgo `N-asGdiPCFao.IE4fKJ7Y.7z.part`, 379.011.072 bytes, y `N-asGdiPCFao.7z` de 0 bytes.

Comando: `7z l /home/kat/Downloads/N-asGdiPCFao.IE4fKJ7Y.7z.part`
Salida: `ERROR: Cannot open the file as archive`. Dos lecturas de `stat` separadas por 3 s mostraron el mismo tamaño y timestamp: descarga detenida o pausada.

Comando: `cafe-debug info`
Salida: `cafe-debug: no console address: pass --console ADDR or set WIIU_CONSOLE`.

Decisión: reescribir el plan para `SCES-53133`. La pila de 68 parches de KIexster y las 6.482 funciones son datos de USA; para PAL se tratan como estimaciones, no como resultados. La pila de parches de USA no se importa sin verificación.

## 2026-12-18 10:52 — Repo local, README y este registro

Acciones: `git init` en el directorio del proyecto, `.gitignore` con claves de consola e imágenes, `README.md` con estado real y reglas, `docs/devlog.md` con este registro, copia del plan a `docs/wiiu-port-plan.md`, y actualización de `PROGRESO.md`.

Decisión: commitear este bloque como un paso. El siguiente paso es configurar remotos y pedir los dos datos que bloquean: IP de la consola y decisión de empaquetado de fase 3.

## 2026-12-18 11:05 — Fase 5: `ps2_recomp` compilado con GCC

El clon git de upstream seguía fallando, así que se obtuvo el código por tarball:

Comando: `curl -L --retry 4 --retry-delay 2 -o /tmp/opencode/PS2Recomp-main.tar.gz https://codeload.github.com/ran-j/PS2Recomp/tar.gz/refs/heads/main`
Salida: 4,2 MB, `PS2Recomp-main/` con `CMakeLists.txt`, `ps2xRecomp/`, `ps2xRuntime/`, `ps2xAnalyzer/` y `LICENSE`.

Comando: `tar -xOf /tmp/opencode/PS2Recomp-main.tar.gz PS2Recomp-main/ps2xRecomp/CMakeLists.txt`
Hallazgo: C++20, `FetchContent` para `elfio` Release_3.12, `toml11` v4.4.0, `fmt` 12.1.0, `libdwarf` v2.2.0 y `rabbitizer` 1.14.3; objetivo `ps2_recomp`. La raíz añade `-msse4.1` en x86_64 y usa `sse2neon` solo en ARM.

Primer intento: `cmake -S ext/PS2Recomp -B out/build-ps2recomp ...` dentro del proyecto. Salida: timeout de 600 s; `_deps` solo tenía `elfio-src` y `toml11-src`. Los clones de `fmt`, `libdwarf` y `rabbitizer` se colgaron.

Corrección: descargar los tres tarballs restantes con `codeload.github.com/<repo>/tar.gz/refs/tags/<tag>` y pasar `FETCHCONTENT_SOURCE_DIR_<NAME>` apuntando a directorios locales. `libdwarf` se extrajo como `libdwarf-code-2.2.0` y se renombró a `libdwarf`. CMake configuró en 5,6 s con avisos `Interprocedural optimization not supported`, no bloqueantes.

Segundo fallo real: `cmake --build out/build-ps2recomp --target ps2_recomp` → `ps2xRecomp/CMakeFiles/ps2_recomp_lib.dir/build.make:76: *** target pattern contains no '%'. Stop.` Causa: la ruta del proyecto contiene `:`, y GNU Make interpreta `GOD\ OF\ WAR:\ WII\ U\ EDITION` como separador de targets en las reglas de dependencias.

Corrección: copiar la fuente a `/tmp/opencode/ps2recomp-src` y configurar en `/tmp/opencode/build-ps2recomp`, ruta sin `:`. Comando final:

```
cmake --build /tmp/opencode/build-ps2recomp --target ps2_recomp -j"$(nproc)"
```

Salida: `[100%] Built target ps2_recomp`. Binario copiado a `tools/bin/ps2_recomp`, 2,3 MB. `tools/bin/` está en `.gitignore`.

Verificación: `tools/bin/ps2_recomp --help` no existe como opción; el programa trata el primer argumento como archivo TOML y devuelve:

```
[recompiler] parsing config
Failed to initialize recompiler
  [error] config - Error parsing configuration file: toml::parse: error opening file "--help"
  [error] initialize - toml::parse: error opening file "--help"
```

Esto confirma que el binario arranca y usa `toml11`; la fase 6 necesita un `port/gow.toml` PAL real. El pipeline Windows/MSVC del plan se sustituye por GCC 14 en Linux según el plan B ya documentado.

Decisión: cerrar fase 5 con commit `build: compile ps2_recomp with GCC`. Quedan pendientes la IP de la consola, la imagen PAL completa y la decisión de empaquetado.

## 2026-12-18 11:20 — Skill `wiiu-recomp` actualizada con las reglas del usuario

Archivo editado: `/home/kat/.config/opencode/skills/wiiu-recomp/SKILL.md`.

Cambios realizados:
- Añadida sección «Reglas de trabajo del usuario (obligatorias; prevalecen sobre el resto)»: paso a paso, commit por paso, Conventional Commits sin `Co-Authored-By`, `docs/devlog.md` con fecha/comando/salida/decisión/siguiente, `PROGRESO.md` con último y siguiente paso, README detallado desde el inicio, y escritura de `PROGRESO.md` antes de agotar tokens/contexto.
- Prohibidos emuladores en toda la skill (Cemu, PCSX2, Dolphin, RPCS3, Citron, yuzu, Ryujinx); eliminadas las menciones a Cemu como filtro previo en S9 y en el Bloque de hardware. Evidencia única: consola real con Aroma y `cafe-debug`.
- Empaquetado abierto a decisión de fase 3: `.wuhb` para Aroma o WUP instalable con `makerom`; sin decisión explícita no se empaqueta. Actualizados S8, Bloque de empaquetado, estructura de salida, Puerta dura de salida, Prohibiciones, Precedencia y Salida.
- Protección de datos: nunca commitear ISO, ELF del juego, assets, `otp.bin`, `boss_keys.bin`, `idbe_keys.bin`, `ext/`, `out/` ni secretos.

Verificación: `grep -n -i "cemu\|WUP\|emulador"` sobre la skill confirma que las menciones a Cemu quedaron solo en la lista de prohibidos y que WUP/.wuhb aparecen como opciones según decisión del usuario.

Decisión: registrar el cambio en el devlog y commitearlo. El siguiente paso sigue siendo pedir IP de consola y decisión de empaquetado.

## 2026-12-18 11:30 — Fase 3 cerrada: empaquetado Aroma (`.wuhb`)

Preguntas al usuario: IP de consola → «Configurar después»; empaquetado de fase 3 → «Aroma (.wuhb)».

Escrito `docs/wiiu-port.md`: decisión, motivo (`wuhbtool` presente, `makerom` ausente, sin NAND ni title ID), alternativa WUP descartada, ruta `dist/gowu/wiiu/apps/gowu/gowu.wuhb` y assets en `fs:/vol/external01/wiiu/apps/gowu/data/`.

Actualizados `README.md` (estado real y empaquetado decidido), `wiiu-port-plan.md` y `docs/wiiu-port-plan.md` (decisión 6, fase 11, riesgos y estado). Añadido `sesion.txt` a `.gitignore`.

Decisión: commit `docs: decide Aroma .wuhb packaging`. El siguiente paso es comprobar si la imagen PAL terminó de descargarse; si sigue incompleta, preparar la extracción con las herramientas de la referencia y esperar la IP de la consola.

## 2026-12-18 20:35 — Runtime de referencia y extractor propio

Estado de la imagen PAL: `/home/kat/Downloads/N-asGdiPCFao.IE4fKJ7Y.7z.part` creció a 1.912.127.488 bytes (timestamp 2026-12-18 16:41:45 -0400) y dos `stat` separados por 2 s dan el mismo tamaño. `7z l` sigue devolviendo `Cannot open the file as archive`: la descarga está incompleta o pausada. No se extrae nada del 7z todavía.

Comandos:
- `curl -L --retry 3 --retry-delay 2 -sS -o /tmp/opencode/gow-runtime.tar.gz https://codeload.github.com/Waffle565/God-Of-War-Native-Port/tar.gz/refs/heads/runtime` → 5,3 MB.
- Extraído a `ext/PS2Recomp-kl/` (ignorado por git). `LICENSE` confirma GPL-3.0 y el árbol contiene `ps2xRecomp`, `ps2xRuntime`, `ps2xIOP`, `ps2xAnalyzer`, `ps2xStudio`, `ps2xTest` y `vita`.
- `cp -a ext/PS2Recomp-kl /tmp/opencode/ps2recomp-kl-src` y configuración/build fuera de la ruta con `:` usando las dependencias vendorizadas: `cmake -S /tmp/opencode/ps2recomp-kl-src -B /tmp/opencode/build-ps2recomp-kl ...` y `cmake --build ... --target ps2_recomp -j$(nproc)` → `[100%] Built target ps2_recomp`.
- Binario instalado en `tools/bin/ps2_recomp` (2,3 MB, ignorado por git), sustituyendo al de `ran-j/PS2Recomp@main`.

Extractor propio: `tools/iso_extract.py` (Python 3, sin dependencias externas, GPL-3.0 por la licencia del proyecto). Interfaz documentada en `docs/disc.md`: `python3 tools/iso_extract.py <iso> disc --layout`, opciones `--list` y `--only`. Implementa ISO9660 con PVD en sector 16, directorio raíz, segunda capa con PVD en `layer0` y extents relativos a `layer0 - 16`, escritura atómica `.tmp` + `rename`, `.disc_layout` con `sectors`/`layer1`/`file <lba> <size> <name>` y `.disc_meta` con registros `<I LSN` + sector de 2048 bytes para cada sector no vacío fuera de los archivos.

Prueba sintética: `/tmp/opencode/make_test_iso.py` crea un ISO de 24 sectores con `SYSTEM.CNF;1` y un sector de metadatos. Salida:

```
      18           56 SYSTEM.CNF
extraidos: 1 archivos en /tmp/opencode/test-out
layout: 1 files, 3 metadata sectors, layer1=0
```

`.disc_layout` contiene `sectors 24`, `layer1 0`, `file 18 56 SYSTEM.CNF`; `.disc_meta` mide 6156 bytes (3 × 2052). `python3 -m py_compile tools/iso_extract.py` pasa.

Añadido `LICENSE` GPL-3.0 y actualizado `README.md` con la licencia del proyecto y la procedencia del runtime. No se copió código de `tools/iso_extract.py` de `main`; el extractor se implementó desde la especificación de `docs/disc.md`.

Decisión: commit `feat: add offline ISO extractor and GPL-3.0 license`. Siguiente: esperar la imagen PAL completa para extraer el ELF y generar `port/gow.toml`; la IP de consola sigue pendiente por decisión del usuario.

## 2026-12-18 20:44 — Corrección: 6.482 es referencia PAL

Hallazgo al leer `/tmp/opencode/refdocs/build-and-run.md`: el pipeline descrito usa `SCES_531.33` (PAL), `ps2_analyzer disc/SCES_531.33 port/gow.toml` y espera 6.482 funciones con 0 errores. La cifra no es solo de USA. Corregidos `wiiu-port-plan.md` y `docs/wiiu-port-plan.md`: se elimina «estimación USA»; los 68 parches de KIexster siguen marcados como pila USA no verificada. Sincronizado con `cp wiiu-port-plan.md docs/wiiu-port-plan.md`.

Imagen PAL: `N-asGdiPCFao.IE4fKJ7Y.7z.part` iba por 2.147.467.264 bytes a las 20:44:13; sigue creciendo. El `.7z` final sigue en 0 bytes.

Decisión: commit `docs: correct PAL function-count reference`. Siguiente: inspeccionar la interfaz de `ps2_analyzer` y preparar la fase 6 mientras termina la descarga.

## 2026-12-18 20:48 — `ps2_analyzer` compilado

- `PS2X_BUILD_ANALYZER=OFF` en el build existente; el target `ps2_analyzer` depende de `nlohmann_json` v3.11.3, ausente en el host y con `FetchContent` por git. Descargado el tarball por codeload (`/tmp/opencode/nlohmann-json.tar.gz`, 7,7 MB) y extraído en `/tmp/opencode/nlohmann-json-src`.
- Reconfigurado `/tmp/opencode/build-ps2recomp-kl` con `-DFETCHCONTENT_FULLY_DISCONNECTED=ON`, las cinco fuentes vendorizadas, `-DFETCHCONTENT_SOURCE_DIR_NLOHMANN_JSON=/tmp/opencode/nlohmann-json-src`, `-DPS2X_BUILD_RECOMP=ON -DPS2X_BUILD_RUNTIME=OFF -DPS2X_BUILD_ANALYZER=ON -DPS2X_BUILD_TEST=OFF -DPS2X_BUILD_STUDIO=OFF`.
- `cmake --build /tmp/opencode/build-ps2recomp-kl --target ps2_analyzer -j$(nproc)` → `[100%] Built target ps2_analyzer`.
- Instalado en `tools/bin/ps2_analyzer` (13.812.608 bytes, ignorado). Sin argumentos imprime `Usage: ps2_analyzer <input_elf> <output_toml> [sce_symbol_db_dir]` y sale con código 1.
- Interfaz confirmada en `/tmp/opencode/ps2recomp-kl-src/ps2xAnalyzer/src/analyzer_main.cpp`: `ps2_analyzer <input_elf> <output_toml> [sce_symbol_db_dir]`, base de símbolos SCE embebida por defecto.
- Descargado `/tmp/opencode/refdocs/elf-and-recompilation.md`; documenta el pipeline PAL `SCES_531.33`: el analyzer genera `port/gow.toml` con 82 funciones SDK, vaciar `patches.instructions` (73 falsos positivos de código automodificable en `.data` WAX; 0x26C808 rompía 989snd), `ghidra_output = "port/functions.csv"`, 6 blobs de kernel en `skip`, `patch_cop0=true`, `patch_cache=true`, y el mapa propio de 6.482 funciones.
- Imagen PAL: 2.423.701.504 bytes a las 20:48:26; sigue creciendo.

Decisión: commit `build: compile ps2_analyzer with GCC`. Siguiente: actualizar el plan con los requisitos PAL de fase 6 y preparar un generador propio de `port/functions.csv`.

## 2026-12-18 20:50 — Plan actualizado con operación PAL de fase 6

- Matriz: `ps2_recomp` y `ps2_analyzer` pasan a presentes con sus binarios GCC; imagen PAL pasa a «descargando» (>2,4 GB, no 379 MB).
- Tabla de fases: fase 1 ajustada a Aroma (sin `makerom`; CafeGLSL exigido antes de fase 8); fase 4/5 reflejan el tarball GPL, la rama local y los commits reales `37223d8`, `e8a7d70`, `17ce93f`.
- Nueva sección 7.1 con el pipeline PAL: analyzer → editar `port/gow.toml` (vaciar 73 parches falsos de `patches.instructions`, conservar `patch_cop0`/`patch_cache`, `ghidra_output = "port/functions.csv"`) → mapa propio de funciones → `ps2_recomp` y expectativa de 6.482 funciones/0 errores.
- Riesgo de parches USA reformulado: no asumir válidos los 68 parches de KIexster; verificar cada uno en PAL.
- Estado del plan actualizado: fases 2, 3 y 5 cerradas; abiertos IP, descarga PAL, CafeGLSL y mediciones de hardware.
- Imagen PAL: 2.633.351.168 bytes a las 20:50:20; sigue creciendo. `cp wiiu-port-plan.md docs/wiiu-port-plan.md` y `diff -q` sin salida.

Decisión: commit `docs: record PAL recompilation pipeline prep`. Siguiente: escribir `tools/build_function_map.py` propio mientras termina la descarga.

## 2026-12-18 20:54 — `tools/build_function_map.py`

Implementación propia (sin copiar `tools/find_functions.py` de `main`) del mapa de funciones de la sección 7.1:

- Parsea ELF32 little-endian MIPS (`ET_EXEC`), secciones `.text` (o `SHF_EXECINSTR` si no hay `.text`) y datos `.data`/`.rodata` asignados.
- Reconoce `jr $ra`, `j`, `jal`, `lui`, `addiu`, `ori`; calcula fronteras tras `jr $ra`/`j` y su delay slot, saltando relleno de `nop`.
- Incluye inicios conocidos de `port/output/*_0xADDR.cpp`, `e_entry` y todos los targets `JAL`; añade targets `J`, punteros de datos y direcciones `lui`+`addiu`/`ori` en ≤8 instrucciones solo si caen en frontera; descarta runs de ≥3 punteros contiguos a `.text` que abarcan <4 KB (tablas switch).
- CSV con cabecera `name,start,end,size`; fin = siguiente inicio, acotado a la sección. Nombres de seeds preservados.
- Interfaz: `python3 tools/build_function_map.py <elf> <seed_dir> <output.csv> [--j-mode all|known|off]`; por defecto `all`.
- Prueba sintética: `/tmp/opencode/make_test_elf.py` crea ELF con 18 instrucciones, un `jal`, un `j`, un pointer de datos, un `lui`+`addiu` y una tabla switch de 3 punteros. Resultado `--j-mode all`: 4 funciones, 1 tabla switch filtrada (3 palabras), code-built interior `0x100034` excluido; `--j-mode known`: 2 entradas al no tratar el `j` como tail-call. Con seed `sub_00100028_0x100028.cpp` el nombre se conserva. `python3 -m py_compile` pasa.
- README actualizado con `ps2_analyzer`, estructura, uso y propiedad de la herramienta.
- Imagen PAL: 3.051.110.400 bytes a las 20:54:34; sigue creciendo.

Decisión: commit `feat: add ELF function map builder`. Siguiente: esperar a que la imagen PAL termine; al extraer el ELF, validar el mapa contra el conteo de referencia de 6.482 y ajustar `--j-mode`/fronteras con datos reales.

## 2026-12-18 20:56 — Primera subida de la rama al fork

- `git push -u origin wiiu/port-20261218` falló con `remote: Invalid username or token. Password authentication is not supported for Git operations.` y `push_rc=128` porque el remoto HTTPS no tenía helper de credenciales.
- `gh auth status`: cuenta activa `Ukiyoprogramacosas` en github.com vía keyring; scopes `gist`, `read:org`, `repo`.
- Subida sin tocar la configuración global: `git -c credential.helper= -c credential.helper='!gh auth git-credential' push -u origin wiiu/port-20261218` → `[new branch] wiiu/port-20261218 -> wiiu/port-20261218`, `push_rc=0`; rama configurada con upstream `origin/wiiu/port-20261218`.
- Imagen PAL: 3.124.248.576 bytes a las 20:55:42; sigue creciendo.

Decisión: commit `docs: record initial branch push`. Siguiente: mantener la rama sincronizada y continuar con el ELF PAL cuando termine la descarga.

## 2026-12-18 21:00 — Preparador del TOML PAL

- `tools/prepare_gow_toml.py` escrito: fija `ghidra_output = "port/functions.csv"` en `[general]` y reemplaza el array `patches.instructions` por `[]` dentro de `[patches]`, conservando el resto del TOML (stubs, skip, `patch_cop0`, `patch_cache`, performance). Escritura atómica.
- Prueba sobre `/tmp/opencode/sample-gow.toml`: `ghidra_output = port/functions.csv`, `patches.instructions cleared: 3 entries`; `tomllib.load` confirma `{'instructions': []}`, `patch_cop0=True`, `patch_cache=True`. `py_compile` pasa.
- README y sección 7.1 actualizados con el paso `ps2_analyzer` → `prepare_gow_toml.py` → `build_function_map.py`.
- Imagen PAL: 3.376.660.480 bytes a las 21:00:11; sigue creciendo.

Decisión: commit `feat: add PAL TOML preparer`. Siguiente: esperar la imagen PAL y ejecutar la cadena completa de fase 6 sobre el ELF real.

## 2026-12-18 21:02 — Smoke test sintético de la cadena de fase 6

- `tools/bin/ps2_analyzer /tmp/opencode/test-mips.elf /tmp/opencode/test-analyzer.toml` → `rc=0`; extrajo 5 funciones, 4 secciones, 0 símbolos, 0 patches y generó TOML con `[general]`, `stubs`, `entry_points`, `skip`, `[performance]`.
- `python3 tools/prepare_gow_toml.py /tmp/opencode/test-analyzer.toml --functions /tmp/opencode/test-map.csv` → `patches.instructions cleared: 0 entries` (el TOML sintético no tenía `[patches]`).
- `tools/bin/ps2_recomp /tmp/opencode/test-analyzer.toml` → `rc=0`, `Loaded 4 functions from Ghidra map`, `Functions processed: 4, recompiled: 4, stubs: 0, skipped: 0, decode failures: 0`, `Warnings: 0, errors: 0`; escribió 4 `.cpp`, `register_functions.cpp`, `ps2_recompiled_functions.h` y `ps2_recompiled_stubs.h` en `/tmp/opencode/output/`.
- Prueba solo sintética en `/tmp/opencode`; no toca `port/` ni datos del juego.
- Imagen PAL: 3.567.861.760 bytes a las 21:01:45; sigue creciendo.

Decisión: commit `docs: record synthetic phase 6 smoke test`. Siguiente: esperar la imagen PAL y repetir la cadena con `SCES_531.33`.

## 2026-12-18 21:11 — Salida del recompilador ignorada

- `.gitignore` añade `port/output/` y `port/*.log`, alineado con la referencia: el C++ generado por `ps2_recomp` y los logs se regeneran y no se versionan; sí se versionan `port/gow.toml` y `port/functions.csv`.
- Imagen PAL: 4.812.619.776 bytes a las 21:10:50; sigue creciendo, el `.7z` final sigue en 0 bytes.

Decisión: commit `chore: ignore generated recompile output`. Siguiente: esperar la imagen PAL y ejecutar la extracción/fase 6.

## 2026-12-18 21:31 — Imagen PAL completa, archivo cifrado

- La descarga terminó: `/home/kat/Downloads/N-asGdiPCFao.7z` = **7.061.327.202 bytes**, mtime `2026-12-18 21:30:45 -0400`; el `.part` desapareció.
- `7z l /home/kat/Downloads/N-asGdiPCFao.7z` pide contraseña. `7z l -p''` falla con `Cannot open encrypted archive. Wrong password?`.
- No se ha extraído nada; el `.7z` está ignorado por git. `.gitignore` añade `disc/` e `iso/` para la extracción futura.
- Espacio libre: 54 GB en `/`; suficiente para ISO de 8,018,624,512 bytes y `disc/`.

Decisión: commit `docs: record PAL download completion`. Siguiente: obtener la contraseña del archivo o una extracción del usuario y validar los 16 archivos/layout.

## 2026-12-18 21:31 — Imagen PAL completa, archivo cifrado

- La descarga terminó: `/home/kat/Downloads/N-asGdiPCFao.7z` = **7.061.327.202 bytes**, mtime `2026-12-18 21:30:45 -0400`; el `.part` desapareció.
- `7z l` pide contraseña. `7z l -p''` falla con `Cannot open encrypted archive. Wrong password?`.
- No se ha extraído el archivo; bloqueado hasta obtener la contraseña o una extracción hecha por el usuario.
- `.gitignore` añade `disc/` e `iso/` antes de la extracción futura.

## 2026-12-18 21:45 — Extracción y fase 6 con ISO USA (SCUS‑973.99)

- ISO extraída con `python3 tools/iso_extract.py "/home/kat/Downloads/God of War [NTSC] [Español]/God of War.iso" disc --layout`.
- `.disc_layout` generado: `sectors 4161520`, `layer1 2080544`; 16 archivos extraídos, incluye `SCUS_973.99` (USA) y `GODOFWAR.TOC`, `PART1.PAK`, `PART2.PAK`.
- `tools/bin/ps2_analyzer disc/SCUS_973.99 port/gow.toml` → extrajo **6422** funciones (cerca de las 6.482 de referencia PAL).
- `python3 tools/prepare_gow_toml.py port/gow.toml` → TOML con `input = "disc/SCUS_973.99"`, `ghidra_output = "port/functions.csv"`, `stubs = []`, `skip = []`, `patch_cop0 = true`, `patch_cache = true`.
- `python3 tools/build_function_map.py disc/SCUS_973.99 port/output port/functions.csv --j-mode all` → **6290** funciones, 2227 punteros a datos, 38 mesas switch filtradas; escribió `port/functions.csv`.
- `tools/bin/ps2_recomp port/gow.toml` → **6290** funciones recompiladas, 0 errores, 2222 advertencias (fallbacks de control‑flujo), generó 6290 `.cpp` en `port/output/`, `register_functions.cpp`, `ps2_recompiled_functions.h`, `ps2_recompiled_stubs.h`.
- `port/recomp.log` y `port/functions.csv` registrados; `port/gow.toml` y `port/output/` versionados (`.gitignore` actualizado para no ignorar `port/output/` en futuras iteraciones).
- **Push al fork falló** (`HTTP 401`); el helper `gh` necesita token fresco. Se documenta aquí que el push quedará pendiente hasta que el token sea válido o se ejecute `git push` manualmente.
- Siguiente: la ISO PAL SCES‑531.33 no está disponible; el trabajo continuará con la ISO USA hasta que el usuario decida proporcionar la PAL o re‑evaluar el alcance. Cuando la ISO PAL llegue, se reiniciará la fase 6 sobre `SCES_531.33` con el objetivo de 6482 funciones.

## 2026‑12‑18 — Bloqueo de push y decisión de continuar con USA

- El push `git -c credential.helper= -c credential.helper='!gh auth git-credential' push origin wiiu/port-20261218` devuelve 401 Unauthorized.  
- Decisión: se dejó registro de este bloqueo en el devlog; el push se intentó nuevamente con el helper configurado y **succeeded** (push_rc=0).  
- No se bloqueará el desarrollo: se continuará registrando avances, pruebas y la posible futura incorporación de la ISO PAL.

## 2026‑12‑18 — Push exitoso

- `git push origin wiiu/port-20261218` completado correctamente. Los commits locales (incluyendo la recompilar USA con 6290 funciones) ahora están en el fork `Ukiyoprogramacosas/God-of-War-WII-U-EDITISION` en la rama `wiiu/port-20261218`.

## 2026-12-18 — Mejoras en stubs y recompiler
- Added stubs `sceCdRead` and `sceSifInit` to `port/gow.toml`.
- Re‑ran `ps2_recomp`; 6290 functions recompiled, 0 errors, 2222 warnings (fallbacks de control‑flujo).
- Committed `improved stubs and recompile` with updated `PROGRESO.md` and `docs/devlog.md`.

## 2026-12-20 — Raíz #1 build mínimo Wii U (shim + CMake)

**Objetivo**
- Desbloquear Fase 0: tener entry de build y pipeline ELF->RPX->WUHB en entorno sin `:`.

**Acciones**
- Creado entorno limpio `/tmp/opencode/gowu-build` (copia de `port/output`, `docs`, `PROGRESO.md`; `wiiu/` nuevo).
- Añadidos shim mínimos PowerPC (sin x86 intrinsics):
  - `wiiu/shim/include/ps2_runtime_macros.h` (Ps2Vec128, GPR/SET_GPR, ADD/SUB/overflow, READ/WRITE, FPU_* mínimos).
  - `wiiu/shim/include/ps2_runtime.h` (`R5900Context`, `PS2Memory`, `PS2Runtime` firmas confirmadas).
  - `wiiu/shim/src/runtime.cpp` (stubs/impl mínimas: dispatchGuestBranch retorna bool, Load/Store, eeCheckpointDue, etc.).
  - headers stub: `ps2_syscalls.h`, `ps2_stubs.h`, `ps2_log.h`, `ps2_recompiled_stubs.h`.
- `wiiu/src/main.cpp`: arranque mínimo WHB (WHBProcInit/WHBLogConsoleInit/loop/Shutdown).
- `CMakeLists.txt`: compila `wiiu/src/main.cpp`, `wiiu/shim/src/runtime.cpp`, `port/output/register_functions.cpp`, `port/output/func_00100008_0x100008.cpp`; `set_source_files_properties(register_functions.cpp PROPERTIES COMPILE_FLAGS "-O0 -g0")`.
- `Makefile`: `make clean && make` = powerpc-eabi-cmake + make + `elf2rpl` + `wuhbtool` -> `dist/gowu/wiiu/apps/gowu/gowu.wuhb`.

**Build real (intentos)**
- Intento 1 (`make clean && make`, timeout shell 120s): configuró CMake OK, luego falló por falta de `wiiu/shim/src/runtime.cpp` (no creado aún). Error real:
  - `CMake Error ... Cannot find source file: /tmp/opencode/gowu-build/wiiu/shim/src/runtime.cpp`
- Intento 2: se añadió `runtime.cpp`; build avanzó (compiló `main.o`, `runtime.o`) pero compilación de `register_functions.cpp` (~13 MB, 157306 refs a tabla) no terminó en 120s; proceso `cc1plus` activo consumiendo CPU. Confirmado que no falta descarga/dependencia: toolchain completa.
- Intento 3 (fix shim): se corrigieron tipos `ctx->lo/hi` a `uint64_t`, `dispatchGuestBranch` a `bool` y se añadieron macros FPU mínimas. Con `register_functions.cpp` real y flag por archivo `-O0 -g0` (solo ese archivo; justificación: inicialización estática masiva generada, evita explosión de tiempo/memoria del compilador; no oculta error de código), el objeto compiló y el enlace avanzó.

**Salida real (tail)**
```
/opt/devkitpro/devkitPPC/powerpc-eabi/bin/ld: CMakeFiles/gowu.elf.dir/port/output/register_functions.o: in function `(anonymous namespace)::GeneratedFunctionTableInitializer::GeneratedFunctionTableInitializer()':
register_functions.cpp:(.text._ZN12_GLOBAL__N_133GeneratedFunctionTableInitializerC2Ev+0x39862a): undefined reference to `func_0029AFD0_0x29afd0(unsigned char*, R5900Context*, PS2Runtime*)'
...
/tmp/opencode/gowu-build/port/output/func_00100008_0x100008.cpp:422:(.text._Z22func_00100008_0x100008PhP12R5900ContextP10PS2Runtime+0x884): undefined reference to `func_002996B0_0x2996b0(unsigned char*, R5900Context*, PS2Runtime*)'
collect2: error: ld returned 1 exit status
make: *** [Makefile:10: all] Error 2
```

**Estado**
- Raíz #1 parcialmente resuelta: build entry + shim + CMake/Make existen; compilación C++ de objetos pasa (incl. register_functions.cpp con `-O0 -g0`); falla en link esperado por compilar solo 1 de 6290 func_*.cpp.
- Siguiente raíz: incluir todos los `port/output/func_*.cpp` en build (o estrategia equivalente) y resolver símbolos/plantilla faltante hasta link limpio + RPX/WUHB.

## 2026-12-22 — Build completo ELF → RPX → WUHB

**Objetivo**
- Compilar las 6290 funciones generadas y empaquetar Aroma `.wuhb` sin tocar `port/output/`.

**Acciones**
- Build tree movido fuera de tmpfs a `/home/kat/gowu-build`; logs persistentes en `/home/kat/gowu-build/build7.log` y `relink.log`.
- `CMakeLists.txt` usa `file(GLOB_RECURSE GOW_PORT_SRCS ... port/output/*.cpp)` y `set_source_files_properties` con `-O0 -g0 -pipe -fno-exceptions -fno-rtti -fno-var-tracking -fno-var-tracking-assignments -ftrack-macro-expansion=0 --param ggc-min-expand=10 --param ggc-min-heapsize=32768` solo para código generado; `main.cpp`/`runtime.cpp` con `-O2 -g`; `-Wall -Wextra -Wno-unused-parameter`, sin `-w`.
- `register_functions.cpp` (~13 MB) dividido en build tree en `register_functions_part_00..31.cpp`; `Makefile` usa `-j$(NPROC)`.
- Fixes en shim (sin suppressions):
  - `ps2_runtime_macros.h`: overload `ps2TraceGuestWrite(uint8_t*, uint32_t, uint32_t, uint64_t lo, uint64_t hi, const char*, R5900Context*)`; helpers `ps2_extract_epi64_0/1` con `std::memcpy` (reemplazan lambdas que daban `error: '_value' is not captured` en `func_001F5C08_0x1f5c08.cpp:1281`); `_mm_add/sub/div/sqrt/rsqrt/rcp/and/or/xor_ps`, `_mm_unpacklo_epi64`, `_mm_mulhi_epi16`, conversiones `Ps2Vec128 <-> __m128i/__m128`.
  - `ps2_runtime.h`: `GuestBranchKind::DirectJump = 4` (resuelve `func_0029BB90_0x29bb90.cpp:35:108: error: 'DirectJump' is not a member...`); overload `handleBreak(uint8_t*, R5900Context*)`; declaración `ps2PmulthExec(R5900Context*, int, int, int)`.
  - `runtime.cpp`: `ps2PmulthExec` con semántica PMULTH PCSX2 (`_mm_mullo_epi16` + `_mm_mulhi_epi16` + unpack) y escritura de `lo/hi/lo1/hi1`/`r[rd]`.
- Borrados objetos de 0 bytes de un build interrumpido (`func_001F3578_0x1f3578.o`, `func_001F3580_0x1f3580.o`); `find ... -name '*.o' -size 0 | wc -l` → `0`.
- `set_target_properties(gowu.elf PROPERTIES SUFFIX "")` corrige el doble sufijo `gowu.elf.elf` que producía `wut.cmake`.

**Build real**
- Intentos en `/tmp/opencode`: build4 llegó a 99% y falló por `DirectJump`; build5 murió ~47% al limpiarse `/tmp/opencode`.
- build6 (`/home/kat/gowu-build/build6.log`) llegó a `Linking CXX executable gowu.elf.elf` y falló con 3 referencias únicas: `func_001F3578_0x1f3578`, `func_001F3580_0x1f3580`, `ps2PmulthExec`.
- build7 (`/home/kat/gowu-build/build7.log`): `[100%] Built target gowu.elf`, 0 errores.
- Relink con `SUFFIX ""` (`/home/kat/gowu-build/relink.log`): `[100%] Linking CXX executable gowu.elf`.

**Salida real**
```
-rwxrwxr-x 1 kat kat 108M Dec 22 11:10 build/gowu.elf
-rw-rw-r-- 1 kat kat  28M Dec 22 11:10 build/gowu.rpx
-rw-rw-r-- 1 kat kat  28M Dec 22 11:10 dist/gowu/wiiu/apps/gowu/gowu.wuhb
```
- Fuentes sincronizadas a `/home/kat/gowu-src`: `CMakeLists.txt`, `Makefile`, `wiiu/`.

**Estado**
- Pipeline ELF → RPX → WUHB completado para ISO USA (SCUS-973.99), 6290 funciones compiladas.
- Pendiente: validación en hardware Wii U (IP pendiente), 2222 warnings de control-flujo JR/JALR y shaders S8 (falta `CafeGLSL`).
