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

// Function: func_001359E0
// Address: 0x1359e0 - 0x135ae0
void func_001359E0_0x1359e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001359E0_0x1359e0");
#endif

    switch (ctx->pc) {
        case 0x1359e0u: goto label_1359e0;
        case 0x1359e4u: goto label_1359e4;
        case 0x1359e8u: goto label_1359e8;
        case 0x1359ecu: goto label_1359ec;
        case 0x1359f0u: goto label_1359f0;
        case 0x1359f4u: goto label_1359f4;
        case 0x1359f8u: goto label_1359f8;
        case 0x1359fcu: goto label_1359fc;
        case 0x135a00u: goto label_135a00;
        case 0x135a04u: goto label_135a04;
        case 0x135a08u: goto label_135a08;
        case 0x135a0cu: goto label_135a0c;
        case 0x135a10u: goto label_135a10;
        case 0x135a14u: goto label_135a14;
        case 0x135a18u: goto label_135a18;
        case 0x135a1cu: goto label_135a1c;
        case 0x135a20u: goto label_135a20;
        case 0x135a24u: goto label_135a24;
        case 0x135a28u: goto label_135a28;
        case 0x135a2cu: goto label_135a2c;
        case 0x135a30u: goto label_135a30;
        case 0x135a34u: goto label_135a34;
        case 0x135a38u: goto label_135a38;
        case 0x135a3cu: goto label_135a3c;
        case 0x135a40u: goto label_135a40;
        case 0x135a44u: goto label_135a44;
        case 0x135a48u: goto label_135a48;
        case 0x135a4cu: goto label_135a4c;
        case 0x135a50u: goto label_135a50;
        case 0x135a54u: goto label_135a54;
        case 0x135a58u: goto label_135a58;
        case 0x135a5cu: goto label_135a5c;
        case 0x135a60u: goto label_135a60;
        case 0x135a64u: goto label_135a64;
        case 0x135a68u: goto label_135a68;
        case 0x135a6cu: goto label_135a6c;
        case 0x135a70u: goto label_135a70;
        case 0x135a74u: goto label_135a74;
        case 0x135a78u: goto label_135a78;
        case 0x135a7cu: goto label_135a7c;
        case 0x135a80u: goto label_135a80;
        case 0x135a84u: goto label_135a84;
        case 0x135a88u: goto label_135a88;
        case 0x135a8cu: goto label_135a8c;
        case 0x135a90u: goto label_135a90;
        case 0x135a94u: goto label_135a94;
        case 0x135a98u: goto label_135a98;
        case 0x135a9cu: goto label_135a9c;
        case 0x135aa0u: goto label_135aa0;
        case 0x135aa4u: goto label_135aa4;
        case 0x135aa8u: goto label_135aa8;
        case 0x135aacu: goto label_135aac;
        case 0x135ab0u: goto label_135ab0;
        case 0x135ab4u: goto label_135ab4;
        case 0x135ab8u: goto label_135ab8;
        case 0x135abcu: goto label_135abc;
        case 0x135ac0u: goto label_135ac0;
        case 0x135ac4u: goto label_135ac4;
        case 0x135ac8u: goto label_135ac8;
        case 0x135accu: goto label_135acc;
        case 0x135ad0u: goto label_135ad0;
        case 0x135ad4u: goto label_135ad4;
        case 0x135ad8u: goto label_135ad8;
        case 0x135adcu: goto label_135adc;
        default: break;
    }

    ctx->pc = 0x1359e0u;

label_1359e0:
    // 0x1359e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1359e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1359e4:
    // 0x1359e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1359e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1359e8:
    // 0x1359e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1359e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1359ec:
    // 0x1359ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1359ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1359f0:
    // 0x1359f0: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x1359f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_1359f4:
    // 0x1359f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1359f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1359f8:
    // 0x1359f8: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_1359fc:
    if (ctx->pc == 0x1359FCu) {
        ctx->pc = 0x1359FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359F8u;
        // 0x1359fc: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135A00u;
        goto label_135a00;
    }
    ctx->pc = 0x1359F8u;
    {
        const bool branch_taken_0x1359f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1359FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359F8u;
        // 0x1359fc: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1359f8) {
            ctx->pc = 0x135A78u;
            goto label_135a78;
        }
    }
    ctx->pc = 0x135A00u;
label_135a00:
    // 0x135a00: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x135a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_135a04:
    // 0x135a04: 0x26020080  addiu       $v0, $s0, 0x80
    ctx->pc = 0x135a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_135a08:
    // 0x135a08: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x135a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_135a0c:
    // 0x135a0c: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_135a10:
    if (ctx->pc == 0x135A10u) {
        ctx->pc = 0x135A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A0Cu;
        // 0x135a10: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135A14u;
        goto label_135a14;
    }
    ctx->pc = 0x135A0Cu;
    {
        const bool branch_taken_0x135a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x135A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A0Cu;
        // 0x135a10: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135a0c) {
            ctx->pc = 0x135A70u;
            goto label_135a70;
        }
    }
    ctx->pc = 0x135A14u;
label_135a14:
    // 0x135a14: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x135a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_135a18:
    // 0x135a18: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x135a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_135a1c:
    // 0x135a1c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x135a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135a20:
    // 0x135a20: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x135a20u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_135a24:
    // 0x135a24: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x135a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_135a28:
    // 0x135a28: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_135a2c:
    if (ctx->pc == 0x135A2Cu) {
        ctx->pc = 0x135A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A28u;
        // 0x135a2c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135A30u;
        goto label_135a30;
    }
    ctx->pc = 0x135A28u;
    {
        const bool branch_taken_0x135a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x135A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A28u;
        // 0x135a2c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135a28) {
            ctx->pc = 0x135A60u;
            goto label_135a60;
        }
    }
    ctx->pc = 0x135A30u;
label_135a30:
    // 0x135a30: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x135a30u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_135a34:
    // 0x135a34: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x135a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_135a38:
    // 0x135a38: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x135a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_135a3c:
    // 0x135a3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135a40:
    // 0x135a40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x135a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_135a44:
    // 0x135a44: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x135a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_135a48:
    // 0x135a48: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x135a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_135a4c:
    // 0x135a4c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x135a4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_135a50:
    // 0x135a50: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x135a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_135a54:
    // 0x135a54: 0x40f809  jalr        $v0
label_135a58:
    if (ctx->pc == 0x135A58u) {
        ctx->pc = 0x135A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A54u;
        // 0x135a58: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135A5Cu;
        goto label_135a5c;
    }
    ctx->pc = 0x135A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135A5Cu);
        ctx->pc = 0x135A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A54u;
        // 0x135a58: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135A54u, 0x135A5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135A5Cu;
label_135a5c:
    // 0x135a5c: 0x0  nop
    ctx->pc = 0x135a5cu;
    // NOP
label_135a60:
    // 0x135a60: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x135a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_135a64:
    // 0x135a64: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x135a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_135a68:
    // 0x135a68: 0x1462ffeb  bne         $v1, $v0, . + 4 + (-0x15 << 2)
label_135a6c:
    if (ctx->pc == 0x135A6Cu) {
        ctx->pc = 0x135A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A68u;
        // 0x135a6c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135A70u;
        goto label_135a70;
    }
    ctx->pc = 0x135A68u;
    {
        const bool branch_taken_0x135a68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x135A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A68u;
        // 0x135a6c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135a68) {
            ctx->pc = 0x135A18u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_135a18;
        }
    }
    ctx->pc = 0x135A70u;
label_135a70:
    // 0x135a70: 0x10000009  b           . + 4 + (0x9 << 2)
label_135a74:
    if (ctx->pc == 0x135A74u) {
        ctx->pc = 0x135A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A70u;
        // 0x135a74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135A78u;
        goto label_135a78;
    }
    ctx->pc = 0x135A70u;
    {
        const bool branch_taken_0x135a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A70u;
        // 0x135a74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135a70) {
            ctx->pc = 0x135A98u;
            goto label_135a98;
        }
    }
    ctx->pc = 0x135A78u;
label_135a78:
    // 0x135a78: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x135a78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_135a7c:
    // 0x135a7c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x135a7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_135a80:
    // 0x135a80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_135a84:
    if (ctx->pc == 0x135A84u) {
        ctx->pc = 0x135A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A80u;
        // 0x135a84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135A88u;
        goto label_135a88;
    }
    ctx->pc = 0x135A80u;
    {
        const bool branch_taken_0x135a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x135A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A80u;
        // 0x135a84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135a80) {
            ctx->pc = 0x135A98u;
            goto label_135a98;
        }
    }
    ctx->pc = 0x135A88u;
label_135a88:
    // 0x135a88: 0x8e020074  lw          $v0, 0x74($s0)
    ctx->pc = 0x135a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_135a8c:
    // 0x135a8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x135a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_135a90:
    // 0x135a90: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x135a90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
label_135a94:
    // 0x135a94: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x135a94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_135a98:
    // 0x135a98: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_135a9c:
    if (ctx->pc == 0x135A9Cu) {
        ctx->pc = 0x135A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A98u;
        // 0x135a9c: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135AA0u;
        goto label_135aa0;
    }
    ctx->pc = 0x135A98u;
    {
        const bool branch_taken_0x135a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x135A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135A98u;
        // 0x135a9c: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135a98) {
            ctx->pc = 0x135AA8u;
            goto label_135aa8;
        }
    }
    ctx->pc = 0x135AA0u;
label_135aa0:
    // 0x135aa0: 0x1000000a  b           . + 4 + (0xA << 2)
label_135aa4:
    if (ctx->pc == 0x135AA4u) {
        ctx->pc = 0x135AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AA0u;
        // 0x135aa4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135AA8u;
        goto label_135aa8;
    }
    ctx->pc = 0x135AA0u;
    {
        const bool branch_taken_0x135aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AA0u;
        // 0x135aa4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135aa0) {
            ctx->pc = 0x135ACCu;
            goto label_135acc;
        }
    }
    ctx->pc = 0x135AA8u;
label_135aa8:
    // 0x135aa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x135aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_135aac:
    // 0x135aac: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x135aacu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
label_135ab0:
    // 0x135ab0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x135ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_135ab4:
    // 0x135ab4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x135ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_135ab8:
    // 0x135ab8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x135ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_135abc:
    // 0x135abc: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x135abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
label_135ac0:
    // 0x135ac0: 0xc04d294  jal         func_134A50
label_135ac4:
    if (ctx->pc == 0x135AC4u) {
        ctx->pc = 0x135AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AC0u;
        // 0x135ac4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135AC8u;
        goto label_135ac8;
    }
    ctx->pc = 0x135AC0u;
    SET_GPR_U32(ctx, 31, 0x135AC8u);
    ctx->pc = 0x135AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135AC0u;
    // 0x135ac4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134A50u, 0x135AC0u, 0x135AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135AC8u;
label_135ac8:
    // 0x135ac8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x135ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_135acc:
    // 0x135acc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x135accu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_135ad0:
    // 0x135ad0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x135ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_135ad4:
    // 0x135ad4: 0x3e00008  jr          $ra
label_135ad8:
    if (ctx->pc == 0x135AD8u) {
        ctx->pc = 0x135AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AD4u;
        // 0x135ad8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135ADCu;
        goto label_135adc;
    }
    ctx->pc = 0x135AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x135AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135AD4u;
        // 0x135ad8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x135ADCu;
label_135adc:
    // 0x135adc: 0x0  nop
    ctx->pc = 0x135adcu;
    // NOP
    ctx->pc = 0x135ae0u;
}
