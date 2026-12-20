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

// Function: func_00293ED0
// Address: 0x293ed0 - 0x293ef0
void func_00293ED0_0x293ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293ED0_0x293ed0");
#endif

    switch (ctx->pc) {
        case 0x293ed8u: goto label_293ed8;
        case 0x293ee8u: goto label_293ee8;
        default: break;
    }

    ctx->pc = 0x293ed0u;

    // 0x293ed0: 0x2403ff98  addiu       $v1, $zero, -0x68
    ctx->pc = 0x293ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967192));
    // 0x293ed4: 0xc  syscall     0
    ctx->pc = 0x293ed4u;
    ctx->pc = 0x293ED8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293ed8:
    // 0x293ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x293ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293EE0u;
    // 0x293ee0: 0x2403ff96  addiu       $v1, $zero, -0x6A
    ctx->pc = 0x293ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967190));
    // 0x293ee4: 0xc  syscall     0
    ctx->pc = 0x293ee4u;
    ctx->pc = 0x293EE8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293ee8:
    // 0x293ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x293EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293EF0u;
}
