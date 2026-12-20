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

// Function: func_00265610
// Address: 0x265610 - 0x265640
void func_00265610_0x265610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00265610_0x265610");
#endif

    switch (ctx->pc) {
        case 0x265610u: goto label_265610;
        case 0x265614u: goto label_265614;
        case 0x265618u: goto label_265618;
        case 0x26561cu: goto label_26561c;
        case 0x265620u: goto label_265620;
        case 0x265624u: goto label_265624;
        case 0x265628u: goto label_265628;
        case 0x26562cu: goto label_26562c;
        case 0x265630u: goto label_265630;
        case 0x265634u: goto label_265634;
        case 0x265638u: goto label_265638;
        case 0x26563cu: goto label_26563c;
        default: break;
    }

    ctx->pc = 0x265610u;

label_265610:
    // 0x265610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x265610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_265614:
    // 0x265614: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_265618:
    if (ctx->pc == 0x265618u) {
        ctx->pc = 0x265618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265614u;
        // 0x265618: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26561Cu;
        goto label_26561c;
    }
    ctx->pc = 0x265614u;
    {
        const bool branch_taken_0x265614 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x265618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265614u;
        // 0x265618: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265614) {
            ctx->pc = 0x265634u;
            goto label_265634;
        }
    }
    ctx->pc = 0x26561Cu;
label_26561c:
    // 0x26561c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x26561cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_265620:
    // 0x265620: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265624:
    // 0x265624: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265624u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265628:
    // 0x265628: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26562c:
    // 0x26562c: 0x40f809  jalr        $v0
label_265630:
    if (ctx->pc == 0x265630u) {
        ctx->pc = 0x265630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26562Cu;
        // 0x265630: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265634u;
        goto label_265634;
    }
    ctx->pc = 0x26562Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265634u);
        ctx->pc = 0x265630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26562Cu;
        // 0x265630: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26562Cu, 0x265634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265634u;
label_265634:
    // 0x265634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_265638:
    // 0x265638: 0x3e00008  jr          $ra
label_26563c:
    if (ctx->pc == 0x26563Cu) {
        ctx->pc = 0x26563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265638u;
        // 0x26563c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265640u;
        goto label_fallthrough_0x265638;
    }
    ctx->pc = 0x265638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265638u;
        // 0x26563c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x265638:
    ctx->pc = 0x265640u;
}
