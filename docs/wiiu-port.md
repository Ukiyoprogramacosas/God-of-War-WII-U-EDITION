# Decisión de empaquetado — Fase 3

Fecha: 2026-12-18
Decisión del usuario: **Aroma (`.wuhb`)**
Estado: cerrada

## Elección

El port se entrega como aplicación de Homebrew Launcher para Aroma:

```
dist/gowu/
  wiiu/apps/gowu/gowu.wuhb
  LEEME.md
  SHA256SUMS
```

- Ubicación en SD: `wiiu/apps/gowu/gowu.wuhb` (nombre en minúsculas, sin espacios ni acentos).
- Herramienta de empaquetado: `wuhbtool` de devkitPro, presente en `/opt/devkitpro/tools/bin/wuhbtool`.
- Assets del usuario: `fs:/vol/external01/wiiu/apps/gowu/data/`.
- Sin title ID, sin `title.tmd`, sin NAND, sin NUS.

## Motivo

- La skill `wiiu-recomp` exige `.wuhb` como formato de entrega de Aroma.
- `wuhbtool` está presente; `makerom` está ausente en este host.
- Evita instalar nada en el sistema y evita gestionar un title ID propio.
- La evidencia se toma desde HBL/Aroma en la Wii U real del usuario con `cafe-debug`.

## Alternativa descartada

WUP instalable con `makerom`: requiere `otp.bin` propio, title ID propio y escritura en el sistema. No se usará salvo decisión posterior y explícita del usuario.

## Efecto en las puertas

- Fase 11: paquete `.wuhb` en `dist/gowu/wiiu/apps/gowu/gowu.wuhb`; commit `build: package for aroma`.
- Fase 8: sigue pendiente CafeGLSL (ausente) para los shaders de función fija GS→GX2.
- Fase 12: pendiente la IP de la consola para `cafe-debug --console <IP> info`.
