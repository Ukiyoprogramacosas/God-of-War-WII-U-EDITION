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

// Function: func_00266528
// Address: 0x266528 - 0x266558
void func_00266528_0x266528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266528_0x266528");
#endif

    switch (ctx->pc) {
        case 0x266528u: goto label_266528;
        case 0x26652cu: goto label_26652c;
        case 0x266530u: goto label_266530;
        case 0x266534u: goto label_266534;
        case 0x266538u: goto label_266538;
        case 0x26653cu: goto label_26653c;
        case 0x266540u: goto label_266540;
        case 0x266544u: goto label_266544;
        case 0x266548u: goto label_266548;
        case 0x26654cu: goto label_26654c;
        case 0x266550u: goto label_266550;
        case 0x266554u: goto label_266554;
        default: break;
    }

    ctx->pc = 0x266528u;

label_266528:
    // 0x266528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26652c:
    // 0x26652c: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_266530:
    if (ctx->pc == 0x266530u) {
        ctx->pc = 0x266530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26652Cu;
        // 0x266530: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266534u;
        goto label_266534;
    }
    ctx->pc = 0x26652Cu;
    {
        const bool branch_taken_0x26652c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x266530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26652Cu;
        // 0x266530: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26652c) {
            ctx->pc = 0x26654Cu;
            goto label_26654c;
        }
    }
    ctx->pc = 0x266534u;
label_266534:
    // 0x266534: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x266534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_266538:
    // 0x266538: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x266538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26653c:
    // 0x26653c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26653cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_266540:
    // 0x266540: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x266540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_266544:
    // 0x266544: 0x40f809  jalr        $v0
label_266548:
    if (ctx->pc == 0x266548u) {
        ctx->pc = 0x266548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266544u;
        // 0x266548: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26654Cu;
        goto label_26654c;
    }
    ctx->pc = 0x266544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26654Cu);
        ctx->pc = 0x266548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266544u;
        // 0x266548: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266544u, 0x26654Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26654Cu;
label_26654c:
    // 0x26654c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26654cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266550:
    // 0x266550: 0x3e00008  jr          $ra
label_266554:
    if (ctx->pc == 0x266554u) {
        ctx->pc = 0x266554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266550u;
        // 0x266554: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266558u;
        goto label_fallthrough_0x266550;
    }
    ctx->pc = 0x266550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266550u;
        // 0x266554: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x266550:
    ctx->pc = 0x266558u;
}
