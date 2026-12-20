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

// Function: func_00293A40
// Address: 0x293a40 - 0x293a70
void func_00293A40_0x293a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293A40_0x293a40");
#endif

    switch (ctx->pc) {
        case 0x293a48u: goto label_293a48;
        case 0x293a58u: goto label_293a58;
        case 0x293a68u: goto label_293a68;
        default: break;
    }

    ctx->pc = 0x293a40u;

    // 0x293a40: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x293a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x293a44: 0xc  syscall     0
    ctx->pc = 0x293a44u;
    ctx->pc = 0x293A48u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293a48:
    // 0x293a48: 0x3e00008  jr          $ra
    ctx->pc = 0x293A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293A50u;
    // 0x293a50: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x293a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x293a54: 0xc  syscall     0
    ctx->pc = 0x293a54u;
    ctx->pc = 0x293A58u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293a58:
    // 0x293a58: 0x3e00008  jr          $ra
    ctx->pc = 0x293A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293A60u;
    // 0x293a60: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x293a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x293a64: 0xc  syscall     0
    ctx->pc = 0x293a64u;
    ctx->pc = 0x293A68u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293a68:
    // 0x293a68: 0x3e00008  jr          $ra
    ctx->pc = 0x293A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293A70u;
}
