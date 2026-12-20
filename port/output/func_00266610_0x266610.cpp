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

// Function: func_00266610
// Address: 0x266610 - 0x266640
void func_00266610_0x266610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266610_0x266610");
#endif

    switch (ctx->pc) {
        case 0x266610u: goto label_266610;
        case 0x266614u: goto label_266614;
        case 0x266618u: goto label_266618;
        case 0x26661cu: goto label_26661c;
        case 0x266620u: goto label_266620;
        case 0x266624u: goto label_266624;
        case 0x266628u: goto label_266628;
        case 0x26662cu: goto label_26662c;
        case 0x266630u: goto label_266630;
        case 0x266634u: goto label_266634;
        case 0x266638u: goto label_266638;
        case 0x26663cu: goto label_26663c;
        default: break;
    }

    ctx->pc = 0x266610u;

label_266610:
    // 0x266610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_266614:
    // 0x266614: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_266618:
    if (ctx->pc == 0x266618u) {
        ctx->pc = 0x266618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266614u;
        // 0x266618: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26661Cu;
        goto label_26661c;
    }
    ctx->pc = 0x266614u;
    {
        const bool branch_taken_0x266614 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x266618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266614u;
        // 0x266618: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266614) {
            ctx->pc = 0x266634u;
            goto label_266634;
        }
    }
    ctx->pc = 0x26661Cu;
label_26661c:
    // 0x26661c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x26661cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_266620:
    // 0x266620: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x266620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_266624:
    // 0x266624: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x266624u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_266628:
    // 0x266628: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x266628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26662c:
    // 0x26662c: 0x40f809  jalr        $v0
label_266630:
    if (ctx->pc == 0x266630u) {
        ctx->pc = 0x266630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26662Cu;
        // 0x266630: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266634u;
        goto label_266634;
    }
    ctx->pc = 0x26662Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x266634u);
        ctx->pc = 0x266630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26662Cu;
        // 0x266630: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26662Cu, 0x266634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x266634u;
label_266634:
    // 0x266634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266638:
    // 0x266638: 0x3e00008  jr          $ra
label_26663c:
    if (ctx->pc == 0x26663Cu) {
        ctx->pc = 0x26663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266638u;
        // 0x26663c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266640u;
        goto label_fallthrough_0x266638;
    }
    ctx->pc = 0x266638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266638u;
        // 0x26663c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x266638:
    ctx->pc = 0x266640u;
}
