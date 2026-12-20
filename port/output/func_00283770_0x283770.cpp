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

// Function: func_00283770
// Address: 0x283770 - 0x283790
void func_00283770_0x283770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00283770_0x283770");
#endif

    ctx->pc = 0x283770u;

    // 0x283770: 0x3c030032  lui         $v1, 0x32
    ctx->pc = 0x283770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50 << 16));
    // 0x283774: 0x8c626940  lw          $v0, 0x6940($v1)
    ctx->pc = 0x283774u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x326940u));
    // 0x283778: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x283778u;
    {
        const bool branch_taken_0x283778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28377Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283778u;
        // 0x28377c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283778) {
            ctx->pc = 0x283788u;
            goto label_283788;
        }
    }
    ctx->pc = 0x283780u;
    // 0x283780: 0x80a0db0  j           func_2836C0
    ctx->pc = 0x283780u;
    ctx->pc = 0x283784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283780u;
    // 0x283784: 0xac626940  sw          $v0, 0x6940($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 26944), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2836C0u;
    func_002836C0_0x2836c0(rdram, ctx, runtime); return;
    ctx->pc = 0x283788u;
label_283788:
    // 0x283788: 0x3e00008  jr          $ra
    ctx->pc = 0x283788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283790u;
}
