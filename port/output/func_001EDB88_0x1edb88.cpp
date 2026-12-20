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

// Function: func_001EDB88
// Address: 0x1edb88 - 0x1edb98
void func_001EDB88_0x1edb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001EDB88_0x1edb88");
#endif

    ctx->pc = 0x1edb88u;

    // 0x1edb88: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1edb88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1edb8c: 0x8c42e2a4  lw          $v0, -0x1D5C($v0)
    ctx->pc = 0x1edb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29E2A4u));
    // 0x1edb90: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDB90u;
        // 0x1edb94: 0x24420808  addiu       $v0, $v0, 0x808 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2056));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDB90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDB98u;
}
