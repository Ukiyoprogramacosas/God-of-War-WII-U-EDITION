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

// Function: func_00293900
// Address: 0x293900 - 0x293910
void func_00293900_0x293900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293900_0x293900");
#endif

    switch (ctx->pc) {
        case 0x293908u: goto label_293908;
        default: break;
    }

    ctx->pc = 0x293900u;

    // 0x293900: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x293900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x293904: 0xc  syscall     0
    ctx->pc = 0x293904u;
    ctx->pc = 0x293908u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293908:
    // 0x293908: 0x3e00008  jr          $ra
    ctx->pc = 0x293908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293910u;
}
