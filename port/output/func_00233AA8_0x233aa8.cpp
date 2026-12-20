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

// Function: func_00233AA8
// Address: 0x233aa8 - 0x233b48
void func_00233AA8_0x233aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00233AA8_0x233aa8");
#endif

    switch (ctx->pc) {
        case 0x233aa8u: goto label_233aa8;
        case 0x233aacu: goto label_233aac;
        case 0x233ab0u: goto label_233ab0;
        case 0x233ab4u: goto label_233ab4;
        case 0x233ab8u: goto label_233ab8;
        case 0x233abcu: goto label_233abc;
        case 0x233ac0u: goto label_233ac0;
        case 0x233ac4u: goto label_233ac4;
        case 0x233ac8u: goto label_233ac8;
        case 0x233accu: goto label_233acc;
        case 0x233ad0u: goto label_233ad0;
        case 0x233ad4u: goto label_233ad4;
        case 0x233ad8u: goto label_233ad8;
        case 0x233adcu: goto label_233adc;
        case 0x233ae0u: goto label_233ae0;
        case 0x233ae4u: goto label_233ae4;
        case 0x233ae8u: goto label_233ae8;
        case 0x233aecu: goto label_233aec;
        case 0x233af0u: goto label_233af0;
        case 0x233af4u: goto label_233af4;
        case 0x233af8u: goto label_233af8;
        case 0x233afcu: goto label_233afc;
        case 0x233b00u: goto label_233b00;
        case 0x233b04u: goto label_233b04;
        case 0x233b08u: goto label_233b08;
        case 0x233b0cu: goto label_233b0c;
        case 0x233b10u: goto label_233b10;
        case 0x233b14u: goto label_233b14;
        case 0x233b18u: goto label_233b18;
        case 0x233b1cu: goto label_233b1c;
        case 0x233b20u: goto label_233b20;
        case 0x233b24u: goto label_233b24;
        case 0x233b28u: goto label_233b28;
        case 0x233b2cu: goto label_233b2c;
        case 0x233b30u: goto label_233b30;
        case 0x233b34u: goto label_233b34;
        case 0x233b38u: goto label_233b38;
        case 0x233b3cu: goto label_233b3c;
        case 0x233b40u: goto label_233b40;
        case 0x233b44u: goto label_233b44;
        default: break;
    }

    ctx->pc = 0x233aa8u;

label_233aa8:
    // 0x233aa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x233aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_233aac:
    // 0x233aac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x233aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_233ab0:
    // 0x233ab0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x233ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_233ab4:
    // 0x233ab4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x233ab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_233ab8:
    // 0x233ab8: 0x26020024  addiu       $v0, $s0, 0x24
    ctx->pc = 0x233ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_233abc:
    // 0x233abc: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x233abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_233ac0:
    // 0x233ac0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x233ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_233ac4:
    // 0x233ac4: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
label_233ac8:
    if (ctx->pc == 0x233AC8u) {
        ctx->pc = 0x233AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233AC4u;
        // 0x233ac8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233ACCu;
        goto label_233acc;
    }
    ctx->pc = 0x233AC4u;
    {
        const bool branch_taken_0x233ac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x233AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233AC4u;
        // 0x233ac8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233ac4) {
            ctx->pc = 0x233B38u;
            goto label_233b38;
        }
    }
    ctx->pc = 0x233ACCu;
label_233acc:
    // 0x233acc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x233accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_233ad0:
    // 0x233ad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x233ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_233ad4:
    // 0x233ad4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x233ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_233ad8:
    // 0x233ad8: 0x2443fff8  addiu       $v1, $v0, -0x8
    ctx->pc = 0x233ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_233adc:
    // 0x233adc: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x233adcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_233ae0:
    // 0x233ae0: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x233ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_233ae4:
    // 0x233ae4: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x233ae4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_233ae8:
    // 0x233ae8: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x233ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_233aec:
    // 0x233aec: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_233af0:
    if (ctx->pc == 0x233AF0u) {
        ctx->pc = 0x233AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233AECu;
        // 0x233af0: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233AF4u;
        goto label_233af4;
    }
    ctx->pc = 0x233AECu;
    {
        const bool branch_taken_0x233aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233aec) {
            ctx->pc = 0x233AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233AECu;
            // 0x233af0: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233B2Cu;
            goto label_233b2c;
        }
    }
    ctx->pc = 0x233AF4u;
label_233af4:
    // 0x233af4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x233af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_233af8:
    // 0x233af8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_233afc:
    if (ctx->pc == 0x233AFCu) {
        ctx->pc = 0x233AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233AF8u;
        // 0x233afc: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233B00u;
        goto label_233b00;
    }
    ctx->pc = 0x233AF8u;
    {
        const bool branch_taken_0x233af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233AF8u;
        // 0x233afc: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233af8) {
            ctx->pc = 0x233B18u;
            goto label_233b18;
        }
    }
    ctx->pc = 0x233B00u;
label_233b00:
    // 0x233b00: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x233b00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_233b04:
    // 0x233b04: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x233b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_233b08:
    // 0x233b08: 0x40f809  jalr        $v0
label_233b0c:
    if (ctx->pc == 0x233B0Cu) {
        ctx->pc = 0x233B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B08u;
        // 0x233b0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233B10u;
        goto label_233b10;
    }
    ctx->pc = 0x233B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233B10u);
        ctx->pc = 0x233B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B08u;
        // 0x233b0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233B08u, 0x233B10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233B10u;
label_233b10:
    // 0x233b10: 0x10000006  b           . + 4 + (0x6 << 2)
label_233b14:
    if (ctx->pc == 0x233B14u) {
        ctx->pc = 0x233B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B10u;
        // 0x233b14: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233B18u;
        goto label_233b18;
    }
    ctx->pc = 0x233B10u;
    {
        const bool branch_taken_0x233b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B10u;
        // 0x233b14: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233b10) {
            ctx->pc = 0x233B2Cu;
            goto label_233b2c;
        }
    }
    ctx->pc = 0x233B18u;
label_233b18:
    // 0x233b18: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x233b18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_233b1c:
    // 0x233b1c: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x233b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_233b20:
    // 0x233b20: 0x40f809  jalr        $v0
label_233b24:
    if (ctx->pc == 0x233B24u) {
        ctx->pc = 0x233B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B20u;
        // 0x233b24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233B28u;
        goto label_233b28;
    }
    ctx->pc = 0x233B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233B28u);
        ctx->pc = 0x233B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B20u;
        // 0x233b24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233B20u, 0x233B28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233B28u;
label_233b28:
    // 0x233b28: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x233b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_233b2c:
    // 0x233b2c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x233b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_233b30:
    // 0x233b30: 0x1462ffe7  bne         $v1, $v0, . + 4 + (-0x19 << 2)
label_233b34:
    if (ctx->pc == 0x233B34u) {
        ctx->pc = 0x233B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B30u;
        // 0x233b34: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233B38u;
        goto label_233b38;
    }
    ctx->pc = 0x233B30u;
    {
        const bool branch_taken_0x233b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x233B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B30u;
        // 0x233b34: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233b30) {
            ctx->pc = 0x233AD0u;
            if (runtime->eeCheckpointDue(26u)) {
                return;
            }
            goto label_233ad0;
        }
    }
    ctx->pc = 0x233B38u;
label_233b38:
    // 0x233b38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x233b38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_233b3c:
    // 0x233b3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x233b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_233b40:
    // 0x233b40: 0x3e00008  jr          $ra
label_233b44:
    if (ctx->pc == 0x233B44u) {
        ctx->pc = 0x233B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B40u;
        // 0x233b44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233B48u;
        goto label_fallthrough_0x233b40;
    }
    ctx->pc = 0x233B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B40u;
        // 0x233b44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x233b40:
    ctx->pc = 0x233B48u;
}
