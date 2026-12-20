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

// Function: func_00182540
// Address: 0x182540 - 0x1825e0
void func_00182540_0x182540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00182540_0x182540");
#endif

    switch (ctx->pc) {
        case 0x182578u: goto label_182578;
        case 0x1825a0u: goto label_1825a0;
        case 0x1825c0u: goto label_1825c0;
        default: break;
    }

    ctx->pc = 0x182540u;

    // 0x182540: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x182540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x182544: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x182544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x182548: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x182548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18254c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18254cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182550: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x182550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x182554: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x182554u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182558: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x182558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18255c: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x18255cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x182560: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x182560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x182564: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x182564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x182568: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x182568u;
    {
        const bool branch_taken_0x182568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x18256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182568u;
        // 0x18256c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182568) {
            ctx->pc = 0x182598u;
            goto label_182598;
        }
    }
    ctx->pc = 0x182570u;
    // 0x182570: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x182570u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182574: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x182574u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
label_182578:
    // 0x182578: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x182578u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18257c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x18257cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x182580: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x182580u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x182584: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x182584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x182588: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x182588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18258c: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x18258cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x182590: 0x1447fff9  bne         $v0, $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x182590u;
    {
        const bool branch_taken_0x182590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x182594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182590u;
        // 0x182594: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182590) {
            ctx->pc = 0x182578u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_182578;
        }
    }
    ctx->pc = 0x182598u;
label_182598:
    // 0x182598: 0xc06024a  jal         func_180928
    ctx->pc = 0x182598u;
    SET_GPR_U32(ctx, 31, 0x1825A0u);
    ctx->pc = 0x18259Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182598u;
    // 0x18259c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180928u, 0x182598u, 0x1825A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1825A0u;
label_1825a0:
    // 0x1825a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1825a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1825a4: 0x230802a  slt         $s0, $s1, $s0
    ctx->pc = 0x1825a4u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1825a8: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1825A8u;
    {
        const bool branch_taken_0x1825a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1825ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1825A8u;
        // 0x1825ac: 0x111400  sll         $v0, $s1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1825a8) {
            ctx->pc = 0x1825C4u;
            goto label_1825c4;
        }
    }
    ctx->pc = 0x1825B0u;
    // 0x1825b0: 0x112c00  sll         $a1, $s1, 16
    ctx->pc = 0x1825b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x1825b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1825b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1825b8: 0xc05fe90  jal         func_17FA40
    ctx->pc = 0x1825B8u;
    SET_GPR_U32(ctx, 31, 0x1825C0u);
    ctx->pc = 0x1825BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1825B8u;
    // 0x1825bc: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FA40u, 0x1825B8u, 0x1825C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1825C0u;
label_1825c0:
    // 0x1825c0: 0x111400  sll         $v0, $s1, 16
    ctx->pc = 0x1825c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
label_1825c4:
    // 0x1825c4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1825c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1825c8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1825c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1825cc: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x1825ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1825d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1825d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1825d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1825d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1825d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1825D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1825DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1825D8u;
        // 0x1825dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1825D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1825E0u;
}
