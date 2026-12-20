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

// Function: func_00241C10
// Address: 0x241c10 - 0x241c38
void func_00241C10_0x241c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00241C10_0x241c10");
#endif

    ctx->pc = 0x241c10u;

    // 0x241c10: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x241c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x241c14: 0x8c820080  lw          $v0, 0x80($a0)
    ctx->pc = 0x241c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x241c18: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x241C18u;
    {
        const bool branch_taken_0x241c18 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x241C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C18u;
        // 0x241c1c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241c18) {
            ctx->pc = 0x241C30u;
            goto label_241c30;
        }
    }
    ctx->pc = 0x241C20u;
    // 0x241c20: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x241c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x241c24: 0x3e00008  jr          $ra
    ctx->pc = 0x241C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C24u;
        // 0x241c28: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241C2Cu;
    // 0x241c2c: 0x0  nop
    ctx->pc = 0x241c2cu;
    // NOP
label_241c30:
    // 0x241c30: 0x3e00008  jr          $ra
    ctx->pc = 0x241C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C30u;
        // 0x241c34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241C38u;
}
