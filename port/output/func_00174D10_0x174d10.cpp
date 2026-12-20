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

// Function: func_00174D10
// Address: 0x174d10 - 0x174d30
void func_00174D10_0x174d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00174D10_0x174d10");
#endif

    ctx->pc = 0x174d10u;

    // 0x174d10: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x174d10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x174d14: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x174d14u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x174d18: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x174d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x174d1c: 0x24424f30  addiu       $v0, $v0, 0x4F30
    ctx->pc = 0x174d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20272));
    // 0x174d20: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x174d20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x174d24: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x174d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x174d28: 0x3e00008  jr          $ra
    ctx->pc = 0x174D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174D28u;
        // 0x174d2c: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174D30u;
}
