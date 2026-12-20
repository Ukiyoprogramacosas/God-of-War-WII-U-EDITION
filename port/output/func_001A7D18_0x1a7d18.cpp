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

// Function: func_001A7D18
// Address: 0x1a7d18 - 0x1a7e10
void func_001A7D18_0x1a7d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A7D18_0x1a7d18");
#endif

    switch (ctx->pc) {
        case 0x1a7d18u: goto label_1a7d18;
        case 0x1a7d1cu: goto label_1a7d1c;
        case 0x1a7d20u: goto label_1a7d20;
        case 0x1a7d24u: goto label_1a7d24;
        case 0x1a7d28u: goto label_1a7d28;
        case 0x1a7d2cu: goto label_1a7d2c;
        case 0x1a7d30u: goto label_1a7d30;
        case 0x1a7d34u: goto label_1a7d34;
        case 0x1a7d38u: goto label_1a7d38;
        case 0x1a7d3cu: goto label_1a7d3c;
        case 0x1a7d40u: goto label_1a7d40;
        case 0x1a7d44u: goto label_1a7d44;
        case 0x1a7d48u: goto label_1a7d48;
        case 0x1a7d4cu: goto label_1a7d4c;
        case 0x1a7d50u: goto label_1a7d50;
        case 0x1a7d54u: goto label_1a7d54;
        case 0x1a7d58u: goto label_1a7d58;
        case 0x1a7d5cu: goto label_1a7d5c;
        case 0x1a7d60u: goto label_1a7d60;
        case 0x1a7d64u: goto label_1a7d64;
        case 0x1a7d68u: goto label_1a7d68;
        case 0x1a7d6cu: goto label_1a7d6c;
        case 0x1a7d70u: goto label_1a7d70;
        case 0x1a7d74u: goto label_1a7d74;
        case 0x1a7d78u: goto label_1a7d78;
        case 0x1a7d7cu: goto label_1a7d7c;
        case 0x1a7d80u: goto label_1a7d80;
        case 0x1a7d84u: goto label_1a7d84;
        case 0x1a7d88u: goto label_1a7d88;
        case 0x1a7d8cu: goto label_1a7d8c;
        case 0x1a7d90u: goto label_1a7d90;
        case 0x1a7d94u: goto label_1a7d94;
        case 0x1a7d98u: goto label_1a7d98;
        case 0x1a7d9cu: goto label_1a7d9c;
        case 0x1a7da0u: goto label_1a7da0;
        case 0x1a7da4u: goto label_1a7da4;
        case 0x1a7da8u: goto label_1a7da8;
        case 0x1a7dacu: goto label_1a7dac;
        case 0x1a7db0u: goto label_1a7db0;
        case 0x1a7db4u: goto label_1a7db4;
        case 0x1a7db8u: goto label_1a7db8;
        case 0x1a7dbcu: goto label_1a7dbc;
        case 0x1a7dc0u: goto label_1a7dc0;
        case 0x1a7dc4u: goto label_1a7dc4;
        case 0x1a7dc8u: goto label_1a7dc8;
        case 0x1a7dccu: goto label_1a7dcc;
        case 0x1a7dd0u: goto label_1a7dd0;
        case 0x1a7dd4u: goto label_1a7dd4;
        case 0x1a7dd8u: goto label_1a7dd8;
        case 0x1a7ddcu: goto label_1a7ddc;
        case 0x1a7de0u: goto label_1a7de0;
        case 0x1a7de4u: goto label_1a7de4;
        case 0x1a7de8u: goto label_1a7de8;
        case 0x1a7decu: goto label_1a7dec;
        case 0x1a7df0u: goto label_1a7df0;
        case 0x1a7df4u: goto label_1a7df4;
        case 0x1a7df8u: goto label_1a7df8;
        case 0x1a7dfcu: goto label_1a7dfc;
        case 0x1a7e00u: goto label_1a7e00;
        case 0x1a7e04u: goto label_1a7e04;
        case 0x1a7e08u: goto label_1a7e08;
        case 0x1a7e0cu: goto label_1a7e0c;
        default: break;
    }

    ctx->pc = 0x1a7d18u;

label_1a7d18:
    // 0x1a7d18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a7d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1a7d1c:
    // 0x1a7d1c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1a7d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1a7d20:
    // 0x1a7d20: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1a7d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_1a7d24:
    // 0x1a7d24: 0x24427790  addiu       $v0, $v0, 0x7790
    ctx->pc = 0x1a7d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
label_1a7d28:
    // 0x1a7d28: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1a7d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_1a7d2c:
    // 0x1a7d2c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1a7d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_1a7d30:
    // 0x1a7d30: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1a7d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1a7d34:
    // 0x1a7d34: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a7d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7d38:
    // 0x1a7d38: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1a7d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1a7d3c:
    // 0x1a7d3c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a7d3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a7d40:
    // 0x1a7d40: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1a7d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_1a7d44:
    // 0x1a7d44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a7d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a7d48:
    // 0x1a7d48: 0x8c71f190  lw          $s1, -0xE70($v1)
    ctx->pc = 0x1a7d48u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963600)));
label_1a7d4c:
    // 0x1a7d4c: 0x84530038  lh          $s3, 0x38($v0)
    ctx->pc = 0x1a7d4cu;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_1a7d50:
    // 0x1a7d50: 0x1000000d  b           . + 4 + (0xD << 2)
label_1a7d54:
    if (ctx->pc == 0x1A7D54u) {
        ctx->pc = 0x1A7D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7D50u;
        // 0x1a7d54: 0x8c520024  lw          $s2, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7D58u;
        goto label_1a7d58;
    }
    ctx->pc = 0x1A7D50u;
    {
        const bool branch_taken_0x1a7d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7D50u;
        // 0x1a7d54: 0x8c520024  lw          $s2, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7d50) {
            ctx->pc = 0x1A7D88u;
            goto label_1a7d88;
        }
    }
    ctx->pc = 0x1A7D58u;
label_1a7d58:
    // 0x1a7d58: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a7d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1a7d5c:
    // 0x1a7d5c: 0x8c42cad4  lw          $v0, -0x352C($v0)
    ctx->pc = 0x1a7d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953684)));
label_1a7d60:
    // 0x1a7d60: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_1a7d64:
    if (ctx->pc == 0x1A7D64u) {
        ctx->pc = 0x1A7D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7D60u;
        // 0x1a7d64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7D68u;
        goto label_1a7d68;
    }
    ctx->pc = 0x1A7D60u;
    {
        const bool branch_taken_0x1a7d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7D60u;
        // 0x1a7d64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7d60) {
            ctx->pc = 0x1A7D88u;
            goto label_1a7d88;
        }
    }
    ctx->pc = 0x1A7D68u;
label_1a7d68:
    // 0x1a7d68: 0x8e0200a4  lw          $v0, 0xA4($s0)
    ctx->pc = 0x1a7d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
label_1a7d6c:
    // 0x1a7d6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a7d6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a7d70:
    // 0x1a7d70: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a7d70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a7d74:
    // 0x1a7d74: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x1a7d74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_1a7d78:
    // 0x1a7d78: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x1a7d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_1a7d7c:
    // 0x1a7d7c: 0x40f809  jalr        $v0
label_1a7d80:
    if (ctx->pc == 0x1A7D80u) {
        ctx->pc = 0x1A7D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7D7Cu;
        // 0x1a7d80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7D84u;
        goto label_1a7d84;
    }
    ctx->pc = 0x1A7D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A7D84u);
        ctx->pc = 0x1A7D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7D7Cu;
        // 0x1a7d80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7D7Cu, 0x1A7D84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A7D84u;
label_1a7d84:
    // 0x1a7d84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a7d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a7d88:
    // 0x1a7d88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a7d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1a7d8c:
    // 0x1a7d8c: 0xc06a07e  jal         func_1A81F8
label_1a7d90:
    if (ctx->pc == 0x1A7D90u) {
        ctx->pc = 0x1A7D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7D8Cu;
        // 0x1a7d90: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7D94u;
        goto label_1a7d94;
    }
    ctx->pc = 0x1A7D8Cu;
    SET_GPR_U32(ctx, 31, 0x1A7D94u);
    ctx->pc = 0x1A7D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D8Cu;
    // 0x1a7d90: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A81F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A81F8u, 0x1A7D8Cu, 0x1A7D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D94u;
label_1a7d94:
    // 0x1a7d94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a7d98:
    // 0x1a7d98: 0x52000014  beql        $s0, $zero, . + 4 + (0x14 << 2)
label_1a7d9c:
    if (ctx->pc == 0x1A7D9Cu) {
        ctx->pc = 0x1A7D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7D98u;
        // 0x1a7d9c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7DA0u;
        goto label_1a7da0;
    }
    ctx->pc = 0x1A7D98u;
    {
        const bool branch_taken_0x1a7d98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7d98) {
            ctx->pc = 0x1A7D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A7D98u;
            // 0x1a7d9c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A7DECu;
            goto label_1a7dec;
        }
    }
    ctx->pc = 0x1A7DA0u;
label_1a7da0:
    // 0x1a7da0: 0xc06a732  jal         func_1A9CC8
label_1a7da4:
    if (ctx->pc == 0x1A7DA4u) {
        ctx->pc = 0x1A7DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7DA0u;
        // 0x1a7da4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7DA8u;
        goto label_1a7da8;
    }
    ctx->pc = 0x1A7DA0u;
    SET_GPR_U32(ctx, 31, 0x1A7DA8u);
    ctx->pc = 0x1A7DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7DA0u;
    // 0x1a7da4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9CC8u, 0x1A7DA0u, 0x1A7DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7DA8u;
label_1a7da8:
    // 0x1a7da8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a7da8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a7dac:
    // 0x1a7dac: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1a7db0:
    if (ctx->pc == 0x1A7DB0u) {
        ctx->pc = 0x1A7DB4u;
        goto label_1a7db4;
    }
    ctx->pc = 0x1A7DACu;
    {
        const bool branch_taken_0x1a7dac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7dac) {
            ctx->pc = 0x1A7DC0u;
            goto label_1a7dc0;
        }
    }
    ctx->pc = 0x1A7DB4u;
label_1a7db4:
    // 0x1a7db4: 0x9622002a  lhu         $v0, 0x2A($s1)
    ctx->pc = 0x1a7db4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 42)));
label_1a7db8:
    // 0x1a7db8: 0x1462fff3  bne         $v1, $v0, . + 4 + (-0xD << 2)
label_1a7dbc:
    if (ctx->pc == 0x1A7DBCu) {
        ctx->pc = 0x1A7DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7DB8u;
        // 0x1a7dbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7DC0u;
        goto label_1a7dc0;
    }
    ctx->pc = 0x1A7DB8u;
    {
        const bool branch_taken_0x1a7db8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A7DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7DB8u;
        // 0x1a7dbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7db8) {
            ctx->pc = 0x1A7D88u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_1a7d88;
        }
    }
    ctx->pc = 0x1A7DC0u;
label_1a7dc0:
    // 0x1a7dc0: 0x1680ffe6  bnez        $s4, . + 4 + (-0x1A << 2)
label_1a7dc4:
    if (ctx->pc == 0x1A7DC4u) {
        ctx->pc = 0x1A7DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7DC0u;
        // 0x1a7dc4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7DC8u;
        goto label_1a7dc8;
    }
    ctx->pc = 0x1A7DC0u;
    {
        const bool branch_taken_0x1a7dc0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7DC0u;
        // 0x1a7dc4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7dc0) {
            ctx->pc = 0x1A7D5Cu;
            if (runtime->eeCheckpointDue(27u)) {
                return;
            }
            goto label_1a7d5c;
        }
    }
    ctx->pc = 0x1A7DC8u;
label_1a7dc8:
    // 0x1a7dc8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a7dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1a7dcc:
    // 0x1a7dcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a7dd0:
    // 0x1a7dd0: 0x8c47cabc  lw          $a3, -0x3544($v0)
    ctx->pc = 0x1a7dd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953660)));
label_1a7dd4:
    // 0x1a7dd4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a7dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1a7dd8:
    // 0x1a7dd8: 0xc06964e  jal         func_1A5938
label_1a7ddc:
    if (ctx->pc == 0x1A7DDCu) {
        ctx->pc = 0x1A7DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7DD8u;
        // 0x1a7ddc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7DE0u;
        goto label_1a7de0;
    }
    ctx->pc = 0x1A7DD8u;
    SET_GPR_U32(ctx, 31, 0x1A7DE0u);
    ctx->pc = 0x1A7DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7DD8u;
    // 0x1a7ddc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5938u, 0x1A7DD8u, 0x1A7DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7DE0u;
label_1a7de0:
    // 0x1a7de0: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
label_1a7de4:
    if (ctx->pc == 0x1A7DE4u) {
        ctx->pc = 0x1A7DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7DE0u;
        // 0x1a7de4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7DE8u;
        goto label_1a7de8;
    }
    ctx->pc = 0x1A7DE0u;
    {
        const bool branch_taken_0x1a7de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7DE0u;
        // 0x1a7de4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7de0) {
            ctx->pc = 0x1A7D58u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1a7d58;
        }
    }
    ctx->pc = 0x1A7DE8u;
label_1a7de8:
    // 0x1a7de8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1a7de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1a7dec:
    // 0x1a7dec: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1a7decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1a7df0:
    // 0x1a7df0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1a7df0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1a7df4:
    // 0x1a7df4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1a7df4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1a7df8:
    // 0x1a7df8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1a7df8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a7dfc:
    // 0x1a7dfc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1a7dfcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a7e00:
    // 0x1a7e00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a7e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a7e04:
    // 0x1a7e04: 0x3e00008  jr          $ra
label_1a7e08:
    if (ctx->pc == 0x1A7E08u) {
        ctx->pc = 0x1A7E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E04u;
        // 0x1a7e08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7E0Cu;
        goto label_1a7e0c;
    }
    ctx->pc = 0x1A7E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E04u;
        // 0x1a7e08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7E0Cu;
label_1a7e0c:
    // 0x1a7e0c: 0x0  nop
    ctx->pc = 0x1a7e0cu;
    // NOP
    ctx->pc = 0x1a7e10u;
}
