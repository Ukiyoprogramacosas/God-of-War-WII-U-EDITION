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

// Function: func_00265D80
// Address: 0x265d80 - 0x265ec0
void func_00265D80_0x265d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00265D80_0x265d80");
#endif

    switch (ctx->pc) {
        case 0x265d80u: goto label_265d80;
        case 0x265d84u: goto label_265d84;
        case 0x265d88u: goto label_265d88;
        case 0x265d8cu: goto label_265d8c;
        case 0x265d90u: goto label_265d90;
        case 0x265d94u: goto label_265d94;
        case 0x265d98u: goto label_265d98;
        case 0x265d9cu: goto label_265d9c;
        case 0x265da0u: goto label_265da0;
        case 0x265da4u: goto label_265da4;
        case 0x265da8u: goto label_265da8;
        case 0x265dacu: goto label_265dac;
        case 0x265db0u: goto label_265db0;
        case 0x265db4u: goto label_265db4;
        case 0x265db8u: goto label_265db8;
        case 0x265dbcu: goto label_265dbc;
        case 0x265dc0u: goto label_265dc0;
        case 0x265dc4u: goto label_265dc4;
        case 0x265dc8u: goto label_265dc8;
        case 0x265dccu: goto label_265dcc;
        case 0x265dd0u: goto label_265dd0;
        case 0x265dd4u: goto label_265dd4;
        case 0x265dd8u: goto label_265dd8;
        case 0x265ddcu: goto label_265ddc;
        case 0x265de0u: goto label_265de0;
        case 0x265de4u: goto label_265de4;
        case 0x265de8u: goto label_265de8;
        case 0x265decu: goto label_265dec;
        case 0x265df0u: goto label_265df0;
        case 0x265df4u: goto label_265df4;
        case 0x265df8u: goto label_265df8;
        case 0x265dfcu: goto label_265dfc;
        case 0x265e00u: goto label_265e00;
        case 0x265e04u: goto label_265e04;
        case 0x265e08u: goto label_265e08;
        case 0x265e0cu: goto label_265e0c;
        case 0x265e10u: goto label_265e10;
        case 0x265e14u: goto label_265e14;
        case 0x265e18u: goto label_265e18;
        case 0x265e1cu: goto label_265e1c;
        case 0x265e20u: goto label_265e20;
        case 0x265e24u: goto label_265e24;
        case 0x265e28u: goto label_265e28;
        case 0x265e2cu: goto label_265e2c;
        case 0x265e30u: goto label_265e30;
        case 0x265e34u: goto label_265e34;
        case 0x265e38u: goto label_265e38;
        case 0x265e3cu: goto label_265e3c;
        case 0x265e40u: goto label_265e40;
        case 0x265e44u: goto label_265e44;
        case 0x265e48u: goto label_265e48;
        case 0x265e4cu: goto label_265e4c;
        case 0x265e50u: goto label_265e50;
        case 0x265e54u: goto label_265e54;
        case 0x265e58u: goto label_265e58;
        case 0x265e5cu: goto label_265e5c;
        case 0x265e60u: goto label_265e60;
        case 0x265e64u: goto label_265e64;
        case 0x265e68u: goto label_265e68;
        case 0x265e6cu: goto label_265e6c;
        case 0x265e70u: goto label_265e70;
        case 0x265e74u: goto label_265e74;
        case 0x265e78u: goto label_265e78;
        case 0x265e7cu: goto label_265e7c;
        case 0x265e80u: goto label_265e80;
        case 0x265e84u: goto label_265e84;
        case 0x265e88u: goto label_265e88;
        case 0x265e8cu: goto label_265e8c;
        case 0x265e90u: goto label_265e90;
        case 0x265e94u: goto label_265e94;
        case 0x265e98u: goto label_265e98;
        case 0x265e9cu: goto label_265e9c;
        case 0x265ea0u: goto label_265ea0;
        case 0x265ea4u: goto label_265ea4;
        case 0x265ea8u: goto label_265ea8;
        case 0x265eacu: goto label_265eac;
        case 0x265eb0u: goto label_265eb0;
        case 0x265eb4u: goto label_265eb4;
        case 0x265eb8u: goto label_265eb8;
        case 0x265ebcu: goto label_265ebc;
        default: break;
    }

    ctx->pc = 0x265d80u;

label_265d80:
    // 0x265d80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x265d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_265d84:
    // 0x265d84: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x265d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_265d88:
    // 0x265d88: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x265d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_265d8c:
    // 0x265d8c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x265d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_265d90:
    // 0x265d90: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x265d90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_265d94:
    // 0x265d94: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x265d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_265d98:
    // 0x265d98: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x265d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_265d9c:
    // 0x265d9c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x265d9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_265da0:
    // 0x265da0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x265da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_265da4:
    // 0x265da4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x265da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_265da8:
    // 0x265da8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x265da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_265dac:
    // 0x265dac: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x265dacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_265db0:
    // 0x265db0: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x265db0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_265db4:
    // 0x265db4: 0x14620032  bne         $v1, $v0, . + 4 + (0x32 << 2)
label_265db8:
    if (ctx->pc == 0x265DB8u) {
        ctx->pc = 0x265DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265DB4u;
        // 0x265db8: 0x24b20004  addiu       $s2, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265DBCu;
        goto label_265dbc;
    }
    ctx->pc = 0x265DB4u;
    {
        const bool branch_taken_0x265db4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x265DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265DB4u;
        // 0x265db8: 0x24b20004  addiu       $s2, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265db4) {
            ctx->pc = 0x265E80u;
            goto label_265e80;
        }
    }
    ctx->pc = 0x265DBCu;
label_265dbc:
    // 0x265dbc: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x265dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_265dc0:
    // 0x265dc0: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x265dc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_265dc4:
    // 0x265dc4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x265dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_265dc8:
    // 0x265dc8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x265dc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265dcc:
    // 0x265dcc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265dd0:
    // 0x265dd0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265dd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265dd4:
    // 0x265dd4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_265dd8:
    // 0x265dd8: 0x40f809  jalr        $v0
label_265ddc:
    if (ctx->pc == 0x265DDCu) {
        ctx->pc = 0x265DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265DD8u;
        // 0x265ddc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265DE0u;
        goto label_265de0;
    }
    ctx->pc = 0x265DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265DE0u);
        ctx->pc = 0x265DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265DD8u;
        // 0x265ddc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265DD8u, 0x265DE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265DE0u;
label_265de0:
    // 0x265de0: 0xc08b172  jal         func_22C5C8
label_265de4:
    if (ctx->pc == 0x265DE4u) {
        ctx->pc = 0x265DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265DE0u;
        // 0x265de4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265DE8u;
        goto label_265de8;
    }
    ctx->pc = 0x265DE0u;
    SET_GPR_U32(ctx, 31, 0x265DE8u);
    ctx->pc = 0x265DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265DE0u;
    // 0x265de4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C5C8u, 0x265DE0u, 0x265DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265DE8u;
label_265de8:
    // 0x265de8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x265de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265dec:
    // 0x265dec: 0xc08b172  jal         func_22C5C8
label_265df0:
    if (ctx->pc == 0x265DF0u) {
        ctx->pc = 0x265DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265DECu;
        // 0x265df0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265DF4u;
        goto label_265df4;
    }
    ctx->pc = 0x265DECu;
    SET_GPR_U32(ctx, 31, 0x265DF4u);
    ctx->pc = 0x265DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265DECu;
    // 0x265df0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C5C8u, 0x265DECu, 0x265DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265DF4u;
label_265df4:
    // 0x265df4: 0x8c550004  lw          $s5, 0x4($v0)
    ctx->pc = 0x265df4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_265df8:
    // 0x265df8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x265df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_265dfc:
    // 0x265dfc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_265e00:
    if (ctx->pc == 0x265E00u) {
        ctx->pc = 0x265E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265DFCu;
        // 0x265e00: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265E04u;
        goto label_265e04;
    }
    ctx->pc = 0x265DFCu;
    {
        const bool branch_taken_0x265dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x265E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265DFCu;
        // 0x265e00: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265dfc) {
            ctx->pc = 0x265E40u;
            goto label_265e40;
        }
    }
    ctx->pc = 0x265E04u;
label_265e04:
    // 0x265e04: 0xc0850ec  jal         func_2143B0
label_265e08:
    if (ctx->pc == 0x265E08u) {
        ctx->pc = 0x265E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E04u;
        // 0x265e08: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265E0Cu;
        goto label_265e0c;
    }
    ctx->pc = 0x265E04u;
    SET_GPR_U32(ctx, 31, 0x265E0Cu);
    ctx->pc = 0x265E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265E04u;
    // 0x265e08: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2143B0u, 0x265E04u, 0x265E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265E0Cu;
label_265e0c:
    // 0x265e0c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x265e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_265e10:
    // 0x265e10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x265e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265e14:
    // 0x265e14: 0x8c64e46c  lw          $a0, -0x1B94($v1)
    ctx->pc = 0x265e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960236)));
label_265e18:
    // 0x265e18: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x265e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_265e1c:
    // 0x265e1c: 0xc060af6  jal         func_182BD8
label_265e20:
    if (ctx->pc == 0x265E20u) {
        ctx->pc = 0x265E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E1Cu;
        // 0x265e20: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265E24u;
        goto label_265e24;
    }
    ctx->pc = 0x265E1Cu;
    SET_GPR_U32(ctx, 31, 0x265E24u);
    ctx->pc = 0x265E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265E1Cu;
    // 0x265e20: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x265E1Cu, 0x265E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265E24u;
label_265e24:
    // 0x265e24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265e28:
    // 0x265e28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265e28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265e2c:
    // 0x265e2c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x265e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265e30:
    // 0x265e30: 0xc085322  jal         func_214C88
label_265e34:
    if (ctx->pc == 0x265E34u) {
        ctx->pc = 0x265E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E30u;
        // 0x265e34: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265E38u;
        goto label_265e38;
    }
    ctx->pc = 0x265E30u;
    SET_GPR_U32(ctx, 31, 0x265E38u);
    ctx->pc = 0x265E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265E30u;
    // 0x265e34: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214C88u, 0x265E30u, 0x265E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265E38u;
label_265e38:
    // 0x265e38: 0x1000000a  b           . + 4 + (0xA << 2)
label_265e3c:
    if (ctx->pc == 0x265E3Cu) {
        ctx->pc = 0x265E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E38u;
        // 0x265e3c: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265E40u;
        goto label_265e40;
    }
    ctx->pc = 0x265E38u;
    {
        const bool branch_taken_0x265e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E38u;
        // 0x265e3c: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265e38) {
            ctx->pc = 0x265E64u;
            goto label_265e64;
        }
    }
    ctx->pc = 0x265E40u;
label_265e40:
    // 0x265e40: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x265e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_265e44:
    // 0x265e44: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x265e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_265e48:
    // 0x265e48: 0x8c44e46c  lw          $a0, -0x1B94($v0)
    ctx->pc = 0x265e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960236)));
label_265e4c:
    // 0x265e4c: 0xc060af6  jal         func_182BD8
label_265e50:
    if (ctx->pc == 0x265E50u) {
        ctx->pc = 0x265E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E4Cu;
        // 0x265e50: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265E54u;
        goto label_265e54;
    }
    ctx->pc = 0x265E4Cu;
    SET_GPR_U32(ctx, 31, 0x265E54u);
    ctx->pc = 0x265E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265E4Cu;
    // 0x265e50: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x265E4Cu, 0x265E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265E54u;
label_265e54:
    // 0x265e54: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x265e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_265e58:
    // 0x265e58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x265e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265e5c:
    // 0x265e5c: 0xc085256  jal         func_214958
label_265e60:
    if (ctx->pc == 0x265E60u) {
        ctx->pc = 0x265E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E5Cu;
        // 0x265e60: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265E64u;
        goto label_265e64;
    }
    ctx->pc = 0x265E5Cu;
    SET_GPR_U32(ctx, 31, 0x265E64u);
    ctx->pc = 0x265E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265E5Cu;
    // 0x265e60: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214958u, 0x265E5Cu, 0x265E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265E64u;
label_265e64:
    // 0x265e64: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x265e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_265e68:
    // 0x265e68: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_265e6c:
    if (ctx->pc == 0x265E6Cu) {
        ctx->pc = 0x265E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E68u;
        // 0x265e6c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265E70u;
        goto label_265e70;
    }
    ctx->pc = 0x265E68u;
    {
        const bool branch_taken_0x265e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x265E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E68u;
        // 0x265e6c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265e68) {
            ctx->pc = 0x265E74u;
            goto label_265e74;
        }
    }
    ctx->pc = 0x265E70u;
label_265e70:
    // 0x265e70: 0xac5201b0  sw          $s2, 0x1B0($v0)
    ctx->pc = 0x265e70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 432), GPR_U32(ctx, 18));
label_265e74:
    // 0x265e74: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x265e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_265e78:
    // 0x265e78: 0x10000008  b           . + 4 + (0x8 << 2)
label_265e7c:
    if (ctx->pc == 0x265E7Cu) {
        ctx->pc = 0x265E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E78u;
        // 0x265e7c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265E80u;
        goto label_265e80;
    }
    ctx->pc = 0x265E78u;
    {
        const bool branch_taken_0x265e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E78u;
        // 0x265e7c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265e78) {
            ctx->pc = 0x265E9Cu;
            goto label_265e9c;
        }
    }
    ctx->pc = 0x265E80u;
label_265e80:
    // 0x265e80: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x265e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_265e84:
    // 0x265e84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265e88:
    // 0x265e88: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265e8c:
    // 0x265e8c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x265e8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_265e90:
    // 0x265e90: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x265e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_265e94:
    // 0x265e94: 0x40f809  jalr        $v0
label_265e98:
    if (ctx->pc == 0x265E98u) {
        ctx->pc = 0x265E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E94u;
        // 0x265e98: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265E9Cu;
        goto label_265e9c;
    }
    ctx->pc = 0x265E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265E9Cu);
        ctx->pc = 0x265E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265E94u;
        // 0x265e98: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265E94u, 0x265E9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265E9Cu;
label_265e9c:
    // 0x265e9c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x265e9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_265ea0:
    // 0x265ea0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x265ea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_265ea4:
    // 0x265ea4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x265ea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_265ea8:
    // 0x265ea8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x265ea8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_265eac:
    // 0x265eac: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x265eacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_265eb0:
    // 0x265eb0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x265eb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_265eb4:
    // 0x265eb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_265eb8:
    // 0x265eb8: 0x3e00008  jr          $ra
label_265ebc:
    if (ctx->pc == 0x265EBCu) {
        ctx->pc = 0x265EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265EB8u;
        // 0x265ebc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265EC0u;
        goto label_fallthrough_0x265eb8;
    }
    ctx->pc = 0x265EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265EB8u;
        // 0x265ebc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x265eb8:
    ctx->pc = 0x265EC0u;
}
