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

// Function: func_0021E750
// Address: 0x21e750 - 0x21e760
void func_0021E750_0x21e750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021E750_0x21e750");
#endif

    ctx->pc = 0x21e750u;

    // 0x21e750: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x21e750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x21e754: 0x3e00008  jr          $ra
    ctx->pc = 0x21E754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E754u;
        // 0x21e758: 0xac40e5c8  sw          $zero, -0x1A38($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294960584), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E75Cu;
    // 0x21e75c: 0x0  nop
    ctx->pc = 0x21e75cu;
    // NOP
    ctx->pc = 0x21e760u;
}
