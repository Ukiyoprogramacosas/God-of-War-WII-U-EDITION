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

// Function: func_002308C0
// Address: 0x2308c0 - 0x2308d0
void func_002308C0_0x2308c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002308C0_0x2308c0");
#endif

    ctx->pc = 0x2308c0u;

    // 0x2308c0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2308c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2308c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2308C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2308C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2308C4u;
        // 0x2308c8: 0x244285d0  addiu       $v0, $v0, -0x7A30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936016));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2308C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2308CCu;
    // 0x2308cc: 0x0  nop
    ctx->pc = 0x2308ccu;
    // NOP
    ctx->pc = 0x2308d0u;
}
