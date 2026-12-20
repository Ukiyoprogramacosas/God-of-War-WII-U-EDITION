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

// Function: func_00242628
// Address: 0x242628 - 0x242658
void func_00242628_0x242628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00242628_0x242628");
#endif

    ctx->pc = 0x242628u;

    // 0x242628: 0x3e00008  jr          $ra
    ctx->pc = 0x242628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242628u;
        // 0x24262c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242630u;
    // 0x242630: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x242630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x242634: 0x0  nop
    ctx->pc = 0x242634u;
    // NOP
    // 0x242638: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x242638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x24263c: 0x0  nop
    ctx->pc = 0x24263cu;
    // NOP
    // 0x242640: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x242640u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x242644: 0x0  nop
    ctx->pc = 0x242644u;
    // NOP
    // 0x242648: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x242648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24264c: 0x0  nop
    ctx->pc = 0x24264cu;
    // NOP
    // 0x242650: 0x3e00008  jr          $ra
    ctx->pc = 0x242650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242650u;
        // 0x242654: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242658u;
}
