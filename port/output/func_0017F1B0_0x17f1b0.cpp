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

// Function: func_0017F1B0
// Address: 0x17f1b0 - 0x17f1c8
void func_0017F1B0_0x17f1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017F1B0_0x17f1b0");
#endif

    ctx->pc = 0x17f1b0u;

    // 0x17f1b0: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x17f1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x17f1b4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x17f1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x17f1b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17f1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17f1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x17F1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F1BCu;
        // 0x17f1c0: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F1C4u;
    // 0x17f1c4: 0x0  nop
    ctx->pc = 0x17f1c4u;
    // NOP
    ctx->pc = 0x17f1c8u;
}
