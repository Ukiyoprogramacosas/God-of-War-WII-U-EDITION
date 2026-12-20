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

// Function: func_00293B10
// Address: 0x293b10 - 0x293b20
void func_00293B10_0x293b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00293B10_0x293b10");
#endif

    switch (ctx->pc) {
        case 0x293b18u: goto label_293b18;
        default: break;
    }

    ctx->pc = 0x293b10u;

    // 0x293b10: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x293b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x293b14: 0xc  syscall     0
    ctx->pc = 0x293b14u;
    ctx->pc = 0x293B18u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_293b18:
    // 0x293b18: 0x3e00008  jr          $ra
    ctx->pc = 0x293B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293B20u;
}
