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

// Function: func_00294020
// Address: 0x294020 - 0x294030
void func_00294020_0x294020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00294020_0x294020");
#endif

    switch (ctx->pc) {
        case 0x294028u: goto label_294028;
        default: break;
    }

    ctx->pc = 0x294020u;

    // 0x294020: 0x24030079  addiu       $v1, $zero, 0x79
    ctx->pc = 0x294020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x294024: 0xc  syscall     0
    ctx->pc = 0x294024u;
    ctx->pc = 0x294028u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_294028:
    // 0x294028: 0x3e00008  jr          $ra
    ctx->pc = 0x294028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x294028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x294030u;
}
