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

// Function: func_0024EDA8
// Address: 0x24eda8 - 0x24ee58
void func_0024EDA8_0x24eda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024EDA8_0x24eda8");
#endif

    switch (ctx->pc) {
        case 0x24eda8u: goto label_24eda8;
        case 0x24edacu: goto label_24edac;
        case 0x24edb0u: goto label_24edb0;
        case 0x24edb4u: goto label_24edb4;
        case 0x24edb8u: goto label_24edb8;
        case 0x24edbcu: goto label_24edbc;
        case 0x24edc0u: goto label_24edc0;
        case 0x24edc4u: goto label_24edc4;
        case 0x24edc8u: goto label_24edc8;
        case 0x24edccu: goto label_24edcc;
        case 0x24edd0u: goto label_24edd0;
        case 0x24edd4u: goto label_24edd4;
        case 0x24edd8u: goto label_24edd8;
        case 0x24eddcu: goto label_24eddc;
        case 0x24ede0u: goto label_24ede0;
        case 0x24ede4u: goto label_24ede4;
        case 0x24ede8u: goto label_24ede8;
        case 0x24edecu: goto label_24edec;
        case 0x24edf0u: goto label_24edf0;
        case 0x24edf4u: goto label_24edf4;
        case 0x24edf8u: goto label_24edf8;
        case 0x24edfcu: goto label_24edfc;
        case 0x24ee00u: goto label_24ee00;
        case 0x24ee04u: goto label_24ee04;
        case 0x24ee08u: goto label_24ee08;
        case 0x24ee0cu: goto label_24ee0c;
        case 0x24ee10u: goto label_24ee10;
        case 0x24ee14u: goto label_24ee14;
        case 0x24ee18u: goto label_24ee18;
        case 0x24ee1cu: goto label_24ee1c;
        case 0x24ee20u: goto label_24ee20;
        case 0x24ee24u: goto label_24ee24;
        case 0x24ee28u: goto label_24ee28;
        case 0x24ee2cu: goto label_24ee2c;
        case 0x24ee30u: goto label_24ee30;
        case 0x24ee34u: goto label_24ee34;
        case 0x24ee38u: goto label_24ee38;
        case 0x24ee3cu: goto label_24ee3c;
        case 0x24ee40u: goto label_24ee40;
        case 0x24ee44u: goto label_24ee44;
        case 0x24ee48u: goto label_24ee48;
        case 0x24ee4cu: goto label_24ee4c;
        case 0x24ee50u: goto label_24ee50;
        case 0x24ee54u: goto label_24ee54;
        default: break;
    }

    ctx->pc = 0x24eda8u;

label_24eda8:
    // 0x24eda8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24eda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_24edac:
    // 0x24edac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x24edacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_24edb0:
    // 0x24edb0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24edb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_24edb4:
    // 0x24edb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24edb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24edb8:
    // 0x24edb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24edb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_24edbc:
    // 0x24edbc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x24edbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_24edc0:
    // 0x24edc0: 0x214c2  srl         $v0, $v0, 19
    ctx->pc = 0x24edc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 19));
label_24edc4:
    // 0x24edc4: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24edc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_24edc8:
    // 0x24edc8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_24edcc:
    if (ctx->pc == 0x24EDCCu) {
        ctx->pc = 0x24EDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EDC8u;
        // 0x24edcc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24EDD0u;
        goto label_24edd0;
    }
    ctx->pc = 0x24EDC8u;
    {
        const bool branch_taken_0x24edc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EDC8u;
        // 0x24edcc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24edc8) {
            ctx->pc = 0x24EE24u;
            goto label_24ee24;
        }
    }
    ctx->pc = 0x24EDD0u;
label_24edd0:
    // 0x24edd0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24edd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24edd4:
    // 0x24edd4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x24edd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_24edd8:
    // 0x24edd8: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x24edd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_24eddc:
    // 0x24eddc: 0x40f809  jalr        $v0
label_24ede0:
    if (ctx->pc == 0x24EDE0u) {
        ctx->pc = 0x24EDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EDDCu;
        // 0x24ede0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24EDE4u;
        goto label_24ede4;
    }
    ctx->pc = 0x24EDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24EDE4u);
        ctx->pc = 0x24EDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EDDCu;
        // 0x24ede0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EDDCu, 0x24EDE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24EDE4u;
label_24ede4:
    // 0x24ede4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x24ede4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_24ede8:
    // 0x24ede8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24ede8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_24edec:
    // 0x24edec: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24edecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_24edf0:
    // 0x24edf0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24edf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_24edf4:
    // 0x24edf4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24edf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24edf8:
    // 0x24edf8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x24edf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_24edfc:
    // 0x24edfc: 0x40f809  jalr        $v0
label_24ee00:
    if (ctx->pc == 0x24EE00u) {
        ctx->pc = 0x24EE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EDFCu;
        // 0x24ee00: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24EE04u;
        goto label_24ee04;
    }
    ctx->pc = 0x24EDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24EE04u);
        ctx->pc = 0x24EE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EDFCu;
        // 0x24ee00: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EDFCu, 0x24EE04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24EE04u;
label_24ee04:
    // 0x24ee04: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24ee04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24ee08:
    // 0x24ee08: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x24ee08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24ee0c:
    // 0x24ee0c: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x24ee0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_24ee10:
    // 0x24ee10: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x24ee10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_24ee14:
    // 0x24ee14: 0x40f809  jalr        $v0
label_24ee18:
    if (ctx->pc == 0x24EE18u) {
        ctx->pc = 0x24EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE14u;
        // 0x24ee18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24EE1Cu;
        goto label_24ee1c;
    }
    ctx->pc = 0x24EE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24EE1Cu);
        ctx->pc = 0x24EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE14u;
        // 0x24ee18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EE14u, 0x24EE1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24EE1Cu;
label_24ee1c:
    // 0x24ee1c: 0x10000009  b           . + 4 + (0x9 << 2)
label_24ee20:
    if (ctx->pc == 0x24EE20u) {
        ctx->pc = 0x24EE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE1Cu;
        // 0x24ee20: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24EE24u;
        goto label_24ee24;
    }
    ctx->pc = 0x24EE1Cu;
    {
        const bool branch_taken_0x24ee1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE1Cu;
        // 0x24ee20: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ee1c) {
            ctx->pc = 0x24EE44u;
            goto label_24ee44;
        }
    }
    ctx->pc = 0x24EE24u;
label_24ee24:
    // 0x24ee24: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x24ee24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_24ee28:
    // 0x24ee28: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24ee28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_24ee2c:
    // 0x24ee2c: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x24ee2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_24ee30:
    // 0x24ee30: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x24ee30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_24ee34:
    // 0x24ee34: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x24ee34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_24ee38:
    // 0x24ee38: 0x40f809  jalr        $v0
label_24ee3c:
    if (ctx->pc == 0x24EE3Cu) {
        ctx->pc = 0x24EE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE38u;
        // 0x24ee3c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24EE40u;
        goto label_24ee40;
    }
    ctx->pc = 0x24EE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24EE40u);
        ctx->pc = 0x24EE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE38u;
        // 0x24ee3c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EE38u, 0x24EE40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24EE40u;
label_24ee40:
    // 0x24ee40: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x24ee40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_24ee44:
    // 0x24ee44: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24ee44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_24ee48:
    // 0x24ee48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24ee48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24ee4c:
    // 0x24ee4c: 0x3e00008  jr          $ra
label_24ee50:
    if (ctx->pc == 0x24EE50u) {
        ctx->pc = 0x24EE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE4Cu;
        // 0x24ee50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24EE54u;
        goto label_24ee54;
    }
    ctx->pc = 0x24EE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE4Cu;
        // 0x24ee50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EE54u;
label_24ee54:
    // 0x24ee54: 0x0  nop
    ctx->pc = 0x24ee54u;
    // NOP
    ctx->pc = 0x24ee58u;
}
