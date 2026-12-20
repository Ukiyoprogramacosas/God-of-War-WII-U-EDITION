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

// Function: func_001B5B20
// Address: 0x1b5b20 - 0x1b5b30
void func_001B5B20_0x1b5b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B5B20_0x1b5b20");
#endif

    ctx->pc = 0x1b5b20u;

    // 0x1b5b20: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b5b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1b5b24: 0xac8502a0  sw          $a1, 0x2A0($a0)
    ctx->pc = 0x1b5b24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 672), GPR_U32(ctx, 5));
    // 0x1b5b28: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5B28u;
        // 0x1b5b2c: 0xac45cc94  sw          $a1, -0x336C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294954132), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5B30u;
}
