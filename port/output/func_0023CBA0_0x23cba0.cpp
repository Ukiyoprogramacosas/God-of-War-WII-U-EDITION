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

// Function: func_0023CBA0
// Address: 0x23cba0 - 0x23cba8
void func_0023CBA0_0x23cba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023CBA0_0x23cba0");
#endif

    ctx->pc = 0x23cba0u;

    // 0x23cba0: 0x3e00008  jr          $ra
    ctx->pc = 0x23CBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CBA0u;
        // 0x23cba4: 0xac804634  sw          $zero, 0x4634($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 17972), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CBA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CBA8u;
}
