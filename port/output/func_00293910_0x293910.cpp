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

// Function: func_00293910
// Address: 0x293910 - 0x293920
void func_00293910_0x293910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293910_0x293910");
#endif

    switch (ctx->pc) {
        case 0x293918u: goto label_293918;
        default: break;
    }

    ctx->pc = 0x293910u;

    // 0x293910: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x293910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x293914: 0xc  syscall     0
    ctx->pc = 0x293914u;
    ctx->pc = 0x293918u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293918:
    // 0x293918: 0x3e00008  jr          $ra
    ctx->pc = 0x293918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293920u;
}
