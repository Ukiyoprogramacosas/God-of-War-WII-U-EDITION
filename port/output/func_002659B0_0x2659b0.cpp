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

// Function: func_002659B0
// Address: 0x2659b0 - 0x2659e0
void func_002659B0_0x2659b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002659B0_0x2659b0");
#endif

    switch (ctx->pc) {
        case 0x2659b0u: goto label_2659b0;
        case 0x2659b4u: goto label_2659b4;
        case 0x2659b8u: goto label_2659b8;
        case 0x2659bcu: goto label_2659bc;
        case 0x2659c0u: goto label_2659c0;
        case 0x2659c4u: goto label_2659c4;
        case 0x2659c8u: goto label_2659c8;
        case 0x2659ccu: goto label_2659cc;
        case 0x2659d0u: goto label_2659d0;
        case 0x2659d4u: goto label_2659d4;
        case 0x2659d8u: goto label_2659d8;
        case 0x2659dcu: goto label_2659dc;
        default: break;
    }

    ctx->pc = 0x2659b0u;

label_2659b0:
    // 0x2659b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2659b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2659b4:
    // 0x2659b4: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_2659b8:
    if (ctx->pc == 0x2659B8u) {
        ctx->pc = 0x2659B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2659B4u;
        // 0x2659b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2659BCu;
        goto label_2659bc;
    }
    ctx->pc = 0x2659B4u;
    {
        const bool branch_taken_0x2659b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x2659B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2659B4u;
        // 0x2659b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2659b4) {
            ctx->pc = 0x2659D4u;
            goto label_2659d4;
        }
    }
    ctx->pc = 0x2659BCu;
label_2659bc:
    // 0x2659bc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2659bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2659c0:
    // 0x2659c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2659c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2659c4:
    // 0x2659c4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2659c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2659c8:
    // 0x2659c8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2659c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2659cc:
    // 0x2659cc: 0x40f809  jalr        $v0
label_2659d0:
    if (ctx->pc == 0x2659D0u) {
        ctx->pc = 0x2659D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2659CCu;
        // 0x2659d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2659D4u;
        goto label_2659d4;
    }
    ctx->pc = 0x2659CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2659D4u);
        ctx->pc = 0x2659D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2659CCu;
        // 0x2659d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2659CCu, 0x2659D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2659D4u;
label_2659d4:
    // 0x2659d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2659d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2659d8:
    // 0x2659d8: 0x3e00008  jr          $ra
label_2659dc:
    if (ctx->pc == 0x2659DCu) {
        ctx->pc = 0x2659DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2659D8u;
        // 0x2659dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2659E0u;
        goto label_fallthrough_0x2659d8;
    }
    ctx->pc = 0x2659D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2659DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2659D8u;
        // 0x2659dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2659D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2659d8:
    ctx->pc = 0x2659E0u;
}
