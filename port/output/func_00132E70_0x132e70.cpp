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

// Function: func_00132E70
// Address: 0x132e70 - 0x132ea0
void func_00132E70_0x132e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00132E70_0x132e70");
#endif

    switch (ctx->pc) {
        case 0x132e70u: goto label_132e70;
        case 0x132e74u: goto label_132e74;
        case 0x132e78u: goto label_132e78;
        case 0x132e7cu: goto label_132e7c;
        case 0x132e80u: goto label_132e80;
        case 0x132e84u: goto label_132e84;
        case 0x132e88u: goto label_132e88;
        case 0x132e8cu: goto label_132e8c;
        case 0x132e90u: goto label_132e90;
        case 0x132e94u: goto label_132e94;
        case 0x132e98u: goto label_132e98;
        case 0x132e9cu: goto label_132e9c;
        default: break;
    }

    ctx->pc = 0x132e70u;

label_132e70:
    // 0x132e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x132e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_132e74:
    // 0x132e74: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x132e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_132e78:
    // 0x132e78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x132e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_132e7c:
    // 0x132e7c: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x132e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_132e80:
    // 0x132e80: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_132e84:
    if (ctx->pc == 0x132E84u) {
        ctx->pc = 0x132E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E80u;
        // 0x132e84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132E88u;
        goto label_132e88;
    }
    ctx->pc = 0x132E80u;
    {
        const bool branch_taken_0x132e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x132E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E80u;
        // 0x132e84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132e80) {
            ctx->pc = 0x132E94u;
            goto label_132e94;
        }
    }
    ctx->pc = 0x132E88u;
label_132e88:
    // 0x132e88: 0x40f809  jalr        $v0
label_132e8c:
    if (ctx->pc == 0x132E8Cu) {
        ctx->pc = 0x132E90u;
        goto label_132e90;
    }
    ctx->pc = 0x132E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132E90u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132E88u, 0x132E90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132E90u;
label_132e90:
    // 0x132e90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x132e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_132e94:
    // 0x132e94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x132e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_132e98:
    // 0x132e98: 0x3e00008  jr          $ra
label_132e9c:
    if (ctx->pc == 0x132E9Cu) {
        ctx->pc = 0x132E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E98u;
        // 0x132e9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132EA0u;
        goto label_fallthrough_0x132e98;
    }
    ctx->pc = 0x132E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E98u;
        // 0x132e9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x132e98:
    ctx->pc = 0x132EA0u;
}
