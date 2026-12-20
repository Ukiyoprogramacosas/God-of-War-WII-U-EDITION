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

// Function: func_00293C60
// Address: 0x293c60 - 0x293c70
void func_00293C60_0x293c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293C60_0x293c60");
#endif

    switch (ctx->pc) {
        case 0x293c68u: goto label_293c68;
        default: break;
    }

    ctx->pc = 0x293c60u;

    // 0x293c60: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x293c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x293c64: 0xc  syscall     0
    ctx->pc = 0x293c64u;
    ctx->pc = 0x293C68u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293c68:
    // 0x293c68: 0x3e00008  jr          $ra
    ctx->pc = 0x293C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293C70u;
}
