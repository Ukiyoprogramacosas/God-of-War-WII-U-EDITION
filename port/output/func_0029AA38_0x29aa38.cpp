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

// Function: func_0029AA38
// Address: 0x29aa38 - 0x29aa48
void func_0029AA38_0x29aa38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0029AA38_0x29aa38");
#endif

    switch (ctx->pc) {
        case 0x29aa40u: goto label_29aa40;
        default: break;
    }

    ctx->pc = 0x29aa38u;

    // 0x29aa38: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x29aa38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x29aa3c: 0xc  syscall     0
    ctx->pc = 0x29aa3cu;
    ctx->pc = 0x29AA40u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_29aa40:
    // 0x29aa40: 0x3e00008  jr          $ra
    ctx->pc = 0x29AA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29AA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29AA48u;
}
