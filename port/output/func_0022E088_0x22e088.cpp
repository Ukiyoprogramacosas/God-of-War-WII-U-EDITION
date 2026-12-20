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

// Function: func_0022E088
// Address: 0x22e088 - 0x22e098
void func_0022E088_0x22e088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022E088_0x22e088");
#endif

    ctx->pc = 0x22e088u;

    // 0x22e088: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x22e088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x22e08c: 0x3e00008  jr          $ra
    ctx->pc = 0x22E08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E08Cu;
        // 0x22e090: 0xac441290  sw          $a0, 0x1290($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4752), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E094u;
    // 0x22e094: 0x0  nop
    ctx->pc = 0x22e094u;
    // NOP
    ctx->pc = 0x22e098u;
}
