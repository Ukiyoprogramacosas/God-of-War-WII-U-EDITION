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

// Function: func_00173480
// Address: 0x173480 - 0x173490
void func_00173480_0x173480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00173480_0x173480");
#endif

    ctx->pc = 0x173480u;

    // 0x173480: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x173480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x173484: 0x3e00008  jr          $ra
    ctx->pc = 0x173484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173484u;
        // 0x173488: 0xac44c3a8  sw          $a0, -0x3C58($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294951848), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17348Cu;
    // 0x17348c: 0x0  nop
    ctx->pc = 0x17348cu;
    // NOP
    ctx->pc = 0x173490u;
}
