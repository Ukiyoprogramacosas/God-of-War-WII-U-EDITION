# Plan de portación: God of War (PS2, SCES-53133, PAL) a Wii U

Contrato: skill `wiiu-recomp`, con el mapeo PS2 indicado por el usuario. Referencia de recompilación: `Waffle565/God-Of-War-Native-Port`. Todo el trabajo se versiona en un fork propio, con un commit por fase.

Fecha de cierre del plan: 2026-12-18. Documento de fase 0. No produce código.

## 1. Alcance y definición de hecho

**Objetivo.** Portar God of War (PS2, PAL, `SCES-53133`) a Wii U con devkitPPC + wut. El recompilador es PS2Recomp (R5900 MIPS a C++), la GPU de destino es GX2, los VU0/VU1 se mapean a SIMD de 128 bits, el audio va de SPU2 a AX, el enlace usa wut y el empaquetado se decide en la fase 3. El usuario sustituye el objetivo USA inicial por la edición PAL; este documento manda sobre `docs/status.md` de la referencia.

**Definición de hecho.** El artefacto arranca desde Homebrew Launcher (Aroma), llega al menú, carga el slot 1 y responde al pad. Nada más bloquea. La única evidencia válida es la consola física.

**Region objetivo.** PAL, `SCES-53133`, `SCES_531.33`. `docs/README.md` de la referencia describe PAL como meta original; `docs/status.md` registra un cambio posterior a USA con la pila de parches de KIexster, que no se aplica aquí. No se mezclan discos, ELF ni assets de otras regiones. La imagen PAL del usuario está en `/home/kat/Downloads/` como `N-asGdiPCFao.IE4fKJ7Y.7z.part`; la descarga sigue creciendo (más de 2,4 GB a las 20:48) y `7z l` devuelve `Cannot open the file as archive`, así que la extracción está bloqueada hasta que termine.

**Prohibiciones activas.** Sin Cemu ni ningún emulador (PCSX2, Dolphin, RPCS3, Citron, yuzu, Ryujinx) como banco de pruebas, atajo o evidencia. Sin declarar «funciona» desde capturas o logs de emulador. Sin usar `ref/citron/` ni runners del repo de referencia: `docs/README.md` los menciona, pero quedan prohibidos por el usuario. Sin instrucciones de instalación o configuración de emuladores. El usuario confirma Wii U original con homebrew y agente `cafe-debug` instalado; la evidencia sigue siendo solo esa consola, y sin IP accesible se detiene antes de los spikes.

**Conflicto de contrato registrado.** La skill `wiiu-recomp` exige salida `.wuhb` y rechaza WUP instalable; el plan del usuario abre la fase 3 a WUP o Aroma y la fase 11 describe `makerom`. Se respeta la fase 3: el usuario decide. El riesgo queda en la sección 8.

**Puerta 0 de la skill (viabilidad).** Sigue abierta: faltan mediciones de heap pico del runner, de coste de traducción GX2, el disco PAL completo y la IP de la consola. Las cuatro comprobaciones (memoria, CPU, GPU, arranque en consola) están descritas en la sección 4. La consola existe y tiene `cafe-debug`, pero `cafe-debug info` devuelve `no console address: pass --console ADDR or set WIIU_CONSOLE`; sin esa dirección no se cierran los spikes ni se desarrolla la fase 6.

## 2. Matriz de herramientas

El estado se indica entre paréntesis en la primera columna. «Presente» = verificado en esta máquina; «ausente» = comprobado y no existe; «desconocida» = no se puede comprobar sin consola o sin usuario.

| Herramienta | Para qué | Cómo se verifica que sirve | Plan B si falta | Qué fase bloquea |
|---|---|---|---|---|
| git (presente) | Versionado, fork, commits | `git --version` → 2.x; `git config --global --get user.name` | Instalar desde gestor de paquetes | 2, 4, 13 |
| gh (presente) | Login, fork, verificación de rama | `gh auth status` → activo en github.com como `Ukiyoprogramacosas` | Token con `GH_TOKEN` | 2, 4, 13 |
| cmake (presente) | Configurar y compilar PS2Recomp | `cmake --version` | Usar el CMake empaquetado con MSVC | 5 |
| MSVC x64 (ausente) | Compilar `ps2_recomp` según el repo | Requiere Windows + Build Tools; host actual es Ubuntu 26.04 x86_64 | Compilar `ps2_recomp` con GCC 14 C++20 en Linux y verificar que emite; si el código usa extensiones MSVC, parar y reportar | 5 |
| Python 3.11 + capstone + Pillow (ausente) | Generadores VU1/IOP, herramientas de assets | `py -3.11 -c "import capstone, PIL; print('ok')"`; hay Python 3.14.4 y Pillow 12.1.1, falta capstone | Instalar Python 3.11 y `capstone` cuando se pueda; usar 3.14 solo si los generadores pasan sus pruebas | 7 |
| devkitPro con `wiiu-dev` (presente) | Toolchain cross Wii U | `DEVKITPRO=/opt/devkitpro`; existen `wut`, `devkitPPC`, `tools/bin/wuhbtool`, `tools/bin/elf2rpl` | Instalador oficial; no hace falta en este host | 10 |
| `powerpc-eabi-gcc` (presente) | Compilar el runtime a PowerPC | `/opt/devkitpro/devkitPPC/bin/powerpc-eabi-gcc --version` → 16.2.0; no está en `PATH` | Añadir `$DEVKITPPC/bin` al `PATH` | 10 |
| `wut` (presente) | Runtime, GX2, AX, coreinit | `/opt/devkitpro/wut/include/coreinit.h` existe | Reinstalar `wiiu-dev` | 8, 9, 10 |
| `makerom` (ausente) | Empaquetado WUP solo si se elige WUP | `makerom -h` | Si se elige Aroma, no hace falta; si se elige WUP, parar | 11 |
| CafeGLSL (ausente) | Compilar shaders de función fija GS→GX2 | `cafe-glsl` o versión 0.2.0 de 3Dii U Builder | Instalar 0.2.0; si no hay ruta, parar en fase 8 | 8 |
| Imagen PAL `SCES-53133` (descargando) | Fuente del ELF y los assets | `N-asGdiPCFao.IE4fKJ7Y.7z.part` supera 2,4 GB y crece; `7z l` → `Cannot open the file as archive` | Esperar a que termine la descarga; nunca usar imagen de otra región como sustituto | 6, 7, 10 |
| Wii U con Aroma (presente, IP pendiente) | Única evidencia válida | El usuario confirma consola original con homebrew y `cafe-debug` instalado; falta `--console ADDR` o `WIIU_CONSOLE` | Pedir la IP al usuario; no usar emulador como sustituto | 0 (spikes), 12 |
| SD con lector (desconocida) | Despliegue del artefacto y assets | `cafe-debug --console <IP> sd list /vol/external01`; hay `GodModeU.wuhb` en `Downloads/Archives/wiiu/apps/` como herramienta de consola | Ninguna para desplegar; parar en fase 12 | 11, 12 |
| `cafe-debug-mcp` 0.4.1 (presente) | Logs, crashes y despliegue en hardware | `cafe-debug --help` lista `info`, `crash`, `run`, `sd put`; agente en Aroma, no emulador | `whb/log_udp.h` si el port ya emitiera UDP | 12 |
| `ps2_recomp` (presente) | Recompilar el ELF del juego | `tools/bin/ps2_recomp port/gow.toml`; binario GCC 2,3 MB construido desde la rama `runtime` GPL | Recompilar en `/tmp/opencode/build-ps2recomp-kl` | 6 |
| `ps2_analyzer` (presente) | Generar el TOML inicial del ELF PAL | `tools/bin/ps2_analyzer <elf> <toml>`; binario GCC 13,8 MB, `nlohmann_json` v3.11.3 vendorizado | Recompilar en `/tmp/opencode/build-ps2recomp-kl` | 6 |
| `tools/vu1/` (ausente en local) | Generar VU0/VU1 a C++ | Confirmado en el repo: `tools/vu1/vu1n_gen.py` | Leer `docs/native-port.md` y `--help` | 7 |
| `tools/iop/iopn_gen.py` (ausente en local) | Generar IRX a C++ | Confirmado en `docs/native-port.md` | Generador documentado en ese archivo | 7 |
| `tools/zones.py` (ausente en local) | Prueba de zonas y slot | Confirmado en `docs/build-and-run.md` | `tools/savetest.py` como prueba mínima | 12 |
| `tools/dis.py` (ausente en local) | Desensamblar ELF | Listado en `tools/` del repo | `tools/eedis.py` para patrones de salida | 6 |
| `tools/irxdis.py` (ausente en local) | Desensamblar IRX | Listado en `tools/` del repo | `tools/irxdump.py` | 6, 7 |

## 3. Hallazgos por proyecto

### 3.1 `ran-j/PS2Recomp` — rama `main`, GPL-3.0

Resolvió la recompilación estática del R5900. Módulos: `ps2xAnalyzer` (escanea ELF y escribe TOML), `ps2xRecomp` (decodifica R5900 y emite C++), `ps2xRuntime` (memoria, registros de funciones, syscalls), `ps2xIOP` (R3000A, IRX, HLE). Emite C++ literal: `addiu $r4,$r4,0x20` → `ctx->r4 = ADD32(ctx->r4,0x20)`. Requiere C++20 y SSE4/AVX en algunas rutas vectoriales; probado sobre todo con MSVC.

Abierto: el emisor está pensado para host little-endian con SSE; no hay backend PowerPC/VMX. Se adopta la estructura de configuración TOML y el contrato de módulos. Fuente: `README.md` del repo.

### 3.2 `Lisvindanu/un5-nx` — rama `main`, GPL-3.0

Leído `docs/PHASE4.md` antes que cualquier otro documento del frente. Resolvió arrancar un juego PS2 recompilado en Switch. Modo de fallo exacto a evitar: GS por software en un núcleo. Medido en Switch real: batalla a 1.050-1.700 ms/frame (~0,7 fps) con GS software; sin dibujo, 96-128 ms (~9 fps). El renderizador WebGPU compute dio 2,5-3,3 fps y el 77 % del tiempo GPU en rasterizado. Con PCSX2 GS hardware: menú 50 fps, batalla 31-44 fps, pero el hilo GS al 92-98 % con 2.000-25.000 draw calls por frame. El intérprete VU1 costaba el 40 % del frame; solo 7 microprogramas estaban grabados frente a 39 en batalla.

Abierto: velocidad completa, audio, caché de uploads de textura, compilación de shaders (12 ms cada uno; con caché en disco, 2 ms). Se adopta: decisión GX2 en la sección 5, VU1 generado ahead-of-time, caché de uploads. Fuente: `docs/PHASE4.md`.

### 3.3 `lemasterxar5/celosia-nx` — rama `main`, GPL-3.0

Shadow of the Colossus recompilado y dibujado con deko3d. Resolvió un renderer propio de consola con múltiples modos gráficos, resolución dinámica y presets. Demuestra que un backend de bajo nivel propio es viable en hardware Nintendo.

Abierto: rendimiento y calidad dependen de overclocking y de packs HD externos. Se toma la idea de una capa de abstracción de renderer que permita sustituir el backend OpenGL sin tocar el juego. No se copia código. Fuente: `README.md`.

### 3.4 `Ch1nguya/DKR-R-WII` — rama `main`, MIT

Análogo más cercano en toolchain y capa gráfica: N64Recomp a devkitPPC/libogc, PowerPC big-endian, renderer GX nuevo, color combiner del N64 mapeado a etapas GX, mixer de audio nativo en PowerPC, saves en SD. MIT autoriza reutilizar código con atribución.

Abierto: glitches de texturas y polígonos en hardware real que no aparecen en emulador; esto refuerza la regla de evidencia solo en consola. Se adopta el patrón de mapear función fija a etapas del GPU y el diseño de mixer nativo. Fuente: `README.md`, sección «Under the hood».

### 3.5 `sxdot/GT4-Revisited` (rama `master`, MIT) y `gerisson1996/RESIDENT-CODE-VERONICA-NX-PORT` (rama `main`, MIT)

Resolvieron leer los assets del disco del usuario en tiempo de ejecución, sin incluirlos en el paquete, y guardar partidas como archivos. GT4-Revisited additionally implementa overlays de disco y exportación/importación de memorias card.

Abierto: parches de contenido y soporte regional. Se adopta el diseño de ruta de datos de la fase 11: assets del usuario en SD, nunca dentro del bundle, y lectura en runtime desde ruta absoluta. Fuente: `README.md` de ambos repos.

### 3.6 `Waffle565/God-Of-War-Native-Port` — ramas `main` y `runtime`

`main` no declara licencia: no hay archivo `LICENSE` en el árbol y la API de GitHub devuelve `NONE`. `runtime` sí contiene `LICENSE` con GPL-3.0. Regla aplicable: no copiar código de `main`; solo ideas y estructura. El fork `Ukiyoprogramacosas/God-of-War-WII-U-EDITION` incluye `main` y el usuario autorizó crearlo, pero eso no autoriza reutilizar su código. Todo código nuevo se escribe desde cero sobre la rama propia.

Qué resolvió: el pipeline PAL de la referencia (`docs/build-and-run.md`, `SCES_531.33`) espera 6.482 funciones con 0 errores; el mismo documento registra ~500 microprogramas VU1, IOP compilado, renderer GS nativo, audio y pad nativos, slots y FMV. `docs/status.md` registra además un objetivo USA posterior con los 68 parches de KIexster en `ext/PS2Recomp-kl`, y `docs/README.md` confirma «USA primary target»; esa pila de parches no se importa sin verificar contra PAL. La rama `runtime` (GPL-3.0) contiene el PS2Recomp patcheado y se usa como worktree de referencia. Para `SCES_531.33` hay que extraer el disco PAL propio y generar un TOML nuevo; 6.482 es la expectativa documentada para PAL, no una medición nuestra.

Abierto: build de Switch, y el propio repo propone `ref/citron/` como banco de pruebas, prohibido aquí. Piezas concretas adoptadas como ideas, no como código: `port/gow.toml` y `port/functions.csv` como entrada del recompilador (`docs/build-and-run.md`); `tools/vu1/vu1n_gen.py` (`docs/native-port.md`); `tools/iso_extract.py --layout` con `.disc_layout`/`.disc_meta` (`docs/disc.md`); patrón de tabla de funciones de GPU detrás de una interfaz común (`docs/switch-deko3d.md`, `GSGL::Api`). Cada adopción cita ruta de archivo.

## 4. Análisis de portabilidad: x86 a PowerPC

PS2Recomp emite C++ para host little-endian con SSE4/AVX para el MMI de 128 bits. La Wii U es PowerPC big-endian con VMX/AltiVec de 128 bits. Los precedentes de Switch no trasladan el problema porque ARM64 también es little-endian. Este es el eje más difícil del port.

### 4.1 Endianness

Todo acceso a memoria del juego (structs, tablas, assets) se lee invertido si se usa el emisor actual. Decisión cerrada: **swap en accesos mediante macros de lectura big-endian**, con la memoria invitada mantenida en orden little-endian en un buffer plano. Los assets se copian byte a byte desde el disco del usuario, sin conversión previa. Cada `lw`/`sw`/`lq`/`sq` generado pasa por `PS2_LOAD32`/`PS2_STORE32` (`lwbrx`/`stwbrx`) y las cargas vectoriales por `vperm`. Coste estimado: una instrucción adicional por acceso escalar y una permutación por acceso de 128 bits; sobre el presupuesto de ~5 M instrucciones/frame del EE, 10-20 % de CPU. Cifra no medida: la resolución es el spike 2 y el spike 3.

Alternativas descartadas: swap al cargar assets rompe los raw sector reads de `SMPD_IOP` y los punteros de 32 bits incrustados en los PAK; swap en accesos sin macros centralizadas dispersa el error por 6.482 funciones.

### 4.2 MMI y 128 bits

Los GPR de 128 bits del R5900 se mapean a tipos VMX (`vector unsigned int`, `vector signed short`). Decisión cerrada: **VMX con fallbacks escalares/rollados para instrucciones sin equivalente directo**, agrupados en un único archivo de helper para que el emisor solo cambie una vez. Riesgo conocido y citado: `docs/README.md` de la referencia atribuye la animación rota del Kratos a un `PMULTH` mal compilado; toda instrucción MMI sin equivalente se verifica con el arnés A/B antes de marcarla lista. Las rutas SSE del runtime se trasladan a VMX, no se envuelven con compatibilidad x86.

### 4.3 Alineación y coma flotante

El R5900 usa precisión simple; PowerPC tiene simple y doble con reglas de alineación distintas. Puntos donde puede romper:

- Contracción FMA y evaluación de `sqrt.s`/`rsqrt.s`. Compilar con `-ffp-contract=off`; sin `-ffast-math`.
- División por cero y desbordamiento. La referencia ya corrige `div.s` y `rsqrt.s` en el recompilador (`docs/status.md`); esas correcciones se trasladan.
- `CVT.W` y conversiones con redondeo: mismo modo de redondeo que el R5900.
- Accesos no alineados a 16 bytes en scratchpad y VRAM simulada: `lq`/`sq` exigen alineación; se usan cargas escalares o `memcpy` cuando el offset no sea múltiplo de 16.
- Punteros invitados de 32 bits: almacenarlos como `uint32_t`, nunca como `uintptr_t`, y enmascarar al direccionar.

### 4.4 Memoria

La PS2 tenía 32 MB de RDRAM; la Wii U ofrece ~1 GB al juego. El problema no es tamaño, es layout: el código asume punteros de 32 bits y una región plana. Decisión cerrada: **espacio invitado fijo de 32 MB con base constante y comprobación de límites**; texturas, targets y streams en el heap de host dentro del presupuesto de 1 GB. Se mide el pico real antes de la fase 10; la referencia de un5-nx necesitaba ~144 MB de código y datos antes del heap, dato de referencia, no de este juego.

## 5. Decisiones de arquitectura

Una sola opción por decisión, con su porqué:

1. **GS: traducción a GX2 con shaders CafeGLSL de función fija.** La emulación por software en un núcleo queda como referencia de comparación, nunca como ruta de entrega. Razón: un5-nx midió ~0,7 fps en batalla con GS software en Switch real; es el callejón sin salida documentado. Cada modo de mezcla y cada formato de textura usado por el juego necesita traducción o ruta de respaldo declarada antes de cerrar la fase 8.
2. **VU0 y VU1: mapeo a SIMD de 128 bits sobre VMX.** Razón: es el equivalente natural a los GPR de 128 bits del R5900 y mantiene los ~500 microprogramas generados como código nativo; el intérprete VU1 le costó a un5-nx el 40 % del frame.
3. **Audio: SPU2 a AX con alcance mínimo declarado.** Se mapean las voces LIBSD/989snd del juego a voces AX a través de `sndcore2`. Alcance mínimo: decodificación ADPCM de las voces usadas por music y SFX, mezcla y salida audible en TV y GamePad. Quedan fuera de este alcance inicial la paridad de reverb/efectos SPU2 y el modelado de registros; se declaran como pendientes, no como funcionando.
4. **Assets: ruta exacta `fs:/vol/external01/wiiu/apps/gowu/data/`.** Formato: archivos sueltos extraídos del disco PAL del usuario con `tools/iso_extract.py --layout`, incluyendo `.disc_layout` y `.disc_meta`, más el ELF `SCES_531.33`. Momento de conversión: en el host, antes del empaquetado; en runtime solo lectura. Razón: `docs/disc.md` exige lectura de archivos extraídos porque `SMPD_IOP` hace raw sector reads, y la fase 10 detiene el port si hay lecturas del ISO en runtime.
5. **Endianness: swap en accesos con macros centralizadas**, según la sección 4.1.
6. **Empaquetado: Aroma (`.wuhb`) mediante `wuhbtool`.** Decidido por el usuario en fase 3 el 2026-12-18; ver `docs/wiiu-port.md`. WUP queda descartado salvo decisión posterior explícita. La skill exige `.wuhb`; `wuhbtool` está presente y `makerom` ausente.

## 6. Spikes antes del trabajo grande

Cuatro spikes acotados. Ninguno se da por superado sin consola. Se agrupan los spikes 1, 2 y 4 en un solo ciclo de hardware para no gastar ciclos en detalles aislados.

| Spike | Criterio de éxito | Coste máximo |
|---|---|---|
| 1. `.rpx` mínimo con GX2 | Lanzado desde HBL en Aroma, limpia a un color en TV y GamePad, sin excepción ni fallo GX2 | 1 ciclo de hardware, 2 h |
| 2. Byte-swap | Leer un struct del juego en PowerPC e imprimir el valor; coincide byte a byte con el valor esperado en el host | 0,5 ciclo, 1 h (agrupado con el spike 1) |
| 3. Función recompilada en PowerPC | Una función generada, ejecutada en consola, devuelve el mismo resultado que en el host para el mismo vector de prueba | 1 ciclo, 4 h |
| 4. Llamada AX audible | Tono audible en TV/GamePad desde una llamada AX documentada en headers de wut | 0,5 ciclo, 2 h (agrupado con el spike 1) |

Si un spike falla, se reescribe el plan antes de la fase 6. No se empieza a recompilar el juego con un spike abierto. `scripts/verify-env.sh` se ejecuta antes de la fase 6 y detiene si sale con código 2.

## 7. Fases y puertas

| Fase | Etapa de la skill | Puerta de salida | Commit |
|---|---|---|---|
| 0 — Plan | Puerta 0 + preflight | Documento con 8 secciones y decisiones cerradas | Sin commit; primer commit en fase 4 |
| 1 — Entorno | S0 Preflight | `DEVKITPRO`, `powerpc-eabi-gcc`, `wut`, `wuhbtool`, `elf2rpl` y skill con scripts; CafeGLSL se exige antes de fase 8; `makerom` no se requiere con Aroma; falta un requisito de toolchain → parar | — |
| 2 — GitHub | — | `gh auth status` activo e identidad configurada desde `.login` | — |
| 3 — Empaquetado | S8 (decisión anticipada) | Usuario elige WUP o Aroma; se escribe en `docs/wiiu-port.md` | — |
| 4 — Fork | — | `origin` al usuario, `upstream` al original, `ext/PS2Recomp-kl/CMakeLists.txt` existe (tarball `runtime` GPL; el clon por red falló), rama `wiiu/port-20261218`, licencia GPL-3.0 confirmada | `37223d8 docs: initialize Wii U port repository` |
| 5 — Recompilador | S0/S4 | Existen `tools/bin/ps2_recomp` (GCC) y `tools/bin/ps2_analyzer` (GCC); si faltan, recompilar en `/tmp/opencode/build-ps2recomp-kl` | `e8a7d70 build: compile ps2_recomp with GCC` y `17ce93f build: compile ps2_analyzer with GCC` |
| 6 — S4 recompilación | S4 | Funciones del ELF PAL sin huecos en el log; la referencia PAL espera 6.482; huecos → listar dirección y parar | `feat: recompile SCES_531.33 to C++` |
| 7 — S4b VU | S4 | ~500 microprogramas generados; diferencia → reportar | `feat: generate native VU0 and VU1 code` |
| 8 — S5 GS a GX2 | S5 | Cada modo de mezcla y formato de textura traducido o con respaldo declarado | `feat: add GX2 renderer backend` |
| 9 — S6 audio | S6 | Pista decodificada y reproducible, o etapa marcada no aplicable | `feat: add AX audio backend` |
| 10 — S7 enlace | S7 | `.rpx` generado, tamaño dentro de 1 GiB, ruta de assets declarada y sin lectura de ISO en runtime | `build: link .rpx against wut` |
| 11 — S8 empaquetado | S8 | `.wuhb` en `dist/gowu/wiiu/apps/gowu/gowu.wuhb` con hash registrado | `build: package for aroma` |
| 12 — S9 hardware | S9 | Arranca, menú, slot 1, pad; fps y estabilidad registrados en `docs/hw-test-log.md` | `test: verify boot, menu and slot 1 on hardware` |
| 13 — Push | — | `git push -u origin "$BR"` y rama visible en `gh repo view --web` | — |

### 7.1 Operación de fase 6 (PAL `SCES_531.33`)

Pasos propios, sin copiar herramientas sin licencia de `main`:

1. Extraer la imagen PAL con `python3 tools/iso_extract.py <iso> disc --layout`; validar `SCES_531.33` y los 16 archivos del layout documentado.
2. `tools/bin/ps2_analyzer disc/SCES_531.33 port/gow.toml`; la base de símbolos SCE va embebida.
3. Ejecutar `python3 tools/prepare_gow_toml.py port/gow.toml` y revisar el resultado:
   - `ghidra_output = "port/functions.csv"`.
   - Vaciar `patches.instructions`: el analyzer añade 73 parches «Potential self-modifying code» porque `.data` está marcado WAX; son `sw` normales. El de `0x26C808` (puntero pending-batch `0x2A30C8` de 989snd) rompía la carga. No reañadirlos.
   - Revisar `skip` (6 blobs de kernel en `.data`), dejar `patch_cop0 = true` y `patch_cache = true`.
4. Generar el mapa propio `port/functions.csv` (herramienta pendiente, `tools/build_function_map.py`): unión de inicios ya conocidos por el recompilador (`port/output`), todos los targets `JAL`, targets `J`, palabras de `.data`/`.rodata` que apuntan a `.text` y direcciones construidas por código (`lui`+`addiu`/`ori` en ≤8 instrucciones), cada una solo si cae en frontera de función (tras `jr $ra` o `j` tail-call y su delay slot, con posible relleno de `nop`); restar runs de ≥3 punteros adyacentes a `.text` que abarquen <4 KB (tablas switch). Fin = siguiente inicio, acotado al fin de `.text`. La referencia PAL documenta 6.482 funciones.
5. Borrar `port/output`, ejecutar `tools/bin/ps2_recomp port/gow.toml > port/recomp.log` y comprobar 6.482 funciones con 0 errores; todo hueco se lista con su dirección y detiene la fase. Los avisos de saltos indirectos (~2.240) son esperados. En runtime, `[guest-branch:missing-target] target=0x…` identifica una función ausente del mapa.

## 8. Registro de riesgos, ciclos de hardware y abandono

| Riesgo | Probabilidad | Impacto | Mitigación |
|---|---|---|---|
| Host Linux frente a pipeline Windows/MSVC | Alta | Alto | Resuelto: `ps2_recomp` y `ps2_analyzer` compilados con GCC y disponibles en `tools/bin/`; no se requiere MSVC |
| `main` sin licencia | Alta | Alto | No copiar código de `main`; pedir permiso antes del fork; usar solo `runtime` GPL-3.0 |
| Consola sin IP accesible | Media | Total | Pedir IP y verificar con `cafe-debug --console <IP> info`; ningún emulador como sustituto |
| Imagen PAL incompleta en Descargas | Alta | Alto | Esperar a que termine `N-asGdiPCFao.IE4fKJ7Y.7z.part`; no sustituir por imagen USA ni por otra región |
| Pila de parches USA no aplicable a PAL | Alta | Medio | Generar TOML y CSV PAL propios; no asumir válidos los 68 parches de KIexster de USA, verificar cada uno contra PAL |
| CafeGLSL ausente | Alta | Alto | Instalar 0.2.0 en fase 1; si no, parar en fase 8 |
| Makerom ausente si se cambiara a WUP | Baja | Medio | Descartado en fase 3; si el usuario cambia, instalar makerom y documentar |
| Paquete `.wuhb` mal ubicado o `.rpx` suelto | Media | Medio | `wuhbtool` + `dist/gowu/wiiu/apps/gowu/gowu.wuhb`; validar árbol |
| Modos de mezcla GS sin traducción GX2 | Alta | Alto | Inventario de modos y formatos antes de cerrar fase 8; respaldo declarado por modo |
| Coste de byte-swap en EE | Media | Alto | Medir en spike 2/3; si supera el presupuesto, reescribir plan antes de fase 6 |
| MMI sin equivalente VMX (`PMULTH` conocido) | Media | Alto | Helper centralizado y A/B; ninguna instrucción marcada sin verificar |
| VU1 fuera de SIMD | Alta | Medio | Generación ahead-of-time; ~500 microprogramas verificados en fase 7 |
| Audio sin paridad SPU2 | Media | Medio | Alcance mínimo declarado; no marcar efectos como funcionando |
| Assets leídos del ISO en runtime | Media | Alto | Puerta de datos en fase 10: ruta SD exacta y sin `GOW_ISO` |
| Shader compile stutter | Media | Medio | Precarga y caché de programas en SD, como en un5-nx |
| Logs insuficientes en hardware | Media | Medio | Usar `cafe-debug` (`crash`, `watch`, `run --until`) sobre consola real; no añadir logging en fase 12 si no existe |

**Presupuesto de ciclos de hardware:** 12 ciclos. 2 para los spikes 1, 2 y 4 agrupados. 1 para el spike 3. Hasta 6 para la fase 12 (arranque, menú, slot 1, pad, fps/estabilidad, repetición). 3 reservados para correcciones agrupadas. Un cambio cosmético no justifica un ciclo.

**Criterios de abandono:** no hay consola accesible al llegar a fase 11; la Puerta 0 de la skill no pasa con números; un spike falla dos veces; tres ciclos consecutivos sin llegar al menú; el único camino viable es GS por software; el conflicto de licencia de `main` impide escribir código nuevo sin infringir la regla; aparece una lectura de ISO en runtime que no se puede eliminar.

**Estado del plan:** cerrado en cuanto a decisiones de sección 5, con objetivo PAL `SCES-53133` y empaquetado Aroma `.wuhb`; fases 2, 3 y 5 cerradas. Abierto: IP de la consola, descarga completa de la imagen PAL, CafeGLSL para fase 8 y mediciones de hardware de Puerta 0.
