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

// Function: func_00293C00
// Address: 0x293c00 - 0x293c20
void func_00293C00_0x293c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293C00_0x293c00");
#endif

    switch (ctx->pc) {
        case 0x293c08u: goto label_293c08;
        case 0x293c18u: goto label_293c18;
        default: break;
    }

    ctx->pc = 0x293c00u;

    // 0x293c00: 0x2403003e  addiu       $v1, $zero, 0x3E
    ctx->pc = 0x293c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x293c04: 0xc  syscall     0
    ctx->pc = 0x293c04u;
    ctx->pc = 0x293C08u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293c08:
    // 0x293c08: 0x3e00008  jr          $ra
    ctx->pc = 0x293C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293C10u;
    // 0x293c10: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x293c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x293c14: 0xc  syscall     0
    ctx->pc = 0x293c14u;
    ctx->pc = 0x293C18u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293c18:
    // 0x293c18: 0x3e00008  jr          $ra
    ctx->pc = 0x293C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293C20u;
}
