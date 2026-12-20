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

// Function: func_0015ED98
// Address: 0x15ed98 - 0x15f1e8
void func_0015ED98_0x15ed98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015ED98_0x15ed98");
#endif

    switch (ctx->pc) {
        case 0x15edf0u: goto label_15edf0;
        case 0x15ee40u: goto label_15ee40;
        case 0x15ee54u: goto label_15ee54;
        case 0x15ee80u: goto label_15ee80;
        case 0x15ee88u: goto label_15ee88;
        case 0x15eec0u: goto label_15eec0;
        case 0x15eee4u: goto label_15eee4;
        case 0x15ef34u: goto label_15ef34;
        case 0x15ef48u: goto label_15ef48;
        case 0x15ef70u: goto label_15ef70;
        case 0x15ef78u: goto label_15ef78;
        case 0x15efb0u: goto label_15efb0;
        case 0x15efd4u: goto label_15efd4;
        case 0x15efe0u: goto label_15efe0;
        case 0x15eff4u: goto label_15eff4;
        case 0x15f044u: goto label_15f044;
        case 0x15f058u: goto label_15f058;
        case 0x15f080u: goto label_15f080;
        case 0x15f088u: goto label_15f088;
        case 0x15f0c0u: goto label_15f0c0;
        case 0x15f0dcu: goto label_15f0dc;
        case 0x15f12cu: goto label_15f12c;
        case 0x15f140u: goto label_15f140;
        case 0x15f168u: goto label_15f168;
        case 0x15f170u: goto label_15f170;
        case 0x15f1a8u: goto label_15f1a8;
        default: break;
    }

    ctx->pc = 0x15ed98u;

    // 0x15ed98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15ed98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15ed9c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x15ed9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x15eda0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x15eda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x15eda4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15eda4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eda8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15eda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15edac: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x15edacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x15edb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15edb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15edb4: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x15edb4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x15edb8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x15edb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x15edbc: 0x2443fff2  addiu       $v1, $v0, -0xE
    ctx->pc = 0x15edbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967282));
    // 0x15edc0: 0x2c620017  sltiu       $v0, $v1, 0x17
    ctx->pc = 0x15edc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x15edc4: 0x104000fe  beqz        $v0, . + 4 + (0xFE << 2)
    ctx->pc = 0x15EDC4u;
    {
        const bool branch_taken_0x15edc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EDC4u;
        // 0x15edc8: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15edc4) {
            ctx->pc = 0x15F1C0u;
            goto label_15f1c0;
        }
    }
    ctx->pc = 0x15EDCCu;
    // 0x15edcc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x15edccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15edd0: 0x24422360  addiu       $v0, $v0, 0x2360
    ctx->pc = 0x15edd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9056));
    // 0x15edd4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x15edd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15edd8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x15edd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15eddc: 0x400008  jr          $v0
    ctx->pc = 0x15EDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x15EDE4u: goto label_15ede4;
            case 0x15EED8u: goto label_15eed8;
            case 0x15EFC8u: goto label_15efc8;
            case 0x15EFE8u: goto label_15efe8;
            case 0x15F0D0u: goto label_15f0d0;
            case 0x15F1C0u: goto label_15f1c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EDDCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x15EDE4u;
label_15ede4:
    // 0x15ede4: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x15ede4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x15ede8: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x15EDE8u;
    SET_GPR_U32(ctx, 31, 0x15EDF0u);
    ctx->pc = 0x15EDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EDE8u;
    // 0x15edec: 0x3c12002a  lui         $s2, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x15EDE8u, 0x15EDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EDF0u;
label_15edf0:
    // 0x15edf0: 0x2653c2bc  addiu       $s3, $s2, -0x3D44
    ctx->pc = 0x15edf0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4294951612));
    // 0x15edf4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x15edf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15edf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15edf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15edfc: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x15edfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x15ee00: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x15ee00u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x15ee04: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x15ee04u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x15ee08: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x15ee08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x15ee0c: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x15ee0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x15ee10: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x15ee10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x15ee14: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x15ee14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x15ee18: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x15ee18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x15ee1c: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x15ee1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x15ee20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15ee20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ee24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15ee24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ee28: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x15ee28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x15ee2c: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x15ee2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x15ee30: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x15ee30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x15ee34: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x15ee34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x15ee38: 0xc08e222  jal         func_238888
    ctx->pc = 0x15EE38u;
    SET_GPR_U32(ctx, 31, 0x15EE40u);
    ctx->pc = 0x15EE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EE38u;
    // 0x15ee3c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x15EE38u, 0x15EE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EE40u;
label_15ee40:
    // 0x15ee40: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x15ee40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15ee44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15ee44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ee48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15ee48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ee4c: 0xc08e222  jal         func_238888
    ctx->pc = 0x15EE4Cu;
    SET_GPR_U32(ctx, 31, 0x15EE54u);
    ctx->pc = 0x15EE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EE4Cu;
    // 0x15ee50: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x15EE4Cu, 0x15EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EE54u;
label_15ee54:
    // 0x15ee54: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x15ee54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x15ee58: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15ee58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15ee5c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x15ee5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x15ee60: 0x2463d548  addiu       $v1, $v1, -0x2AB8
    ctx->pc = 0x15ee60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956360));
    // 0x15ee64: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x15ee64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x15ee68: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x15ee68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x15ee6c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x15ee6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x15ee70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15ee70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ee74: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x15ee74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x15ee78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15ee78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ee7c: 0x0  nop
    ctx->pc = 0x15ee7cu;
    // NOP
label_15ee80:
    // 0x15ee80: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x15ee80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x15ee84: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15ee84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15ee88:
    // 0x15ee88: 0x0  nop
    ctx->pc = 0x15ee88u;
    // NOP
    // 0x15ee8c: 0x0  nop
    ctx->pc = 0x15ee8cu;
    // NOP
    // 0x15ee90: 0x0  nop
    ctx->pc = 0x15ee90u;
    // NOP
    // 0x15ee94: 0x0  nop
    ctx->pc = 0x15ee94u;
    // NOP
    // 0x15ee98: 0x0  nop
    ctx->pc = 0x15ee98u;
    // NOP
    // 0x15ee9c: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x15EE9Cu;
    {
        const bool branch_taken_0x15ee9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15ee9c) {
            ctx->pc = 0x15EEA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15EE9Cu;
            // 0x15eea0: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15EE88u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_15ee88;
        }
    }
    ctx->pc = 0x15EEA4u;
    // 0x15eea4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x15eea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x15eea8: 0x1483fff5  bne         $a0, $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x15EEA8u;
    {
        const bool branch_taken_0x15eea8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x15EEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EEA8u;
        // 0x15eeac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15eea8) {
            ctx->pc = 0x15EE80u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_15ee80;
        }
    }
    ctx->pc = 0x15EEB0u;
    // 0x15eeb0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x15eeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x15eeb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15eeb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eeb8: 0xc08f740  jal         func_23DD00
    ctx->pc = 0x15EEB8u;
    SET_GPR_U32(ctx, 31, 0x15EEC0u);
    ctx->pc = 0x15EEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EEB8u;
    // 0x15eebc: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DD00u, 0x15EEB8u, 0x15EEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EEC0u;
label_15eec0:
    // 0x15eec0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15eec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15eec4: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x15eec4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x15eec8: 0x2442d470  addiu       $v0, $v0, -0x2B90
    ctx->pc = 0x15eec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956144));
    // 0x15eecc: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x15eeccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x15eed0: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x15EED0u;
    {
        const bool branch_taken_0x15eed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EED0u;
        // 0x15eed4: 0x8e42c2bc  lw          $v0, -0x3D44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15eed0) {
            ctx->pc = 0x15F1C8u;
            goto label_15f1c8;
        }
    }
    ctx->pc = 0x15EED8u;
label_15eed8:
    // 0x15eed8: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x15eed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x15eedc: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x15EEDCu;
    SET_GPR_U32(ctx, 31, 0x15EEE4u);
    ctx->pc = 0x15EEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EEDCu;
    // 0x15eee0: 0x3c12002a  lui         $s2, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x15EEDCu, 0x15EEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EEE4u;
label_15eee4:
    // 0x15eee4: 0x2653c2b8  addiu       $s3, $s2, -0x3D48
    ctx->pc = 0x15eee4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4294951608));
    // 0x15eee8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x15eee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15eeec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15eeecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eef0: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x15eef0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x15eef4: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x15eef4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x15eef8: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x15eef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x15eefc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x15eefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x15ef00: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x15ef00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x15ef04: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x15ef04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x15ef08: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x15ef08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x15ef0c: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x15ef0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x15ef10: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x15ef10u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x15ef14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15ef14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ef18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15ef18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ef1c: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x15ef1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x15ef20: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x15ef20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x15ef24: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x15ef24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x15ef28: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x15ef28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x15ef2c: 0xc08e222  jal         func_238888
    ctx->pc = 0x15EF2Cu;
    SET_GPR_U32(ctx, 31, 0x15EF34u);
    ctx->pc = 0x15EF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EF2Cu;
    // 0x15ef30: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x15EF2Cu, 0x15EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EF34u;
label_15ef34:
    // 0x15ef34: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x15ef34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15ef38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15ef38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ef3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15ef3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ef40: 0xc08e222  jal         func_238888
    ctx->pc = 0x15EF40u;
    SET_GPR_U32(ctx, 31, 0x15EF48u);
    ctx->pc = 0x15EF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EF40u;
    // 0x15ef44: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x15EF40u, 0x15EF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EF48u;
label_15ef48:
    // 0x15ef48: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x15ef48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x15ef4c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15ef4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15ef50: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x15ef50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x15ef54: 0x2463d548  addiu       $v1, $v1, -0x2AB8
    ctx->pc = 0x15ef54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956360));
    // 0x15ef58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x15ef58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x15ef5c: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x15ef5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x15ef60: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x15ef60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x15ef64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15ef64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ef68: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x15ef68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x15ef6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15ef6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15ef70:
    // 0x15ef70: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x15ef70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x15ef74: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15ef74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15ef78:
    // 0x15ef78: 0x0  nop
    ctx->pc = 0x15ef78u;
    // NOP
    // 0x15ef7c: 0x0  nop
    ctx->pc = 0x15ef7cu;
    // NOP
    // 0x15ef80: 0x0  nop
    ctx->pc = 0x15ef80u;
    // NOP
    // 0x15ef84: 0x0  nop
    ctx->pc = 0x15ef84u;
    // NOP
    // 0x15ef88: 0x0  nop
    ctx->pc = 0x15ef88u;
    // NOP
    // 0x15ef8c: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x15EF8Cu;
    {
        const bool branch_taken_0x15ef8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15ef8c) {
            ctx->pc = 0x15EF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15EF8Cu;
            // 0x15ef90: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15EF78u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_15ef78;
        }
    }
    ctx->pc = 0x15EF94u;
    // 0x15ef94: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x15ef94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x15ef98: 0x1483fff5  bne         $a0, $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x15EF98u;
    {
        const bool branch_taken_0x15ef98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x15EF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EF98u;
        // 0x15ef9c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ef98) {
            ctx->pc = 0x15EF70u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_15ef70;
        }
    }
    ctx->pc = 0x15EFA0u;
    // 0x15efa0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x15efa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x15efa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15efa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15efa8: 0xc08f740  jal         func_23DD00
    ctx->pc = 0x15EFA8u;
    SET_GPR_U32(ctx, 31, 0x15EFB0u);
    ctx->pc = 0x15EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EFA8u;
    // 0x15efac: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DD00u, 0x15EFA8u, 0x15EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EFB0u;
label_15efb0:
    // 0x15efb0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15efb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15efb4: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x15efb4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x15efb8: 0x2442d398  addiu       $v0, $v0, -0x2C68
    ctx->pc = 0x15efb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955928));
    // 0x15efbc: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x15efbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x15efc0: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x15EFC0u;
    {
        const bool branch_taken_0x15efc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EFC0u;
        // 0x15efc4: 0x8e42c2b8  lw          $v0, -0x3D48($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15efc0) {
            ctx->pc = 0x15F1C8u;
            goto label_15f1c8;
        }
    }
    ctx->pc = 0x15EFC8u;
label_15efc8:
    // 0x15efc8: 0x2404036c  addiu       $a0, $zero, 0x36C
    ctx->pc = 0x15efc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 876));
    // 0x15efcc: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x15EFCCu;
    SET_GPR_U32(ctx, 31, 0x15EFD4u);
    ctx->pc = 0x15EFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EFCCu;
    // 0x15efd0: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x15EFCCu, 0x15EFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EFD4u;
label_15efd4:
    // 0x15efd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15efd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15efd8: 0xc057708  jal         func_15DC20
    ctx->pc = 0x15EFD8u;
    SET_GPR_U32(ctx, 31, 0x15EFE0u);
    ctx->pc = 0x15EFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EFD8u;
    // 0x15efdc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DC20u, 0x15EFD8u, 0x15EFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EFE0u;
label_15efe0:
    // 0x15efe0: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x15EFE0u;
    {
        const bool branch_taken_0x15efe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EFE0u;
        // 0x15efe4: 0xae02c2c4  sw          $v0, -0x3D3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294951620), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15efe0) {
            ctx->pc = 0x15F1C8u;
            goto label_15f1c8;
        }
    }
    ctx->pc = 0x15EFE8u;
label_15efe8:
    // 0x15efe8: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x15efe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x15efec: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x15EFECu;
    SET_GPR_U32(ctx, 31, 0x15EFF4u);
    ctx->pc = 0x15EFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EFECu;
    // 0x15eff0: 0x3c12002a  lui         $s2, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x15EFECu, 0x15EFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EFF4u;
label_15eff4:
    // 0x15eff4: 0x2653c2c8  addiu       $s3, $s2, -0x3D38
    ctx->pc = 0x15eff4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4294951624));
    // 0x15eff8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x15eff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15effc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15effcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f000: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x15f000u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x15f004: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x15f004u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x15f008: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x15f008u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x15f00c: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x15f00cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x15f010: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x15f010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x15f014: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x15f014u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x15f018: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x15f018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x15f01c: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x15f01cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x15f020: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x15f020u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x15f024: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f028: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x15f028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x15f02c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15f02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f030: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x15f030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x15f034: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x15f034u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x15f038: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x15f038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x15f03c: 0xc08e222  jal         func_238888
    ctx->pc = 0x15F03Cu;
    SET_GPR_U32(ctx, 31, 0x15F044u);
    ctx->pc = 0x15F040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F03Cu;
    // 0x15f040: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x15F03Cu, 0x15F044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F044u;
label_15f044:
    // 0x15f044: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x15f044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15f048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f04c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15f04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f050: 0xc08e222  jal         func_238888
    ctx->pc = 0x15F050u;
    SET_GPR_U32(ctx, 31, 0x15F058u);
    ctx->pc = 0x15F054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F050u;
    // 0x15f054: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x15F050u, 0x15F058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F058u;
label_15f058:
    // 0x15f058: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x15f058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x15f05c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15f05cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15f060: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x15f060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x15f064: 0x2463ceb0  addiu       $v1, $v1, -0x3150
    ctx->pc = 0x15f064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954672));
    // 0x15f068: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x15f068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x15f06c: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x15f06cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x15f070: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x15f070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x15f074: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x15f074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x15f078: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x15f078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x15f07c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x15f07cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15f080:
    // 0x15f080: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x15f080u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f084: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x15f084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_15f088:
    // 0x15f088: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x15f088u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x15f08c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x15f08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x15f090: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x15f090u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x15f094: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15f094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15f098: 0x0  nop
    ctx->pc = 0x15f098u;
    // NOP
    // 0x15f09c: 0x14a2fffa  bne         $a1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x15F09Cu;
    {
        const bool branch_taken_0x15f09c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x15F0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F09Cu;
        // 0x15f0a0: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f09c) {
            ctx->pc = 0x15F088u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_15f088;
        }
    }
    ctx->pc = 0x15F0A4u;
    // 0x15f0a4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x15f0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x15f0a8: 0x14c5fff5  bne         $a2, $a1, . + 4 + (-0xB << 2)
    ctx->pc = 0x15F0A8u;
    {
        const bool branch_taken_0x15f0a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        ctx->pc = 0x15F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F0A8u;
        // 0x15f0ac: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f0a8) {
            ctx->pc = 0x15F080u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_15f080;
        }
    }
    ctx->pc = 0x15F0B0u;
    // 0x15f0b0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x15f0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x15f0b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f0b8: 0xc08f9a2  jal         func_23E688
    ctx->pc = 0x15F0B8u;
    SET_GPR_U32(ctx, 31, 0x15F0C0u);
    ctx->pc = 0x15F0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F0B8u;
    // 0x15f0bc: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E688u, 0x15F0B8u, 0x15F0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F0C0u;
label_15f0c0:
    // 0x15f0c0: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x15f0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x15f0c4: 0xae00009c  sw          $zero, 0x9C($s0)
    ctx->pc = 0x15f0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 0));
    // 0x15f0c8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x15F0C8u;
    {
        const bool branch_taken_0x15f0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F0C8u;
        // 0x15f0cc: 0x8e42c2c8  lw          $v0, -0x3D38($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f0c8) {
            ctx->pc = 0x15F1C8u;
            goto label_15f1c8;
        }
    }
    ctx->pc = 0x15F0D0u;
label_15f0d0:
    // 0x15f0d0: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x15f0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x15f0d4: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x15F0D4u;
    SET_GPR_U32(ctx, 31, 0x15F0DCu);
    ctx->pc = 0x15F0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F0D4u;
    // 0x15f0d8: 0x3c12002a  lui         $s2, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x15F0D4u, 0x15F0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F0DCu;
label_15f0dc:
    // 0x15f0dc: 0x2653c2c0  addiu       $s3, $s2, -0x3D40
    ctx->pc = 0x15f0dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4294951616));
    // 0x15f0e0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x15f0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15f0e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15f0e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f0e8: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x15f0e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x15f0ec: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x15f0ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x15f0f0: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x15f0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x15f0f4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x15f0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x15f0f8: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x15f0f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x15f0fc: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x15f0fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x15f100: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x15f100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x15f104: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x15f104u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x15f108: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x15f108u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x15f10c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f110: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15f110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f114: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x15f114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x15f118: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x15f118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x15f11c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x15f11cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x15f120: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x15f120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x15f124: 0xc08e222  jal         func_238888
    ctx->pc = 0x15F124u;
    SET_GPR_U32(ctx, 31, 0x15F12Cu);
    ctx->pc = 0x15F128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F124u;
    // 0x15f128: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x15F124u, 0x15F12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F12Cu;
label_15f12c:
    // 0x15f12c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x15f12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15f130: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f134: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15f134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f138: 0xc08e222  jal         func_238888
    ctx->pc = 0x15F138u;
    SET_GPR_U32(ctx, 31, 0x15F140u);
    ctx->pc = 0x15F13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F138u;
    // 0x15f13c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x15F138u, 0x15F140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F140u;
label_15f140:
    // 0x15f140: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x15f140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x15f144: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15f144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15f148: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x15f148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x15f14c: 0x2463d548  addiu       $v1, $v1, -0x2AB8
    ctx->pc = 0x15f14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956360));
    // 0x15f150: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x15f150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x15f154: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x15f154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x15f158: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x15f158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x15f15c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15f15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f160: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x15f160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x15f164: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15f164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15f168:
    // 0x15f168: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x15f168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x15f16c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15f16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15f170:
    // 0x15f170: 0x0  nop
    ctx->pc = 0x15f170u;
    // NOP
    // 0x15f174: 0x0  nop
    ctx->pc = 0x15f174u;
    // NOP
    // 0x15f178: 0x0  nop
    ctx->pc = 0x15f178u;
    // NOP
    // 0x15f17c: 0x0  nop
    ctx->pc = 0x15f17cu;
    // NOP
    // 0x15f180: 0x0  nop
    ctx->pc = 0x15f180u;
    // NOP
    // 0x15f184: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x15F184u;
    {
        const bool branch_taken_0x15f184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15f184) {
            ctx->pc = 0x15F188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15F184u;
            // 0x15f188: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15F170u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_15f170;
        }
    }
    ctx->pc = 0x15F18Cu;
    // 0x15f18c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x15f18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x15f190: 0x1483fff5  bne         $a0, $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x15F190u;
    {
        const bool branch_taken_0x15f190 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x15F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F190u;
        // 0x15f194: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f190) {
            ctx->pc = 0x15F168u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_15f168;
        }
    }
    ctx->pc = 0x15F198u;
    // 0x15f198: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x15f198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x15f19c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f1a0: 0xc08f740  jal         func_23DD00
    ctx->pc = 0x15F1A0u;
    SET_GPR_U32(ctx, 31, 0x15F1A8u);
    ctx->pc = 0x15F1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F1A0u;
    // 0x15f1a4: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DD00u, 0x15F1A0u, 0x15F1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F1A8u;
label_15f1a8:
    // 0x15f1a8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15f1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15f1ac: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x15f1acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x15f1b0: 0x2442d470  addiu       $v0, $v0, -0x2B90
    ctx->pc = 0x15f1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956144));
    // 0x15f1b4: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x15f1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x15f1b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15F1B8u;
    {
        const bool branch_taken_0x15f1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F1B8u;
        // 0x15f1bc: 0x8e42c2c0  lw          $v0, -0x3D40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f1b8) {
            ctx->pc = 0x15F1C8u;
            goto label_15f1c8;
        }
    }
    ctx->pc = 0x15F1C0u;
label_15f1c0:
    // 0x15f1c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15f1c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f1c4: 0x0  nop
    ctx->pc = 0x15f1c4u;
    // NOP
label_15f1c8:
    // 0x15f1c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x15f1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15f1cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x15f1ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15f1d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15f1d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15f1d4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x15f1d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f1d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15f1d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f1dc: 0x3e00008  jr          $ra
    ctx->pc = 0x15F1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F1DCu;
        // 0x15f1e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F1E4u;
    // 0x15f1e4: 0x0  nop
    ctx->pc = 0x15f1e4u;
    // NOP
    ctx->pc = 0x15f1e8u;
}
