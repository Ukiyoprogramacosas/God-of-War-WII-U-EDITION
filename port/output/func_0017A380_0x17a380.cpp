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

// Function: func_0017A380
// Address: 0x17a380 - 0x17a398
void func_0017A380_0x17a380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017A380_0x17a380");
#endif

    ctx->pc = 0x17a380u;

    // 0x17a380: 0x0  nop
    ctx->pc = 0x17a380u;
    // NOP
    // 0x17a384: 0x0  nop
    ctx->pc = 0x17a384u;
    // NOP
    // 0x17a388: 0x0  nop
    ctx->pc = 0x17a388u;
    // NOP
    // 0x17a38c: 0x3e00008  jr          $ra
    ctx->pc = 0x17A38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A394u;
    // 0x17a394: 0x0  nop
    ctx->pc = 0x17a394u;
    // NOP
    ctx->pc = 0x17a398u;
}
