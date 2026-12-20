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

// Function: func_00249C20
// Address: 0x249c20 - 0x249c58
void func_00249C20_0x249c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00249C20_0x249c20");
#endif

    switch (ctx->pc) {
        case 0x249c20u: goto label_249c20;
        case 0x249c24u: goto label_249c24;
        case 0x249c28u: goto label_249c28;
        case 0x249c2cu: goto label_249c2c;
        case 0x249c30u: goto label_249c30;
        case 0x249c34u: goto label_249c34;
        case 0x249c38u: goto label_249c38;
        case 0x249c3cu: goto label_249c3c;
        case 0x249c40u: goto label_249c40;
        case 0x249c44u: goto label_249c44;
        case 0x249c48u: goto label_249c48;
        case 0x249c4cu: goto label_249c4c;
        case 0x249c50u: goto label_249c50;
        case 0x249c54u: goto label_249c54;
        default: break;
    }

    ctx->pc = 0x249c20u;

label_249c20:
    // 0x249c20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x249c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_249c24:
    // 0x249c24: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x249c24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_249c28:
    // 0x249c28: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_249c2c:
    if (ctx->pc == 0x249C2Cu) {
        ctx->pc = 0x249C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249C28u;
        // 0x249c2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249C30u;
        goto label_249c30;
    }
    ctx->pc = 0x249C28u;
    {
        const bool branch_taken_0x249c28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x249C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249C28u;
        // 0x249c2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249c28) {
            ctx->pc = 0x249C48u;
            goto label_249c48;
        }
    }
    ctx->pc = 0x249C30u;
label_249c30:
    // 0x249c30: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x249c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_249c34:
    // 0x249c34: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x249c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_249c38:
    // 0x249c38: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x249c38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_249c3c:
    // 0x249c3c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x249c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_249c40:
    // 0x249c40: 0x40f809  jalr        $v0
label_249c44:
    if (ctx->pc == 0x249C44u) {
        ctx->pc = 0x249C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249C40u;
        // 0x249c44: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249C48u;
        goto label_249c48;
    }
    ctx->pc = 0x249C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x249C48u);
        ctx->pc = 0x249C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249C40u;
        // 0x249c44: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249C40u, 0x249C48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x249C48u;
label_249c48:
    // 0x249c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x249c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_249c4c:
    // 0x249c4c: 0x3e00008  jr          $ra
label_249c50:
    if (ctx->pc == 0x249C50u) {
        ctx->pc = 0x249C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249C4Cu;
        // 0x249c50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249C54u;
        goto label_249c54;
    }
    ctx->pc = 0x249C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249C4Cu;
        // 0x249c50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249C54u;
label_249c54:
    // 0x249c54: 0x0  nop
    ctx->pc = 0x249c54u;
    // NOP
    ctx->pc = 0x249c58u;
}
