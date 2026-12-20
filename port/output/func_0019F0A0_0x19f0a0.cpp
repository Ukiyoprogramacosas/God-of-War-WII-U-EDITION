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

// Function: func_0019F0A0
// Address: 0x19f0a0 - 0x19f1e8
void func_0019F0A0_0x19f0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019F0A0_0x19f0a0");
#endif

    switch (ctx->pc) {
        case 0x19f0a0u: goto label_19f0a0;
        case 0x19f0a4u: goto label_19f0a4;
        case 0x19f0a8u: goto label_19f0a8;
        case 0x19f0acu: goto label_19f0ac;
        case 0x19f0b0u: goto label_19f0b0;
        case 0x19f0b4u: goto label_19f0b4;
        case 0x19f0b8u: goto label_19f0b8;
        case 0x19f0bcu: goto label_19f0bc;
        case 0x19f0c0u: goto label_19f0c0;
        case 0x19f0c4u: goto label_19f0c4;
        case 0x19f0c8u: goto label_19f0c8;
        case 0x19f0ccu: goto label_19f0cc;
        case 0x19f0d0u: goto label_19f0d0;
        case 0x19f0d4u: goto label_19f0d4;
        case 0x19f0d8u: goto label_19f0d8;
        case 0x19f0dcu: goto label_19f0dc;
        case 0x19f0e0u: goto label_19f0e0;
        case 0x19f0e4u: goto label_19f0e4;
        case 0x19f0e8u: goto label_19f0e8;
        case 0x19f0ecu: goto label_19f0ec;
        case 0x19f0f0u: goto label_19f0f0;
        case 0x19f0f4u: goto label_19f0f4;
        case 0x19f0f8u: goto label_19f0f8;
        case 0x19f0fcu: goto label_19f0fc;
        case 0x19f100u: goto label_19f100;
        case 0x19f104u: goto label_19f104;
        case 0x19f108u: goto label_19f108;
        case 0x19f10cu: goto label_19f10c;
        case 0x19f110u: goto label_19f110;
        case 0x19f114u: goto label_19f114;
        case 0x19f118u: goto label_19f118;
        case 0x19f11cu: goto label_19f11c;
        case 0x19f120u: goto label_19f120;
        case 0x19f124u: goto label_19f124;
        case 0x19f128u: goto label_19f128;
        case 0x19f12cu: goto label_19f12c;
        case 0x19f130u: goto label_19f130;
        case 0x19f134u: goto label_19f134;
        case 0x19f138u: goto label_19f138;
        case 0x19f13cu: goto label_19f13c;
        case 0x19f140u: goto label_19f140;
        case 0x19f144u: goto label_19f144;
        case 0x19f148u: goto label_19f148;
        case 0x19f14cu: goto label_19f14c;
        case 0x19f150u: goto label_19f150;
        case 0x19f154u: goto label_19f154;
        case 0x19f158u: goto label_19f158;
        case 0x19f15cu: goto label_19f15c;
        case 0x19f160u: goto label_19f160;
        case 0x19f164u: goto label_19f164;
        case 0x19f168u: goto label_19f168;
        case 0x19f16cu: goto label_19f16c;
        case 0x19f170u: goto label_19f170;
        case 0x19f174u: goto label_19f174;
        case 0x19f178u: goto label_19f178;
        case 0x19f17cu: goto label_19f17c;
        case 0x19f180u: goto label_19f180;
        case 0x19f184u: goto label_19f184;
        case 0x19f188u: goto label_19f188;
        case 0x19f18cu: goto label_19f18c;
        case 0x19f190u: goto label_19f190;
        case 0x19f194u: goto label_19f194;
        case 0x19f198u: goto label_19f198;
        case 0x19f19cu: goto label_19f19c;
        case 0x19f1a0u: goto label_19f1a0;
        case 0x19f1a4u: goto label_19f1a4;
        case 0x19f1a8u: goto label_19f1a8;
        case 0x19f1acu: goto label_19f1ac;
        case 0x19f1b0u: goto label_19f1b0;
        case 0x19f1b4u: goto label_19f1b4;
        case 0x19f1b8u: goto label_19f1b8;
        case 0x19f1bcu: goto label_19f1bc;
        case 0x19f1c0u: goto label_19f1c0;
        case 0x19f1c4u: goto label_19f1c4;
        case 0x19f1c8u: goto label_19f1c8;
        case 0x19f1ccu: goto label_19f1cc;
        case 0x19f1d0u: goto label_19f1d0;
        case 0x19f1d4u: goto label_19f1d4;
        case 0x19f1d8u: goto label_19f1d8;
        case 0x19f1dcu: goto label_19f1dc;
        case 0x19f1e0u: goto label_19f1e0;
        case 0x19f1e4u: goto label_19f1e4;
        default: break;
    }

    ctx->pc = 0x19f0a0u;

label_19f0a0:
    // 0x19f0a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19f0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_19f0a4:
    // 0x19f0a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19f0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_19f0a8:
    // 0x19f0a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x19f0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_19f0ac:
    // 0x19f0ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19f0acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19f0b0:
    // 0x19f0b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x19f0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_19f0b4:
    // 0x19f0b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19f0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_19f0b8:
    // 0x19f0b8: 0x8e450060  lw          $a1, 0x60($s2)
    ctx->pc = 0x19f0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_19f0bc:
    // 0x19f0bc: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x19f0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_19f0c0:
    // 0x19f0c0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_19f0c4:
    if (ctx->pc == 0x19F0C4u) {
        ctx->pc = 0x19F0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F0C0u;
        // 0x19f0c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F0C8u;
        goto label_19f0c8;
    }
    ctx->pc = 0x19F0C0u;
    {
        const bool branch_taken_0x19f0c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F0C0u;
        // 0x19f0c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f0c0) {
            ctx->pc = 0x19F0FCu;
            goto label_19f0fc;
        }
    }
    ctx->pc = 0x19F0C8u;
label_19f0c8:
    // 0x19f0c8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19f0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19f0cc:
    // 0x19f0cc: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x19f0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_19f0d0:
    // 0x19f0d0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19f0d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19f0d4:
    // 0x19f0d4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19f0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19f0d8:
    // 0x19f0d8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19f0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19f0dc:
    // 0x19f0dc: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19f0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19f0e0:
    // 0x19f0e0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19f0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19f0e4:
    // 0x19f0e4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19f0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19f0e8:
    // 0x19f0e8: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_19f0ec:
    if (ctx->pc == 0x19F0ECu) {
        ctx->pc = 0x19F0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F0E8u;
        // 0x19f0ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F0F0u;
        goto label_19f0f0;
    }
    ctx->pc = 0x19F0E8u;
    {
        const bool branch_taken_0x19f0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19F0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F0E8u;
        // 0x19f0ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f0e8) {
            ctx->pc = 0x19F0F8u;
            goto label_19f0f8;
        }
    }
    ctx->pc = 0x19F0F0u;
label_19f0f0:
    // 0x19f0f0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x19f0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19f0f4:
    // 0x19f0f4: 0x0  nop
    ctx->pc = 0x19f0f4u;
    // NOP
label_19f0f8:
    // 0x19f0f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19f0f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19f0fc:
    // 0x19f0fc: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x19f0fcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
label_19f100:
    // 0x19f100: 0x8e23cd58  lw          $v1, -0x32A8($s1)
    ctx->pc = 0x19f100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294954328)));
label_19f104:
    // 0x19f104: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19f104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19f108:
    // 0x19f108: 0x52020001  beql        $s0, $v0, . + 4 + (0x1 << 2)
label_19f10c:
    if (ctx->pc == 0x19F10Cu) {
        ctx->pc = 0x19F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F108u;
        // 0x19f10c: 0xac600050  sw          $zero, 0x50($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F110u;
        goto label_19f110;
    }
    ctx->pc = 0x19F108u;
    {
        const bool branch_taken_0x19f108 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x19f108) {
            ctx->pc = 0x19F10Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F108u;
            // 0x19f10c: 0xac600050  sw          $zero, 0x50($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F110u;
            goto label_19f110;
        }
    }
    ctx->pc = 0x19F110u;
label_19f110:
    // 0x19f110: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x19f110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19f114:
    // 0x19f114: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x19f114u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_19f118:
    // 0x19f118: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x19f118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_19f11c:
    // 0x19f11c: 0x40f809  jalr        $v0
label_19f120:
    if (ctx->pc == 0x19F120u) {
        ctx->pc = 0x19F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F11Cu;
        // 0x19f120: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F124u;
        goto label_19f124;
    }
    ctx->pc = 0x19F11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19F124u);
        ctx->pc = 0x19F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F11Cu;
        // 0x19f120: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F11Cu, 0x19F124u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19F124u;
label_19f124:
    // 0x19f124: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
label_19f128:
    if (ctx->pc == 0x19F128u) {
        ctx->pc = 0x19F128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F124u;
        // 0x19f128: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F12Cu;
        goto label_19f12c;
    }
    ctx->pc = 0x19F124u;
    {
        const bool branch_taken_0x19f124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f124) {
            ctx->pc = 0x19F128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F124u;
            // 0x19f128: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F1D0u;
            goto label_19f1d0;
        }
    }
    ctx->pc = 0x19F12Cu;
label_19f12c:
    // 0x19f12c: 0x8c4200cc  lw          $v0, 0xCC($v0)
    ctx->pc = 0x19f12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
label_19f130:
    // 0x19f130: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x19f130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
label_19f134:
    // 0x19f134: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x19f134u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
label_19f138:
    // 0x19f138: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x19f138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19f13c:
    // 0x19f13c: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x19f13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19f140:
    // 0x19f140: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x19f140u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19f144:
    // 0x19f144: 0x0  nop
    ctx->pc = 0x19f144u;
    // NOP
label_19f148:
    // 0x19f148: 0x45000020  bc1f        . + 4 + (0x20 << 2)
label_19f14c:
    if (ctx->pc == 0x19F14Cu) {
        ctx->pc = 0x19F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F148u;
        // 0x19f14c: 0x8e22cd58  lw          $v0, -0x32A8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294954328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F150u;
        goto label_19f150;
    }
    ctx->pc = 0x19F148u;
    {
        const bool branch_taken_0x19f148 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x19F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F148u;
        // 0x19f14c: 0x8e22cd58  lw          $v0, -0x32A8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294954328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f148) {
            ctx->pc = 0x19F1CCu;
            goto label_19f1cc;
        }
    }
    ctx->pc = 0x19F150u;
label_19f150:
    // 0x19f150: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19f150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19f154:
    // 0x19f154: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x19f154u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19f158:
    // 0x19f158: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19f158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19f15c:
    // 0x19f15c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19f15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19f160:
    // 0x19f160: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x19f160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
label_19f164:
    // 0x19f164: 0xc079f6a  jal         func_1E7DA8
label_19f168:
    if (ctx->pc == 0x19F168u) {
        ctx->pc = 0x19F168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F164u;
        // 0x19f168: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F16Cu;
        goto label_19f16c;
    }
    ctx->pc = 0x19F164u;
    SET_GPR_U32(ctx, 31, 0x19F16Cu);
    ctx->pc = 0x19F168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F164u;
    // 0x19f168: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7DA8u, 0x19F164u, 0x19F16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F16Cu;
label_19f16c:
    // 0x19f16c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19f16cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19f170:
    // 0x19f170: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
label_19f174:
    if (ctx->pc == 0x19F174u) {
        ctx->pc = 0x19F178u;
        goto label_19f178;
    }
    ctx->pc = 0x19F170u;
    {
        const bool branch_taken_0x19f170 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f170) {
            ctx->pc = 0x19F1B8u;
            goto label_19f1b8;
        }
    }
    ctx->pc = 0x19F178u;
label_19f178:
    // 0x19f178: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
label_19f17c:
    if (ctx->pc == 0x19F17Cu) {
        ctx->pc = 0x19F17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F178u;
        // 0x19f17c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F180u;
        goto label_19f180;
    }
    ctx->pc = 0x19F178u;
    {
        const bool branch_taken_0x19f178 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F178u;
        // 0x19f17c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f178) {
            ctx->pc = 0x19F1C0u;
            goto label_19f1c0;
        }
    }
    ctx->pc = 0x19F180u;
label_19f180:
    // 0x19f180: 0x24020405  addiu       $v0, $zero, 0x405
    ctx->pc = 0x19f180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1029));
label_19f184:
    // 0x19f184: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x19f184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_19f188:
    // 0x19f188: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x19f188u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_19f18c:
    // 0x19f18c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x19f18cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_19f190:
    // 0x19f190: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19f190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_19f194:
    // 0x19f194: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x19f194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_19f198:
    // 0x19f198: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x19f198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_19f19c:
    // 0x19f19c: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x19f19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
label_19f1a0:
    // 0x19f1a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19f1a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19f1a4:
    // 0x19f1a4: 0xc047d6a  jal         func_11F5A8
label_19f1a8:
    if (ctx->pc == 0x19F1A8u) {
        ctx->pc = 0x19F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F1A4u;
        // 0x19f1a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F1ACu;
        goto label_19f1ac;
    }
    ctx->pc = 0x19F1A4u;
    SET_GPR_U32(ctx, 31, 0x19F1ACu);
    ctx->pc = 0x19F1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F1A4u;
    // 0x19f1a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x19F1A4u, 0x19F1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F1ACu;
label_19f1ac:
    // 0x19f1ac: 0x10000006  b           . + 4 + (0x6 << 2)
label_19f1b0:
    if (ctx->pc == 0x19F1B0u) {
        ctx->pc = 0x19F1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F1ACu;
        // 0x19f1b0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F1B4u;
        goto label_19f1b4;
    }
    ctx->pc = 0x19F1ACu;
    {
        const bool branch_taken_0x19f1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F1ACu;
        // 0x19f1b0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f1ac) {
            ctx->pc = 0x19F1C8u;
            goto label_19f1c8;
        }
    }
    ctx->pc = 0x19F1B4u;
label_19f1b4:
    // 0x19f1b4: 0x0  nop
    ctx->pc = 0x19f1b4u;
    // NOP
label_19f1b8:
    // 0x19f1b8: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
label_19f1bc:
    if (ctx->pc == 0x19F1BCu) {
        ctx->pc = 0x19F1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F1B8u;
        // 0x19f1bc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F1C0u;
        goto label_19f1c0;
    }
    ctx->pc = 0x19F1B8u;
    {
        const bool branch_taken_0x19f1b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F1B8u;
        // 0x19f1bc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f1b8) {
            ctx->pc = 0x19F1C4u;
            goto label_19f1c4;
        }
    }
    ctx->pc = 0x19F1C0u;
label_19f1c0:
    // 0x19f1c0: 0xac43c9e8  sw          $v1, -0x3618($v0)
    ctx->pc = 0x19f1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953448), GPR_U32(ctx, 3));
label_19f1c4:
    // 0x19f1c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19f1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19f1c8:
    // 0x19f1c8: 0xa642002a  sh          $v0, 0x2A($s2)
    ctx->pc = 0x19f1c8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 42), (uint16_t)GPR_U32(ctx, 2));
label_19f1cc:
    // 0x19f1cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x19f1ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_19f1d0:
    // 0x19f1d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x19f1d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_19f1d4:
    // 0x19f1d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19f1d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_19f1d8:
    // 0x19f1d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19f1d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19f1dc:
    // 0x19f1dc: 0x3e00008  jr          $ra
label_19f1e0:
    if (ctx->pc == 0x19F1E0u) {
        ctx->pc = 0x19F1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F1DCu;
        // 0x19f1e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F1E4u;
        goto label_19f1e4;
    }
    ctx->pc = 0x19F1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F1DCu;
        // 0x19f1e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F1E4u;
label_19f1e4:
    // 0x19f1e4: 0x0  nop
    ctx->pc = 0x19f1e4u;
    // NOP
    ctx->pc = 0x19f1e8u;
}
