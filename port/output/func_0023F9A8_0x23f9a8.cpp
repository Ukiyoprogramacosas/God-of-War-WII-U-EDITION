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

// Function: func_0023F9A8
// Address: 0x23f9a8 - 0x23fc30
void func_0023F9A8_0x23f9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023F9A8_0x23f9a8");
#endif

    switch (ctx->pc) {
        case 0x23f9dcu: goto label_23f9dc;
        case 0x23fa10u: goto label_23fa10;
        case 0x23fa68u: goto label_23fa68;
        case 0x23fab0u: goto label_23fab0;
        case 0x23fafcu: goto label_23fafc;
        case 0x23fb48u: goto label_23fb48;
        case 0x23fb5cu: goto label_23fb5c;
        case 0x23fb98u: goto label_23fb98;
        case 0x23fbccu: goto label_23fbcc;
        case 0x23fbe4u: goto label_23fbe4;
        case 0x23fbecu: goto label_23fbec;
        case 0x23fc04u: goto label_23fc04;
        default: break;
    }

    ctx->pc = 0x23f9a8u;

    // 0x23f9a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23f9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23f9ac: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x23f9acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f9b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23f9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23f9b4: 0x8ce30044  lw          $v1, 0x44($a3)
    ctx->pc = 0x23f9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 68)));
    // 0x23f9b8: 0x50600010  beql        $v1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x23F9B8u;
    {
        const bool branch_taken_0x23f9b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f9b8) {
            ctx->pc = 0x23F9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F9B8u;
            // 0x23f9bc: 0x84e20040  lh          $v0, 0x40($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F9FCu;
            goto label_23f9fc;
        }
    }
    ctx->pc = 0x23F9C0u;
    // 0x23f9c0: 0x94e60004  lhu         $a2, 0x4($a3)
    ctx->pc = 0x23f9c0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x23f9c4: 0x30c20002  andi        $v0, $a2, 0x2
    ctx->pc = 0x23f9c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x23f9c8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x23F9C8u;
    {
        const bool branch_taken_0x23f9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f9c8) {
            ctx->pc = 0x23F9CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F9C8u;
            // 0x23f9cc: 0x30c20004  andi        $v0, $a2, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F9E4u;
            goto label_23f9e4;
        }
    }
    ctx->pc = 0x23F9D0u;
    // 0x23f9d0: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x23f9d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x23f9d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x23F9D4u;
    {
        const bool branch_taken_0x23f9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F9D4u;
        // 0x23f9d8: 0x34420003  ori         $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f9d4) {
            ctx->pc = 0x23F9F4u;
            goto label_23f9f4;
        }
    }
    ctx->pc = 0x23F9DCu;
label_23f9dc:
    // 0x23f9dc: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x23F9DCu;
    {
        const bool branch_taken_0x23f9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F9DCu;
        // 0x23f9e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f9dc) {
            ctx->pc = 0x23FA4Cu;
            goto label_23fa4c;
        }
    }
    ctx->pc = 0x23F9E4u;
label_23f9e4:
    // 0x23f9e4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x23F9E4u;
    {
        const bool branch_taken_0x23f9e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f9e4) {
            ctx->pc = 0x23F9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F9E4u;
            // 0x23f9e8: 0x84e20040  lh          $v0, 0x40($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F9FCu;
            goto label_23f9fc;
        }
    }
    ctx->pc = 0x23F9ECu;
    // 0x23f9ec: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x23f9ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x23f9f0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x23f9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_23f9f4:
    // 0x23f9f4: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x23f9f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x23f9f8: 0x84e20040  lh          $v0, 0x40($a3)
    ctx->pc = 0x23f9f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 64)));
label_23f9fc:
    // 0x23f9fc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x23f9fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fa00: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x23FA00u;
    {
        const bool branch_taken_0x23fa00 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x23FA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FA00u;
        // 0x23fa04: 0x94e60040  lhu         $a2, 0x40($a3) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fa00) {
            ctx->pc = 0x23FA48u;
            goto label_23fa48;
        }
    }
    ctx->pc = 0x23FA08u;
    // 0x23fa08: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x23fa08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23fa0c: 0x0  nop
    ctx->pc = 0x23fa0cu;
    // NOP
label_23fa10:
    // 0x23fa10: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x23fa10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x23fa14: 0x8c420060  lw          $v0, 0x60($v0)
    ctx->pc = 0x23fa14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x23fa18: 0x8c420038  lw          $v0, 0x38($v0)
    ctx->pc = 0x23fa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x23fa1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23FA1Cu;
    {
        const bool branch_taken_0x23fa1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FA1Cu;
        // 0x23fa20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fa1c) {
            ctx->pc = 0x23FA2Cu;
            goto label_23fa2c;
        }
    }
    ctx->pc = 0x23FA24u;
    // 0x23fa24: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x23fa24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x23fa28: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x23fa28u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_23fa2c:
    // 0x23fa2c: 0x14a0ffeb  bnez        $a1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x23FA2Cu;
    {
        const bool branch_taken_0x23fa2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x23FA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FA2Cu;
        // 0x23fa30: 0x61400  sll         $v0, $a2, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fa2c) {
            ctx->pc = 0x23F9DCu;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_23f9dc;
        }
    }
    ctx->pc = 0x23FA34u;
    // 0x23fa34: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23fa34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23fa38: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x23fa38u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x23fa3c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x23fa3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x23fa40: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x23FA40u;
    {
        const bool branch_taken_0x23fa40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23FA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FA40u;
        // 0x23fa44: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fa40) {
            ctx->pc = 0x23FA10u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_23fa10;
        }
    }
    ctx->pc = 0x23FA48u;
label_23fa48:
    // 0x23fa48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23fa48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23fa4c:
    // 0x23fa4c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x23FA4Cu;
    {
        const bool branch_taken_0x23fa4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FA4Cu;
        // 0x23fa50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fa4c) {
            ctx->pc = 0x23FAB8u;
            goto label_23fab8;
        }
    }
    ctx->pc = 0x23FA54u;
    // 0x23fa54: 0x8c850050  lw          $a1, 0x50($a0)
    ctx->pc = 0x23fa54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x23fa58: 0x24840050  addiu       $a0, $a0, 0x50
    ctx->pc = 0x23fa58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x23fa5c: 0x50a40008  beql        $a1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23FA5Cu;
    {
        const bool branch_taken_0x23fa5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x23fa5c) {
            ctx->pc = 0x23FA60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FA5Cu;
            // 0x23fa60: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FA80u;
            goto label_23fa80;
        }
    }
    ctx->pc = 0x23FA64u;
    // 0x23fa64: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x23fa64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_23fa68:
    // 0x23fa68: 0x50470005  beql        $v0, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x23FA68u;
    {
        const bool branch_taken_0x23fa68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x23fa68) {
            ctx->pc = 0x23FA6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FA68u;
            // 0x23fa6c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FA80u;
            goto label_23fa80;
        }
    }
    ctx->pc = 0x23FA70u;
    // 0x23fa70: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x23fa70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23fa74: 0x54a4fffc  bnel        $a1, $a0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x23FA74u;
    {
        const bool branch_taken_0x23fa74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x23fa74) {
            ctx->pc = 0x23FA78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FA74u;
            // 0x23fa78: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FA68u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_23fa68;
        }
    }
    ctx->pc = 0x23FA7Cu;
    // 0x23fa7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23fa7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23fa80:
    // 0x23fa80: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x23fa80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x23fa84: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23fa84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23fa88: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x23fa88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x23fa8c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x23fa8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fa90: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x23fa90u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x23fa94: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x23fa94u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x23fa98: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x23fa98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x23fa9c: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x23fa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x23faa0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x23faa0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x23faa4: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x23faa4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x23faa8: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23FAA8u;
    SET_GPR_U32(ctx, 31, 0x23FAB0u);
    ctx->pc = 0x23FAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FAA8u;
    // 0x23faac: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23FAA8u, 0x23FAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FAB0u;
label_23fab0:
    // 0x23fab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23fab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23fab4: 0x0  nop
    ctx->pc = 0x23fab4u;
    // NOP
label_23fab8:
    // 0x23fab8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23fab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fabc: 0x3e00008  jr          $ra
    ctx->pc = 0x23FABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FABCu;
        // 0x23fac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FAC4u;
    // 0x23fac4: 0x0  nop
    ctx->pc = 0x23fac4u;
    // NOP
    // 0x23fac8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x23fac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23facc: 0x0  nop
    ctx->pc = 0x23faccu;
    // NOP
    // 0x23fad0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23fad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23fad4: 0x0  nop
    ctx->pc = 0x23fad4u;
    // NOP
    // 0x23fad8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23fad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23fadc: 0x0  nop
    ctx->pc = 0x23fadcu;
    // NOP
    // 0x23fae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23fae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23fae4: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x23fae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x23fae8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23fae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23faec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23faecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23faf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23faf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23faf4: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x23FAF4u;
    SET_GPR_U32(ctx, 31, 0x23FAFCu);
    ctx->pc = 0x23FAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FAF4u;
    // 0x23faf8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x23FAF4u, 0x23FAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FAFCu;
label_23fafc:
    // 0x23fafc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x23fafcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23fb00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23fb00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fb04: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x23fb04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x23fb08: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x23fb08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x23fb0c: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x23fb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x23fb10: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x23fb10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x23fb14: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x23fb14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x23fb18: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x23fb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x23fb1c: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x23fb1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x23fb20: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x23fb20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x23fb24: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x23fb24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x23fb28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23fb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fb2c: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x23fb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x23fb30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23fb30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fb34: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x23fb34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x23fb38: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x23fb38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x23fb3c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23fb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x23fb40: 0xc08e222  jal         func_238888
    ctx->pc = 0x23FB40u;
    SET_GPR_U32(ctx, 31, 0x23FB48u);
    ctx->pc = 0x23FB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FB40u;
    // 0x23fb44: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23FB40u, 0x23FB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB48u;
label_23fb48:
    // 0x23fb48: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23fb48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x23fb4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23fb4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fb50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23fb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fb54: 0xc08e222  jal         func_238888
    ctx->pc = 0x23FB54u;
    SET_GPR_U32(ctx, 31, 0x23FB5Cu);
    ctx->pc = 0x23FB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FB54u;
    // 0x23fb58: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23FB54u, 0x23FB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB5Cu;
label_23fb5c:
    // 0x23fb5c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x23fb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23fb60: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x23fb60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x23fb64: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x23fb64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x23fb68: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x23fb68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x23fb6c: 0x2463fc10  addiu       $v1, $v1, -0x3F0
    ctx->pc = 0x23fb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966288));
    // 0x23fb70: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x23fb70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x23fb74: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x23fb74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x23fb78: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x23fb78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x23fb7c: 0xae050010  sw          $a1, 0x10($s0)
    ctx->pc = 0x23fb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    // 0x23fb80: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x23fb80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x23fb84: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x23fb84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x23fb88: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x23fb88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x23fb8c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x23fb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x23fb90: 0xc08e43a  jal         func_2390E8
    ctx->pc = 0x23FB90u;
    SET_GPR_U32(ctx, 31, 0x23FB98u);
    ctx->pc = 0x23FB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FB90u;
    // 0x23fb94: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390E8u, 0x23FB90u, 0x23FB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB98u;
label_23fb98:
    // 0x23fb98: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x23fb98u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23fb9c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23fb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23fba0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x23fba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x23fba4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23fba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fba8: 0xa6040002  sh          $a0, 0x2($s0)
    ctx->pc = 0x23fba8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x23fbac: 0x2442c368  addiu       $v0, $v0, -0x3C98
    ctx->pc = 0x23fbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951784));
    // 0x23fbb0: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x23fbb0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x23fbb4: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x23fbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x23fbb8: 0xae050030  sw          $a1, 0x30($s0)
    ctx->pc = 0x23fbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 5));
    // 0x23fbbc: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x23fbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x23fbc0: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x23fbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x23fbc4: 0xc096520  jal         func_259480
    ctx->pc = 0x23FBC4u;
    SET_GPR_U32(ctx, 31, 0x23FBCCu);
    ctx->pc = 0x23FBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FBC4u;
    // 0x23fbc8: 0xa600004c  sh          $zero, 0x4C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259480u, 0x23FBC4u, 0x23FBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FBCCu;
label_23fbcc:
    // 0x23fbcc: 0x2602005c  addiu       $v0, $s0, 0x5C
    ctx->pc = 0x23fbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    // 0x23fbd0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x23fbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23fbd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23fbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fbd8: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x23fbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x23fbdc: 0xc08c78c  jal         func_231E30
    ctx->pc = 0x23FBDCu;
    SET_GPR_U32(ctx, 31, 0x23FBE4u);
    ctx->pc = 0x23FBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FBDCu;
    // 0x23fbe0: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231E30u, 0x23FBDCu, 0x23FBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FBE4u;
label_23fbe4:
    // 0x23fbe4: 0xc04f824  jal         func_13E090
    ctx->pc = 0x23FBE4u;
    SET_GPR_U32(ctx, 31, 0x23FBECu);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x23FBE4u, 0x23FBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FBECu;
label_23fbec:
    // 0x23fbec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23fbecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fbf0: 0x240500b0  addiu       $a1, $zero, 0xB0
    ctx->pc = 0x23fbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x23fbf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23fbf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fbf8: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x23fbf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x23fbfc: 0xc04f644  jal         func_13D910
    ctx->pc = 0x23FBFCu;
    SET_GPR_U32(ctx, 31, 0x23FC04u);
    ctx->pc = 0x23FC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FBFCu;
    // 0x23fc00: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D910u, 0x23FBFCu, 0x23FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC04u;
label_23fc04:
    // 0x23fc04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x23fc04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x23fc08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x23fc08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x23fc0c: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x23fc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x23fc10: 0xe6000058  swc1        $f0, 0x58($s0)
    ctx->pc = 0x23fc10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
    // 0x23fc14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23fc14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fc18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23fc18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23fc1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23fc1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23fc20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23fc20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23fc24: 0x3e00008  jr          $ra
    ctx->pc = 0x23FC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FC24u;
        // 0x23fc28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FC2Cu;
    // 0x23fc2c: 0x0  nop
    ctx->pc = 0x23fc2cu;
    // NOP
    ctx->pc = 0x23fc30u;
}
