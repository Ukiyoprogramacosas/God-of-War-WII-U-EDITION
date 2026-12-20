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

// Function: func_002425C8
// Address: 0x2425c8 - 0x2425f8
void func_002425C8_0x2425c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002425C8_0x2425c8");
#endif

    ctx->pc = 0x2425c8u;

    // 0x2425c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2425C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2425CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2425C8u;
        // 0x2425cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2425C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2425D0u;
    // 0x2425d0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2425d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2425d4: 0x0  nop
    ctx->pc = 0x2425d4u;
    // NOP
    // 0x2425d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2425d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2425dc: 0x0  nop
    ctx->pc = 0x2425dcu;
    // NOP
    // 0x2425e0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2425e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2425e4: 0x0  nop
    ctx->pc = 0x2425e4u;
    // NOP
    // 0x2425e8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2425e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2425ec: 0x0  nop
    ctx->pc = 0x2425ecu;
    // NOP
    // 0x2425f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2425F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2425F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2425F0u;
        // 0x2425f4: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2425F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2425F8u;
}
