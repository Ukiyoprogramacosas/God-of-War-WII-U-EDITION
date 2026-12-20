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

// Function: func_00293A70
// Address: 0x293a70 - 0x293ab0
void func_00293A70_0x293a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293A70_0x293a70");
#endif

    switch (ctx->pc) {
        case 0x293a78u: goto label_293a78;
        case 0x293a88u: goto label_293a88;
        case 0x293a98u: goto label_293a98;
        case 0x293aa8u: goto label_293aa8;
        default: break;
    }

    ctx->pc = 0x293a70u;

    // 0x293a70: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x293a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x293a74: 0xc  syscall     0
    ctx->pc = 0x293a74u;
    ctx->pc = 0x293A78u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293a78:
    // 0x293a78: 0x3e00008  jr          $ra
    ctx->pc = 0x293A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293A80u;
    // 0x293a80: 0x2403ffda  addiu       $v1, $zero, -0x26
    ctx->pc = 0x293a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967258));
    // 0x293a84: 0xc  syscall     0
    ctx->pc = 0x293a84u;
    ctx->pc = 0x293A88u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293a88:
    // 0x293a88: 0x3e00008  jr          $ra
    ctx->pc = 0x293A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293A90u;
    // 0x293a90: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x293a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x293a94: 0xc  syscall     0
    ctx->pc = 0x293a94u;
    ctx->pc = 0x293A98u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293a98:
    // 0x293a98: 0x3e00008  jr          $ra
    ctx->pc = 0x293A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293AA0u;
    // 0x293aa0: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x293aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x293aa4: 0xc  syscall     0
    ctx->pc = 0x293aa4u;
    ctx->pc = 0x293AA8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293aa8:
    // 0x293aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x293AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293AB0u;
}
