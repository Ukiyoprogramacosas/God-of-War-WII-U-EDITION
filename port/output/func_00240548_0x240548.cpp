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

// Function: func_00240548
// Address: 0x240548 - 0x240570
void func_00240548_0x240548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00240548_0x240548");
#endif

    ctx->pc = 0x240548u;

    // 0x240548: 0x84a20122  lh          $v0, 0x122($a1)
    ctx->pc = 0x240548u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 290)));
    // 0x24054c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24054Cu;
    {
        const bool branch_taken_0x24054c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x240550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24054Cu;
        // 0x240550: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24054c) {
            ctx->pc = 0x240560u;
            goto label_240560;
        }
    }
    ctx->pc = 0x240554u;
    // 0x240554: 0x8c830050  lw          $v1, 0x50($a0)
    ctx->pc = 0x240554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x240558: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x240558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24055c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x24055cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_240560:
    // 0x240560: 0xac800060  sw          $zero, 0x60($a0)
    ctx->pc = 0x240560u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 0));
    // 0x240564: 0x3e00008  jr          $ra
    ctx->pc = 0x240564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240564u;
        // 0x240568: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24056Cu;
    // 0x24056c: 0x0  nop
    ctx->pc = 0x24056cu;
    // NOP
    ctx->pc = 0x240570u;
}
