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

// Function: func_002996F0
// Address: 0x2996f0 - 0x299700
void func_002996F0_0x2996f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002996F0_0x2996f0");
#endif

    switch (ctx->pc) {
        case 0x2996f8u: goto label_2996f8;
        default: break;
    }

    ctx->pc = 0x2996f0u;

    // 0x2996f0: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x2996f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x2996f4: 0xc  syscall     0
    ctx->pc = 0x2996f4u;
    ctx->pc = 0x2996F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_2996f8:
    // 0x2996f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2996F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2996F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x299700u;
}
