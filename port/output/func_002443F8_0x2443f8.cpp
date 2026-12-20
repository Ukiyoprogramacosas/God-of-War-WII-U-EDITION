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

// Function: func_002443F8
// Address: 0x2443f8 - 0x244410
void func_002443F8_0x2443f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002443F8_0x2443f8");
#endif

    ctx->pc = 0x2443f8u;

    // 0x2443f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2443F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2443F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244400u;
    // 0x244400: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x244400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x244404: 0x0  nop
    ctx->pc = 0x244404u;
    // NOP
    // 0x244408: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x244408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x24440c: 0x0  nop
    ctx->pc = 0x24440cu;
    // NOP
    ctx->pc = 0x244410u;
}
