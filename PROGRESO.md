# Registro de progreso — God of War: WII U EDITION

Este archivo se actualiza al final de cada paso y se commitea en cada paso. Si la sesión se corta, aquí está el último paso ejecutado y el siguiente.

## Último paso ejecutado

- Fase 3 cerrada: usuario elige Aroma (`.wuhb`); documentado en `docs/wiiu-port.md` y actualizado el plan.
- Skill `/home/kat/.config/opencode/skills/wiiu-recomp/SKILL.md` actualizada con las reglas del usuario: commit por paso, devlog, `PROGRESO.md`, README detallado, sin emuladores y empaquetado `.wuhb`/WUP según decisión de fase 3.
- Fase 5 cerrada: `ps2_recomp` compilado con GCC 14 en `/tmp/opencode/build-ps2recomp` y copiado a `tools/bin/ps2_recomp` (2,3 MB, ignorado por git).
- Consola confirmada por el usuario: Wii U original con homebrew y agente `cafe-debug` funcionando en hardware real. IP pendiente por decisión del usuario (configurar después).

## Siguiente paso

1. Comprobar si la imagen PAL `N-asGdiPCFao.IE4fKJ7Y.7z.part` terminó; si no, preparar extracción con `tools/iso_extract.py` de la referencia mientras se espera.
2. Cuando el usuario pase la IP: `cafe-debug --console <IP> info` y cerrar los spikes 1, 2 y 4 en un ciclo de hardware.
3. Extraer el ELF `SCES_531.33` y generar `port/gow.toml` (fase 6).

## Estado de bloqueos

- `cafe-debug info` → `no console address: pass --console ADDR or set WIIU_CONSOLE`.
- `7z l N-asGdiPCFao.IE4fKJ7Y.7z.part` → `Cannot open the file as archive`; la descarga está pausada/incompleta.
- Toolkit: devkitPro, wut, `powerpc-eabi-gcc` 16.2.0, `wuhbtool` y `elf2rpl` presentes. Faltan `makerom`, CafeGLSL, MSVC x64 y Python 3.11.
- Archivos sensibles `otp.bin`, `boss_keys.bin`, `idbe_keys.bin` quedan fuera de git por `.gitignore`.
