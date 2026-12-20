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

// Function: func_0026AF28
// Address: 0x26af28 - 0x26b060
void func_0026AF28_0x26af28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026AF28_0x26af28");
#endif

    switch (ctx->pc) {
        case 0x26af28u: goto label_26af28;
        case 0x26af2cu: goto label_26af2c;
        case 0x26af30u: goto label_26af30;
        case 0x26af34u: goto label_26af34;
        case 0x26af38u: goto label_26af38;
        case 0x26af3cu: goto label_26af3c;
        case 0x26af40u: goto label_26af40;
        case 0x26af44u: goto label_26af44;
        case 0x26af48u: goto label_26af48;
        case 0x26af4cu: goto label_26af4c;
        case 0x26af50u: goto label_26af50;
        case 0x26af54u: goto label_26af54;
        case 0x26af58u: goto label_26af58;
        case 0x26af5cu: goto label_26af5c;
        case 0x26af60u: goto label_26af60;
        case 0x26af64u: goto label_26af64;
        case 0x26af68u: goto label_26af68;
        case 0x26af6cu: goto label_26af6c;
        case 0x26af70u: goto label_26af70;
        case 0x26af74u: goto label_26af74;
        case 0x26af78u: goto label_26af78;
        case 0x26af7cu: goto label_26af7c;
        case 0x26af80u: goto label_26af80;
        case 0x26af84u: goto label_26af84;
        case 0x26af88u: goto label_26af88;
        case 0x26af8cu: goto label_26af8c;
        case 0x26af90u: goto label_26af90;
        case 0x26af94u: goto label_26af94;
        case 0x26af98u: goto label_26af98;
        case 0x26af9cu: goto label_26af9c;
        case 0x26afa0u: goto label_26afa0;
        case 0x26afa4u: goto label_26afa4;
        case 0x26afa8u: goto label_26afa8;
        case 0x26afacu: goto label_26afac;
        case 0x26afb0u: goto label_26afb0;
        case 0x26afb4u: goto label_26afb4;
        case 0x26afb8u: goto label_26afb8;
        case 0x26afbcu: goto label_26afbc;
        case 0x26afc0u: goto label_26afc0;
        case 0x26afc4u: goto label_26afc4;
        case 0x26afc8u: goto label_26afc8;
        case 0x26afccu: goto label_26afcc;
        case 0x26afd0u: goto label_26afd0;
        case 0x26afd4u: goto label_26afd4;
        case 0x26afd8u: goto label_26afd8;
        case 0x26afdcu: goto label_26afdc;
        case 0x26afe0u: goto label_26afe0;
        case 0x26afe4u: goto label_26afe4;
        case 0x26afe8u: goto label_26afe8;
        case 0x26afecu: goto label_26afec;
        case 0x26aff0u: goto label_26aff0;
        case 0x26aff4u: goto label_26aff4;
        case 0x26aff8u: goto label_26aff8;
        case 0x26affcu: goto label_26affc;
        case 0x26b000u: goto label_26b000;
        case 0x26b004u: goto label_26b004;
        case 0x26b008u: goto label_26b008;
        case 0x26b00cu: goto label_26b00c;
        case 0x26b010u: goto label_26b010;
        case 0x26b014u: goto label_26b014;
        case 0x26b018u: goto label_26b018;
        case 0x26b01cu: goto label_26b01c;
        case 0x26b020u: goto label_26b020;
        case 0x26b024u: goto label_26b024;
        case 0x26b028u: goto label_26b028;
        case 0x26b02cu: goto label_26b02c;
        case 0x26b030u: goto label_26b030;
        case 0x26b034u: goto label_26b034;
        case 0x26b038u: goto label_26b038;
        case 0x26b03cu: goto label_26b03c;
        case 0x26b040u: goto label_26b040;
        case 0x26b044u: goto label_26b044;
        case 0x26b048u: goto label_26b048;
        case 0x26b04cu: goto label_26b04c;
        case 0x26b050u: goto label_26b050;
        case 0x26b054u: goto label_26b054;
        case 0x26b058u: goto label_26b058;
        case 0x26b05cu: goto label_26b05c;
        default: break;
    }

    ctx->pc = 0x26af28u;

label_26af28:
    // 0x26af28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26af28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_26af2c:
    // 0x26af2c: 0x240203eb  addiu       $v0, $zero, 0x3EB
    ctx->pc = 0x26af2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1003));
label_26af30:
    // 0x26af30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x26af30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_26af34:
    // 0x26af34: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x26af34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_26af38:
    // 0x26af38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26af38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_26af3c:
    // 0x26af3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26af3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26af40:
    // 0x26af40: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x26af40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_26af44:
    // 0x26af44: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x26af44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26af48:
    // 0x26af48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26af48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26af4c:
    // 0x26af4c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x26af4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26af50:
    // 0x26af50: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x26af50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_26af54:
    // 0x26af54: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x26af54u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_26af58:
    // 0x26af58: 0x14820029  bne         $a0, $v0, . + 4 + (0x29 << 2)
label_26af5c:
    if (ctx->pc == 0x26AF5Cu) {
        ctx->pc = 0x26AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AF58u;
        // 0x26af5c: 0x24700010  addiu       $s0, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AF60u;
        goto label_26af60;
    }
    ctx->pc = 0x26AF58u;
    {
        const bool branch_taken_0x26af58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x26AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AF58u;
        // 0x26af5c: 0x24700010  addiu       $s0, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26af58) {
            ctx->pc = 0x26B000u;
            goto label_26b000;
        }
    }
    ctx->pc = 0x26AF60u;
label_26af60:
    // 0x26af60: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x26af60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_26af64:
    // 0x26af64: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x26af64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_26af68:
    // 0x26af68: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x26af68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_26af6c:
    // 0x26af6c: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
label_26af70:
    if (ctx->pc == 0x26AF70u) {
        ctx->pc = 0x26AF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AF6Cu;
        // 0x26af70: 0x240203ee  addiu       $v0, $zero, 0x3EE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1006));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AF74u;
        goto label_26af74;
    }
    ctx->pc = 0x26AF6Cu;
    {
        const bool branch_taken_0x26af6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26AF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AF6Cu;
        // 0x26af70: 0x240203ee  addiu       $v0, $zero, 0x3EE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1006));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26af6c) {
            ctx->pc = 0x26B004u;
            goto label_26b004;
        }
    }
    ctx->pc = 0x26AF74u;
label_26af74:
    // 0x26af74: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x26af74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_26af78:
    // 0x26af78: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26af78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26af7c:
    // 0x26af7c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26af7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26af80:
    // 0x26af80: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x26af80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26af84:
    // 0x26af84: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26af84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26af88:
    // 0x26af88: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26af88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26af8c:
    // 0x26af8c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26af8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26af90:
    // 0x26af90: 0x40f809  jalr        $v0
label_26af94:
    if (ctx->pc == 0x26AF94u) {
        ctx->pc = 0x26AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AF90u;
        // 0x26af94: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AF98u;
        goto label_26af98;
    }
    ctx->pc = 0x26AF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26AF98u);
        ctx->pc = 0x26AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AF90u;
        // 0x26af94: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AF90u, 0x26AF98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26AF98u;
label_26af98:
    // 0x26af98: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x26af98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_26af9c:
    // 0x26af9c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x26af9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_26afa0:
    // 0x26afa0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x26afa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_26afa4:
    // 0x26afa4: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x26afa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_26afa8:
    // 0x26afa8: 0x8c63d2ac  lw          $v1, -0x2D54($v1)
    ctx->pc = 0x26afa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
label_26afac:
    // 0x26afac: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x26afacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_26afb0:
    // 0x26afb0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x26afb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_26afb4:
    // 0x26afb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26afb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_26afb8:
    // 0x26afb8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26afb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26afbc:
    // 0x26afbc: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_26afc0:
    if (ctx->pc == 0x26AFC0u) {
        ctx->pc = 0x26AFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AFBCu;
        // 0x26afc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AFC4u;
        goto label_26afc4;
    }
    ctx->pc = 0x26AFBCu;
    {
        const bool branch_taken_0x26afbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x26AFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AFBCu;
        // 0x26afc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26afbc) {
            ctx->pc = 0x26AFC8u;
            goto label_26afc8;
        }
    }
    ctx->pc = 0x26AFC4u;
label_26afc4:
    // 0x26afc4: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x26afc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_26afc8:
    // 0x26afc8: 0x50c00005  beql        $a2, $zero, . + 4 + (0x5 << 2)
label_26afcc:
    if (ctx->pc == 0x26AFCCu) {
        ctx->pc = 0x26AFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AFC8u;
        // 0x26afcc: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AFD0u;
        goto label_26afd0;
    }
    ctx->pc = 0x26AFC8u;
    {
        const bool branch_taken_0x26afc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x26afc8) {
            ctx->pc = 0x26AFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26AFC8u;
            // 0x26afcc: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26AFE0u;
            goto label_26afe0;
        }
    }
    ctx->pc = 0x26AFD0u;
label_26afd0:
    // 0x26afd0: 0x78c50050  lq          $a1, 0x50($a2)
    ctx->pc = 0x26afd0u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 6), 80)));
label_26afd4:
    // 0x26afd4: 0xc074c8a  jal         func_1D3228
label_26afd8:
    if (ctx->pc == 0x26AFD8u) {
        ctx->pc = 0x26AFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AFD4u;
        // 0x26afd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AFDCu;
        goto label_26afdc;
    }
    ctx->pc = 0x26AFD4u;
    SET_GPR_U32(ctx, 31, 0x26AFDCu);
    ctx->pc = 0x26AFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AFD4u;
    // 0x26afd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3228u, 0x26AFD4u, 0x26AFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AFDCu;
label_26afdc:
    // 0x26afdc: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x26afdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_26afe0:
    // 0x26afe0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26afe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26afe4:
    // 0x26afe4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26afe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26afe8:
    // 0x26afe8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x26afe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26afec:
    // 0x26afec: 0xc09ada4  jal         func_26B690
label_26aff0:
    if (ctx->pc == 0x26AFF0u) {
        ctx->pc = 0x26AFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AFECu;
        // 0x26aff0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AFF4u;
        goto label_26aff4;
    }
    ctx->pc = 0x26AFECu;
    SET_GPR_U32(ctx, 31, 0x26AFF4u);
    ctx->pc = 0x26AFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AFECu;
    // 0x26aff0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B690u, 0x26AFECu, 0x26AFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AFF4u;
label_26aff4:
    // 0x26aff4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x26aff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_26aff8:
    // 0x26aff8: 0x10000011  b           . + 4 + (0x11 << 2)
label_26affc:
    if (ctx->pc == 0x26AFFCu) {
        ctx->pc = 0x26AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AFF8u;
        // 0x26affc: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B000u;
        goto label_26b000;
    }
    ctx->pc = 0x26AFF8u;
    {
        const bool branch_taken_0x26aff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AFF8u;
        // 0x26affc: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26aff8) {
            ctx->pc = 0x26B040u;
            goto label_26b040;
        }
    }
    ctx->pc = 0x26B000u;
label_26b000:
    // 0x26b000: 0x240203ee  addiu       $v0, $zero, 0x3EE
    ctx->pc = 0x26b000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1006));
label_26b004:
    // 0x26b004: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
label_26b008:
    if (ctx->pc == 0x26B008u) {
        ctx->pc = 0x26B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B004u;
        // 0x26b008: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B00Cu;
        goto label_26b00c;
    }
    ctx->pc = 0x26B004u;
    {
        const bool branch_taken_0x26b004 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B004u;
        // 0x26b008: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b004) {
            ctx->pc = 0x26B030u;
            goto label_26b030;
        }
    }
    ctx->pc = 0x26B00Cu;
label_26b00c:
    // 0x26b00c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x26b00cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_26b010:
    // 0x26b010: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26b010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26b014:
    // 0x26b014: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26b014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26b018:
    // 0x26b018: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x26b018u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_26b01c:
    // 0x26b01c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x26b01cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_26b020:
    // 0x26b020: 0x40f809  jalr        $v0
label_26b024:
    if (ctx->pc == 0x26B024u) {
        ctx->pc = 0x26B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B020u;
        // 0x26b024: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B028u;
        goto label_26b028;
    }
    ctx->pc = 0x26B020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26B028u);
        ctx->pc = 0x26B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B020u;
        // 0x26b024: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B020u, 0x26B028u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B028u;
label_26b028:
    // 0x26b028: 0x10000006  b           . + 4 + (0x6 << 2)
label_26b02c:
    if (ctx->pc == 0x26B02Cu) {
        ctx->pc = 0x26B02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B028u;
        // 0x26b02c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B030u;
        goto label_26b030;
    }
    ctx->pc = 0x26B028u;
    {
        const bool branch_taken_0x26b028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B028u;
        // 0x26b02c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b028) {
            ctx->pc = 0x26B044u;
            goto label_26b044;
        }
    }
    ctx->pc = 0x26B030u;
label_26b030:
    // 0x26b030: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x26b030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_26b034:
    // 0x26b034: 0xc072f2e  jal         func_1CBCB8
label_26b038:
    if (ctx->pc == 0x26B038u) {
        ctx->pc = 0x26B038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B034u;
        // 0x26b038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B03Cu;
        goto label_26b03c;
    }
    ctx->pc = 0x26B034u;
    SET_GPR_U32(ctx, 31, 0x26B03Cu);
    ctx->pc = 0x26B038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B034u;
    // 0x26b038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBCB8u, 0x26B034u, 0x26B03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B03Cu;
label_26b03c:
    // 0x26b03c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26b03cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26b040:
    // 0x26b040: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x26b040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_26b044:
    // 0x26b044: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x26b044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_26b048:
    // 0x26b048: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26b048u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_26b04c:
    // 0x26b04c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x26b04cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_26b050:
    // 0x26b050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26b050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26b054:
    // 0x26b054: 0x3e00008  jr          $ra
label_26b058:
    if (ctx->pc == 0x26B058u) {
        ctx->pc = 0x26B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B054u;
        // 0x26b058: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B05Cu;
        goto label_26b05c;
    }
    ctx->pc = 0x26B054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B054u;
        // 0x26b058: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B05Cu;
label_26b05c:
    // 0x26b05c: 0x0  nop
    ctx->pc = 0x26b05cu;
    // NOP
    ctx->pc = 0x26b060u;
}
