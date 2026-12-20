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

// Function: func_00265B20
// Address: 0x265b20 - 0x265b50
void func_00265B20_0x265b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00265B20_0x265b20");
#endif

    switch (ctx->pc) {
        case 0x265b20u: goto label_265b20;
        case 0x265b24u: goto label_265b24;
        case 0x265b28u: goto label_265b28;
        case 0x265b2cu: goto label_265b2c;
        case 0x265b30u: goto label_265b30;
        case 0x265b34u: goto label_265b34;
        case 0x265b38u: goto label_265b38;
        case 0x265b3cu: goto label_265b3c;
        case 0x265b40u: goto label_265b40;
        case 0x265b44u: goto label_265b44;
        case 0x265b48u: goto label_265b48;
        case 0x265b4cu: goto label_265b4c;
        default: break;
    }

    ctx->pc = 0x265b20u;

label_265b20:
    // 0x265b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x265b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_265b24:
    // 0x265b24: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_265b28:
    if (ctx->pc == 0x265B28u) {
        ctx->pc = 0x265B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B24u;
        // 0x265b28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265B2Cu;
        goto label_265b2c;
    }
    ctx->pc = 0x265B24u;
    {
        const bool branch_taken_0x265b24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x265B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B24u;
        // 0x265b28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265b24) {
            ctx->pc = 0x265B44u;
            goto label_265b44;
        }
    }
    ctx->pc = 0x265B2Cu;
label_265b2c:
    // 0x265b2c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x265b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_265b30:
    // 0x265b30: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265b34:
    // 0x265b34: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265b34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265b38:
    // 0x265b38: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_265b3c:
    // 0x265b3c: 0x40f809  jalr        $v0
label_265b40:
    if (ctx->pc == 0x265B40u) {
        ctx->pc = 0x265B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B3Cu;
        // 0x265b40: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265B44u;
        goto label_265b44;
    }
    ctx->pc = 0x265B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265B44u);
        ctx->pc = 0x265B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B3Cu;
        // 0x265b40: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265B3Cu, 0x265B44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265B44u;
label_265b44:
    // 0x265b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_265b48:
    // 0x265b48: 0x3e00008  jr          $ra
label_265b4c:
    if (ctx->pc == 0x265B4Cu) {
        ctx->pc = 0x265B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B48u;
        // 0x265b4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265B50u;
        goto label_fallthrough_0x265b48;
    }
    ctx->pc = 0x265B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B48u;
        // 0x265b4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x265b48:
    ctx->pc = 0x265B50u;
}
