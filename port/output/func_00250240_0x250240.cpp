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

// Function: func_00250240
// Address: 0x250240 - 0x250270
void func_00250240_0x250240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250240_0x250240");
#endif

    ctx->pc = 0x250240u;

    // 0x250240: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x250240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x250244: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x250244u;
    {
        const bool branch_taken_0x250244 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x250248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250244u;
        // 0x250248: 0x24820048  addiu       $v0, $a0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250244) {
            ctx->pc = 0x250264u;
            goto label_250264;
        }
    }
    ctx->pc = 0x25024Cu;
    // 0x25024c: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x25024cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x250250: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x250250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x250254: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x250258: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x250258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25025c: 0x3e00008  jr          $ra
    ctx->pc = 0x25025Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25025Cu;
        // 0x250260: 0x8c42001c  lw          $v0, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25025Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250264u;
label_250264:
    // 0x250264: 0x3e00008  jr          $ra
    ctx->pc = 0x250264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250264u;
        // 0x250268: 0x8c8200d4  lw          $v0, 0xD4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25026Cu;
    // 0x25026c: 0x0  nop
    ctx->pc = 0x25026cu;
    // NOP
    ctx->pc = 0x250270u;
}
