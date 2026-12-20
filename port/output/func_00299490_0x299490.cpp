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

// Function: func_00299490
// Address: 0x299490 - 0x2994a0
void func_00299490_0x299490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00299490_0x299490");
#endif

    switch (ctx->pc) {
        case 0x299498u: goto label_299498;
        default: break;
    }

    ctx->pc = 0x299490u;

    // 0x299490: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x299490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x299494: 0xc  syscall     0
    ctx->pc = 0x299494u;
    ctx->pc = 0x299498u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_299498:
    // 0x299498: 0x3e00008  jr          $ra
    ctx->pc = 0x299498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2994A0u;
}
