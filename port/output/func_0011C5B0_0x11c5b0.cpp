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

// Function: func_0011C5B0
// Address: 0x11c5b0 - 0x11c5d8
void func_0011C5B0_0x11c5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C5B0_0x11c5b0");
#endif

    ctx->pc = 0x11c5b0u;

    // 0x11c5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x11C5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C5B8u;
    // 0x11c5b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x11c5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x11c5bc: 0x0  nop
    ctx->pc = 0x11c5bcu;
    // NOP
    // 0x11c5c0: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x11c5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x11c5c4: 0x0  nop
    ctx->pc = 0x11c5c4u;
    // NOP
    // 0x11c5c8: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x11c5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x11c5cc: 0x0  nop
    ctx->pc = 0x11c5ccu;
    // NOP
    // 0x11c5d0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x11c5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x11c5d4: 0x0  nop
    ctx->pc = 0x11c5d4u;
    // NOP
    ctx->pc = 0x11c5d8u;
}
