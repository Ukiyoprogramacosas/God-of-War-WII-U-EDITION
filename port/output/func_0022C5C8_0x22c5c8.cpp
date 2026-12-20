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

// Function: func_0022C5C8
// Address: 0x22c5c8 - 0x22c5d8
void func_0022C5C8_0x22c5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022C5C8_0x22c5c8");
#endif

    ctx->pc = 0x22c5c8u;

    // 0x22c5c8: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x22c5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x22c5cc: 0x3e00008  jr          $ra
    ctx->pc = 0x22C5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C5CCu;
        // 0x22c5d0: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C5D4u;
    // 0x22c5d4: 0x0  nop
    ctx->pc = 0x22c5d4u;
    // NOP
    ctx->pc = 0x22c5d8u;
}
