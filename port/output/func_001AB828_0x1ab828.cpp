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

// Function: func_001AB828
// Address: 0x1ab828 - 0x1ab928
void func_001AB828_0x1ab828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AB828_0x1ab828");
#endif

    switch (ctx->pc) {
        case 0x1ab880u: goto label_1ab880;
        case 0x1ab8b0u: goto label_1ab8b0;
        case 0x1ab8e0u: goto label_1ab8e0;
        case 0x1ab8f8u: goto label_1ab8f8;
        case 0x1ab908u: goto label_1ab908;
        default: break;
    }

    ctx->pc = 0x1ab828u;

    // 0x1ab828: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ab828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ab82c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1ab82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ab830: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1ab830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1ab834: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1ab834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1ab838: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ab838u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab83c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ab83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ab840: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1ab840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1ab844: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1ab844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x1ab848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ab848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ab84c: 0x96030046  lhu         $v1, 0x46($s0)
    ctx->pc = 0x1ab84cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x1ab850: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1AB850u;
    {
        const bool branch_taken_0x1ab850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AB854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB850u;
        // 0x1ab854: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab850) {
            ctx->pc = 0x1AB900u;
            goto label_1ab900;
        }
    }
    ctx->pc = 0x1AB858u;
    // 0x1ab858: 0x8e0300b0  lw          $v1, 0xB0($s0)
    ctx->pc = 0x1ab858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x1ab85c: 0x10730009  beq         $v1, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB85Cu;
    {
        const bool branch_taken_0x1ab85c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x1AB860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB85Cu;
        // 0x1ab860: 0x261100b0  addiu       $s1, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab85c) {
            ctx->pc = 0x1AB884u;
            goto label_1ab884;
        }
    }
    ctx->pc = 0x1AB864u;
    // 0x1ab864: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab868: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ab868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ab86c: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab86cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ab870: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab874: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab878: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB878u;
    SET_GPR_U32(ctx, 31, 0x1AB880u);
    ctx->pc = 0x1AB87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB878u;
    // 0x1ab87c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB878u, 0x1AB880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB880u;
label_1ab880:
    // 0x1ab880: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1ab880u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1ab884:
    // 0x1ab884: 0x8e0300b8  lw          $v1, 0xB8($s0)
    ctx->pc = 0x1ab884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x1ab888: 0x261200b8  addiu       $s2, $s0, 0xB8
    ctx->pc = 0x1ab888u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 184));
    // 0x1ab88c: 0x10730009  beq         $v1, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB88Cu;
    {
        const bool branch_taken_0x1ab88c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x1AB890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB88Cu;
        // 0x1ab890: 0x8e340004  lw          $s4, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab88c) {
            ctx->pc = 0x1AB8B4u;
            goto label_1ab8b4;
        }
    }
    ctx->pc = 0x1AB894u;
    // 0x1ab894: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab898: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ab898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ab89c: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab89cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ab8a0: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab8a4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab8a8: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB8A8u;
    SET_GPR_U32(ctx, 31, 0x1AB8B0u);
    ctx->pc = 0x1AB8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB8A8u;
    // 0x1ab8ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB8A8u, 0x1AB8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB8B0u;
label_1ab8b0:
    // 0x1ab8b0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x1ab8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_1ab8b4:
    // 0x1ab8b4: 0x8e0300c0  lw          $v1, 0xC0($s0)
    ctx->pc = 0x1ab8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x1ab8b8: 0x261100c0  addiu       $s1, $s0, 0xC0
    ctx->pc = 0x1ab8b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1ab8bc: 0x10730009  beq         $v1, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB8BCu;
    {
        const bool branch_taken_0x1ab8bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x1AB8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB8BCu;
        // 0x1ab8c0: 0x8e520004  lw          $s2, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab8bc) {
            ctx->pc = 0x1AB8E4u;
            goto label_1ab8e4;
        }
    }
    ctx->pc = 0x1AB8C4u;
    // 0x1ab8c4: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab8c8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ab8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ab8cc: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab8ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ab8d0: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab8d4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab8d8: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB8D8u;
    SET_GPR_U32(ctx, 31, 0x1AB8E0u);
    ctx->pc = 0x1AB8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB8D8u;
    // 0x1ab8dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB8D8u, 0x1AB8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB8E0u;
label_1ab8e0:
    // 0x1ab8e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1ab8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1ab8e4:
    // 0x1ab8e4: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x1ab8e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ab8e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ab8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab8ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ab8ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab8f0: 0xc06a1a4  jal         func_1A8690
    ctx->pc = 0x1AB8F0u;
    SET_GPR_U32(ctx, 31, 0x1AB8F8u);
    ctx->pc = 0x1AB8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB8F0u;
    // 0x1ab8f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8690u, 0x1AB8F0u, 0x1AB8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB8F8u;
label_1ab8f8:
    // 0x1ab8f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB8F8u;
    {
        const bool branch_taken_0x1ab8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB8F8u;
        // 0x1ab8fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab8f8) {
            ctx->pc = 0x1AB90Cu;
            goto label_1ab90c;
        }
    }
    ctx->pc = 0x1AB900u;
label_1ab900:
    // 0x1ab900: 0xc06a498  jal         func_1A9260
    ctx->pc = 0x1AB900u;
    SET_GPR_U32(ctx, 31, 0x1AB908u);
    ctx->pc = 0x1AB904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB900u;
    // 0x1ab904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9260u, 0x1AB900u, 0x1AB908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB908u;
label_1ab908:
    // 0x1ab908: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1ab908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ab90c:
    // 0x1ab90c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1ab90cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ab910: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ab910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ab914: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1ab914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab918: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1ab918u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab91c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ab91cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab920: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB920u;
        // 0x1ab924: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB928u;
}
