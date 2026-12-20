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

// Function: func_0012BC98
// Address: 0x12bc98 - 0x12bcc8
void func_0012BC98_0x12bc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012BC98_0x12bc98");
#endif

    switch (ctx->pc) {
        case 0x12bc98u: goto label_12bc98;
        case 0x12bc9cu: goto label_12bc9c;
        case 0x12bca0u: goto label_12bca0;
        case 0x12bca4u: goto label_12bca4;
        case 0x12bca8u: goto label_12bca8;
        case 0x12bcacu: goto label_12bcac;
        case 0x12bcb0u: goto label_12bcb0;
        case 0x12bcb4u: goto label_12bcb4;
        case 0x12bcb8u: goto label_12bcb8;
        case 0x12bcbcu: goto label_12bcbc;
        case 0x12bcc0u: goto label_12bcc0;
        case 0x12bcc4u: goto label_12bcc4;
        default: break;
    }

    ctx->pc = 0x12bc98u;

label_12bc98:
    // 0x12bc98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12bc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12bc9c:
    // 0x12bc9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12bc9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12bca0:
    // 0x12bca0: 0x8ca20078  lw          $v0, 0x78($a1)
    ctx->pc = 0x12bca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 120)));
label_12bca4:
    // 0x12bca4: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x12bca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_12bca8:
    // 0x12bca8: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x12bca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_12bcac:
    // 0x12bcac: 0x40f809  jalr        $v0
label_12bcb0:
    if (ctx->pc == 0x12BCB0u) {
        ctx->pc = 0x12BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BCACu;
        // 0x12bcb0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BCB4u;
        goto label_12bcb4;
    }
    ctx->pc = 0x12BCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12BCB4u);
        ctx->pc = 0x12BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BCACu;
        // 0x12bcb0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BCACu, 0x12BCB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12BCB4u;
label_12bcb4:
    // 0x12bcb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12bcb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12bcb8:
    // 0x12bcb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12bcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12bcbc:
    // 0x12bcbc: 0x3e00008  jr          $ra
label_12bcc0:
    if (ctx->pc == 0x12BCC0u) {
        ctx->pc = 0x12BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BCBCu;
        // 0x12bcc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BCC4u;
        goto label_12bcc4;
    }
    ctx->pc = 0x12BCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BCBCu;
        // 0x12bcc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BCBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BCC4u;
label_12bcc4:
    // 0x12bcc4: 0x0  nop
    ctx->pc = 0x12bcc4u;
    // NOP
    ctx->pc = 0x12bcc8u;
}
