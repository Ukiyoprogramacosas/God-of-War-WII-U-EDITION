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

// Function: func_0023DEF0
// Address: 0x23def0 - 0x23df68
void func_0023DEF0_0x23def0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023DEF0_0x23def0");
#endif

    switch (ctx->pc) {
        case 0x23def0u: goto label_23def0;
        case 0x23def4u: goto label_23def4;
        case 0x23def8u: goto label_23def8;
        case 0x23defcu: goto label_23defc;
        case 0x23df00u: goto label_23df00;
        case 0x23df04u: goto label_23df04;
        case 0x23df08u: goto label_23df08;
        case 0x23df0cu: goto label_23df0c;
        case 0x23df10u: goto label_23df10;
        case 0x23df14u: goto label_23df14;
        case 0x23df18u: goto label_23df18;
        case 0x23df1cu: goto label_23df1c;
        case 0x23df20u: goto label_23df20;
        case 0x23df24u: goto label_23df24;
        case 0x23df28u: goto label_23df28;
        case 0x23df2cu: goto label_23df2c;
        case 0x23df30u: goto label_23df30;
        case 0x23df34u: goto label_23df34;
        case 0x23df38u: goto label_23df38;
        case 0x23df3cu: goto label_23df3c;
        case 0x23df40u: goto label_23df40;
        case 0x23df44u: goto label_23df44;
        case 0x23df48u: goto label_23df48;
        case 0x23df4cu: goto label_23df4c;
        case 0x23df50u: goto label_23df50;
        case 0x23df54u: goto label_23df54;
        case 0x23df58u: goto label_23df58;
        case 0x23df5cu: goto label_23df5c;
        case 0x23df60u: goto label_23df60;
        case 0x23df64u: goto label_23df64;
        default: break;
    }

    ctx->pc = 0x23def0u;

label_23def0:
    // 0x23def0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23def0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_23def4:
    // 0x23def4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23def4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_23def8:
    // 0x23def8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23def8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_23defc:
    // 0x23defc: 0x24900014  addiu       $s0, $a0, 0x14
    ctx->pc = 0x23defcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
label_23df00:
    // 0x23df00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23df00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23df04:
    // 0x23df04: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x23df04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_23df08:
    // 0x23df08: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x23df08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_23df0c:
    // 0x23df0c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x23df0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_23df10:
    // 0x23df10: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_23df14:
    if (ctx->pc == 0x23DF14u) {
        ctx->pc = 0x23DF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF10u;
        // 0x23df14: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DF18u;
        goto label_23df18;
    }
    ctx->pc = 0x23DF10u;
    {
        const bool branch_taken_0x23df10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23DF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF10u;
        // 0x23df14: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23df10) {
            ctx->pc = 0x23DF38u;
            goto label_23df38;
        }
    }
    ctx->pc = 0x23DF18u;
label_23df18:
    // 0x23df18: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x23df18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_23df1c:
    // 0x23df1c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_23df20:
    if (ctx->pc == 0x23DF20u) {
        ctx->pc = 0x23DF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF1Cu;
        // 0x23df20: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DF24u;
        goto label_23df24;
    }
    ctx->pc = 0x23DF1Cu;
    {
        const bool branch_taken_0x23df1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x23df1c) {
            ctx->pc = 0x23DF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DF1Cu;
            // 0x23df20: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DF3Cu;
            goto label_23df3c;
        }
    }
    ctx->pc = 0x23DF24u;
label_23df24:
    // 0x23df24: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x23df24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_23df28:
    // 0x23df28: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x23df28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_23df2c:
    // 0x23df2c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x23df2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_23df30:
    // 0x23df30: 0x40f809  jalr        $v0
label_23df34:
    if (ctx->pc == 0x23DF34u) {
        ctx->pc = 0x23DF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF30u;
        // 0x23df34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DF38u;
        goto label_23df38;
    }
    ctx->pc = 0x23DF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23DF38u);
        ctx->pc = 0x23DF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF30u;
        // 0x23df34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DF30u, 0x23DF38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DF38u;
label_23df38:
    // 0x23df38: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x23df38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23df3c:
    // 0x23df3c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x23df3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_23df40:
    // 0x23df40: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x23df40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_23df44:
    // 0x23df44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23df44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23df48:
    // 0x23df48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23df48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_23df4c:
    // 0x23df4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23df4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_23df50:
    // 0x23df50: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x23df50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_23df54:
    // 0x23df54: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x23df54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_23df58:
    // 0x23df58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23df58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23df5c:
    // 0x23df5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23df5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23df60:
    // 0x23df60: 0x3e00008  jr          $ra
label_23df64:
    if (ctx->pc == 0x23DF64u) {
        ctx->pc = 0x23DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF60u;
        // 0x23df64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DF68u;
        goto label_fallthrough_0x23df60;
    }
    ctx->pc = 0x23DF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF60u;
        // 0x23df64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23df60:
    ctx->pc = 0x23DF68u;
}
