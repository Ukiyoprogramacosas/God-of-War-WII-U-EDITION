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

// Function: func_00293F90
// Address: 0x293f90 - 0x293fc0
void func_00293F90_0x293f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293F90_0x293f90");
#endif

    switch (ctx->pc) {
        case 0x293f98u: goto label_293f98;
        case 0x293fa8u: goto label_293fa8;
        case 0x293fb8u: goto label_293fb8;
        default: break;
    }

    ctx->pc = 0x293f90u;

    // 0x293f90: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x293f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x293f94: 0xc  syscall     0
    ctx->pc = 0x293f94u;
    ctx->pc = 0x293F98u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293f98:
    // 0x293f98: 0x3e00008  jr          $ra
    ctx->pc = 0x293F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293FA0u;
    // 0x293fa0: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x293fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x293fa4: 0xc  syscall     0
    ctx->pc = 0x293fa4u;
    ctx->pc = 0x293FA8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293fa8:
    // 0x293fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x293FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293FB0u;
    // 0x293fb0: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x293fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x293fb4: 0xc  syscall     0
    ctx->pc = 0x293fb4u;
    ctx->pc = 0x293FB8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293fb8:
    // 0x293fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x293FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293FC0u;
}
