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

// Function: func_00293820
// Address: 0x293820 - 0x293840
void func_00293820_0x293820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293820_0x293820");
#endif

    switch (ctx->pc) {
        case 0x293828u: goto label_293828;
        case 0x293838u: goto label_293838;
        default: break;
    }

    ctx->pc = 0x293820u;

    // 0x293820: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x293820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x293824: 0xc  syscall     0
    ctx->pc = 0x293824u;
    ctx->pc = 0x293828u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293828:
    // 0x293828: 0x3e00008  jr          $ra
    ctx->pc = 0x293828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293830u;
    // 0x293830: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x293830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x293834: 0xc  syscall     0
    ctx->pc = 0x293834u;
    ctx->pc = 0x293838u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293838:
    // 0x293838: 0x3e00008  jr          $ra
    ctx->pc = 0x293838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293840u;
}
