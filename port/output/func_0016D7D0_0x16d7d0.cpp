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

// Function: func_0016D7D0
// Address: 0x16d7d0 - 0x16d888
void func_0016D7D0_0x16d7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016D7D0_0x16d7d0");
#endif

    switch (ctx->pc) {
        case 0x16d7d0u: goto label_16d7d0;
        case 0x16d7d4u: goto label_16d7d4;
        case 0x16d7d8u: goto label_16d7d8;
        case 0x16d7dcu: goto label_16d7dc;
        case 0x16d7e0u: goto label_16d7e0;
        case 0x16d7e4u: goto label_16d7e4;
        case 0x16d7e8u: goto label_16d7e8;
        case 0x16d7ecu: goto label_16d7ec;
        case 0x16d7f0u: goto label_16d7f0;
        case 0x16d7f4u: goto label_16d7f4;
        case 0x16d7f8u: goto label_16d7f8;
        case 0x16d7fcu: goto label_16d7fc;
        case 0x16d800u: goto label_16d800;
        case 0x16d804u: goto label_16d804;
        case 0x16d808u: goto label_16d808;
        case 0x16d80cu: goto label_16d80c;
        case 0x16d810u: goto label_16d810;
        case 0x16d814u: goto label_16d814;
        case 0x16d818u: goto label_16d818;
        case 0x16d81cu: goto label_16d81c;
        case 0x16d820u: goto label_16d820;
        case 0x16d824u: goto label_16d824;
        case 0x16d828u: goto label_16d828;
        case 0x16d82cu: goto label_16d82c;
        case 0x16d830u: goto label_16d830;
        case 0x16d834u: goto label_16d834;
        case 0x16d838u: goto label_16d838;
        case 0x16d83cu: goto label_16d83c;
        case 0x16d840u: goto label_16d840;
        case 0x16d844u: goto label_16d844;
        case 0x16d848u: goto label_16d848;
        case 0x16d84cu: goto label_16d84c;
        case 0x16d850u: goto label_16d850;
        case 0x16d854u: goto label_16d854;
        case 0x16d858u: goto label_16d858;
        case 0x16d85cu: goto label_16d85c;
        case 0x16d860u: goto label_16d860;
        case 0x16d864u: goto label_16d864;
        case 0x16d868u: goto label_16d868;
        case 0x16d86cu: goto label_16d86c;
        case 0x16d870u: goto label_16d870;
        case 0x16d874u: goto label_16d874;
        case 0x16d878u: goto label_16d878;
        case 0x16d87cu: goto label_16d87c;
        case 0x16d880u: goto label_16d880;
        case 0x16d884u: goto label_16d884;
        default: break;
    }

    ctx->pc = 0x16d7d0u;

label_16d7d0:
    // 0x16d7d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16d7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_16d7d4:
    // 0x16d7d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16d7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_16d7d8:
    // 0x16d7d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x16d7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_16d7dc:
    // 0x16d7dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16d7dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16d7e0:
    // 0x16d7e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x16d7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_16d7e4:
    // 0x16d7e4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x16d7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_16d7e8:
    // 0x16d7e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16d7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16d7ec:
    // 0x16d7ec: 0x8e450158  lw          $a1, 0x158($s2)
    ctx->pc = 0x16d7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 344)));
label_16d7f0:
    // 0x16d7f0: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x16d7f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_16d7f4:
    // 0x16d7f4: 0x3c130033  lui         $s3, 0x33
    ctx->pc = 0x16d7f4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
label_16d7f8:
    // 0x16d7f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16d7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_16d7fc:
    // 0x16d7fc: 0x2663e848  addiu       $v1, $s3, -0x17B8
    ctx->pc = 0x16d7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961224));
label_16d800:
    // 0x16d800: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16d800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16d804:
    // 0x16d804: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x16d804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16d808:
    // 0x16d808: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x16d808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16d80c:
    // 0x16d80c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x16d80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_16d810:
    // 0x16d810: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x16d810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_16d814:
    // 0x16d814: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x16d814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_16d818:
    // 0x16d818: 0x40f809  jalr        $v0
label_16d81c:
    if (ctx->pc == 0x16D81Cu) {
        ctx->pc = 0x16D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D818u;
        // 0x16d81c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D820u;
        goto label_16d820;
    }
    ctx->pc = 0x16D818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16D820u);
        ctx->pc = 0x16D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D818u;
        // 0x16d81c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D818u, 0x16D820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D820u;
label_16d820:
    // 0x16d820: 0x96510042  lhu         $s1, 0x42($s2)
    ctx->pc = 0x16d820u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 66)));
label_16d824:
    // 0x16d824: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
label_16d828:
    if (ctx->pc == 0x16D828u) {
        ctx->pc = 0x16D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D824u;
        // 0x16d828: 0x2662e848  addiu       $v0, $s3, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D82Cu;
        goto label_16d82c;
    }
    ctx->pc = 0x16D824u;
    {
        const bool branch_taken_0x16d824 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D824u;
        // 0x16d828: 0x2662e848  addiu       $v0, $s3, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d824) {
            ctx->pc = 0x16D850u;
            goto label_16d850;
        }
    }
    ctx->pc = 0x16D82Cu;
label_16d82c:
    // 0x16d82c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16d82cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16d830:
    // 0x16d830: 0xc05b648  jal         func_16D920
label_16d834:
    if (ctx->pc == 0x16D834u) {
        ctx->pc = 0x16D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D830u;
        // 0x16d834: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D838u;
        goto label_16d838;
    }
    ctx->pc = 0x16D830u;
    SET_GPR_U32(ctx, 31, 0x16D838u);
    ctx->pc = 0x16D834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D830u;
    // 0x16d834: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D920u, 0x16D830u, 0x16D838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D838u;
label_16d838:
    // 0x16d838: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x16d838u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_16d83c:
    // 0x16d83c: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x16d83cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_16d840:
    // 0x16d840: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
label_16d844:
    if (ctx->pc == 0x16D844u) {
        ctx->pc = 0x16D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D840u;
        // 0x16d844: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D848u;
        goto label_16d848;
    }
    ctx->pc = 0x16D840u;
    {
        const bool branch_taken_0x16d840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D840u;
        // 0x16d844: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d840) {
            ctx->pc = 0x16D830u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_16d830;
        }
    }
    ctx->pc = 0x16D848u;
label_16d848:
    // 0x16d848: 0x2662e848  addiu       $v0, $s3, -0x17B8
    ctx->pc = 0x16d848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961224));
label_16d84c:
    // 0x16d84c: 0x0  nop
    ctx->pc = 0x16d84cu;
    // NOP
label_16d850:
    // 0x16d850: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x16d850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_16d854:
    // 0x16d854: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x16d854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_16d858:
    // 0x16d858: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x16d858u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_16d85c:
    // 0x16d85c: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x16d85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_16d860:
    // 0x16d860: 0x40f809  jalr        $v0
label_16d864:
    if (ctx->pc == 0x16D864u) {
        ctx->pc = 0x16D864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D860u;
        // 0x16d864: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D868u;
        goto label_16d868;
    }
    ctx->pc = 0x16D860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16D868u);
        ctx->pc = 0x16D864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D860u;
        // 0x16d864: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D860u, 0x16D868u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D868u;
label_16d868:
    // 0x16d868: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x16d868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_16d86c:
    // 0x16d86c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x16d86cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_16d870:
    // 0x16d870: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16d870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_16d874:
    // 0x16d874: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x16d874u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_16d878:
    // 0x16d878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16d87c:
    // 0x16d87c: 0x3e00008  jr          $ra
label_16d880:
    if (ctx->pc == 0x16D880u) {
        ctx->pc = 0x16D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D87Cu;
        // 0x16d880: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D884u;
        goto label_16d884;
    }
    ctx->pc = 0x16D87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D87Cu;
        // 0x16d880: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D884u;
label_16d884:
    // 0x16d884: 0x0  nop
    ctx->pc = 0x16d884u;
    // NOP
    ctx->pc = 0x16d888u;
}
