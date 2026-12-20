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

// Function: func_00252660
// Address: 0x252660 - 0x252690
void func_00252660_0x252660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00252660_0x252660");
#endif

    ctx->pc = 0x252660u;

    // 0x252660: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x252660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x252664: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x252664u;
    {
        const bool branch_taken_0x252664 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x252668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252664u;
        // 0x252668: 0x24820048  addiu       $v0, $a0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252664) {
            ctx->pc = 0x252684u;
            goto label_252684;
        }
    }
    ctx->pc = 0x25266Cu;
    // 0x25266c: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x25266cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x252670: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x252670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x252674: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x252674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x252678: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x252678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25267c: 0x3e00008  jr          $ra
    ctx->pc = 0x25267Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25267Cu;
        // 0x252680: 0x8c42001c  lw          $v0, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25267Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252684u;
label_252684:
    // 0x252684: 0x3e00008  jr          $ra
    ctx->pc = 0x252684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252684u;
        // 0x252688: 0x8c8200d4  lw          $v0, 0xD4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25268Cu;
    // 0x25268c: 0x0  nop
    ctx->pc = 0x25268cu;
    // NOP
    ctx->pc = 0x252690u;
}
