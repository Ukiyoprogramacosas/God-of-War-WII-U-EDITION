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

// Function: func_00242660
// Address: 0x242660 - 0x242698
void func_00242660_0x242660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00242660_0x242660");
#endif

    ctx->pc = 0x242660u;

    // 0x242660: 0x3e00008  jr          $ra
    ctx->pc = 0x242660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242660u;
        // 0x242664: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242668u;
    // 0x242668: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x242668u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x24266c: 0x0  nop
    ctx->pc = 0x24266cu;
    // NOP
    // 0x242670: 0x8c420f08  lw          $v0, 0xF08($v0)
    ctx->pc = 0x242670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3848)));
    // 0x242674: 0x0  nop
    ctx->pc = 0x242674u;
    // NOP
    // 0x242678: 0x8c420eb4  lw          $v0, 0xEB4($v0)
    ctx->pc = 0x242678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3764)));
    // 0x24267c: 0x0  nop
    ctx->pc = 0x24267cu;
    // NOP
    // 0x242680: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x242680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x242684: 0x0  nop
    ctx->pc = 0x242684u;
    // NOP
    // 0x242688: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x242688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24268c: 0x0  nop
    ctx->pc = 0x24268cu;
    // NOP
    // 0x242690: 0x3e00008  jr          $ra
    ctx->pc = 0x242690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242698u;
}
