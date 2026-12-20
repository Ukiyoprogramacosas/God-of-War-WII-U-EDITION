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

// Function: func_001978C0
// Address: 0x1978c0 - 0x1978d8
void func_001978C0_0x1978c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001978C0_0x1978c0");
#endif

    ctx->pc = 0x1978c0u;

    // 0x1978c0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1978c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1978c4: 0x8c62c9a0  lw          $v0, -0x3660($v1)
    ctx->pc = 0x1978c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29C9A0u));
    // 0x1978c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1978c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1978cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1978CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1978D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1978CCu;
        // 0x1978d0: 0xac62c9a0  sw          $v0, -0x3660($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953376), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1978CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1978D4u;
    // 0x1978d4: 0x0  nop
    ctx->pc = 0x1978d4u;
    // NOP
    ctx->pc = 0x1978d8u;
}
