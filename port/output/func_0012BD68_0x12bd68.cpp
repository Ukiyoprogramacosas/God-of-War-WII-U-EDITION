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

// Function: func_0012BD68
// Address: 0x12bd68 - 0x12bda0
void func_0012BD68_0x12bd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012BD68_0x12bd68");
#endif

    switch (ctx->pc) {
        case 0x12bd68u: goto label_12bd68;
        case 0x12bd6cu: goto label_12bd6c;
        case 0x12bd70u: goto label_12bd70;
        case 0x12bd74u: goto label_12bd74;
        case 0x12bd78u: goto label_12bd78;
        case 0x12bd7cu: goto label_12bd7c;
        case 0x12bd80u: goto label_12bd80;
        case 0x12bd84u: goto label_12bd84;
        case 0x12bd88u: goto label_12bd88;
        case 0x12bd8cu: goto label_12bd8c;
        case 0x12bd90u: goto label_12bd90;
        case 0x12bd94u: goto label_12bd94;
        case 0x12bd98u: goto label_12bd98;
        case 0x12bd9cu: goto label_12bd9c;
        default: break;
    }

    ctx->pc = 0x12bd68u;

label_12bd68:
    // 0x12bd68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12bd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12bd6c:
    // 0x12bd6c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x12bd6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_12bd70:
    // 0x12bd70: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_12bd74:
    if (ctx->pc == 0x12BD74u) {
        ctx->pc = 0x12BD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD70u;
        // 0x12bd74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BD78u;
        goto label_12bd78;
    }
    ctx->pc = 0x12BD70u;
    {
        const bool branch_taken_0x12bd70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD70u;
        // 0x12bd74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bd70) {
            ctx->pc = 0x12BD90u;
            goto label_12bd90;
        }
    }
    ctx->pc = 0x12BD78u;
label_12bd78:
    // 0x12bd78: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x12bd78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_12bd7c:
    // 0x12bd7c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x12bd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_12bd80:
    // 0x12bd80: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x12bd80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_12bd84:
    // 0x12bd84: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x12bd84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_12bd88:
    // 0x12bd88: 0x40f809  jalr        $v0
label_12bd8c:
    if (ctx->pc == 0x12BD8Cu) {
        ctx->pc = 0x12BD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD88u;
        // 0x12bd8c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BD90u;
        goto label_12bd90;
    }
    ctx->pc = 0x12BD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12BD90u);
        ctx->pc = 0x12BD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD88u;
        // 0x12bd8c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BD88u, 0x12BD90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12BD90u;
label_12bd90:
    // 0x12bd90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12bd90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12bd94:
    // 0x12bd94: 0x3e00008  jr          $ra
label_12bd98:
    if (ctx->pc == 0x12BD98u) {
        ctx->pc = 0x12BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD94u;
        // 0x12bd98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BD9Cu;
        goto label_12bd9c;
    }
    ctx->pc = 0x12BD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD94u;
        // 0x12bd98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BD94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BD9Cu;
label_12bd9c:
    // 0x12bd9c: 0x0  nop
    ctx->pc = 0x12bd9cu;
    // NOP
    ctx->pc = 0x12bda0u;
}
