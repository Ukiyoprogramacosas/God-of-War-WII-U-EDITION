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

// Function: func_00294050
// Address: 0x294050 - 0x294080
void func_00294050_0x294050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00294050_0x294050");
#endif

    switch (ctx->pc) {
        case 0x294058u: goto label_294058;
        case 0x294068u: goto label_294068;
        case 0x294078u: goto label_294078;
        default: break;
    }

    ctx->pc = 0x294050u;

    // 0x294050: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x294050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x294054: 0xc  syscall     0
    ctx->pc = 0x294054u;
    ctx->pc = 0x294058u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_294058:
    // 0x294058: 0x3e00008  jr          $ra
    ctx->pc = 0x294058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x294058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x294060u;
    // 0x294060: 0x2403007d  addiu       $v1, $zero, 0x7D
    ctx->pc = 0x294060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x294064: 0xc  syscall     0
    ctx->pc = 0x294064u;
    ctx->pc = 0x294068u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_294068:
    // 0x294068: 0x3e00008  jr          $ra
    ctx->pc = 0x294068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x294068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x294070u;
    // 0x294070: 0x2403007e  addiu       $v1, $zero, 0x7E
    ctx->pc = 0x294070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x294074: 0xc  syscall     0
    ctx->pc = 0x294074u;
    ctx->pc = 0x294078u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_294078:
    // 0x294078: 0x3e00008  jr          $ra
    ctx->pc = 0x294078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x294078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x294080u;
}
