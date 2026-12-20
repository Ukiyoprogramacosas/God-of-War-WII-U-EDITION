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

// Function: func_00293EF0
// Address: 0x293ef0 - 0x293f30
void func_00293EF0_0x293ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293EF0_0x293ef0");
#endif

    switch (ctx->pc) {
        case 0x293ef8u: goto label_293ef8;
        case 0x293f08u: goto label_293f08;
        case 0x293f18u: goto label_293f18;
        case 0x293f28u: goto label_293f28;
        default: break;
    }

    ctx->pc = 0x293ef0u;

    // 0x293ef0: 0x2403006b  addiu       $v1, $zero, 0x6B
    ctx->pc = 0x293ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x293ef4: 0xc  syscall     0
    ctx->pc = 0x293ef4u;
    ctx->pc = 0x293EF8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293ef8:
    // 0x293ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x293EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293F00u;
    // 0x293f00: 0x2403006c  addiu       $v1, $zero, 0x6C
    ctx->pc = 0x293f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x293f04: 0xc  syscall     0
    ctx->pc = 0x293f04u;
    ctx->pc = 0x293F08u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293f08:
    // 0x293f08: 0x3e00008  jr          $ra
    ctx->pc = 0x293F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293F10u;
    // 0x293f10: 0x2403006d  addiu       $v1, $zero, 0x6D
    ctx->pc = 0x293f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x293f14: 0xc  syscall     0
    ctx->pc = 0x293f14u;
    ctx->pc = 0x293F18u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293f18:
    // 0x293f18: 0x3e00008  jr          $ra
    ctx->pc = 0x293F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293F20u;
    // 0x293f20: 0x2403006e  addiu       $v1, $zero, 0x6E
    ctx->pc = 0x293f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x293f24: 0xc  syscall     0
    ctx->pc = 0x293f24u;
    ctx->pc = 0x293F28u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293f28:
    // 0x293f28: 0x3e00008  jr          $ra
    ctx->pc = 0x293F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293F30u;
}
