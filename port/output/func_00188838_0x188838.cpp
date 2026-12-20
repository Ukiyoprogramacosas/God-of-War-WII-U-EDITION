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

// Function: func_00188838
// Address: 0x188838 - 0x188848
void func_00188838_0x188838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00188838_0x188838");
#endif

    ctx->pc = 0x188838u;

    // 0x188838: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x188838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x18883c: 0x3e00008  jr          $ra
    ctx->pc = 0x18883Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18883Cu;
        // 0x188840: 0xac40c848  sw          $zero, -0x37B8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294953032), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18883Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188844u;
    // 0x188844: 0x0  nop
    ctx->pc = 0x188844u;
    // NOP
    ctx->pc = 0x188848u;
}
