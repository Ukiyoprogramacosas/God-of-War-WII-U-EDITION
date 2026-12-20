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

// Function: func_00244930
// Address: 0x244930 - 0x244940
void func_00244930_0x244930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244930_0x244930");
#endif

    ctx->pc = 0x244930u;

    // 0x244930: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x244930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x244934: 0x3e00008  jr          $ra
    ctx->pc = 0x244934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244934u;
        // 0x244938: 0x24424028  addiu       $v0, $v0, 0x4028 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16424));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24493Cu;
    // 0x24493c: 0x0  nop
    ctx->pc = 0x24493cu;
    // NOP
    ctx->pc = 0x244940u;
}
