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

// Function: func_00244940
// Address: 0x244940 - 0x244950
void func_00244940_0x244940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244940_0x244940");
#endif

    ctx->pc = 0x244940u;

    // 0x244940: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x244940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x244944: 0x3e00008  jr          $ra
    ctx->pc = 0x244944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244944u;
        // 0x244948: 0x244213f8  addiu       $v0, $v0, 0x13F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24494Cu;
    // 0x24494c: 0x0  nop
    ctx->pc = 0x24494cu;
    // NOP
    ctx->pc = 0x244950u;
}
