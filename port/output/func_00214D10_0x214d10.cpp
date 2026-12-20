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

// Function: func_00214D10
// Address: 0x214d10 - 0x214d88
void func_00214D10_0x214d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00214D10_0x214d10");
#endif

    switch (ctx->pc) {
        case 0x214d10u: goto label_214d10;
        case 0x214d14u: goto label_214d14;
        case 0x214d18u: goto label_214d18;
        case 0x214d1cu: goto label_214d1c;
        case 0x214d20u: goto label_214d20;
        case 0x214d24u: goto label_214d24;
        case 0x214d28u: goto label_214d28;
        case 0x214d2cu: goto label_214d2c;
        case 0x214d30u: goto label_214d30;
        case 0x214d34u: goto label_214d34;
        case 0x214d38u: goto label_214d38;
        case 0x214d3cu: goto label_214d3c;
        case 0x214d40u: goto label_214d40;
        case 0x214d44u: goto label_214d44;
        case 0x214d48u: goto label_214d48;
        case 0x214d4cu: goto label_214d4c;
        case 0x214d50u: goto label_214d50;
        case 0x214d54u: goto label_214d54;
        case 0x214d58u: goto label_214d58;
        case 0x214d5cu: goto label_214d5c;
        case 0x214d60u: goto label_214d60;
        case 0x214d64u: goto label_214d64;
        case 0x214d68u: goto label_214d68;
        case 0x214d6cu: goto label_214d6c;
        case 0x214d70u: goto label_214d70;
        case 0x214d74u: goto label_214d74;
        case 0x214d78u: goto label_214d78;
        case 0x214d7cu: goto label_214d7c;
        case 0x214d80u: goto label_214d80;
        case 0x214d84u: goto label_214d84;
        default: break;
    }

    ctx->pc = 0x214d10u;

label_214d10:
    // 0x214d10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x214d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_214d14:
    // 0x214d14: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x214d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_214d18:
    // 0x214d18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x214d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_214d1c:
    // 0x214d1c: 0x24429350  addiu       $v0, $v0, -0x6CB0
    ctx->pc = 0x214d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939472));
label_214d20:
    // 0x214d20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x214d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_214d24:
    // 0x214d24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x214d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_214d28:
    // 0x214d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x214d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_214d2c:
    // 0x214d2c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x214d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_214d30:
    // 0x214d30: 0x8e0301dc  lw          $v1, 0x1DC($s0)
    ctx->pc = 0x214d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
label_214d34:
    // 0x214d34: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_214d38:
    if (ctx->pc == 0x214D38u) {
        ctx->pc = 0x214D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D34u;
        // 0x214d38: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214D3Cu;
        goto label_214d3c;
    }
    ctx->pc = 0x214D34u;
    {
        const bool branch_taken_0x214d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x214D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D34u;
        // 0x214d38: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214d34) {
            ctx->pc = 0x214D54u;
            goto label_214d54;
        }
    }
    ctx->pc = 0x214D3Cu;
label_214d3c:
    // 0x214d3c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x214d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_214d40:
    // 0x214d40: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x214d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_214d44:
    // 0x214d44: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x214d44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_214d48:
    // 0x214d48: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x214d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_214d4c:
    // 0x214d4c: 0x40f809  jalr        $v0
label_214d50:
    if (ctx->pc == 0x214D50u) {
        ctx->pc = 0x214D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D4Cu;
        // 0x214d50: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214D54u;
        goto label_214d54;
    }
    ctx->pc = 0x214D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x214D54u);
        ctx->pc = 0x214D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D4Cu;
        // 0x214d50: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214D4Cu, 0x214D54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x214D54u;
label_214d54:
    // 0x214d54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x214d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_214d58:
    // 0x214d58: 0xc077a14  jal         func_1DE850
label_214d5c:
    if (ctx->pc == 0x214D5Cu) {
        ctx->pc = 0x214D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D58u;
        // 0x214d5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214D60u;
        goto label_214d60;
    }
    ctx->pc = 0x214D58u;
    SET_GPR_U32(ctx, 31, 0x214D60u);
    ctx->pc = 0x214D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214D58u;
    // 0x214d5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE850u, 0x214D58u, 0x214D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214D60u;
label_214d60:
    // 0x214d60: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x214d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_214d64:
    // 0x214d64: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_214d68:
    if (ctx->pc == 0x214D68u) {
        ctx->pc = 0x214D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D64u;
        // 0x214d68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214D6Cu;
        goto label_214d6c;
    }
    ctx->pc = 0x214D64u;
    {
        const bool branch_taken_0x214d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214d64) {
            ctx->pc = 0x214D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214D64u;
            // 0x214d68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214D78u;
            goto label_214d78;
        }
    }
    ctx->pc = 0x214D6Cu;
label_214d6c:
    // 0x214d6c: 0xc0850fc  jal         func_2143F0
label_214d70:
    if (ctx->pc == 0x214D70u) {
        ctx->pc = 0x214D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D6Cu;
        // 0x214d70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214D74u;
        goto label_214d74;
    }
    ctx->pc = 0x214D6Cu;
    SET_GPR_U32(ctx, 31, 0x214D74u);
    ctx->pc = 0x214D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214D6Cu;
    // 0x214d70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2143F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2143F0u, 0x214D6Cu, 0x214D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214D74u;
label_214d74:
    // 0x214d74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x214d74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_214d78:
    // 0x214d78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x214d78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_214d7c:
    // 0x214d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x214d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_214d80:
    // 0x214d80: 0x3e00008  jr          $ra
label_214d84:
    if (ctx->pc == 0x214D84u) {
        ctx->pc = 0x214D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D80u;
        // 0x214d84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214D88u;
        goto label_fallthrough_0x214d80;
    }
    ctx->pc = 0x214D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D80u;
        // 0x214d84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x214d80:
    ctx->pc = 0x214D88u;
}
