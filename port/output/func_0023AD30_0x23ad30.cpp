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

// Function: func_0023AD30
// Address: 0x23ad30 - 0x23ae58
void func_0023AD30_0x23ad30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023AD30_0x23ad30");
#endif

    switch (ctx->pc) {
        case 0x23ad80u: goto label_23ad80;
        case 0x23adccu: goto label_23adcc;
        case 0x23ade0u: goto label_23ade0;
        default: break;
    }

    ctx->pc = 0x23ad30u;

    // 0x23ad30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23ad30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23ad34: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x23ad34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ad38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23ad38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23ad3c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x23ad3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x23ad40: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23ad40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23ad44: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x23ad44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x23ad48: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x23ad48u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x23ad4c: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x23ad4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x23ad50: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x23ad50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x23ad54: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x23ad54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x23ad58: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x23ad58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x23ad5c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x23ad5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x23ad60: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x23ad60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x23ad64: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x23ad64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x23ad68: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x23ad68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x23ad6c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x23ad6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x23ad70: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x23ad70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x23ad74: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23ad74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x23ad78: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x23AD78u;
    SET_GPR_U32(ctx, 31, 0x23AD80u);
    ctx->pc = 0x23AD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AD78u;
    // 0x23ad7c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x23AD78u, 0x23AD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AD80u;
label_23ad80:
    // 0x23ad80: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23ad80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ad84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23ad84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ad88: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x23ad88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x23ad8c: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x23ad8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x23ad90: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x23ad90u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x23ad94: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x23ad94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x23ad98: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x23ad98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x23ad9c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x23ad9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x23ada0: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x23ada0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ada4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x23ada4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x23ada8: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x23ada8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x23adac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23adacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23adb0: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x23adb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x23adb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23adb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23adb8: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x23adb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x23adbc: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x23adbcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x23adc0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23adc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x23adc4: 0xc08e222  jal         func_238888
    ctx->pc = 0x23ADC4u;
    SET_GPR_U32(ctx, 31, 0x23ADCCu);
    ctx->pc = 0x23ADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ADC4u;
    // 0x23adc8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23ADC4u, 0x23ADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ADCCu;
label_23adcc:
    // 0x23adcc: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23adccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x23add0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23add0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23add4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23add4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23add8: 0xc08e222  jal         func_238888
    ctx->pc = 0x23ADD8u;
    SET_GPR_U32(ctx, 31, 0x23ADE0u);
    ctx->pc = 0x23ADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ADD8u;
    // 0x23addc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23ADD8u, 0x23ADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ADE0u;
label_23ade0:
    // 0x23ade0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x23ade0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23ade4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x23ade4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x23ade8: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x23ade8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23adec: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x23adecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x23adf0: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x23adf0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23adf4: 0x24843040  addiu       $a0, $a0, 0x3040
    ctx->pc = 0x23adf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12352));
    // 0x23adf8: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x23adf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23adfc: 0x30a5ffdf  andi        $a1, $a1, 0xFFDF
    ctx->pc = 0x23adfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65503);
    // 0x23ae00: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x23ae00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x23ae04: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x23ae04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x23ae08: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x23ae08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x23ae0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23ae0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ae10: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x23ae10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x23ae14: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x23ae14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
    // 0x23ae18: 0xae070034  sw          $a3, 0x34($s0)
    ctx->pc = 0x23ae18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 7));
    // 0x23ae1c: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x23ae1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
    // 0x23ae20: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x23ae20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x23ae24: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x23ae24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x23ae28: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x23ae28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x23ae2c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x23ae2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x23ae30: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x23ae30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x23ae34: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23ae34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ae38: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23ae38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ae3c: 0x3e00008  jr          $ra
    ctx->pc = 0x23AE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AE3Cu;
        // 0x23ae40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23AE44u;
    // 0x23ae44: 0x0  nop
    ctx->pc = 0x23ae44u;
    // NOP
    // 0x23ae48: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23ae48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23ae4c: 0x0  nop
    ctx->pc = 0x23ae4cu;
    // NOP
    // 0x23ae50: 0xac8300d8  sw          $v1, 0xD8($a0)
    ctx->pc = 0x23ae50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 216), GPR_U32(ctx, 3));
    // 0x23ae54: 0x0  nop
    ctx->pc = 0x23ae54u;
    // NOP
    ctx->pc = 0x23ae58u;
}
