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

// Function: func_0018C850
// Address: 0x18c850 - 0x18c8b0
void func_0018C850_0x18c850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018C850_0x18c850");
#endif

    switch (ctx->pc) {
        case 0x18c868u: goto label_18c868;
        default: break;
    }

    ctx->pc = 0x18c850u;

    // 0x18c850: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x18c850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x18c854: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18c854u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18c858: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x18c858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x18c85c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x18c85cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x18c860: 0x1044000f  beq         $v0, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x18C860u;
    {
        const bool branch_taken_0x18c860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x18C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C860u;
        // 0x18c864: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c860) {
            ctx->pc = 0x18C8A0u;
            goto label_18c8a0;
        }
    }
    ctx->pc = 0x18C868u;
label_18c868:
    // 0x18c868: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x18c868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x18c86c: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x18C86Cu;
    {
        const bool branch_taken_0x18c86c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c86c) {
            ctx->pc = 0x18C870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C86Cu;
            // 0x18c870: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C894u;
            goto label_18c894;
        }
    }
    ctx->pc = 0x18C874u;
    // 0x18c874: 0x9462000c  lhu         $v0, 0xC($v1)
    ctx->pc = 0x18c874u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x18c878: 0x54450006  bnel        $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18C878u;
    {
        const bool branch_taken_0x18c878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x18c878) {
            ctx->pc = 0x18C87Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C878u;
            // 0x18c87c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C894u;
            goto label_18c894;
        }
    }
    ctx->pc = 0x18C880u;
    // 0x18c880: 0x9462000e  lhu         $v0, 0xE($v1)
    ctx->pc = 0x18c880u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x18c884: 0x54460003  bnel        $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C884u;
    {
        const bool branch_taken_0x18c884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x18c884) {
            ctx->pc = 0x18C888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C884u;
            // 0x18c888: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C894u;
            goto label_18c894;
        }
    }
    ctx->pc = 0x18C88Cu;
    // 0x18c88c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18C88Cu;
    {
        const bool branch_taken_0x18c88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C88Cu;
        // 0x18c890: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c88c) {
            ctx->pc = 0x18C8A4u;
            goto label_18c8a4;
        }
    }
    ctx->pc = 0x18C894u;
label_18c894:
    // 0x18c894: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x18c894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c898: 0x1443fff3  bne         $v0, $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x18C898u;
    {
        const bool branch_taken_0x18c898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x18C89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C898u;
        // 0x18c89c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c898) {
            ctx->pc = 0x18C868u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_18c868;
        }
    }
    ctx->pc = 0x18C8A0u;
label_18c8a0:
    // 0x18c8a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18c8a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18c8a4:
    // 0x18c8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x18C8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C8A4u;
        // 0x18c8a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C8ACu;
    // 0x18c8ac: 0x0  nop
    ctx->pc = 0x18c8acu;
    // NOP
    ctx->pc = 0x18c8b0u;
}
