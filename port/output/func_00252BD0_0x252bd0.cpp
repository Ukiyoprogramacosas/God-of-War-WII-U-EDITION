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

// Function: func_00252BD0
// Address: 0x252bd0 - 0x252c00
void func_00252BD0_0x252bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00252BD0_0x252bd0");
#endif

    ctx->pc = 0x252bd0u;

    // 0x252bd0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x252bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x252bd4: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x252BD4u;
    {
        const bool branch_taken_0x252bd4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x252BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252BD4u;
        // 0x252bd8: 0x24820048  addiu       $v0, $a0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252bd4) {
            ctx->pc = 0x252BF4u;
            goto label_252bf4;
        }
    }
    ctx->pc = 0x252BDCu;
    // 0x252bdc: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x252bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x252be0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x252be0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x252be4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x252be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x252be8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x252be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x252bec: 0x3e00008  jr          $ra
    ctx->pc = 0x252BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252BECu;
        // 0x252bf0: 0x8c42001c  lw          $v0, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252BF4u;
label_252bf4:
    // 0x252bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x252BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252BF4u;
        // 0x252bf8: 0x8c8200d4  lw          $v0, 0xD4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252BFCu;
    // 0x252bfc: 0x0  nop
    ctx->pc = 0x252bfcu;
    // NOP
    ctx->pc = 0x252c00u;
}
