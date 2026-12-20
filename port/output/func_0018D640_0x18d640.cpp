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

// Function: func_0018D640
// Address: 0x18d640 - 0x18d748
void func_0018D640_0x18d640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018D640_0x18d640");
#endif

    switch (ctx->pc) {
        case 0x18d6b0u: goto label_18d6b0;
        case 0x18d6b8u: goto label_18d6b8;
        case 0x18d6d0u: goto label_18d6d0;
        case 0x18d6dcu: goto label_18d6dc;
        default: break;
    }

    ctx->pc = 0x18d640u;

    // 0x18d640: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x18d640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x18d644: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x18d644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x18d648: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x18d648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x18d64c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18d64cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d650: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x18d650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x18d654: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18d654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18d658: 0x8e440060  lw          $a0, 0x60($s2)
    ctx->pc = 0x18d658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x18d65c: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x18d65cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x18d660: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18D660u;
    {
        const bool branch_taken_0x18d660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D660u;
        // 0x18d664: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d660) {
            ctx->pc = 0x18D69Cu;
            goto label_18d69c;
        }
    }
    ctx->pc = 0x18D668u;
    // 0x18d668: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x18d668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x18d66c: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x18d66cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
    // 0x18d670: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x18d670u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x18d674: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18d674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x18d678: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x18d678u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x18d67c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x18d67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x18d680: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18d680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18d684: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18d684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18d688: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D688u;
    {
        const bool branch_taken_0x18d688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x18D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D688u;
        // 0x18d68c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d688) {
            ctx->pc = 0x18D698u;
            goto label_18d698;
        }
    }
    ctx->pc = 0x18D690u;
    // 0x18d690: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x18d690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x18d694: 0x0  nop
    ctx->pc = 0x18d694u;
    // NOP
label_18d698:
    // 0x18d698: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18d698u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_18d69c:
    // 0x18d69c: 0x96460068  lhu         $a2, 0x68($s2)
    ctx->pc = 0x18d69cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x18d6a0: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x18d6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x18d6a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18d6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6a8: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x18D6A8u;
    SET_GPR_U32(ctx, 31, 0x18D6B0u);
    ctx->pc = 0x18D6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D6A8u;
    // 0x18d6ac: 0x24a53218  addiu       $a1, $a1, 0x3218 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x18D6A8u, 0x18D6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D6B0u;
label_18d6b0:
    // 0x18d6b0: 0xc061f3a  jal         func_187CE8
    ctx->pc = 0x18D6B0u;
    SET_GPR_U32(ctx, 31, 0x18D6B8u);
    ctx->pc = 0x18D6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D6B0u;
    // 0x18d6b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187CE8u, 0x18D6B0u, 0x18D6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D6B8u;
label_18d6b8:
    // 0x18d6b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18d6b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6bc: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x18d6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x18d6c0: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x18d6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x18d6c4: 0x8c45002c  lw          $a1, 0x2C($v0)
    ctx->pc = 0x18d6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x18d6c8: 0xc04f99c  jal         func_13E670
    ctx->pc = 0x18D6C8u;
    SET_GPR_U32(ctx, 31, 0x18D6D0u);
    ctx->pc = 0x18D6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D6C8u;
    // 0x18d6cc: 0x2484b950  addiu       $a0, $a0, -0x46B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E670u, 0x18D6C8u, 0x18D6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D6D0u;
label_18d6d0:
    // 0x18d6d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18d6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d6d4: 0xc061eee  jal         func_187BB8
    ctx->pc = 0x18D6D4u;
    SET_GPR_U32(ctx, 31, 0x18D6DCu);
    ctx->pc = 0x18D6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D6D4u;
    // 0x18d6d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187BB8u, 0x18D6D4u, 0x18D6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D6DCu;
label_18d6dc:
    // 0x18d6dc: 0x7a240050  lq          $a0, 0x50($s1)
    ctx->pc = 0x18d6dcu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x18d6e0: 0x26230050  addiu       $v1, $s1, 0x50
    ctx->pc = 0x18d6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x18d6e4: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x18d6e4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x18d6e8: 0x7fa40010  sq          $a0, 0x10($sp)
    ctx->pc = 0x18d6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 4));
    // 0x18d6ec: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x18d6ecu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x18d6f0: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x18d6f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x18d6f4: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x18d6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x18d6f8: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x18d6f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x18d6fc: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x18d6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x18d700: 0x78620030  lq          $v0, 0x30($v1)
    ctx->pc = 0x18d700u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x18d704: 0x7fa20040  sq          $v0, 0x40($sp)
    ctx->pc = 0x18d704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
    // 0x18d708: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x18d708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x18d70c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x18d70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18d710: 0x7e240050  sq          $a0, 0x50($s1)
    ctx->pc = 0x18d710u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 80), GPR_VEC(ctx, 4));
    // 0x18d714: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x18d714u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d718: 0x7e220060  sq          $v0, 0x60($s1)
    ctx->pc = 0x18d718u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 96), GPR_VEC(ctx, 2));
    // 0x18d71c: 0x7ba20030  lq          $v0, 0x30($sp)
    ctx->pc = 0x18d71cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d720: 0x7e220070  sq          $v0, 0x70($s1)
    ctx->pc = 0x18d720u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 112), GPR_VEC(ctx, 2));
    // 0x18d724: 0x7ba20040  lq          $v0, 0x40($sp)
    ctx->pc = 0x18d724u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18d728: 0x7e220080  sq          $v0, 0x80($s1)
    ctx->pc = 0x18d728u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 128), GPR_VEC(ctx, 2));
    // 0x18d72c: 0xa643002a  sh          $v1, 0x2A($s2)
    ctx->pc = 0x18d72cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 42), (uint16_t)GPR_U32(ctx, 3));
    // 0x18d730: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x18d730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18d734: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x18d734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18d738: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x18d738u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18d73c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18d73cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18d740: 0x3e00008  jr          $ra
    ctx->pc = 0x18D740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D740u;
        // 0x18d744: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D748u;
}
