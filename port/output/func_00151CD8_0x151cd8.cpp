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

// Function: func_00151CD8
// Address: 0x151cd8 - 0x151cf0
void func_00151CD8_0x151cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00151CD8_0x151cd8");
#endif

    ctx->pc = 0x151cd8u;

    // 0x151cd8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x151cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x151cdc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x151cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151ce0: 0x8c43c084  lw          $v1, -0x3F7C($v0)
    ctx->pc = 0x151ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29C084u));
    // 0x151ce4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x151ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x151CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151CE8u;
        // 0x151cec: 0xac640040  sw          $a0, 0x40($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151CF0u;
}
