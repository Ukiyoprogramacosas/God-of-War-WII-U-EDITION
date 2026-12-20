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

// Function: func_00293C40
// Address: 0x293c40 - 0x293c50
void func_00293C40_0x293c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293C40_0x293c40");
#endif

    switch (ctx->pc) {
        case 0x293c48u: goto label_293c48;
        default: break;
    }

    ctx->pc = 0x293c40u;

    // 0x293c40: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x293c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x293c44: 0xc  syscall     0
    ctx->pc = 0x293c44u;
    ctx->pc = 0x293C48u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293c48:
    // 0x293c48: 0x3e00008  jr          $ra
    ctx->pc = 0x293C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293C50u;
}
