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

// Function: func_00246B70
// Address: 0x246b70 - 0x246ba8
void func_00246B70_0x246b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00246B70_0x246b70");
#endif

    switch (ctx->pc) {
        case 0x246b70u: goto label_246b70;
        case 0x246b74u: goto label_246b74;
        case 0x246b78u: goto label_246b78;
        case 0x246b7cu: goto label_246b7c;
        case 0x246b80u: goto label_246b80;
        case 0x246b84u: goto label_246b84;
        case 0x246b88u: goto label_246b88;
        case 0x246b8cu: goto label_246b8c;
        case 0x246b90u: goto label_246b90;
        case 0x246b94u: goto label_246b94;
        case 0x246b98u: goto label_246b98;
        case 0x246b9cu: goto label_246b9c;
        case 0x246ba0u: goto label_246ba0;
        case 0x246ba4u: goto label_246ba4;
        default: break;
    }

    ctx->pc = 0x246b70u;

label_246b70:
    // 0x246b70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_246b74:
    // 0x246b74: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x246b74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_246b78:
    // 0x246b78: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_246b7c:
    if (ctx->pc == 0x246B7Cu) {
        ctx->pc = 0x246B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B78u;
        // 0x246b7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246B80u;
        goto label_246b80;
    }
    ctx->pc = 0x246B78u;
    {
        const bool branch_taken_0x246b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x246B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B78u;
        // 0x246b7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246b78) {
            ctx->pc = 0x246B98u;
            goto label_246b98;
        }
    }
    ctx->pc = 0x246B80u;
label_246b80:
    // 0x246b80: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x246b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_246b84:
    // 0x246b84: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x246b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_246b88:
    // 0x246b88: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x246b88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_246b8c:
    // 0x246b8c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x246b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_246b90:
    // 0x246b90: 0x40f809  jalr        $v0
label_246b94:
    if (ctx->pc == 0x246B94u) {
        ctx->pc = 0x246B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B90u;
        // 0x246b94: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246B98u;
        goto label_246b98;
    }
    ctx->pc = 0x246B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x246B98u);
        ctx->pc = 0x246B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B90u;
        // 0x246b94: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246B90u, 0x246B98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246B98u;
label_246b98:
    // 0x246b98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x246b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_246b9c:
    // 0x246b9c: 0x3e00008  jr          $ra
label_246ba0:
    if (ctx->pc == 0x246BA0u) {
        ctx->pc = 0x246BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B9Cu;
        // 0x246ba0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246BA4u;
        goto label_246ba4;
    }
    ctx->pc = 0x246B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B9Cu;
        // 0x246ba0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246BA4u;
label_246ba4:
    // 0x246ba4: 0x0  nop
    ctx->pc = 0x246ba4u;
    // NOP
    ctx->pc = 0x246ba8u;
}
