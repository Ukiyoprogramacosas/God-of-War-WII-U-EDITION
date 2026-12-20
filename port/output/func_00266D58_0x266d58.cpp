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

// Function: func_00266D58
// Address: 0x266d58 - 0x266e98
void func_00266D58_0x266d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266D58_0x266d58");
#endif

    switch (ctx->pc) {
        case 0x266d9cu: goto label_266d9c;
        case 0x266da4u: goto label_266da4;
        case 0x266dc8u: goto label_266dc8;
        case 0x266e04u: goto label_266e04;
        case 0x266e40u: goto label_266e40;
        case 0x266e58u: goto label_266e58;
        case 0x266e6cu: goto label_266e6c;
        default: break;
    }

    ctx->pc = 0x266d58u;

    // 0x266d58: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x266d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x266d5c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x266d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x266d60: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x266d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x266d64: 0x244231f8  addiu       $v0, $v0, 0x31F8
    ctx->pc = 0x266d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12792));
    // 0x266d68: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x266d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x266d6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x266d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266d70: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x266d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x266d74: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x266d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x266d78: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x266d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x266d7c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x266d7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266d80: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x266d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x266d84: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x266d84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266d88: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x266d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x266d8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266d90: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x266d90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x266d94: 0xc08ec2e  jal         func_23B0B8
    ctx->pc = 0x266D94u;
    SET_GPR_U32(ctx, 31, 0x266D9Cu);
    ctx->pc = 0x266D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266D94u;
    // 0x266d98: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B0B8u, 0x266D94u, 0x266D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266D9Cu;
label_266d9c:
    // 0x266d9c: 0xc04060a  jal         func_101828
    ctx->pc = 0x266D9Cu;
    SET_GPR_U32(ctx, 31, 0x266DA4u);
    ctx->pc = 0x266DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266D9Cu;
    // 0x266da0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x266D9Cu, 0x266DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266DA4u;
label_266da4:
    // 0x266da4: 0x8e130068  lw          $s3, 0x68($s0)
    ctx->pc = 0x266da4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x266da8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x266da8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266dac: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x266dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x266db0: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x266DB0u;
    {
        const bool branch_taken_0x266db0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x266DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266DB0u;
        // 0x266db4: 0x8e05005c  lw          $a1, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266db0) {
            ctx->pc = 0x266E10u;
            goto label_266e10;
        }
    }
    ctx->pc = 0x266DB8u;
    // 0x266db8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x266db8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266dbc: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x266dbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266dc0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x266dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x266dc4: 0x0  nop
    ctx->pc = 0x266dc4u;
    // NOP
label_266dc8:
    // 0x266dc8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x266dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x266dcc: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x266dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x266dd0: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x266dd0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x266dd4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x266DD4u;
    {
        const bool branch_taken_0x266dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x266dd4) {
            ctx->pc = 0x266DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266DD4u;
            // 0x266dd8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x266DDCu;
            goto label_266ddc;
        }
    }
    ctx->pc = 0x266DDCu;
label_266ddc:
    // 0x266ddc: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x266ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x266de0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x266de0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x266de4: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x266de4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x266de8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x266de8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x266dec: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x266decu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x266df0: 0x1812  mflo        $v1
    ctx->pc = 0x266df0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x266df4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x266df4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x266df8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x266df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x266dfc: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x266DFCu;
    SET_GPR_U32(ctx, 31, 0x266E04u);
    ctx->pc = 0x266E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266DFCu;
    // 0x266e00: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x266DFCu, 0x266E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266E04u;
label_266e04:
    // 0x266e04: 0x2b3102b  sltu        $v0, $s5, $s3
    ctx->pc = 0x266e04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x266e08: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x266E08u;
    {
        const bool branch_taken_0x266e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x266e08) {
            ctx->pc = 0x266E0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266E08u;
            // 0x266e0c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266DC8u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_266dc8;
        }
    }
    ctx->pc = 0x266E10u;
label_266e10:
    // 0x266e10: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x266e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x266e14: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x266e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x266e18: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x266e18u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x266e1c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x266E1Cu;
    {
        const bool branch_taken_0x266e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x266e1c) {
            ctx->pc = 0x266E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266E1Cu;
            // 0x266e20: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x266E24u;
            goto label_266e24;
        }
    }
    ctx->pc = 0x266E24u;
label_266e24:
    // 0x266e24: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x266e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x266e28: 0x8e05005c  lw          $a1, 0x5C($s0)
    ctx->pc = 0x266e28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x266e2c: 0x1812  mflo        $v1
    ctx->pc = 0x266e2cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x266e30: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x266e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x266e34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x266e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x266e38: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x266E38u;
    SET_GPR_U32(ctx, 31, 0x266E40u);
    ctx->pc = 0x266E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266E38u;
    // 0x266e3c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x266E38u, 0x266E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266E40u;
label_266e40:
    // 0x266e40: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x266e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x266e44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x266e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266e48: 0x24423240  addiu       $v0, $v0, 0x3240
    ctx->pc = 0x266e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12864));
    // 0x266e4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x266e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266e50: 0xc08eba0  jal         func_23AE80
    ctx->pc = 0x266E50u;
    SET_GPR_U32(ctx, 31, 0x266E58u);
    ctx->pc = 0x266E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266E50u;
    // 0x266e54: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AE80u, 0x266E50u, 0x266E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266E58u;
label_266e58:
    // 0x266e58: 0x32c20001  andi        $v0, $s6, 0x1
    ctx->pc = 0x266e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
    // 0x266e5c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x266E5Cu;
    {
        const bool branch_taken_0x266e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x266e5c) {
            ctx->pc = 0x266E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266E5Cu;
            // 0x266e60: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266E70u;
            goto label_266e70;
        }
    }
    ctx->pc = 0x266E64u;
    // 0x266e64: 0xc08ebf6  jal         func_23AFD8
    ctx->pc = 0x266E64u;
    SET_GPR_U32(ctx, 31, 0x266E6Cu);
    ctx->pc = 0x266E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266E64u;
    // 0x266e68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD8u, 0x266E64u, 0x266E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266E6Cu;
label_266e6c:
    // 0x266e6c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x266e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_266e70:
    // 0x266e70: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x266e70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x266e74: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x266e74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x266e78: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x266e78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x266e7c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x266e7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x266e80: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x266e80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x266e84: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x266e84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x266E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E8Cu;
        // 0x266e90: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266E94u;
    // 0x266e94: 0x0  nop
    ctx->pc = 0x266e94u;
    // NOP
    ctx->pc = 0x266e98u;
}
