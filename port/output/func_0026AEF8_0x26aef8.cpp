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

// Function: func_0026AEF8
// Address: 0x26aef8 - 0x26af28
void func_0026AEF8_0x26aef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026AEF8_0x26aef8");
#endif

    switch (ctx->pc) {
        case 0x26aef8u: goto label_26aef8;
        case 0x26aefcu: goto label_26aefc;
        case 0x26af00u: goto label_26af00;
        case 0x26af04u: goto label_26af04;
        case 0x26af08u: goto label_26af08;
        case 0x26af0cu: goto label_26af0c;
        case 0x26af10u: goto label_26af10;
        case 0x26af14u: goto label_26af14;
        case 0x26af18u: goto label_26af18;
        case 0x26af1cu: goto label_26af1c;
        case 0x26af20u: goto label_26af20;
        case 0x26af24u: goto label_26af24;
        default: break;
    }

    ctx->pc = 0x26aef8u;

label_26aef8:
    // 0x26aef8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26aef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26aefc:
    // 0x26aefc: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_26af00:
    if (ctx->pc == 0x26AF00u) {
        ctx->pc = 0x26AF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AEFCu;
        // 0x26af00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AF04u;
        goto label_26af04;
    }
    ctx->pc = 0x26AEFCu;
    {
        const bool branch_taken_0x26aefc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x26AF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AEFCu;
        // 0x26af00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26aefc) {
            ctx->pc = 0x26AF1Cu;
            goto label_26af1c;
        }
    }
    ctx->pc = 0x26AF04u;
label_26af04:
    // 0x26af04: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x26af04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_26af08:
    // 0x26af08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26af08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26af0c:
    // 0x26af0c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26af0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26af10:
    // 0x26af10: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26af10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26af14:
    // 0x26af14: 0x40f809  jalr        $v0
label_26af18:
    if (ctx->pc == 0x26AF18u) {
        ctx->pc = 0x26AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AF14u;
        // 0x26af18: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AF1Cu;
        goto label_26af1c;
    }
    ctx->pc = 0x26AF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26AF1Cu);
        ctx->pc = 0x26AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AF14u;
        // 0x26af18: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AF14u, 0x26AF1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26AF1Cu;
label_26af1c:
    // 0x26af1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26af1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26af20:
    // 0x26af20: 0x3e00008  jr          $ra
label_26af24:
    if (ctx->pc == 0x26AF24u) {
        ctx->pc = 0x26AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AF20u;
        // 0x26af24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AF28u;
        goto label_fallthrough_0x26af20;
    }
    ctx->pc = 0x26AF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AF20u;
        // 0x26af24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x26af20:
    ctx->pc = 0x26AF28u;
}
