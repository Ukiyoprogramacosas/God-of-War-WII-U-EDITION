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

// Function: func_00197850
// Address: 0x197850 - 0x1978c0
void func_00197850_0x197850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00197850_0x197850");
#endif

    switch (ctx->pc) {
        case 0x197850u: goto label_197850;
        case 0x197854u: goto label_197854;
        case 0x197858u: goto label_197858;
        case 0x19785cu: goto label_19785c;
        case 0x197860u: goto label_197860;
        case 0x197864u: goto label_197864;
        case 0x197868u: goto label_197868;
        case 0x19786cu: goto label_19786c;
        case 0x197870u: goto label_197870;
        case 0x197874u: goto label_197874;
        case 0x197878u: goto label_197878;
        case 0x19787cu: goto label_19787c;
        case 0x197880u: goto label_197880;
        case 0x197884u: goto label_197884;
        case 0x197888u: goto label_197888;
        case 0x19788cu: goto label_19788c;
        case 0x197890u: goto label_197890;
        case 0x197894u: goto label_197894;
        case 0x197898u: goto label_197898;
        case 0x19789cu: goto label_19789c;
        case 0x1978a0u: goto label_1978a0;
        case 0x1978a4u: goto label_1978a4;
        case 0x1978a8u: goto label_1978a8;
        case 0x1978acu: goto label_1978ac;
        case 0x1978b0u: goto label_1978b0;
        case 0x1978b4u: goto label_1978b4;
        case 0x1978b8u: goto label_1978b8;
        case 0x1978bcu: goto label_1978bc;
        default: break;
    }

    ctx->pc = 0x197850u;

label_197850:
    // 0x197850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_197854:
    // 0x197854: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x197854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_197858:
    // 0x197858: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x197858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_19785c:
    // 0x19785c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19785cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_197860:
    // 0x197860: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x197860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_197864:
    // 0x197864: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x197864u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_197868:
    // 0x197868: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x197868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_19786c:
    // 0x19786c: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x19786cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_197870:
    // 0x197870: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x197870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_197874:
    // 0x197874: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x197874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_197878:
    // 0x197878: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x197878u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_19787c:
    // 0x19787c: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x19787cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_197880:
    // 0x197880: 0x40f809  jalr        $v0
label_197884:
    if (ctx->pc == 0x197884u) {
        ctx->pc = 0x197884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197880u;
        // 0x197884: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197888u;
        goto label_197888;
    }
    ctx->pc = 0x197880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x197888u);
        ctx->pc = 0x197884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197880u;
        // 0x197884: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197880u, 0x197888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x197888u;
label_197888:
    // 0x197888: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x197888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_19788c:
    // 0x19788c: 0x8c440088  lw          $a0, 0x88($v0)
    ctx->pc = 0x19788cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_197890:
    // 0x197890: 0xc061a06  jal         func_186818
label_197894:
    if (ctx->pc == 0x197894u) {
        ctx->pc = 0x197894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197890u;
        // 0x197894: 0x24a53938  addiu       $a1, $a1, 0x3938 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14648));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197898u;
        goto label_197898;
    }
    ctx->pc = 0x197890u;
    SET_GPR_U32(ctx, 31, 0x197898u);
    ctx->pc = 0x197894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197890u;
    // 0x197894: 0x24a53938  addiu       $a1, $a1, 0x3938 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186818u, 0x197890u, 0x197898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197898u;
label_197898:
    // 0x197898: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_19789c:
    if (ctx->pc == 0x19789Cu) {
        ctx->pc = 0x19789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197898u;
        // 0x19789c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1978A0u;
        goto label_1978a0;
    }
    ctx->pc = 0x197898u;
    {
        const bool branch_taken_0x197898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x197898) {
            ctx->pc = 0x19789Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197898u;
            // 0x19789c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1978B0u;
            goto label_1978b0;
        }
    }
    ctx->pc = 0x1978A0u;
label_1978a0:
    // 0x1978a0: 0x8e0401a0  lw          $a0, 0x1A0($s0)
    ctx->pc = 0x1978a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 416)));
label_1978a4:
    // 0x1978a4: 0xc05c294  jal         func_170A50
label_1978a8:
    if (ctx->pc == 0x1978A8u) {
        ctx->pc = 0x1978A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1978A4u;
        // 0x1978a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1978ACu;
        goto label_1978ac;
    }
    ctx->pc = 0x1978A4u;
    SET_GPR_U32(ctx, 31, 0x1978ACu);
    ctx->pc = 0x1978A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1978A4u;
    // 0x1978a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x1978A4u, 0x1978ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1978ACu;
label_1978ac:
    // 0x1978ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1978acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1978b0:
    // 0x1978b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1978b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1978b4:
    // 0x1978b4: 0x3e00008  jr          $ra
label_1978b8:
    if (ctx->pc == 0x1978B8u) {
        ctx->pc = 0x1978B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1978B4u;
        // 0x1978b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1978BCu;
        goto label_1978bc;
    }
    ctx->pc = 0x1978B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1978B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1978B4u;
        // 0x1978b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1978B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1978BCu;
label_1978bc:
    // 0x1978bc: 0x0  nop
    ctx->pc = 0x1978bcu;
    // NOP
    ctx->pc = 0x1978c0u;
}
