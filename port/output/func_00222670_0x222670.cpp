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

// Function: func_00222670
// Address: 0x222670 - 0x222680
void func_00222670_0x222670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00222670_0x222670");
#endif

    ctx->pc = 0x222670u;

    // 0x222670: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x222670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x222674: 0x8c42ed58  lw          $v0, -0x12A8($v0)
    ctx->pc = 0x222674u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32ED58u));
    // 0x222678: 0x3e00008  jr          $ra
    ctx->pc = 0x222678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222678u;
        // 0x22267c: 0xac820190  sw          $v0, 0x190($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 400), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222680u;
}
