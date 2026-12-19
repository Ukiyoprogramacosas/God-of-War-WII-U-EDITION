# God of War: WII U EDITION

Port nativo de **God of War (PlayStation 2, edición PAL, `SCES-53133`)** a **Wii U**, construido con `devkitPPC` + `wut`. El objetivo no es emular la PS2 dentro de la Wii U: es recompilar el código del juego y sustituir cada subsistema de hardware por su equivalente en consola.

| Destino | Valor |
|---|---|
| Plataforma | Wii U (PowerPC big-endian, GX2, AX) |
| Toolchain | `devkitPPC` + `wut`, `powerpc-eabi-gcc` 16.2.0 |
| Disco de entrada | PAL `SCES-53133` / `SCES_531.33`, aportado por el usuario |
| Recompilador | PS2Recomp (R5900 → C++) |
| Renderer | GX2, con shaders CafeGLSL para función fija GS |
| VU0 / VU1 | SIMD VMX de 128 bits |
| Audio | AX sobre `sndcore2` |
| Evidencia válida | Solo Wii U original con Aroma + `cafe-debug` |

## Estado actual

| Área | Estado | Detalle |
|---|---|---|
| Plan de fase 0 | Cerrado | `docs/wiiu-port-plan.md`, 8 secciones |
| Objetivo regional | PAL | `SCES-53133`, decidido por el usuario el 2026-12-18 |
| Cuenta de GitHub | Activa | `Ukiyoprogramacosas` |
| Repo en GitHub | Creado | `Ukiyoprogramacosas/God-of-War-WII-U-EDITION` |
| Rama remota | Subida | `wiiu/port-20261218` en `origin`; primer checkpoint empujado el 2026-12-18 |
| Consola | Disponible | Wii U original con homebrew y agente `cafe-debug` instalado |
| IP de consola | Pendiente | `cafe-debug info` exige `--console ADDR` o `WIIU_CONSOLE` |
| Empaquetado | Decidido | Aroma `.wuhb` vía `wuhbtool`; ver `docs/wiiu-port.md` |
| Imagen PAL | Descargando | `N-asGdiPCFao.IE4fKJ7Y.7z.part`; `7z l` aún falla |
| `ps2_recomp` | Compilado | GCC en Linux; binario en `tools/bin/ps2_recomp` (ignorado) |
| `ps2_analyzer` | Compilado | GCC en Linux; binario en `tools/bin/ps2_analyzer` (ignorado) |
| Artefacto `.rpx` / `.wuhb` | No existe | Fases 10-11 |

Este repositorio todavía no contiene código del juego ni del runtime. Contiene el plan, la evidencia y el registro de decisiones. Cada paso se commitea; `docs/devlog.md` explica el porqué de cada cambio.

## Reglas del proyecto

1. **Sin emuladores.** Ni Cemu, PCSX2, Dolphin, RPCS3, Citron, yuzu ni Ryujinx como banco de pruebas, atajo o evidencia. No se usa `ref/citron/` ni runners del repo de referencia.
2. **Solo consola.** «Funciona» significa: arranca desde Aroma, llega al menú, carga el slot 1 y responde al pad en la Wii U del usuario. Se registran logs con `cafe-debug`.
3. **Sin datos del juego en el repo.** El disco, el ELF y los assets se extraen en el host desde la copia del usuario y se leen en runtime desde SD. Nunca se commitean.
4. **Sin secretos de consola.** `otp.bin`, `boss_keys.bin` e `idbe_keys.bin` están en `.gitignore`. Permanecen fuera del historial de git.
5. **Un commit por paso.** Mensajes en inglés, imperativo, estilo Conventional Commits. Sin `Co-Authored-By`.
6. **Puertas duras.** Si falta una herramienta o una medición, se detiene la fase y se reporta el comando y su salida exactos.

## Estructura prevista

```
docs/
  wiiu-port-plan.md     # Plan de fase 0 y contrato de decisiones
  devlog.md             # Registro de desarrollo, comandos y resultados
  wiiu-port.md          # Decisión de empaquetado (fase 3)
  hw-test-log.md        # Evidencia de fase 12, solo consola
port/
  gow.toml              # Configuración PAL del recompilador (fase 6)
  functions.csv         # Inventario de funciones del ELF PAL
tools/
  iso_extract.py        # Extracción con --layout (fase 6)
  build_function_map.py # Mapa propia de funciones PAL (fase 6)
  prepare_gow_toml.py   # Ajuste del TOML PAL de ps2_analyzer (fase 6)
  vu1/                  # Generadores VU0/VU1 (fase 7)
src/
  gs/                   # Backend GX2 (fase 8)
  audio/                # Backend AX (fase 9)
  host/                 # Memoria invitada, swap y helpers VMX
ext/
  PS2Recomp-kl/         # Worktree de terceros; ignorado por git
```

## Herramientas propias

```bash
python3 tools/iso_extract.py <iso> disc --layout --list
tools/bin/ps2_analyzer disc/SCES_531.33 port/gow.toml
python3 tools/prepare_gow_toml.py port/gow.toml
python3 tools/build_function_map.py disc/SCES_531.33 port/output port/functions.csv
```

`build_function_map.py` lee el ELF32 little-endian de PS2 y genera el CSV de funciones que consume `ps2_recomp`: inicios conocidos en `port/output`, targets `JAL`, y targets `J`, punteros de `.data`/`.rodata` y direcciones `lui`+`addiu`/`ori` solo si caen en frontera de función; descarta tablas de salto de ≥3 punteros contiguos que abarcan menos de 4 KB. Política `--j-mode all|known|off`; por defecto `all`.

`prepare_gow_toml.py` fija `ghidra_output = "port/functions.csv"` y vacía `patches.instructions` (los 73 parches falsos de código automodificable que añade el analizador); conserva `skip`, `patch_cop0` y `patch_cache`.

## Referencias estudiadas

| Proyecto | Qué aporta | Licencia |
|---|---|---|
| `Waffle565/God-Of-War-Native-Port` | Pipeline de recompilación, `port/*.toml`, `tools/iso_extract.py`, ~500 VU1 | `main` sin licencia; `runtime` GPL-3.0 |
| `ran-j/PS2Recomp` | Analizador, recompilador R5900, runtime e IOP | GPL-3.0 |
| `Lisvindanu/un5-nx` | Límites reales de GS software y VU1 en consola Nintendo | GPL-3.0 |
| `lemasterxar5/celosia-nx` | Capa de renderer intercambiable con deko3d | GPL-3.0 |
| `Ch1nguya/DKR-R-WII` | N64Recomp → devkitPPC/libogc, GX y audio nativos | MIT |
| `sxdot/GT4-Revisited`, `gerisson1996/RESIDENT-CODE-VERONICA-NX-PORT` | Assets en SD, sin incluir el disco en el paquete | MIT |

No se copia código de `main` de la referencia. Solo se adoptan ideas y rutas documentadas.

## Legal

El juego y sus assets pertenecen a sus titulares. Este proyecto no distribuye discos, ELF, texturas, audio ni claves de consola. El usuario aporta su propia copia PAL y su propia Wii U.

Licencia del proyecto: **GPL-3.0** (`LICENSE`). `ran-j/PS2Recomp` y la rama `runtime` de `Waffle565/God-Of-War-Native-Port` son GPL-3.0; el runtime patcheado se usa como worktree ignorado en `ext/PS2Recomp-kl/` y el proyecto se distribuye bajo la misma licencia. `tools/iso_extract.py`, `tools/build_function_map.py` y `tools/prepare_gow_toml.py` son implementación propia. La rama `main` de la referencia no declara licencia y no se reutiliza su código. El fork se creó con autorización explícita del usuario; eso no cubre reutilizar código sin licencia de la rama `main` ajena.

## Seguimiento

- Plan completo: `docs/wiiu-port-plan.md`
- Registro de cada paso: `docs/devlog.md`
- Último paso y siguiente: `PROGRESO.md`
