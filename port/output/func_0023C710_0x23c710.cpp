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

// Function: func_0023C710
// Address: 0x23c710 - 0x23c740
void func_0023C710_0x23c710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023C710_0x23c710");
#endif

    switch (ctx->pc) {
        case 0x23c710u: goto label_23c710;
        case 0x23c714u: goto label_23c714;
        case 0x23c718u: goto label_23c718;
        case 0x23c71cu: goto label_23c71c;
        case 0x23c720u: goto label_23c720;
        case 0x23c724u: goto label_23c724;
        case 0x23c728u: goto label_23c728;
        case 0x23c72cu: goto label_23c72c;
        case 0x23c730u: goto label_23c730;
        case 0x23c734u: goto label_23c734;
        case 0x23c738u: goto label_23c738;
        case 0x23c73cu: goto label_23c73c;
        default: break;
    }

    ctx->pc = 0x23c710u;

label_23c710:
    // 0x23c710: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23c710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23c714:
    // 0x23c714: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23c718:
    // 0x23c718: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x23c718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_23c71c:
    // 0x23c71c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x23c71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_23c720:
    // 0x23c720: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x23c720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_23c724:
    // 0x23c724: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x23c724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_23c728:
    // 0x23c728: 0x40f809  jalr        $v0
label_23c72c:
    if (ctx->pc == 0x23C72Cu) {
        ctx->pc = 0x23C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C728u;
        // 0x23c72c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23C730u;
        goto label_23c730;
    }
    ctx->pc = 0x23C728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23C730u);
        ctx->pc = 0x23C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C728u;
        // 0x23c72c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C728u, 0x23C730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23C730u;
label_23c730:
    // 0x23c730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23c734:
    // 0x23c734: 0x3e00008  jr          $ra
label_23c738:
    if (ctx->pc == 0x23C738u) {
        ctx->pc = 0x23C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C734u;
        // 0x23c738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23C73Cu;
        goto label_23c73c;
    }
    ctx->pc = 0x23C734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C734u;
        // 0x23c738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C73Cu;
label_23c73c:
    // 0x23c73c: 0x0  nop
    ctx->pc = 0x23c73cu;
    // NOP
    ctx->pc = 0x23c740u;
}
