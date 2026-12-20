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

// Function: func_001BEA90
// Address: 0x1bea90 - 0x1beab8
void func_001BEA90_0x1bea90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BEA90_0x1bea90");
#endif

    ctx->pc = 0x1bea90u;

    // 0x1bea90: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1bea90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1bea94: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1bea94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1bea98: 0x8c4277bc  lw          $v0, 0x77BC($v0)
    ctx->pc = 0x1bea98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2C77BCu));
    // 0x1bea9c: 0x8c635e70  lw          $v1, 0x5E70($v1)
    ctx->pc = 0x1bea9cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x335E70u));
    // 0x1beaa0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1beaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1beaa4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1beaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1beaa8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1beaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1beaac: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x1beaacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1beab0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BEAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BEAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEAB0u;
        // 0x1beab4: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BEAB8u;
}
