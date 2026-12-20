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

// Function: func_00106180
// Address: 0x106180 - 0x1061a8
void func_00106180_0x106180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00106180_0x106180");
#endif

    switch (ctx->pc) {
        case 0x10619cu: goto label_10619c;
        default: break;
    }

    ctx->pc = 0x106180u;

    // 0x106180: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x106180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x106184: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x106184u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x106188: 0x8c42ec50  lw          $v0, -0x13B0($v0)
    ctx->pc = 0x106188u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32EC50u));
    // 0x10618c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10618Cu;
    {
        const bool branch_taken_0x10618c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x106190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10618Cu;
        // 0x106190: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10618c) {
            ctx->pc = 0x10619Cu;
            goto label_10619c;
        }
    }
    ctx->pc = 0x106194u;
    // 0x106194: 0xc0416b6  jal         func_105AD8
    ctx->pc = 0x106194u;
    SET_GPR_U32(ctx, 31, 0x10619Cu);
    ctx->pc = 0x106198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106194u;
    // 0x106198: 0x8c84004c  lw          $a0, 0x4C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105AD8u, 0x106194u, 0x10619Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10619Cu;
label_10619c:
    // 0x10619c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10619cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1061a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1061A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1061A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1061A0u;
        // 0x1061a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1061A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1061A8u;
}
