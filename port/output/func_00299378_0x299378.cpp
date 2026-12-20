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

// Function: func_00299378
// Address: 0x299378 - 0x299390
void func_00299378_0x299378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00299378_0x299378");
#endif

    switch (ctx->pc) {
        case 0x299380u: goto label_299380;
        default: break;
    }

    ctx->pc = 0x299378u;

    // 0x299378: 0x24030083  addiu       $v1, $zero, 0x83
    ctx->pc = 0x299378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x29937c: 0xc  syscall     0
    ctx->pc = 0x29937cu;
    ctx->pc = 0x299380u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_299380:
    // 0x299380: 0x3e00008  jr          $ra
    ctx->pc = 0x299380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x299388u;
    // 0x299388: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x299388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x29938c: 0x0  nop
    ctx->pc = 0x29938cu;
    // NOP
    ctx->pc = 0x299390u;
}
