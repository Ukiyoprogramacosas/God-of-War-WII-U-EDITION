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

// Function: func_00299738
// Address: 0x299738 - 0x299748
void func_00299738_0x299738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00299738_0x299738");
#endif

    switch (ctx->pc) {
        case 0x299740u: goto label_299740;
        default: break;
    }

    ctx->pc = 0x299738u;

    // 0x299738: 0x2403005b  addiu       $v1, $zero, 0x5B
    ctx->pc = 0x299738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x29973c: 0xc  syscall     0
    ctx->pc = 0x29973cu;
    ctx->pc = 0x299740u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_299740:
    // 0x299740: 0x3e00008  jr          $ra
    ctx->pc = 0x299740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x299748u;
}
