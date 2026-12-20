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

// Function: func_00248078
// Address: 0x248078 - 0x2480b0
void func_00248078_0x248078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00248078_0x248078");
#endif

    switch (ctx->pc) {
        case 0x248078u: goto label_248078;
        case 0x24807cu: goto label_24807c;
        case 0x248080u: goto label_248080;
        case 0x248084u: goto label_248084;
        case 0x248088u: goto label_248088;
        case 0x24808cu: goto label_24808c;
        case 0x248090u: goto label_248090;
        case 0x248094u: goto label_248094;
        case 0x248098u: goto label_248098;
        case 0x24809cu: goto label_24809c;
        case 0x2480a0u: goto label_2480a0;
        case 0x2480a4u: goto label_2480a4;
        case 0x2480a8u: goto label_2480a8;
        case 0x2480acu: goto label_2480ac;
        default: break;
    }

    ctx->pc = 0x248078u;

label_248078:
    // 0x248078: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x248078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24807c:
    // 0x24807c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24807cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_248080:
    // 0x248080: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_248084:
    if (ctx->pc == 0x248084u) {
        ctx->pc = 0x248084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248080u;
        // 0x248084: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248088u;
        goto label_248088;
    }
    ctx->pc = 0x248080u;
    {
        const bool branch_taken_0x248080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x248084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248080u;
        // 0x248084: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248080) {
            ctx->pc = 0x2480A0u;
            goto label_2480a0;
        }
    }
    ctx->pc = 0x248088u;
label_248088:
    // 0x248088: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x248088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24808c:
    // 0x24808c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24808cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_248090:
    // 0x248090: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x248090u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_248094:
    // 0x248094: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x248094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_248098:
    // 0x248098: 0x40f809  jalr        $v0
label_24809c:
    if (ctx->pc == 0x24809Cu) {
        ctx->pc = 0x24809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248098u;
        // 0x24809c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2480A0u;
        goto label_2480a0;
    }
    ctx->pc = 0x248098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2480A0u);
        ctx->pc = 0x24809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248098u;
        // 0x24809c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248098u, 0x2480A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2480A0u;
label_2480a0:
    // 0x2480a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2480a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2480a4:
    // 0x2480a4: 0x3e00008  jr          $ra
label_2480a8:
    if (ctx->pc == 0x2480A8u) {
        ctx->pc = 0x2480A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2480A4u;
        // 0x2480a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2480ACu;
        goto label_2480ac;
    }
    ctx->pc = 0x2480A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2480A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2480A4u;
        // 0x2480a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2480A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2480ACu;
label_2480ac:
    // 0x2480ac: 0x0  nop
    ctx->pc = 0x2480acu;
    // NOP
    ctx->pc = 0x2480b0u;
}
