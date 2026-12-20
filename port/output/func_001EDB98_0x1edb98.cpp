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

// Function: func_001EDB98
// Address: 0x1edb98 - 0x1edba8
void func_001EDB98_0x1edb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001EDB98_0x1edb98");
#endif

    ctx->pc = 0x1edb98u;

    // 0x1edb98: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1edb98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1edb9c: 0x8c42e2a4  lw          $v0, -0x1D5C($v0)
    ctx->pc = 0x1edb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29E2A4u));
    // 0x1edba0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDBA0u;
        // 0x1edba4: 0x24420820  addiu       $v0, $v0, 0x820 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2080));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDBA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDBA8u;
}
