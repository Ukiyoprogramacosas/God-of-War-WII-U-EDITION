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

// Function: func_00293AB0
// Address: 0x293ab0 - 0x293ad0
void func_00293AB0_0x293ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293AB0_0x293ab0");
#endif

    switch (ctx->pc) {
        case 0x293ab8u: goto label_293ab8;
        case 0x293ac8u: goto label_293ac8;
        default: break;
    }

    ctx->pc = 0x293ab0u;

    // 0x293ab0: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x293ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x293ab4: 0xc  syscall     0
    ctx->pc = 0x293ab4u;
    ctx->pc = 0x293AB8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293ab8:
    // 0x293ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x293AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293AC0u;
    // 0x293ac0: 0x2403ffd6  addiu       $v1, $zero, -0x2A
    ctx->pc = 0x293ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967254));
    // 0x293ac4: 0xc  syscall     0
    ctx->pc = 0x293ac4u;
    ctx->pc = 0x293AC8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293ac8:
    // 0x293ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x293AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293AD0u;
}
