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

// Function: func_001D43C0
// Address: 0x1d43c0 - 0x1d43d0
void func_001D43C0_0x1d43c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D43C0_0x1d43c0");
#endif

    ctx->pc = 0x1d43c0u;

    // 0x1d43c0: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1d43c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x1d43c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d43c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d43c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D43C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D43CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D43C8u;
        // 0x1d43cc: 0xac622cb0  sw          $v0, 0x2CB0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11440), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D43C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D43D0u;
}
