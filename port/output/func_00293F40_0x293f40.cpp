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

// Function: func_00293F40
// Address: 0x293f40 - 0x293f60
void func_00293F40_0x293f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293F40_0x293f40");
#endif

    switch (ctx->pc) {
        case 0x293f48u: goto label_293f48;
        case 0x293f58u: goto label_293f58;
        default: break;
    }

    ctx->pc = 0x293f40u;

    // 0x293f40: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x293f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x293f44: 0xc  syscall     0
    ctx->pc = 0x293f44u;
    ctx->pc = 0x293F48u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293f48:
    // 0x293f48: 0x3e00008  jr          $ra
    ctx->pc = 0x293F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293F50u;
    // 0x293f50: 0x2403ff90  addiu       $v1, $zero, -0x70
    ctx->pc = 0x293f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967184));
    // 0x293f54: 0xc  syscall     0
    ctx->pc = 0x293f54u;
    ctx->pc = 0x293F58u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293f58:
    // 0x293f58: 0x3e00008  jr          $ra
    ctx->pc = 0x293F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293F60u;
}
