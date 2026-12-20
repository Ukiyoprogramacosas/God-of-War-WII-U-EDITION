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

// Function: func_00231D08
// Address: 0x231d08 - 0x231e30
void func_00231D08_0x231d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00231D08_0x231d08");
#endif

    switch (ctx->pc) {
        case 0x231d08u: goto label_231d08;
        case 0x231d0cu: goto label_231d0c;
        case 0x231d10u: goto label_231d10;
        case 0x231d14u: goto label_231d14;
        case 0x231d18u: goto label_231d18;
        case 0x231d1cu: goto label_231d1c;
        case 0x231d20u: goto label_231d20;
        case 0x231d24u: goto label_231d24;
        case 0x231d28u: goto label_231d28;
        case 0x231d2cu: goto label_231d2c;
        case 0x231d30u: goto label_231d30;
        case 0x231d34u: goto label_231d34;
        case 0x231d38u: goto label_231d38;
        case 0x231d3cu: goto label_231d3c;
        case 0x231d40u: goto label_231d40;
        case 0x231d44u: goto label_231d44;
        case 0x231d48u: goto label_231d48;
        case 0x231d4cu: goto label_231d4c;
        case 0x231d50u: goto label_231d50;
        case 0x231d54u: goto label_231d54;
        case 0x231d58u: goto label_231d58;
        case 0x231d5cu: goto label_231d5c;
        case 0x231d60u: goto label_231d60;
        case 0x231d64u: goto label_231d64;
        case 0x231d68u: goto label_231d68;
        case 0x231d6cu: goto label_231d6c;
        case 0x231d70u: goto label_231d70;
        case 0x231d74u: goto label_231d74;
        case 0x231d78u: goto label_231d78;
        case 0x231d7cu: goto label_231d7c;
        case 0x231d80u: goto label_231d80;
        case 0x231d84u: goto label_231d84;
        case 0x231d88u: goto label_231d88;
        case 0x231d8cu: goto label_231d8c;
        case 0x231d90u: goto label_231d90;
        case 0x231d94u: goto label_231d94;
        case 0x231d98u: goto label_231d98;
        case 0x231d9cu: goto label_231d9c;
        case 0x231da0u: goto label_231da0;
        case 0x231da4u: goto label_231da4;
        case 0x231da8u: goto label_231da8;
        case 0x231dacu: goto label_231dac;
        case 0x231db0u: goto label_231db0;
        case 0x231db4u: goto label_231db4;
        case 0x231db8u: goto label_231db8;
        case 0x231dbcu: goto label_231dbc;
        case 0x231dc0u: goto label_231dc0;
        case 0x231dc4u: goto label_231dc4;
        case 0x231dc8u: goto label_231dc8;
        case 0x231dccu: goto label_231dcc;
        case 0x231dd0u: goto label_231dd0;
        case 0x231dd4u: goto label_231dd4;
        case 0x231dd8u: goto label_231dd8;
        case 0x231ddcu: goto label_231ddc;
        case 0x231de0u: goto label_231de0;
        case 0x231de4u: goto label_231de4;
        case 0x231de8u: goto label_231de8;
        case 0x231decu: goto label_231dec;
        case 0x231df0u: goto label_231df0;
        case 0x231df4u: goto label_231df4;
        case 0x231df8u: goto label_231df8;
        case 0x231dfcu: goto label_231dfc;
        case 0x231e00u: goto label_231e00;
        case 0x231e04u: goto label_231e04;
        case 0x231e08u: goto label_231e08;
        case 0x231e0cu: goto label_231e0c;
        case 0x231e10u: goto label_231e10;
        case 0x231e14u: goto label_231e14;
        case 0x231e18u: goto label_231e18;
        case 0x231e1cu: goto label_231e1c;
        case 0x231e20u: goto label_231e20;
        case 0x231e24u: goto label_231e24;
        case 0x231e28u: goto label_231e28;
        case 0x231e2cu: goto label_231e2c;
        default: break;
    }

    ctx->pc = 0x231d08u;

label_231d08:
    // 0x231d08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x231d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_231d0c:
    // 0x231d0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x231d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_231d10:
    // 0x231d10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x231d10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_231d14:
    // 0x231d14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x231d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_231d18:
    // 0x231d18: 0x26020024  addiu       $v0, $s0, 0x24
    ctx->pc = 0x231d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_231d1c:
    // 0x231d1c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x231d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_231d20:
    // 0x231d20: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x231d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_231d24:
    // 0x231d24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x231d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_231d28:
    // 0x231d28: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x231d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_231d2c:
    // 0x231d2c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x231d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231d30:
    // 0x231d30: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x231d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_231d34:
    // 0x231d34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x231d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_231d38:
    // 0x231d38: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x231d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_231d3c:
    // 0x231d3c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_231d40:
    if (ctx->pc == 0x231D40u) {
        ctx->pc = 0x231D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D3Cu;
        // 0x231d40: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231D44u;
        goto label_231d44;
    }
    ctx->pc = 0x231D3Cu;
    {
        const bool branch_taken_0x231d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231d3c) {
            ctx->pc = 0x231D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231D3Cu;
            // 0x231d40: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231D58u;
            goto label_231d58;
        }
    }
    ctx->pc = 0x231D44u;
label_231d44:
    // 0x231d44: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x231d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_231d48:
    // 0x231d48: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_231d4c:
    if (ctx->pc == 0x231D4Cu) {
        ctx->pc = 0x231D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D48u;
        // 0x231d4c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231D50u;
        goto label_231d50;
    }
    ctx->pc = 0x231D48u;
    {
        const bool branch_taken_0x231d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231d48) {
            ctx->pc = 0x231D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231D48u;
            // 0x231d4c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231D58u;
            goto label_231d58;
        }
    }
    ctx->pc = 0x231D50u;
label_231d50:
    // 0x231d50: 0x1000002f  b           . + 4 + (0x2F << 2)
label_231d54:
    if (ctx->pc == 0x231D54u) {
        ctx->pc = 0x231D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D50u;
        // 0x231d54: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231D58u;
        goto label_231d58;
    }
    ctx->pc = 0x231D50u;
    {
        const bool branch_taken_0x231d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D50u;
        // 0x231d54: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231d50) {
            ctx->pc = 0x231E10u;
            goto label_231e10;
        }
    }
    ctx->pc = 0x231D58u;
label_231d58:
    // 0x231d58: 0x2843000e  slti        $v1, $v0, 0xE
    ctx->pc = 0x231d58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
label_231d5c:
    // 0x231d5c: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
label_231d60:
    if (ctx->pc == 0x231D60u) {
        ctx->pc = 0x231D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D5Cu;
        // 0x231d60: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231D64u;
        goto label_231d64;
    }
    ctx->pc = 0x231D5Cu;
    {
        const bool branch_taken_0x231d5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x231D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D5Cu;
        // 0x231d60: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231d5c) {
            ctx->pc = 0x231D28u;
            if (runtime->eeCheckpointDue(15u)) {
                return;
            }
            goto label_231d28;
        }
    }
    ctx->pc = 0x231D64u;
label_231d64:
    // 0x231d64: 0x1000002b  b           . + 4 + (0x2B << 2)
label_231d68:
    if (ctx->pc == 0x231D68u) {
        ctx->pc = 0x231D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D64u;
        // 0x231d68: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231D6Cu;
        goto label_231d6c;
    }
    ctx->pc = 0x231D64u;
    {
        const bool branch_taken_0x231d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D64u;
        // 0x231d68: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231d64) {
            ctx->pc = 0x231E14u;
            goto label_231e14;
        }
    }
    ctx->pc = 0x231D6Cu;
label_231d6c:
    // 0x231d6c: 0x0  nop
    ctx->pc = 0x231d6cu;
    // NOP
label_231d70:
    // 0x231d70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x231d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_231d74:
    // 0x231d74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x231d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_231d78:
    // 0x231d78: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x231d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_231d7c:
    // 0x231d7c: 0x2443fff8  addiu       $v1, $v0, -0x8
    ctx->pc = 0x231d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_231d80:
    // 0x231d80: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x231d80u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_231d84:
    // 0x231d84: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
label_231d88:
    if (ctx->pc == 0x231D88u) {
        ctx->pc = 0x231D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D84u;
        // 0x231d88: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231D8Cu;
        goto label_231d8c;
    }
    ctx->pc = 0x231D84u;
    {
        const bool branch_taken_0x231d84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x231D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D84u;
        // 0x231d88: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231d84) {
            ctx->pc = 0x231DC8u;
            goto label_231dc8;
        }
    }
    ctx->pc = 0x231D8Cu;
label_231d8c:
    // 0x231d8c: 0x0  nop
    ctx->pc = 0x231d8cu;
    // NOP
label_231d90:
    // 0x231d90: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x231d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_231d94:
    // 0x231d94: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x231d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_231d98:
    // 0x231d98: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x231d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_231d9c:
    // 0x231d9c: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
label_231da0:
    if (ctx->pc == 0x231DA0u) {
        ctx->pc = 0x231DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D9Cu;
        // 0x231da0: 0xacc40004  sw          $a0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231DA4u;
        goto label_231da4;
    }
    ctx->pc = 0x231D9Cu;
    {
        const bool branch_taken_0x231d9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x231DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D9Cu;
        // 0x231da0: 0xacc40004  sw          $a0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231d9c) {
            ctx->pc = 0x231DC8u;
            goto label_231dc8;
        }
    }
    ctx->pc = 0x231DA4u;
label_231da4:
    // 0x231da4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x231da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_231da8:
    // 0x231da8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x231da8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_231dac:
    // 0x231dac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x231dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_231db0:
    // 0x231db0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x231db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_231db4:
    // 0x231db4: 0x5040fff7  beql        $v0, $zero, . + 4 + (-0x9 << 2)
label_231db8:
    if (ctx->pc == 0x231DB8u) {
        ctx->pc = 0x231DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DB4u;
        // 0x231db8: 0x8cc20004  lw          $v0, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231DBCu;
        goto label_231dbc;
    }
    ctx->pc = 0x231DB4u;
    {
        const bool branch_taken_0x231db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231db4) {
            ctx->pc = 0x231DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231DB4u;
            // 0x231db8: 0x8cc20004  lw          $v0, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231D94u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_231d94;
        }
    }
    ctx->pc = 0x231DBCu;
label_231dbc:
    // 0x231dbc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x231dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_231dc0:
    // 0x231dc0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_231dc4:
    if (ctx->pc == 0x231DC4u) {
        ctx->pc = 0x231DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DC0u;
        // 0x231dc4: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231DC8u;
        goto label_231dc8;
    }
    ctx->pc = 0x231DC0u;
    {
        const bool branch_taken_0x231dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DC0u;
        // 0x231dc4: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231dc0) {
            ctx->pc = 0x231D90u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_231d90;
        }
    }
    ctx->pc = 0x231DC8u;
label_231dc8:
    // 0x231dc8: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x231dc8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_231dcc:
    // 0x231dcc: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x231dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_231dd0:
    // 0x231dd0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_231dd4:
    if (ctx->pc == 0x231DD4u) {
        ctx->pc = 0x231DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DD0u;
        // 0x231dd4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231DD8u;
        goto label_231dd8;
    }
    ctx->pc = 0x231DD0u;
    {
        const bool branch_taken_0x231dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x231DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DD0u;
        // 0x231dd4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231dd0) {
            ctx->pc = 0x231E14u;
            goto label_231e14;
        }
    }
    ctx->pc = 0x231DD8u;
label_231dd8:
    // 0x231dd8: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x231dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_231ddc:
    // 0x231ddc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_231de0:
    if (ctx->pc == 0x231DE0u) {
        ctx->pc = 0x231DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DDCu;
        // 0x231de0: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231DE4u;
        goto label_231de4;
    }
    ctx->pc = 0x231DDCu;
    {
        const bool branch_taken_0x231ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DDCu;
        // 0x231de0: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231ddc) {
            ctx->pc = 0x231E00u;
            goto label_231e00;
        }
    }
    ctx->pc = 0x231DE4u;
label_231de4:
    // 0x231de4: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x231de4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_231de8:
    // 0x231de8: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x231de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_231dec:
    // 0x231dec: 0x40f809  jalr        $v0
label_231df0:
    if (ctx->pc == 0x231DF0u) {
        ctx->pc = 0x231DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DECu;
        // 0x231df0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231DF4u;
        goto label_231df4;
    }
    ctx->pc = 0x231DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231DF4u);
        ctx->pc = 0x231DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DECu;
        // 0x231df0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231DECu, 0x231DF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231DF4u;
label_231df4:
    // 0x231df4: 0x10000007  b           . + 4 + (0x7 << 2)
label_231df8:
    if (ctx->pc == 0x231DF8u) {
        ctx->pc = 0x231DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DF4u;
        // 0x231df8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231DFCu;
        goto label_231dfc;
    }
    ctx->pc = 0x231DF4u;
    {
        const bool branch_taken_0x231df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DF4u;
        // 0x231df8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231df4) {
            ctx->pc = 0x231E14u;
            goto label_231e14;
        }
    }
    ctx->pc = 0x231DFCu;
label_231dfc:
    // 0x231dfc: 0x0  nop
    ctx->pc = 0x231dfcu;
    // NOP
label_231e00:
    // 0x231e00: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x231e00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_231e04:
    // 0x231e04: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x231e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_231e08:
    // 0x231e08: 0x40f809  jalr        $v0
label_231e0c:
    if (ctx->pc == 0x231E0Cu) {
        ctx->pc = 0x231E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E08u;
        // 0x231e0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231E10u;
        goto label_231e10;
    }
    ctx->pc = 0x231E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231E10u);
        ctx->pc = 0x231E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E08u;
        // 0x231e0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231E08u, 0x231E10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231E10u;
label_231e10:
    // 0x231e10: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x231e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_231e14:
    // 0x231e14: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x231e14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
label_231e18:
    // 0x231e18: 0x5440ffd5  bnel        $v0, $zero, . + 4 + (-0x2B << 2)
label_231e1c:
    if (ctx->pc == 0x231E1Cu) {
        ctx->pc = 0x231E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E18u;
        // 0x231e1c: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231E20u;
        goto label_231e20;
    }
    ctx->pc = 0x231E18u;
    {
        const bool branch_taken_0x231e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231e18) {
            ctx->pc = 0x231E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231E18u;
            // 0x231e1c: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231D70u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_231d70;
        }
    }
    ctx->pc = 0x231E20u;
label_231e20:
    // 0x231e20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x231e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_231e24:
    // 0x231e24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x231e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_231e28:
    // 0x231e28: 0x3e00008  jr          $ra
label_231e2c:
    if (ctx->pc == 0x231E2Cu) {
        ctx->pc = 0x231E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E28u;
        // 0x231e2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231E30u;
        goto label_fallthrough_0x231e28;
    }
    ctx->pc = 0x231E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231E28u;
        // 0x231e2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x231e28:
    ctx->pc = 0x231E30u;
}
