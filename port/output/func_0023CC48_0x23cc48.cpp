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

// Function: func_0023CC48
// Address: 0x23cc48 - 0x23cdb8
void func_0023CC48_0x23cc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023CC48_0x23cc48");
#endif

    switch (ctx->pc) {
        case 0x23cc7cu: goto label_23cc7c;
        case 0x23cc98u: goto label_23cc98;
        case 0x23cd18u: goto label_23cd18;
        case 0x23cd2cu: goto label_23cd2c;
        case 0x23cd5cu: goto label_23cd5c;
        case 0x23cd98u: goto label_23cd98;
        case 0x23cda4u: goto label_23cda4;
        default: break;
    }

    ctx->pc = 0x23cc48u;

    // 0x23cc48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23cc48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23cc4c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23cc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23cc50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23cc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23cc54: 0x24422c48  addiu       $v0, $v0, 0x2C48
    ctx->pc = 0x23cc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11336));
    // 0x23cc58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23cc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23cc5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23cc5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cc60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23cc60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23cc64: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x23cc64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x23cc68: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x23cc68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23cc6c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23CC6Cu;
    {
        const bool branch_taken_0x23cc6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CC6Cu;
        // 0x23cc70: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cc6c) {
            ctx->pc = 0x23CC7Cu;
            goto label_23cc7c;
        }
    }
    ctx->pc = 0x23CC74u;
    // 0x23cc74: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x23CC74u;
    SET_GPR_U32(ctx, 31, 0x23CC7Cu);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x23CC74u, 0x23CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CC7Cu;
label_23cc7c:
    // 0x23cc7c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23cc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23cc80: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x23cc80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x23cc84: 0x24422c60  addiu       $v0, $v0, 0x2C60
    ctx->pc = 0x23cc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11360));
    // 0x23cc88: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23CC88u;
    {
        const bool branch_taken_0x23cc88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CC88u;
        // 0x23cc8c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cc88) {
            ctx->pc = 0x23CC98u;
            goto label_23cc98;
        }
    }
    ctx->pc = 0x23CC90u;
    // 0x23cc90: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x23CC90u;
    SET_GPR_U32(ctx, 31, 0x23CC98u);
    ctx->pc = 0x23CC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CC90u;
    // 0x23cc94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x23CC90u, 0x23CC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CC98u;
label_23cc98:
    // 0x23cc98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23cc98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23cc9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23cc9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23cca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23cca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23cca4: 0x3e00008  jr          $ra
    ctx->pc = 0x23CCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CCA4u;
        // 0x23cca8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CCA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CCACu;
    // 0x23ccac: 0x0  nop
    ctx->pc = 0x23ccacu;
    // NOP
    // 0x23ccb0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23ccb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23ccb4: 0x0  nop
    ctx->pc = 0x23ccb4u;
    // NOP
    // 0x23ccb8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x23ccb8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23ccbc: 0x0  nop
    ctx->pc = 0x23ccbcu;
    // NOP
    // 0x23ccc0: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x23ccc0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x23ccc4: 0x0  nop
    ctx->pc = 0x23ccc4u;
    // NOP
    // 0x23ccc8: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x23ccc8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23cccc: 0x0  nop
    ctx->pc = 0x23ccccu;
    // NOP
    // 0x23ccd0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x23ccd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23ccd4: 0x0  nop
    ctx->pc = 0x23ccd4u;
    // NOP
    // 0x23ccd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23ccd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23ccdc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23ccdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23cce0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23cce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23cce4: 0x2442fc10  addiu       $v0, $v0, -0x3F0
    ctx->pc = 0x23cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966288));
    // 0x23cce8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23cce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23ccec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23ccecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23ccf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23ccf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ccf4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23ccf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23ccf8: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x23ccf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x23ccfc: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x23ccfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x23cd00: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23cd00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cd04: 0x8e23003c  lw          $v1, 0x3C($s1)
    ctx->pc = 0x23cd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x23cd08: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x23cd08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x23cd0c: 0x1070000b  beq         $v1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x23CD0Cu;
    {
        const bool branch_taken_0x23cd0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x23CD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD0Cu;
        // 0x23cd10: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cd0c) {
            ctx->pc = 0x23CD3Cu;
            goto label_23cd3c;
        }
    }
    ctx->pc = 0x23CD14u;
    // 0x23cd14: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x23cd14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23cd18:
    // 0x23cd18: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23cd18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23cd1c: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x23cd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x23cd20: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x23cd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23cd24: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23CD24u;
    SET_GPR_U32(ctx, 31, 0x23CD2Cu);
    ctx->pc = 0x23CD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD24u;
    // 0x23cd28: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23CD24u, 0x23CD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CD2Cu;
label_23cd2c:
    // 0x23cd2c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23cd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23cd30: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23cd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23cd34: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23CD34u;
    {
        const bool branch_taken_0x23cd34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD34u;
        // 0x23cd38: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cd34) {
            ctx->pc = 0x23CD18u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_23cd18;
        }
    }
    ctx->pc = 0x23CD3Cu;
label_23cd3c:
    // 0x23cd3c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23cd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23cd40: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x23cd40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x23cd44: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x23cd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x23cd48: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x23cd48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x23cd4c: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x23cd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x23cd50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23cd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cd54: 0xc08e218  jal         func_238860
    ctx->pc = 0x23CD54u;
    SET_GPR_U32(ctx, 31, 0x23CD5Cu);
    ctx->pc = 0x23CD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD54u;
    // 0x23cd58: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x23CD54u, 0x23CD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CD5Cu;
label_23cd5c:
    // 0x23cd5c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23cd5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23cd60: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23cd60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23cd64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23cd64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23cd68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23cd68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23cd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x23CD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD6Cu;
        // 0x23cd70: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CD74u;
    // 0x23cd74: 0x0  nop
    ctx->pc = 0x23cd74u;
    // NOP
    // 0x23cd78: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23cd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23cd7c: 0x0  nop
    ctx->pc = 0x23cd7cu;
    // NOP
    // 0x23cd80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23cd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23cd84: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x23cd84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x23cd88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23cd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23cd8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23cd8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23cd90: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x23CD90u;
    SET_GPR_U32(ctx, 31, 0x23CD98u);
    ctx->pc = 0x23CD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD90u;
    // 0x23cd94: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x23CD90u, 0x23CD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CD98u;
label_23cd98:
    // 0x23cd98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23cd98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cd9c: 0xc047176  jal         func_11C5D8
    ctx->pc = 0x23CD9Cu;
    SET_GPR_U32(ctx, 31, 0x23CDA4u);
    ctx->pc = 0x23CDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD9Cu;
    // 0x23cda0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C5D8u, 0x23CD9Cu, 0x23CDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CDA4u;
label_23cda4:
    // 0x23cda4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23cda4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23cda8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23cda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23cdac: 0x3e00008  jr          $ra
    ctx->pc = 0x23CDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CDACu;
        // 0x23cdb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CDB4u;
    // 0x23cdb4: 0x0  nop
    ctx->pc = 0x23cdb4u;
    // NOP
    ctx->pc = 0x23cdb8u;
}
