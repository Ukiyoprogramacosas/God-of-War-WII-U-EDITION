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

// Function: func_0026AA80
// Address: 0x26aa80 - 0x26aab0
void func_0026AA80_0x26aa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026AA80_0x26aa80");
#endif

    switch (ctx->pc) {
        case 0x26aa80u: goto label_26aa80;
        case 0x26aa84u: goto label_26aa84;
        case 0x26aa88u: goto label_26aa88;
        case 0x26aa8cu: goto label_26aa8c;
        case 0x26aa90u: goto label_26aa90;
        case 0x26aa94u: goto label_26aa94;
        case 0x26aa98u: goto label_26aa98;
        case 0x26aa9cu: goto label_26aa9c;
        case 0x26aaa0u: goto label_26aaa0;
        case 0x26aaa4u: goto label_26aaa4;
        case 0x26aaa8u: goto label_26aaa8;
        case 0x26aaacu: goto label_26aaac;
        default: break;
    }

    ctx->pc = 0x26aa80u;

label_26aa80:
    // 0x26aa80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26aa80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26aa84:
    // 0x26aa84: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_26aa88:
    if (ctx->pc == 0x26AA88u) {
        ctx->pc = 0x26AA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AA84u;
        // 0x26aa88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AA8Cu;
        goto label_26aa8c;
    }
    ctx->pc = 0x26AA84u;
    {
        const bool branch_taken_0x26aa84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x26AA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AA84u;
        // 0x26aa88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26aa84) {
            ctx->pc = 0x26AAA4u;
            goto label_26aaa4;
        }
    }
    ctx->pc = 0x26AA8Cu;
label_26aa8c:
    // 0x26aa8c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x26aa8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_26aa90:
    // 0x26aa90: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26aa90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26aa94:
    // 0x26aa94: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26aa94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26aa98:
    // 0x26aa98: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26aa98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26aa9c:
    // 0x26aa9c: 0x40f809  jalr        $v0
label_26aaa0:
    if (ctx->pc == 0x26AAA0u) {
        ctx->pc = 0x26AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AA9Cu;
        // 0x26aaa0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AAA4u;
        goto label_26aaa4;
    }
    ctx->pc = 0x26AA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26AAA4u);
        ctx->pc = 0x26AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AA9Cu;
        // 0x26aaa0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AA9Cu, 0x26AAA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26AAA4u;
label_26aaa4:
    // 0x26aaa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26aaa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26aaa8:
    // 0x26aaa8: 0x3e00008  jr          $ra
label_26aaac:
    if (ctx->pc == 0x26AAACu) {
        ctx->pc = 0x26AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AAA8u;
        // 0x26aaac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AAB0u;
        goto label_fallthrough_0x26aaa8;
    }
    ctx->pc = 0x26AAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AAA8u;
        // 0x26aaac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x26aaa8:
    ctx->pc = 0x26AAB0u;
}
