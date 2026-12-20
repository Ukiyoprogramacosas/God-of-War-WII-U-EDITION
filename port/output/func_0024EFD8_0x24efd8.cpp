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

// Function: func_0024EFD8
// Address: 0x24efd8 - 0x24f088
void func_0024EFD8_0x24efd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024EFD8_0x24efd8");
#endif

    switch (ctx->pc) {
        case 0x24efd8u: goto label_24efd8;
        case 0x24efdcu: goto label_24efdc;
        case 0x24efe0u: goto label_24efe0;
        case 0x24efe4u: goto label_24efe4;
        case 0x24efe8u: goto label_24efe8;
        case 0x24efecu: goto label_24efec;
        case 0x24eff0u: goto label_24eff0;
        case 0x24eff4u: goto label_24eff4;
        case 0x24eff8u: goto label_24eff8;
        case 0x24effcu: goto label_24effc;
        case 0x24f000u: goto label_24f000;
        case 0x24f004u: goto label_24f004;
        case 0x24f008u: goto label_24f008;
        case 0x24f00cu: goto label_24f00c;
        case 0x24f010u: goto label_24f010;
        case 0x24f014u: goto label_24f014;
        case 0x24f018u: goto label_24f018;
        case 0x24f01cu: goto label_24f01c;
        case 0x24f020u: goto label_24f020;
        case 0x24f024u: goto label_24f024;
        case 0x24f028u: goto label_24f028;
        case 0x24f02cu: goto label_24f02c;
        case 0x24f030u: goto label_24f030;
        case 0x24f034u: goto label_24f034;
        case 0x24f038u: goto label_24f038;
        case 0x24f03cu: goto label_24f03c;
        case 0x24f040u: goto label_24f040;
        case 0x24f044u: goto label_24f044;
        case 0x24f048u: goto label_24f048;
        case 0x24f04cu: goto label_24f04c;
        case 0x24f050u: goto label_24f050;
        case 0x24f054u: goto label_24f054;
        case 0x24f058u: goto label_24f058;
        case 0x24f05cu: goto label_24f05c;
        case 0x24f060u: goto label_24f060;
        case 0x24f064u: goto label_24f064;
        case 0x24f068u: goto label_24f068;
        case 0x24f06cu: goto label_24f06c;
        case 0x24f070u: goto label_24f070;
        case 0x24f074u: goto label_24f074;
        case 0x24f078u: goto label_24f078;
        case 0x24f07cu: goto label_24f07c;
        case 0x24f080u: goto label_24f080;
        case 0x24f084u: goto label_24f084;
        default: break;
    }

    ctx->pc = 0x24efd8u;

label_24efd8:
    // 0x24efd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24efd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_24efdc:
    // 0x24efdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x24efdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_24efe0:
    // 0x24efe0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24efe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_24efe4:
    // 0x24efe4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24efe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24efe8:
    // 0x24efe8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24efe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_24efec:
    // 0x24efec: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x24efecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_24eff0:
    // 0x24eff0: 0x214c2  srl         $v0, $v0, 19
    ctx->pc = 0x24eff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 19));
label_24eff4:
    // 0x24eff4: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24eff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_24eff8:
    // 0x24eff8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_24effc:
    if (ctx->pc == 0x24EFFCu) {
        ctx->pc = 0x24EFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EFF8u;
        // 0x24effc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F000u;
        goto label_24f000;
    }
    ctx->pc = 0x24EFF8u;
    {
        const bool branch_taken_0x24eff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EFF8u;
        // 0x24effc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eff8) {
            ctx->pc = 0x24F054u;
            goto label_24f054;
        }
    }
    ctx->pc = 0x24F000u;
label_24f000:
    // 0x24f000: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24f000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24f004:
    // 0x24f004: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x24f004u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_24f008:
    // 0x24f008: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x24f008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_24f00c:
    // 0x24f00c: 0x40f809  jalr        $v0
label_24f010:
    if (ctx->pc == 0x24F010u) {
        ctx->pc = 0x24F010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F00Cu;
        // 0x24f010: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F014u;
        goto label_24f014;
    }
    ctx->pc = 0x24F00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F014u);
        ctx->pc = 0x24F010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F00Cu;
        // 0x24f010: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F00Cu, 0x24F014u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F014u;
label_24f014:
    // 0x24f014: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x24f014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_24f018:
    // 0x24f018: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24f018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_24f01c:
    // 0x24f01c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24f01cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_24f020:
    // 0x24f020: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24f020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_24f024:
    // 0x24f024: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24f024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24f028:
    // 0x24f028: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x24f028u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_24f02c:
    // 0x24f02c: 0x40f809  jalr        $v0
label_24f030:
    if (ctx->pc == 0x24F030u) {
        ctx->pc = 0x24F030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F02Cu;
        // 0x24f030: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F034u;
        goto label_24f034;
    }
    ctx->pc = 0x24F02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F034u);
        ctx->pc = 0x24F030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F02Cu;
        // 0x24f030: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F02Cu, 0x24F034u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F034u;
label_24f034:
    // 0x24f034: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24f034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24f038:
    // 0x24f038: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x24f038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24f03c:
    // 0x24f03c: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x24f03cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_24f040:
    // 0x24f040: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x24f040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_24f044:
    // 0x24f044: 0x40f809  jalr        $v0
label_24f048:
    if (ctx->pc == 0x24F048u) {
        ctx->pc = 0x24F048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F044u;
        // 0x24f048: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F04Cu;
        goto label_24f04c;
    }
    ctx->pc = 0x24F044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F04Cu);
        ctx->pc = 0x24F048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F044u;
        // 0x24f048: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F044u, 0x24F04Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F04Cu;
label_24f04c:
    // 0x24f04c: 0x10000009  b           . + 4 + (0x9 << 2)
label_24f050:
    if (ctx->pc == 0x24F050u) {
        ctx->pc = 0x24F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F04Cu;
        // 0x24f050: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F054u;
        goto label_24f054;
    }
    ctx->pc = 0x24F04Cu;
    {
        const bool branch_taken_0x24f04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F04Cu;
        // 0x24f050: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f04c) {
            ctx->pc = 0x24F074u;
            goto label_24f074;
        }
    }
    ctx->pc = 0x24F054u;
label_24f054:
    // 0x24f054: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x24f054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_24f058:
    // 0x24f058: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24f058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_24f05c:
    // 0x24f05c: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x24f05cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_24f060:
    // 0x24f060: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x24f060u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_24f064:
    // 0x24f064: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x24f064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_24f068:
    // 0x24f068: 0x40f809  jalr        $v0
label_24f06c:
    if (ctx->pc == 0x24F06Cu) {
        ctx->pc = 0x24F06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F068u;
        // 0x24f06c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F070u;
        goto label_24f070;
    }
    ctx->pc = 0x24F068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F070u);
        ctx->pc = 0x24F06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F068u;
        // 0x24f06c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F068u, 0x24F070u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F070u;
label_24f070:
    // 0x24f070: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x24f070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_24f074:
    // 0x24f074: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24f074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_24f078:
    // 0x24f078: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24f07c:
    // 0x24f07c: 0x3e00008  jr          $ra
label_24f080:
    if (ctx->pc == 0x24F080u) {
        ctx->pc = 0x24F080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F07Cu;
        // 0x24f080: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F084u;
        goto label_24f084;
    }
    ctx->pc = 0x24F07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F07Cu;
        // 0x24f080: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F084u;
label_24f084:
    // 0x24f084: 0x0  nop
    ctx->pc = 0x24f084u;
    // NOP
    ctx->pc = 0x24f088u;
}
