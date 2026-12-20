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

// Function: func_002339E8
// Address: 0x2339e8 - 0x233aa8
void func_002339E8_0x2339e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002339E8_0x2339e8");
#endif

    switch (ctx->pc) {
        case 0x2339e8u: goto label_2339e8;
        case 0x2339ecu: goto label_2339ec;
        case 0x2339f0u: goto label_2339f0;
        case 0x2339f4u: goto label_2339f4;
        case 0x2339f8u: goto label_2339f8;
        case 0x2339fcu: goto label_2339fc;
        case 0x233a00u: goto label_233a00;
        case 0x233a04u: goto label_233a04;
        case 0x233a08u: goto label_233a08;
        case 0x233a0cu: goto label_233a0c;
        case 0x233a10u: goto label_233a10;
        case 0x233a14u: goto label_233a14;
        case 0x233a18u: goto label_233a18;
        case 0x233a1cu: goto label_233a1c;
        case 0x233a20u: goto label_233a20;
        case 0x233a24u: goto label_233a24;
        case 0x233a28u: goto label_233a28;
        case 0x233a2cu: goto label_233a2c;
        case 0x233a30u: goto label_233a30;
        case 0x233a34u: goto label_233a34;
        case 0x233a38u: goto label_233a38;
        case 0x233a3cu: goto label_233a3c;
        case 0x233a40u: goto label_233a40;
        case 0x233a44u: goto label_233a44;
        case 0x233a48u: goto label_233a48;
        case 0x233a4cu: goto label_233a4c;
        case 0x233a50u: goto label_233a50;
        case 0x233a54u: goto label_233a54;
        case 0x233a58u: goto label_233a58;
        case 0x233a5cu: goto label_233a5c;
        case 0x233a60u: goto label_233a60;
        case 0x233a64u: goto label_233a64;
        case 0x233a68u: goto label_233a68;
        case 0x233a6cu: goto label_233a6c;
        case 0x233a70u: goto label_233a70;
        case 0x233a74u: goto label_233a74;
        case 0x233a78u: goto label_233a78;
        case 0x233a7cu: goto label_233a7c;
        case 0x233a80u: goto label_233a80;
        case 0x233a84u: goto label_233a84;
        case 0x233a88u: goto label_233a88;
        case 0x233a8cu: goto label_233a8c;
        case 0x233a90u: goto label_233a90;
        case 0x233a94u: goto label_233a94;
        case 0x233a98u: goto label_233a98;
        case 0x233a9cu: goto label_233a9c;
        case 0x233aa0u: goto label_233aa0;
        case 0x233aa4u: goto label_233aa4;
        default: break;
    }

    ctx->pc = 0x2339e8u;

label_2339e8:
    // 0x2339e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2339e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2339ec:
    // 0x2339ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2339ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2339f0:
    // 0x2339f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2339f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2339f4:
    // 0x2339f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2339f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2339f8:
    // 0x2339f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2339f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2339fc:
    // 0x2339fc: 0x26110024  addiu       $s1, $s0, 0x24
    ctx->pc = 0x2339fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_233a00:
    // 0x233a00: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x233a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_233a04:
    // 0x233a04: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x233a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_233a08:
    // 0x233a08: 0x10510019  beq         $v0, $s1, . + 4 + (0x19 << 2)
label_233a0c:
    if (ctx->pc == 0x233A0Cu) {
        ctx->pc = 0x233A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A08u;
        // 0x233a0c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233A10u;
        goto label_233a10;
    }
    ctx->pc = 0x233A08u;
    {
        const bool branch_taken_0x233a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x233A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A08u;
        // 0x233a0c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233a08) {
            ctx->pc = 0x233A70u;
            goto label_233a70;
        }
    }
    ctx->pc = 0x233A10u;
label_233a10:
    // 0x233a10: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x233a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_233a14:
    // 0x233a14: 0x0  nop
    ctx->pc = 0x233a14u;
    // NOP
label_233a18:
    // 0x233a18: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x233a18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_233a1c:
    // 0x233a1c: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x233a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_233a20:
    // 0x233a20: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x233a20u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_233a24:
    // 0x233a24: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x233a24u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_233a28:
    // 0x233a28: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x233a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_233a2c:
    // 0x233a2c: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x233a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_233a30:
    // 0x233a30: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x233a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
label_233a34:
    // 0x233a34: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x233a34u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
label_233a38:
    // 0x233a38: 0x84c40040  lh          $a0, 0x40($a2)
    ctx->pc = 0x233a38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 64)));
label_233a3c:
    // 0x233a3c: 0x40f809  jalr        $v0
label_233a40:
    if (ctx->pc == 0x233A40u) {
        ctx->pc = 0x233A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A3Cu;
        // 0x233a40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233A44u;
        goto label_233a44;
    }
    ctx->pc = 0x233A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233A44u);
        ctx->pc = 0x233A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A3Cu;
        // 0x233a40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233A3Cu, 0x233A44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233A44u;
label_233a44:
    // 0x233a44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_233a48:
    if (ctx->pc == 0x233A48u) {
        ctx->pc = 0x233A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A44u;
        // 0x233a48: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233A4Cu;
        goto label_233a4c;
    }
    ctx->pc = 0x233A44u;
    {
        const bool branch_taken_0x233a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A44u;
        // 0x233a48: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233a44) {
            ctx->pc = 0x233A58u;
            goto label_233a58;
        }
    }
    ctx->pc = 0x233A4Cu;
label_233a4c:
    // 0x233a4c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x233a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_233a50:
    // 0x233a50: 0x10000002  b           . + 4 + (0x2 << 2)
label_233a54:
    if (ctx->pc == 0x233A54u) {
        ctx->pc = 0x233A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A50u;
        // 0x233a54: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233A58u;
        goto label_233a58;
    }
    ctx->pc = 0x233A50u;
    {
        const bool branch_taken_0x233a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A50u;
        // 0x233a54: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233a50) {
            ctx->pc = 0x233A5Cu;
            goto label_233a5c;
        }
    }
    ctx->pc = 0x233A58u;
label_233a58:
    // 0x233a58: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x233a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_233a5c:
    // 0x233a5c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x233a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_233a60:
    // 0x233a60: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x233a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_233a64:
    // 0x233a64: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x233a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_233a68:
    // 0x233a68: 0x1462ffeb  bne         $v1, $v0, . + 4 + (-0x15 << 2)
label_233a6c:
    if (ctx->pc == 0x233A6Cu) {
        ctx->pc = 0x233A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A68u;
        // 0x233a6c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233A70u;
        goto label_233a70;
    }
    ctx->pc = 0x233A68u;
    {
        const bool branch_taken_0x233a68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x233A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A68u;
        // 0x233a6c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233a68) {
            ctx->pc = 0x233A18u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_233a18;
        }
    }
    ctx->pc = 0x233A70u;
label_233a70:
    // 0x233a70: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x233a70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_233a74:
    // 0x233a74: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x233a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_233a78:
    // 0x233a78: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x233a78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_233a7c:
    // 0x233a7c: 0x2463e848  addiu       $v1, $v1, -0x17B8
    ctx->pc = 0x233a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_233a80:
    // 0x233a80: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x233a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_233a84:
    // 0x233a84: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x233a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_233a88:
    // 0x233a88: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
label_233a8c:
    if (ctx->pc == 0x233A8Cu) {
        ctx->pc = 0x233A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A88u;
        // 0x233a8c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233A90u;
        goto label_233a90;
    }
    ctx->pc = 0x233A88u;
    {
        const bool branch_taken_0x233a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x233a88) {
            ctx->pc = 0x233A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233A88u;
            // 0x233a8c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233A90u;
            goto label_233a90;
        }
    }
    ctx->pc = 0x233A90u;
label_233a90:
    // 0x233a90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x233a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_233a94:
    // 0x233a94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x233a94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_233a98:
    // 0x233a98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x233a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_233a9c:
    // 0x233a9c: 0x3e00008  jr          $ra
label_233aa0:
    if (ctx->pc == 0x233AA0u) {
        ctx->pc = 0x233AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A9Cu;
        // 0x233aa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233AA4u;
        goto label_233aa4;
    }
    ctx->pc = 0x233A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A9Cu;
        // 0x233aa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233AA4u;
label_233aa4:
    // 0x233aa4: 0x0  nop
    ctx->pc = 0x233aa4u;
    // NOP
    ctx->pc = 0x233aa8u;
}
