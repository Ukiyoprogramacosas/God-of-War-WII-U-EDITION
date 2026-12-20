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

// Function: func_0024FE10
// Address: 0x24fe10 - 0x24fe40
void func_0024FE10_0x24fe10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024FE10_0x24fe10");
#endif

    ctx->pc = 0x24fe10u;

    // 0x24fe10: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x24fe10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x24fe14: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x24FE14u;
    {
        const bool branch_taken_0x24fe14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24fe14) {
            ctx->pc = 0x24FE38u;
            goto label_24fe38;
        }
    }
    ctx->pc = 0x24FE1Cu;
    // 0x24fe1c: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x24fe1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x24fe20: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24FE20u;
    {
        const bool branch_taken_0x24fe20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24FE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FE20u;
        // 0x24fe24: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fe20) {
            ctx->pc = 0x24FE38u;
            goto label_24fe38;
        }
    }
    ctx->pc = 0x24FE28u;
    // 0x24fe28: 0x8c830030  lw          $v1, 0x30($a0)
    ctx->pc = 0x24fe28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x24fe2c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24fe2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24fe30: 0x3e00008  jr          $ra
    ctx->pc = 0x24FE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FE30u;
        // 0x24fe34: 0xac830030  sw          $v1, 0x30($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FE38u;
label_24fe38:
    // 0x24fe38: 0x3e00008  jr          $ra
    ctx->pc = 0x24FE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FE38u;
        // 0x24fe3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FE40u;
}
