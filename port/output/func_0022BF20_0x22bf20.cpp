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

// Function: func_0022BF20
// Address: 0x22bf20 - 0x22bf30
void func_0022BF20_0x22bf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022BF20_0x22bf20");
#endif

    ctx->pc = 0x22bf20u;

    // 0x22bf20: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x22bf20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x22bf24: 0x3e00008  jr          $ra
    ctx->pc = 0x22BF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BF24u;
        // 0x22bf28: 0x24424048  addiu       $v0, $v0, 0x4048 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16456));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BF2Cu;
    // 0x22bf2c: 0x0  nop
    ctx->pc = 0x22bf2cu;
    // NOP
    ctx->pc = 0x22bf30u;
}
