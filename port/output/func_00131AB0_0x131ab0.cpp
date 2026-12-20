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

// Function: func_00131AB0
// Address: 0x131ab0 - 0x131ac8
void func_00131AB0_0x131ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00131AB0_0x131ab0");
#endif

    ctx->pc = 0x131ab0u;

    // 0x131ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x131AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131AB8u;
    // 0x131ab8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x131ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x131abc: 0x0  nop
    ctx->pc = 0x131abcu;
    // NOP
    // 0x131ac0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x131ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x131ac4: 0x0  nop
    ctx->pc = 0x131ac4u;
    // NOP
    ctx->pc = 0x131ac8u;
}
