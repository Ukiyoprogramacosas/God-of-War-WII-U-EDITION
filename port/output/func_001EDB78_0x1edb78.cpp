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

// Function: func_001EDB78
// Address: 0x1edb78 - 0x1edb88
void func_001EDB78_0x1edb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001EDB78_0x1edb78");
#endif

    ctx->pc = 0x1edb78u;

    // 0x1edb78: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1edb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1edb7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDB7Cu;
        // 0x1edb80: 0xac44e270  sw          $a0, -0x1D90($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294959728), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDB84u;
    // 0x1edb84: 0x0  nop
    ctx->pc = 0x1edb84u;
    // NOP
    ctx->pc = 0x1edb88u;
}
