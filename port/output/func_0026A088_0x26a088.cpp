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

// Function: func_0026A088
// Address: 0x26a088 - 0x26a188
void func_0026A088_0x26a088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026A088_0x26a088");
#endif

    switch (ctx->pc) {
        case 0x26a088u: goto label_26a088;
        case 0x26a08cu: goto label_26a08c;
        case 0x26a090u: goto label_26a090;
        case 0x26a094u: goto label_26a094;
        case 0x26a098u: goto label_26a098;
        case 0x26a09cu: goto label_26a09c;
        case 0x26a0a0u: goto label_26a0a0;
        case 0x26a0a4u: goto label_26a0a4;
        case 0x26a0a8u: goto label_26a0a8;
        case 0x26a0acu: goto label_26a0ac;
        case 0x26a0b0u: goto label_26a0b0;
        case 0x26a0b4u: goto label_26a0b4;
        case 0x26a0b8u: goto label_26a0b8;
        case 0x26a0bcu: goto label_26a0bc;
        case 0x26a0c0u: goto label_26a0c0;
        case 0x26a0c4u: goto label_26a0c4;
        case 0x26a0c8u: goto label_26a0c8;
        case 0x26a0ccu: goto label_26a0cc;
        case 0x26a0d0u: goto label_26a0d0;
        case 0x26a0d4u: goto label_26a0d4;
        case 0x26a0d8u: goto label_26a0d8;
        case 0x26a0dcu: goto label_26a0dc;
        case 0x26a0e0u: goto label_26a0e0;
        case 0x26a0e4u: goto label_26a0e4;
        case 0x26a0e8u: goto label_26a0e8;
        case 0x26a0ecu: goto label_26a0ec;
        case 0x26a0f0u: goto label_26a0f0;
        case 0x26a0f4u: goto label_26a0f4;
        case 0x26a0f8u: goto label_26a0f8;
        case 0x26a0fcu: goto label_26a0fc;
        case 0x26a100u: goto label_26a100;
        case 0x26a104u: goto label_26a104;
        case 0x26a108u: goto label_26a108;
        case 0x26a10cu: goto label_26a10c;
        case 0x26a110u: goto label_26a110;
        case 0x26a114u: goto label_26a114;
        case 0x26a118u: goto label_26a118;
        case 0x26a11cu: goto label_26a11c;
        case 0x26a120u: goto label_26a120;
        case 0x26a124u: goto label_26a124;
        case 0x26a128u: goto label_26a128;
        case 0x26a12cu: goto label_26a12c;
        case 0x26a130u: goto label_26a130;
        case 0x26a134u: goto label_26a134;
        case 0x26a138u: goto label_26a138;
        case 0x26a13cu: goto label_26a13c;
        case 0x26a140u: goto label_26a140;
        case 0x26a144u: goto label_26a144;
        case 0x26a148u: goto label_26a148;
        case 0x26a14cu: goto label_26a14c;
        case 0x26a150u: goto label_26a150;
        case 0x26a154u: goto label_26a154;
        case 0x26a158u: goto label_26a158;
        case 0x26a15cu: goto label_26a15c;
        case 0x26a160u: goto label_26a160;
        case 0x26a164u: goto label_26a164;
        case 0x26a168u: goto label_26a168;
        case 0x26a16cu: goto label_26a16c;
        case 0x26a170u: goto label_26a170;
        case 0x26a174u: goto label_26a174;
        case 0x26a178u: goto label_26a178;
        case 0x26a17cu: goto label_26a17c;
        case 0x26a180u: goto label_26a180;
        case 0x26a184u: goto label_26a184;
        default: break;
    }

    ctx->pc = 0x26a088u;

label_26a088:
    // 0x26a088: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x26a088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_26a08c:
    // 0x26a08c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x26a08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_26a090:
    // 0x26a090: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x26a090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_26a094:
    // 0x26a094: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26a094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_26a098:
    // 0x26a098: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x26a098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_26a09c:
    // 0x26a09c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x26a09cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26a0a0:
    // 0x26a0a0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x26a0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_26a0a4:
    // 0x26a0a4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x26a0a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26a0a8:
    // 0x26a0a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26a0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26a0ac:
    // 0x26a0ac: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x26a0acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26a0b0:
    // 0x26a0b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x26a0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_26a0b4:
    // 0x26a0b4: 0x8e720000  lw          $s2, 0x0($s3)
    ctx->pc = 0x26a0b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_26a0b8:
    // 0x26a0b8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x26a0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_26a0bc:
    // 0x26a0bc: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x26a0bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_26a0c0:
    // 0x26a0c0: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x26a0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_26a0c4:
    // 0x26a0c4: 0x40f809  jalr        $v0
label_26a0c8:
    if (ctx->pc == 0x26A0C8u) {
        ctx->pc = 0x26A0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A0C4u;
        // 0x26a0c8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A0CCu;
        goto label_26a0cc;
    }
    ctx->pc = 0x26A0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26A0CCu);
        ctx->pc = 0x26A0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A0C4u;
        // 0x26a0c8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A0C4u, 0x26A0CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26A0CCu;
label_26a0cc:
    // 0x26a0cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26a0ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26a0d0:
    // 0x26a0d0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x26a0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_26a0d4:
    // 0x26a0d4: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x26a0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_26a0d8:
    // 0x26a0d8: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x26a0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_26a0dc:
    // 0x26a0dc: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_26a0e0:
    if (ctx->pc == 0x26A0E0u) {
        ctx->pc = 0x26A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A0DCu;
        // 0x26a0e0: 0x94510072  lhu         $s1, 0x72($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 114)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A0E4u;
        goto label_26a0e4;
    }
    ctx->pc = 0x26A0DCu;
    {
        const bool branch_taken_0x26a0dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A0DCu;
        // 0x26a0e0: 0x94510072  lhu         $s1, 0x72($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 114)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a0dc) {
            ctx->pc = 0x26A10Cu;
            goto label_26a10c;
        }
    }
    ctx->pc = 0x26A0E4u;
label_26a0e4:
    // 0x26a0e4: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x26a0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_26a0e8:
    // 0x26a0e8: 0x1051000b  beq         $v0, $s1, . + 4 + (0xB << 2)
label_26a0ec:
    if (ctx->pc == 0x26A0ECu) {
        ctx->pc = 0x26A0F0u;
        goto label_26a0f0;
    }
    ctx->pc = 0x26A0E8u;
    {
        const bool branch_taken_0x26a0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x26a0e8) {
            ctx->pc = 0x26A118u;
            goto label_26a118;
        }
    }
    ctx->pc = 0x26A0F0u;
label_26a0f0:
    // 0x26a0f0: 0xc08235e  jal         func_208D78
label_26a0f4:
    if (ctx->pc == 0x26A0F4u) {
        ctx->pc = 0x26A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A0F0u;
        // 0x26a0f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A0F8u;
        goto label_26a0f8;
    }
    ctx->pc = 0x26A0F0u;
    SET_GPR_U32(ctx, 31, 0x26A0F8u);
    ctx->pc = 0x26A0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A0F0u;
    // 0x26a0f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D78u, 0x26A0F0u, 0x26A0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A0F8u;
label_26a0f8:
    // 0x26a0f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26a0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26a0fc:
    // 0x26a0fc: 0xc0821f6  jal         func_2087D8
label_26a100:
    if (ctx->pc == 0x26A100u) {
        ctx->pc = 0x26A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A0FCu;
        // 0x26a100: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A104u;
        goto label_26a104;
    }
    ctx->pc = 0x26A0FCu;
    SET_GPR_U32(ctx, 31, 0x26A104u);
    ctx->pc = 0x26A100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A0FCu;
    // 0x26a100: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087D8u, 0x26A0FCu, 0x26A104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A104u;
label_26a104:
    // 0x26a104: 0x10000004  b           . + 4 + (0x4 << 2)
label_26a108:
    if (ctx->pc == 0x26A108u) {
        ctx->pc = 0x26A10Cu;
        goto label_26a10c;
    }
    ctx->pc = 0x26A104u;
    {
        const bool branch_taken_0x26a104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a104) {
            ctx->pc = 0x26A118u;
            goto label_26a118;
        }
    }
    ctx->pc = 0x26A10Cu;
label_26a10c:
    // 0x26a10c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26a10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26a110:
    // 0x26a110: 0xc0821f6  jal         func_2087D8
label_26a114:
    if (ctx->pc == 0x26A114u) {
        ctx->pc = 0x26A114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A110u;
        // 0x26a114: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A118u;
        goto label_26a118;
    }
    ctx->pc = 0x26A110u;
    SET_GPR_U32(ctx, 31, 0x26A118u);
    ctx->pc = 0x26A114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A110u;
    // 0x26a114: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087D8u, 0x26A110u, 0x26A118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A118u;
label_26a118:
    // 0x26a118: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x26a118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_26a11c:
    // 0x26a11c: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x26a11cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_26a120:
    // 0x26a120: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x26a120u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_26a124:
    // 0x26a124: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x26a124u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_26a128:
    // 0x26a128: 0xfa4100e0  sqc2        $vf1, 0xE0($s2)
    ctx->pc = 0x26a128u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 224), _mm_castps_si128(ctx->vu0_vf[1]));
label_26a12c:
    // 0x26a12c: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x26a12cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_26a130:
    // 0x26a130: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x26a130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26a134:
    // 0x26a134: 0xc047086  jal         func_11C218
label_26a138:
    if (ctx->pc == 0x26A138u) {
        ctx->pc = 0x26A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A134u;
        // 0x26a138: 0x94452cb4  lhu         $a1, 0x2CB4($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 11444)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A13Cu;
        goto label_26a13c;
    }
    ctx->pc = 0x26A134u;
    SET_GPR_U32(ctx, 31, 0x26A13Cu);
    ctx->pc = 0x26A138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A134u;
    // 0x26a138: 0x94452cb4  lhu         $a1, 0x2CB4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 11444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C218u, 0x26A134u, 0x26A13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A13Cu;
label_26a13c:
    // 0x26a13c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x26a13cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_26a140:
    // 0x26a140: 0xaea20004  sw          $v0, 0x4($s5)
    ctx->pc = 0x26a140u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
label_26a144:
    // 0x26a144: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x26a144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_26a148:
    // 0x26a148: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x26a148u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_26a14c:
    // 0x26a14c: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x26a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_26a150:
    // 0x26a150: 0x40f809  jalr        $v0
label_26a154:
    if (ctx->pc == 0x26A154u) {
        ctx->pc = 0x26A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A150u;
        // 0x26a154: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A158u;
        goto label_26a158;
    }
    ctx->pc = 0x26A150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26A158u);
        ctx->pc = 0x26A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A150u;
        // 0x26a154: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A150u, 0x26A158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26A158u;
label_26a158:
    // 0x26a158: 0x90430016  lbu         $v1, 0x16($v0)
    ctx->pc = 0x26a158u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
label_26a15c:
    // 0x26a15c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x26a15cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_26a160:
    // 0x26a160: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x26a160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_26a164:
    // 0x26a164: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x26a164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_26a168:
    // 0x26a168: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x26a168u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_26a16c:
    // 0x26a16c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x26a16cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_26a170:
    // 0x26a170: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x26a170u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_26a174:
    // 0x26a174: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x26a174u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_26a178:
    // 0x26a178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26a17c:
    // 0x26a17c: 0xa0430016  sb          $v1, 0x16($v0)
    ctx->pc = 0x26a17cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
label_26a180:
    // 0x26a180: 0x3e00008  jr          $ra
label_26a184:
    if (ctx->pc == 0x26A184u) {
        ctx->pc = 0x26A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A180u;
        // 0x26a184: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A188u;
        goto label_fallthrough_0x26a180;
    }
    ctx->pc = 0x26A180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A180u;
        // 0x26a184: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x26a180:
    ctx->pc = 0x26A188u;
}
