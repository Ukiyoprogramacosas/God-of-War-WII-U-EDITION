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

// Function: func_002092B8
// Address: 0x2092b8 - 0x2092e8
void func_002092B8_0x2092b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002092B8_0x2092b8");
#endif

    switch (ctx->pc) {
        case 0x2092b8u: goto label_2092b8;
        case 0x2092bcu: goto label_2092bc;
        case 0x2092c0u: goto label_2092c0;
        case 0x2092c4u: goto label_2092c4;
        case 0x2092c8u: goto label_2092c8;
        case 0x2092ccu: goto label_2092cc;
        case 0x2092d0u: goto label_2092d0;
        case 0x2092d4u: goto label_2092d4;
        case 0x2092d8u: goto label_2092d8;
        case 0x2092dcu: goto label_2092dc;
        case 0x2092e0u: goto label_2092e0;
        case 0x2092e4u: goto label_2092e4;
        default: break;
    }

    ctx->pc = 0x2092b8u;

label_2092b8:
    // 0x2092b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2092b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2092bc:
    // 0x2092bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2092bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2092c0:
    // 0x2092c0: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x2092c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_2092c4:
    // 0x2092c4: 0x8c4301b0  lw          $v1, 0x1B0($v0)
    ctx->pc = 0x2092c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 432)));
label_2092c8:
    // 0x2092c8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2092c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2092cc:
    // 0x2092cc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2092ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2092d0:
    // 0x2092d0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2092d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2092d4:
    // 0x2092d4: 0x40f809  jalr        $v0
label_2092d8:
    if (ctx->pc == 0x2092D8u) {
        ctx->pc = 0x2092D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092D4u;
        // 0x2092d8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2092DCu;
        goto label_2092dc;
    }
    ctx->pc = 0x2092D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2092DCu);
        ctx->pc = 0x2092D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092D4u;
        // 0x2092d8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2092D4u, 0x2092DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2092DCu;
label_2092dc:
    // 0x2092dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2092dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2092e0:
    // 0x2092e0: 0x3e00008  jr          $ra
label_2092e4:
    if (ctx->pc == 0x2092E4u) {
        ctx->pc = 0x2092E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092E0u;
        // 0x2092e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2092E8u;
        goto label_fallthrough_0x2092e0;
    }
    ctx->pc = 0x2092E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2092E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092E0u;
        // 0x2092e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2092E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2092e0:
    ctx->pc = 0x2092E8u;
}
