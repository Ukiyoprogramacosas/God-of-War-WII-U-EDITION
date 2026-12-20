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

// Function: func_00293F60
// Address: 0x293f60 - 0x293f90
void func_00293F60_0x293f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293F60_0x293f60");
#endif

    switch (ctx->pc) {
        case 0x293f68u: goto label_293f68;
        case 0x293f78u: goto label_293f78;
        case 0x293f88u: goto label_293f88;
        default: break;
    }

    ctx->pc = 0x293f60u;

    // 0x293f60: 0x24030071  addiu       $v1, $zero, 0x71
    ctx->pc = 0x293f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x293f64: 0xc  syscall     0
    ctx->pc = 0x293f64u;
    ctx->pc = 0x293F68u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293f68:
    // 0x293f68: 0x3e00008  jr          $ra
    ctx->pc = 0x293F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293F70u;
    // 0x293f70: 0x2403ff8f  addiu       $v1, $zero, -0x71
    ctx->pc = 0x293f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967183));
    // 0x293f74: 0xc  syscall     0
    ctx->pc = 0x293f74u;
    ctx->pc = 0x293F78u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293f78:
    // 0x293f78: 0x3e00008  jr          $ra
    ctx->pc = 0x293F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293F80u;
    // 0x293f80: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x293f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x293f84: 0xc  syscall     0
    ctx->pc = 0x293f84u;
    ctx->pc = 0x293F88u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293f88:
    // 0x293f88: 0x3e00008  jr          $ra
    ctx->pc = 0x293F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293F90u;
}
