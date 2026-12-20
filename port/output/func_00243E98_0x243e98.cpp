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

// Function: func_00243E98
// Address: 0x243e98 - 0x243ea8
void func_00243E98_0x243e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00243E98_0x243e98");
#endif

    ctx->pc = 0x243e98u;

    // 0x243e98: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x243e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x243e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x243E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243E9Cu;
        // 0x243ea0: 0x8442009e  lh          $v0, 0x9E($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 158)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243EA4u;
    // 0x243ea4: 0x0  nop
    ctx->pc = 0x243ea4u;
    // NOP
    ctx->pc = 0x243ea8u;
}
