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

// Function: func_00293B60
// Address: 0x293b60 - 0x293b90
void func_00293B60_0x293b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293B60_0x293b60");
#endif

    switch (ctx->pc) {
        case 0x293b68u: goto label_293b68;
        case 0x293b78u: goto label_293b78;
        case 0x293b88u: goto label_293b88;
        default: break;
    }

    ctx->pc = 0x293b60u;

    // 0x293b60: 0x2403ffcc  addiu       $v1, $zero, -0x34
    ctx->pc = 0x293b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967244));
    // 0x293b64: 0xc  syscall     0
    ctx->pc = 0x293b64u;
    ctx->pc = 0x293B68u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293b68:
    // 0x293b68: 0x3e00008  jr          $ra
    ctx->pc = 0x293B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293B70u;
    // 0x293b70: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x293b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x293b74: 0xc  syscall     0
    ctx->pc = 0x293b74u;
    ctx->pc = 0x293B78u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293b78:
    // 0x293b78: 0x3e00008  jr          $ra
    ctx->pc = 0x293B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293B80u;
    // 0x293b80: 0x2403ffca  addiu       $v1, $zero, -0x36
    ctx->pc = 0x293b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967242));
    // 0x293b84: 0xc  syscall     0
    ctx->pc = 0x293b84u;
    ctx->pc = 0x293B88u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293b88:
    // 0x293b88: 0x3e00008  jr          $ra
    ctx->pc = 0x293B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293B90u;
}
