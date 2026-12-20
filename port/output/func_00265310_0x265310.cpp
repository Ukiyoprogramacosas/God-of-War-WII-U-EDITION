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

// Function: func_00265310
// Address: 0x265310 - 0x265340
void func_00265310_0x265310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00265310_0x265310");
#endif

    switch (ctx->pc) {
        case 0x265310u: goto label_265310;
        case 0x265314u: goto label_265314;
        case 0x265318u: goto label_265318;
        case 0x26531cu: goto label_26531c;
        case 0x265320u: goto label_265320;
        case 0x265324u: goto label_265324;
        case 0x265328u: goto label_265328;
        case 0x26532cu: goto label_26532c;
        case 0x265330u: goto label_265330;
        case 0x265334u: goto label_265334;
        case 0x265338u: goto label_265338;
        case 0x26533cu: goto label_26533c;
        default: break;
    }

    ctx->pc = 0x265310u;

label_265310:
    // 0x265310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x265310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_265314:
    // 0x265314: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_265318:
    if (ctx->pc == 0x265318u) {
        ctx->pc = 0x265318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265314u;
        // 0x265318: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26531Cu;
        goto label_26531c;
    }
    ctx->pc = 0x265314u;
    {
        const bool branch_taken_0x265314 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x265318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265314u;
        // 0x265318: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265314) {
            ctx->pc = 0x265334u;
            goto label_265334;
        }
    }
    ctx->pc = 0x26531Cu;
label_26531c:
    // 0x26531c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x26531cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_265320:
    // 0x265320: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265324:
    // 0x265324: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265324u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265328:
    // 0x265328: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26532c:
    // 0x26532c: 0x40f809  jalr        $v0
label_265330:
    if (ctx->pc == 0x265330u) {
        ctx->pc = 0x265330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26532Cu;
        // 0x265330: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265334u;
        goto label_265334;
    }
    ctx->pc = 0x26532Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265334u);
        ctx->pc = 0x265330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26532Cu;
        // 0x265330: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26532Cu, 0x265334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265334u;
label_265334:
    // 0x265334: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_265338:
    // 0x265338: 0x3e00008  jr          $ra
label_26533c:
    if (ctx->pc == 0x26533Cu) {
        ctx->pc = 0x26533Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265338u;
        // 0x26533c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265340u;
        goto label_fallthrough_0x265338;
    }
    ctx->pc = 0x265338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26533Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265338u;
        // 0x26533c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x265338:
    ctx->pc = 0x265340u;
}
