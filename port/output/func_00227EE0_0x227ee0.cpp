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

// Function: func_00227EE0
// Address: 0x227ee0 - 0x227ef0
void func_00227EE0_0x227ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00227EE0_0x227ee0");
#endif

    ctx->pc = 0x227ee0u;

    // 0x227ee0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x227ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x227ee4: 0x8c42ed58  lw          $v0, -0x12A8($v0)
    ctx->pc = 0x227ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32ED58u));
    // 0x227ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x227EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227EE8u;
        // 0x227eec: 0xac8200a4  sw          $v0, 0xA4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227EF0u;
}
