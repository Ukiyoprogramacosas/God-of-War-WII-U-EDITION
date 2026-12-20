#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: func_0019E1A0
// Address: 0x19e1a0 - 0x19e3e8
void func_0019E1A0_0x19e1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019E1A0_0x19e1a0");
#endif

    switch (ctx->pc) {
        case 0x19e218u: goto label_19e218;
        case 0x19e220u: goto label_19e220;
        case 0x19e234u: goto label_19e234;
        case 0x19e248u: goto label_19e248;
        case 0x19e264u: goto label_19e264;
        case 0x19e27cu: goto label_19e27c;
        case 0x19e294u: goto label_19e294;
        case 0x19e2acu: goto label_19e2ac;
        case 0x19e2c4u: goto label_19e2c4;
        case 0x19e2e4u: goto label_19e2e4;
        case 0x19e300u: goto label_19e300;
        case 0x19e31cu: goto label_19e31c;
        case 0x19e338u: goto label_19e338;
        case 0x19e354u: goto label_19e354;
        case 0x19e370u: goto label_19e370;
        case 0x19e38cu: goto label_19e38c;
        case 0x19e3a8u: goto label_19e3a8;
        case 0x19e3c4u: goto label_19e3c4;
        case 0x19e3d0u: goto label_19e3d0;
        default: break;
    }

    ctx->pc = 0x19e1a0u;

    // 0x19e1a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x19e1a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x19e1a4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x19e1a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x19e1a8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x19e1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x19e1ac: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x19e1acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x19e1b0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x19e1b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19e1b4: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x19e1b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x19e1b8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x19e1b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x19e1bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x19e1bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19e1c0: 0x240300d0  addiu       $v1, $zero, 0xD0
    ctx->pc = 0x19e1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x19e1c4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x19e1c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x19e1c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x19e1c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19e1cc: 0x24429e90  addiu       $v0, $v0, -0x6170
    ctx->pc = 0x19e1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942352));
    // 0x19e1d0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x19e1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x19e1d4: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x19e1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x19e1d8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x19e1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x19e1dc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x19e1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x19e1e0: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x19e1e0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    // 0x19e1e4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x19e1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x19e1e8: 0xe7a2001c  swc1        $f2, 0x1C($sp)
    ctx->pc = 0x19e1e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x19e1ec: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x19e1ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19e1f0: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x19e1f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19e1f4: 0xe7a30028  swc1        $f3, 0x28($sp)
    ctx->pc = 0x19e1f4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19e1f8: 0xa7a3002c  sh          $v1, 0x2C($sp)
    ctx->pc = 0x19e1f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x19e1fc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x19e1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x19e200: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x19e200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x19e204: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19e204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19e208: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x19e208u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x19e20c: 0xe7a30018  swc1        $f3, 0x18($sp)
    ctx->pc = 0x19e20cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x19e210: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x19E210u;
    SET_GPR_U32(ctx, 31, 0x19E218u);
    ctx->pc = 0x19E214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E210u;
    // 0x19e214: 0xa3a0002e  sb          $zero, 0x2E($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 46), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x19E210u, 0x19E218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E218u;
label_19e218:
    // 0x19e218: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x19E218u;
    SET_GPR_U32(ctx, 31, 0x19E220u);
    ctx->pc = 0x19E21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E218u;
    // 0x19e21c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x19E218u, 0x19E220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E220u;
label_19e220:
    // 0x19e220: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19e220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e224: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x19e224u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x19e228: 0x24a53d40  addiu       $a1, $a1, 0x3D40
    ctx->pc = 0x19e228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15680));
    // 0x19e22c: 0xc060978  jal         func_1825E0
    ctx->pc = 0x19E22Cu;
    SET_GPR_U32(ctx, 31, 0x19E234u);
    ctx->pc = 0x19E230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E22Cu;
    // 0x19e230: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1825E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1825E0u, 0x19E22Cu, 0x19E234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E234u;
label_19e234:
    // 0x19e234: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x19e234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x19e238: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19e238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e23c: 0x24429e50  addiu       $v0, $v0, -0x61B0
    ctx->pc = 0x19e23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942288));
    // 0x19e240: 0xc060b5a  jal         func_182D68
    ctx->pc = 0x19E240u;
    SET_GPR_U32(ctx, 31, 0x19E248u);
    ctx->pc = 0x19E244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E240u;
    // 0x19e244: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182D68u, 0x19E240u, 0x19E248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E248u;
label_19e248:
    // 0x19e248: 0x3c058466  lui         $a1, 0x8466
    ctx->pc = 0x19e248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33894 << 16));
    // 0x19e24c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e24cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e250: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x19e250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x19e254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19e254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e258: 0xae30c9e0  sw          $s0, -0x3620($s1)
    ctx->pc = 0x19e258u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294953440), GPR_U32(ctx, 16));
    // 0x19e25c: 0xc060570  jal         func_1815C0
    ctx->pc = 0x19E25Cu;
    SET_GPR_U32(ctx, 31, 0x19E264u);
    ctx->pc = 0x19E260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E25Cu;
    // 0x19e260: 0x34a53fb5  ori         $a1, $a1, 0x3FB5 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16309);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1815C0u, 0x19E25Cu, 0x19E264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E264u;
label_19e264:
    // 0x19e264: 0x8e24c9e0  lw          $a0, -0x3620($s1)
    ctx->pc = 0x19e264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953440)));
    // 0x19e268: 0x3c05ac15  lui         $a1, 0xAC15
    ctx->pc = 0x19e268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44053 << 16));
    // 0x19e26c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e26cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e270: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x19e270u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x19e274: 0xc060570  jal         func_1815C0
    ctx->pc = 0x19E274u;
    SET_GPR_U32(ctx, 31, 0x19E27Cu);
    ctx->pc = 0x19E278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E274u;
    // 0x19e278: 0x34a5f86b  ori         $a1, $a1, 0xF86B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)63595);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1815C0u, 0x19E274u, 0x19E27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E27Cu;
label_19e27c:
    // 0x19e27c: 0x8e24c9e0  lw          $a0, -0x3620($s1)
    ctx->pc = 0x19e27cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953440)));
    // 0x19e280: 0x3c0526b7  lui         $a1, 0x26B7
    ctx->pc = 0x19e280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)9911 << 16));
    // 0x19e284: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e284u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e288: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x19e288u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19e28c: 0xc060570  jal         func_1815C0
    ctx->pc = 0x19E28Cu;
    SET_GPR_U32(ctx, 31, 0x19E294u);
    ctx->pc = 0x19E290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E28Cu;
    // 0x19e290: 0x34a5499f  ori         $a1, $a1, 0x499F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18847);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1815C0u, 0x19E28Cu, 0x19E294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E294u;
label_19e294:
    // 0x19e294: 0x8e24c9e0  lw          $a0, -0x3620($s1)
    ctx->pc = 0x19e294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953440)));
    // 0x19e298: 0x3c056394  lui         $a1, 0x6394
    ctx->pc = 0x19e298u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25492 << 16));
    // 0x19e29c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e29cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e2a0: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x19e2a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x19e2a4: 0xc060570  jal         func_1815C0
    ctx->pc = 0x19E2A4u;
    SET_GPR_U32(ctx, 31, 0x19E2ACu);
    ctx->pc = 0x19E2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E2A4u;
    // 0x19e2a8: 0x34a5a6f2  ori         $a1, $a1, 0xA6F2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)42738);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1815C0u, 0x19E2A4u, 0x19E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E2ACu;
label_19e2ac:
    // 0x19e2ac: 0x8e24c9e0  lw          $a0, -0x3620($s1)
    ctx->pc = 0x19e2acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953440)));
    // 0x19e2b0: 0x3c059ed0  lui         $a1, 0x9ED0
    ctx->pc = 0x19e2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)40656 << 16));
    // 0x19e2b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e2b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e2b8: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x19e2b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x19e2bc: 0xc060570  jal         func_1815C0
    ctx->pc = 0x19E2BCu;
    SET_GPR_U32(ctx, 31, 0x19E2C4u);
    ctx->pc = 0x19E2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E2BCu;
    // 0x19e2c0: 0x34a54ae0  ori         $a1, $a1, 0x4AE0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19168);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1815C0u, 0x19E2BCu, 0x19E2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E2C4u;
label_19e2c4:
    // 0x19e2c4: 0x27b0002c  addiu       $s0, $sp, 0x2C
    ctx->pc = 0x19e2c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x19e2c8: 0x8e24c9e0  lw          $a0, -0x3620($s1)
    ctx->pc = 0x19e2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953440)));
    // 0x19e2cc: 0x3c0509e0  lui         $a1, 0x9E0
    ctx->pc = 0x19e2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2528 << 16));
    // 0x19e2d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e2d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e2d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19e2d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e2d8: 0x34a50284  ori         $a1, $a1, 0x284
    ctx->pc = 0x19e2d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)644);
    // 0x19e2dc: 0xc0607d2  jal         func_181F48
    ctx->pc = 0x19E2DCu;
    SET_GPR_U32(ctx, 31, 0x19E2E4u);
    ctx->pc = 0x19E2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E2DCu;
    // 0x19e2e0: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181F48u, 0x19E2DCu, 0x19E2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E2E4u;
label_19e2e4:
    // 0x19e2e4: 0x8e24c9e0  lw          $a0, -0x3620($s1)
    ctx->pc = 0x19e2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953440)));
    // 0x19e2e8: 0x3c05099f  lui         $a1, 0x99F
    ctx->pc = 0x19e2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2463 << 16));
    // 0x19e2ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e2ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e2f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19e2f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e2f4: 0x34a50388  ori         $a1, $a1, 0x388
    ctx->pc = 0x19e2f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)904);
    // 0x19e2f8: 0xc0607d2  jal         func_181F48
    ctx->pc = 0x19E2F8u;
    SET_GPR_U32(ctx, 31, 0x19E300u);
    ctx->pc = 0x19E2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E2F8u;
    // 0x19e2fc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181F48u, 0x19E2F8u, 0x19E300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E300u;
label_19e300:
    // 0x19e300: 0x8e24c9e0  lw          $a0, -0x3620($s1)
    ctx->pc = 0x19e300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953440)));
    // 0x19e304: 0x3c0509e0  lui         $a1, 0x9E0
    ctx->pc = 0x19e304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2528 << 16));
    // 0x19e308: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e308u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e30c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19e30cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e310: 0x34a50285  ori         $a1, $a1, 0x285
    ctx->pc = 0x19e310u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)645);
    // 0x19e314: 0xc0607d2  jal         func_181F48
    ctx->pc = 0x19E314u;
    SET_GPR_U32(ctx, 31, 0x19E31Cu);
    ctx->pc = 0x19E318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E314u;
    // 0x19e318: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181F48u, 0x19E314u, 0x19E31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E31Cu;
label_19e31c:
    // 0x19e31c: 0x8e24c9e0  lw          $a0, -0x3620($s1)
    ctx->pc = 0x19e31cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953440)));
    // 0x19e320: 0x3c05099f  lui         $a1, 0x99F
    ctx->pc = 0x19e320u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2463 << 16));
    // 0x19e324: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e328: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19e328u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e32c: 0x34a50389  ori         $a1, $a1, 0x389
    ctx->pc = 0x19e32cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)905);
    // 0x19e330: 0xc0607d2  jal         func_181F48
    ctx->pc = 0x19E330u;
    SET_GPR_U32(ctx, 31, 0x19E338u);
    ctx->pc = 0x19E334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E330u;
    // 0x19e334: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181F48u, 0x19E330u, 0x19E338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E338u;
label_19e338:
    // 0x19e338: 0x8e24c9e0  lw          $a0, -0x3620($s1)
    ctx->pc = 0x19e338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953440)));
    // 0x19e33c: 0x3c0509e0  lui         $a1, 0x9E0
    ctx->pc = 0x19e33cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2528 << 16));
    // 0x19e340: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e344: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19e344u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e348: 0x34a50286  ori         $a1, $a1, 0x286
    ctx->pc = 0x19e348u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)646);
    // 0x19e34c: 0xc0607d2  jal         func_181F48
    ctx->pc = 0x19E34Cu;
    SET_GPR_U32(ctx, 31, 0x19E354u);
    ctx->pc = 0x19E350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E34Cu;
    // 0x19e350: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181F48u, 0x19E34Cu, 0x19E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E354u;
label_19e354:
    // 0x19e354: 0x8e24c9e0  lw          $a0, -0x3620($s1)
    ctx->pc = 0x19e354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953440)));
    // 0x19e358: 0x3c05099f  lui         $a1, 0x99F
    ctx->pc = 0x19e358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2463 << 16));
    // 0x19e35c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e35cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e360: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19e360u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e364: 0x34a5038a  ori         $a1, $a1, 0x38A
    ctx->pc = 0x19e364u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)906);
    // 0x19e368: 0xc0607d2  jal         func_181F48
    ctx->pc = 0x19E368u;
    SET_GPR_U32(ctx, 31, 0x19E370u);
    ctx->pc = 0x19E36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E368u;
    // 0x19e36c: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181F48u, 0x19E368u, 0x19E370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E370u;
label_19e370:
    // 0x19e370: 0x8e24c9e0  lw          $a0, -0x3620($s1)
    ctx->pc = 0x19e370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953440)));
    // 0x19e374: 0x3c058e00  lui         $a1, 0x8E00
    ctx->pc = 0x19e374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)36352 << 16));
    // 0x19e378: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e37c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19e37cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e380: 0x34a56fff  ori         $a1, $a1, 0x6FFF
    ctx->pc = 0x19e380u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28671);
    // 0x19e384: 0xc0607d2  jal         func_181F48
    ctx->pc = 0x19E384u;
    SET_GPR_U32(ctx, 31, 0x19E38Cu);
    ctx->pc = 0x19E388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E384u;
    // 0x19e388: 0x24080040  addiu       $t0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181F48u, 0x19E384u, 0x19E38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E38Cu;
label_19e38c:
    // 0x19e38c: 0x8e24c9e0  lw          $a0, -0x3620($s1)
    ctx->pc = 0x19e38cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953440)));
    // 0x19e390: 0x3c05a0bd  lui         $a1, 0xA0BD
    ctx->pc = 0x19e390u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)41149 << 16));
    // 0x19e394: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e398: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19e398u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e39c: 0x34a504ef  ori         $a1, $a1, 0x4EF
    ctx->pc = 0x19e39cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1263);
    // 0x19e3a0: 0xc0607d2  jal         func_181F48
    ctx->pc = 0x19E3A0u;
    SET_GPR_U32(ctx, 31, 0x19E3A8u);
    ctx->pc = 0x19E3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E3A0u;
    // 0x19e3a4: 0x24080080  addiu       $t0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181F48u, 0x19E3A0u, 0x19E3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E3A8u;
label_19e3a8:
    // 0x19e3a8: 0x8e24c9e0  lw          $a0, -0x3620($s1)
    ctx->pc = 0x19e3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953440)));
    // 0x19e3ac: 0x3c0551f0  lui         $a1, 0x51F0
    ctx->pc = 0x19e3acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20976 << 16));
    // 0x19e3b0: 0x34a5e2e1  ori         $a1, $a1, 0xE2E1
    ctx->pc = 0x19e3b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)58081);
    // 0x19e3b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e3b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e3b8: 0x27a7002e  addiu       $a3, $sp, 0x2E
    ctx->pc = 0x19e3b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x19e3bc: 0xc06081c  jal         func_182070
    ctx->pc = 0x19E3BCu;
    SET_GPR_U32(ctx, 31, 0x19E3C4u);
    ctx->pc = 0x19E3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E3BCu;
    // 0x19e3c0: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182070u, 0x19E3BCu, 0x19E3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E3C4u;
label_19e3c4:
    // 0x19e3c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19e3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e3c8: 0xc090e2c  jal         func_2438B0
    ctx->pc = 0x19E3C8u;
    SET_GPR_U32(ctx, 31, 0x19E3D0u);
    ctx->pc = 0x19E3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E3C8u;
    // 0x19e3cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2438B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2438B0u, 0x19E3C8u, 0x19E3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E3D0u;
label_19e3d0:
    // 0x19e3d0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x19e3d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19e3d4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x19e3d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19e3d8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x19e3d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19e3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x19E3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E3DCu;
        // 0x19e3e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E3E4u;
    // 0x19e3e4: 0x0  nop
    ctx->pc = 0x19e3e4u;
    // NOP
    ctx->pc = 0x19e3e8u;
}
