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

// Function: func_0024F9C8
// Address: 0x24f9c8 - 0x24f9f8
void func_0024F9C8_0x24f9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024F9C8_0x24f9c8");
#endif

    ctx->pc = 0x24f9c8u;

    // 0x24f9c8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x24f9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24f9cc: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24F9CCu;
    {
        const bool branch_taken_0x24f9cc = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x24F9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F9CCu;
        // 0x24f9d0: 0x24820048  addiu       $v0, $a0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f9cc) {
            ctx->pc = 0x24F9ECu;
            goto label_24f9ec;
        }
    }
    ctx->pc = 0x24F9D4u;
    // 0x24f9d4: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x24f9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x24f9d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24f9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24f9dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24f9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24f9e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24f9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24f9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x24F9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F9E4u;
        // 0x24f9e8: 0x8c42001c  lw          $v0, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F9ECu;
label_24f9ec:
    // 0x24f9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x24F9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F9ECu;
        // 0x24f9f0: 0x8c8200d4  lw          $v0, 0xD4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F9F4u;
    // 0x24f9f4: 0x0  nop
    ctx->pc = 0x24f9f4u;
    // NOP
    ctx->pc = 0x24f9f8u;
}
