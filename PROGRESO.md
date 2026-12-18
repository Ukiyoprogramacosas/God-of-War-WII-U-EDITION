# Registro de progreso — God of War: WII U EDITION

Este archivo se actualiza al final de cada paso y se commitea en cada paso. Si la sesión se corta, aquí está el último paso ejecutado y el siguiente.

## Último paso ejecutado

- Plan reescrito para PAL `SCES-53133`: `wiiu-port-plan.md` y su copia en `docs/`.
- Repo local inicializado en este directorio con `origin` al fork de GitHub y `upstream` al repo original.
- `README.md`, `docs/devlog.md`, `.gitignore` y este archivo añadidos y commiteados.
- Fork remoto: `Ukiyoprogramacosas/God-of-War-WII-U-EDITION`. El clon por red falló tres veces, por eso el repo se inicializó aquí.
- Consola confirmada por el usuario: Wii U original con homebrew y `cafe-debug` instalado. Falta la IP.

## Siguiente paso

1. Preguntar al usuario: IP de la consola para `cafe-debug --console <IP> info` y decisión de empaquetado de fase 3 (`¿WUP instalable o `.wuhb` para Aroma?`).
2. Verificar la consola con `cafe-debug` y cerrar los spikes 1, 2 y 4 en un ciclo.
3. Esperar a que termine `N-asGdiPCFao.IE4fKJ7Y.7z.part` para extraer el ELF PAL; mientras tanto, crear el esqueleto de fase 5 y compilar `ps2_recomp` con GCC.

## Estado de bloqueos

- `cafe-debug info` → `no console address: pass --console ADDR or set WIIU_CONSOLE`.
- `7z l N-asGdiPCFao.IE4fKJ7Y.7z.part` → `Cannot open the file as archive`; la descarga está pausada/incompleta.
- Toolkit: devkitPro, wut, `powerpc-eabi-gcc` 16.2.0, `wuhbtool` y `elf2rpl` presentes. Faltan `makerom`, CafeGLSL, MSVC x64 y Python 3.11.
- Archivos sensibles `otp.bin`, `boss_keys.bin`, `idbe_keys.bin` quedan fuera de git por `.gitignore`.
