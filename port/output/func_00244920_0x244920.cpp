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

// Function: func_00244920
// Address: 0x244920 - 0x244930
void func_00244920_0x244920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244920_0x244920");
#endif

    ctx->pc = 0x244920u;

    // 0x244920: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x244920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x244924: 0x3e00008  jr          $ra
    ctx->pc = 0x244924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244924u;
        // 0x244928: 0x24424018  addiu       $v0, $v0, 0x4018 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16408));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24492Cu;
    // 0x24492c: 0x0  nop
    ctx->pc = 0x24492cu;
    // NOP
    ctx->pc = 0x244930u;
}
