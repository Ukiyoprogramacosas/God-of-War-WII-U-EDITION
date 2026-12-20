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

// Function: func_0016D9F0
// Address: 0x16d9f0 - 0x16db00
void func_0016D9F0_0x16d9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016D9F0_0x16d9f0");
#endif

    switch (ctx->pc) {
        case 0x16d9f0u: goto label_16d9f0;
        case 0x16d9f4u: goto label_16d9f4;
        case 0x16d9f8u: goto label_16d9f8;
        case 0x16d9fcu: goto label_16d9fc;
        case 0x16da00u: goto label_16da00;
        case 0x16da04u: goto label_16da04;
        case 0x16da08u: goto label_16da08;
        case 0x16da0cu: goto label_16da0c;
        case 0x16da10u: goto label_16da10;
        case 0x16da14u: goto label_16da14;
        case 0x16da18u: goto label_16da18;
        case 0x16da1cu: goto label_16da1c;
        case 0x16da20u: goto label_16da20;
        case 0x16da24u: goto label_16da24;
        case 0x16da28u: goto label_16da28;
        case 0x16da2cu: goto label_16da2c;
        case 0x16da30u: goto label_16da30;
        case 0x16da34u: goto label_16da34;
        case 0x16da38u: goto label_16da38;
        case 0x16da3cu: goto label_16da3c;
        case 0x16da40u: goto label_16da40;
        case 0x16da44u: goto label_16da44;
        case 0x16da48u: goto label_16da48;
        case 0x16da4cu: goto label_16da4c;
        case 0x16da50u: goto label_16da50;
        case 0x16da54u: goto label_16da54;
        case 0x16da58u: goto label_16da58;
        case 0x16da5cu: goto label_16da5c;
        case 0x16da60u: goto label_16da60;
        case 0x16da64u: goto label_16da64;
        case 0x16da68u: goto label_16da68;
        case 0x16da6cu: goto label_16da6c;
        case 0x16da70u: goto label_16da70;
        case 0x16da74u: goto label_16da74;
        case 0x16da78u: goto label_16da78;
        case 0x16da7cu: goto label_16da7c;
        case 0x16da80u: goto label_16da80;
        case 0x16da84u: goto label_16da84;
        case 0x16da88u: goto label_16da88;
        case 0x16da8cu: goto label_16da8c;
        case 0x16da90u: goto label_16da90;
        case 0x16da94u: goto label_16da94;
        case 0x16da98u: goto label_16da98;
        case 0x16da9cu: goto label_16da9c;
        case 0x16daa0u: goto label_16daa0;
        case 0x16daa4u: goto label_16daa4;
        case 0x16daa8u: goto label_16daa8;
        case 0x16daacu: goto label_16daac;
        case 0x16dab0u: goto label_16dab0;
        case 0x16dab4u: goto label_16dab4;
        case 0x16dab8u: goto label_16dab8;
        case 0x16dabcu: goto label_16dabc;
        case 0x16dac0u: goto label_16dac0;
        case 0x16dac4u: goto label_16dac4;
        case 0x16dac8u: goto label_16dac8;
        case 0x16daccu: goto label_16dacc;
        case 0x16dad0u: goto label_16dad0;
        case 0x16dad4u: goto label_16dad4;
        case 0x16dad8u: goto label_16dad8;
        case 0x16dadcu: goto label_16dadc;
        case 0x16dae0u: goto label_16dae0;
        case 0x16dae4u: goto label_16dae4;
        case 0x16dae8u: goto label_16dae8;
        case 0x16daecu: goto label_16daec;
        case 0x16daf0u: goto label_16daf0;
        case 0x16daf4u: goto label_16daf4;
        case 0x16daf8u: goto label_16daf8;
        case 0x16dafcu: goto label_16dafc;
        default: break;
    }

    ctx->pc = 0x16d9f0u;

label_16d9f0:
    // 0x16d9f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x16d9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_16d9f4:
    // 0x16d9f4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x16d9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_16d9f8:
    // 0x16d9f8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x16d9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_16d9fc:
    // 0x16d9fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16d9fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16da00:
    // 0x16da00: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16da00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_16da04:
    // 0x16da04: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16da04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16da08:
    // 0x16da08: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x16da08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_16da0c:
    // 0x16da0c: 0x2653004c  addiu       $s3, $s2, 0x4C
    ctx->pc = 0x16da0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
label_16da10:
    // 0x16da10: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x16da10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_16da14:
    // 0x16da14: 0x11a080  sll         $s4, $s1, 2
    ctx->pc = 0x16da14u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_16da18:
    // 0x16da18: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x16da18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_16da1c:
    // 0x16da1c: 0x2741021  addu        $v0, $s3, $s4
    ctx->pc = 0x16da1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
label_16da20:
    // 0x16da20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16da20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16da24:
    // 0x16da24: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x16da24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16da28:
    // 0x16da28: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_16da2c:
    if (ctx->pc == 0x16DA2Cu) {
        ctx->pc = 0x16DA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA28u;
        // 0x16da2c: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA30u;
        goto label_16da30;
    }
    ctx->pc = 0x16DA28u;
    {
        const bool branch_taken_0x16da28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16DA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA28u;
        // 0x16da2c: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16da28) {
            ctx->pc = 0x16DA68u;
            goto label_16da68;
        }
    }
    ctx->pc = 0x16DA30u;
label_16da30:
    // 0x16da30: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x16da30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_16da34:
    // 0x16da34: 0x8e500014  lw          $s0, 0x14($s2)
    ctx->pc = 0x16da34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_16da38:
    // 0x16da38: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x16da38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16da3c:
    // 0x16da3c: 0xc05d656  jal         func_175958
label_16da40:
    if (ctx->pc == 0x16DA40u) {
        ctx->pc = 0x16DA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA3Cu;
        // 0x16da40: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA44u;
        goto label_16da44;
    }
    ctx->pc = 0x16DA3Cu;
    SET_GPR_U32(ctx, 31, 0x16DA44u);
    ctx->pc = 0x16DA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DA3Cu;
    // 0x16da40: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x16DA3Cu, 0x16DA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA44u;
label_16da44:
    // 0x16da44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16da44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16da48:
    // 0x16da48: 0xc05d6ac  jal         func_175AB0
label_16da4c:
    if (ctx->pc == 0x16DA4Cu) {
        ctx->pc = 0x16DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA48u;
        // 0x16da4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA50u;
        goto label_16da50;
    }
    ctx->pc = 0x16DA48u;
    SET_GPR_U32(ctx, 31, 0x16DA50u);
    ctx->pc = 0x16DA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DA48u;
    // 0x16da4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175AB0u, 0x16DA48u, 0x16DA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA50u;
label_16da50:
    // 0x16da50: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_16da54:
    if (ctx->pc == 0x16DA54u) {
        ctx->pc = 0x16DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA50u;
        // 0x16da54: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA58u;
        goto label_16da58;
    }
    ctx->pc = 0x16DA50u;
    {
        const bool branch_taken_0x16da50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA50u;
        // 0x16da54: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16da50) {
            ctx->pc = 0x16DA5Cu;
            goto label_16da5c;
        }
    }
    ctx->pc = 0x16DA58u;
label_16da58:
    // 0x16da58: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x16da58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_16da5c:
    // 0x16da5c: 0x2741021  addu        $v0, $s3, $s4
    ctx->pc = 0x16da5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
label_16da60:
    // 0x16da60: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
label_16da64:
    if (ctx->pc == 0x16DA64u) {
        ctx->pc = 0x16DA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA60u;
        // 0x16da64: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA68u;
        goto label_16da68;
    }
    ctx->pc = 0x16DA60u;
    {
        const bool branch_taken_0x16da60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA60u;
        // 0x16da64: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16da60) {
            ctx->pc = 0x16DAD8u;
            goto label_16dad8;
        }
    }
    ctx->pc = 0x16DA68u;
label_16da68:
    // 0x16da68: 0x2642004c  addiu       $v0, $s2, 0x4C
    ctx->pc = 0x16da68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
label_16da6c:
    // 0x16da6c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x16da6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_16da70:
    // 0x16da70: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x16da70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16da74:
    // 0x16da74: 0x153027  nor         $a2, $zero, $s5
    ctx->pc = 0x16da74u;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 21)));
label_16da78:
    // 0x16da78: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16da78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16da7c:
    // 0x16da7c: 0xc04d260  jal         func_134980
label_16da80:
    if (ctx->pc == 0x16DA80u) {
        ctx->pc = 0x16DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA7Cu;
        // 0x16da80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA84u;
        goto label_16da84;
    }
    ctx->pc = 0x16DA7Cu;
    SET_GPR_U32(ctx, 31, 0x16DA84u);
    ctx->pc = 0x16DA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DA7Cu;
    // 0x16da80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134980u, 0x16DA7Cu, 0x16DA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DA84u;
label_16da84:
    // 0x16da84: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16da84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16da88:
    // 0x16da88: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x16da88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_16da8c:
    // 0x16da8c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x16da8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_16da90:
    // 0x16da90: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
label_16da94:
    if (ctx->pc == 0x16DA94u) {
        ctx->pc = 0x16DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DA90u;
        // 0x16da94: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DA98u;
        goto label_16da98;
    }
    ctx->pc = 0x16DA90u;
    {
        const bool branch_taken_0x16da90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16da90) {
            ctx->pc = 0x16DA94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16DA90u;
            // 0x16da94: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16DADCu;
            goto label_16dadc;
        }
    }
    ctx->pc = 0x16DA98u;
label_16da98:
    // 0x16da98: 0xc04d27a  jal         func_1349E8
label_16da9c:
    if (ctx->pc == 0x16DA9Cu) {
        ctx->pc = 0x16DAA0u;
        goto label_16daa0;
    }
    ctx->pc = 0x16DA98u;
    SET_GPR_U32(ctx, 31, 0x16DAA0u);
    ctx->pc = 0x1349E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1349E8u, 0x16DA98u, 0x16DAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DAA0u;
label_16daa0:
    // 0x16daa0: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_16daa4:
    if (ctx->pc == 0x16DAA4u) {
        ctx->pc = 0x16DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DAA0u;
        // 0x16daa4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DAA8u;
        goto label_16daa8;
    }
    ctx->pc = 0x16DAA0u;
    {
        const bool branch_taken_0x16daa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16daa0) {
            ctx->pc = 0x16DAA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16DAA0u;
            // 0x16daa4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16DADCu;
            goto label_16dadc;
        }
    }
    ctx->pc = 0x16DAA8u;
label_16daa8:
    // 0x16daa8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x16daa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16daac:
    // 0x16daac: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x16daacu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_16dab0:
    // 0x16dab0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x16dab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_16dab4:
    // 0x16dab4: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x16dab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_16dab8:
    // 0x16dab8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x16dab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_16dabc:
    // 0x16dabc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16dabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_16dac0:
    // 0x16dac0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x16dac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_16dac4:
    // 0x16dac4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x16dac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_16dac8:
    // 0x16dac8: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x16dac8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_16dacc:
    // 0x16dacc: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x16daccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_16dad0:
    // 0x16dad0: 0x40f809  jalr        $v0
label_16dad4:
    if (ctx->pc == 0x16DAD4u) {
        ctx->pc = 0x16DAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DAD0u;
        // 0x16dad4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DAD8u;
        goto label_16dad8;
    }
    ctx->pc = 0x16DAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16DAD8u);
        ctx->pc = 0x16DAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DAD0u;
        // 0x16dad4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DAD0u, 0x16DAD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16DAD8u;
label_16dad8:
    // 0x16dad8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x16dad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_16dadc:
    // 0x16dadc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x16dadcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_16dae0:
    // 0x16dae0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x16dae0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_16dae4:
    // 0x16dae4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16dae4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_16dae8:
    // 0x16dae8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x16dae8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_16daec:
    // 0x16daec: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x16daecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_16daf0:
    // 0x16daf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16daf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16daf4:
    // 0x16daf4: 0x3e00008  jr          $ra
label_16daf8:
    if (ctx->pc == 0x16DAF8u) {
        ctx->pc = 0x16DAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DAF4u;
        // 0x16daf8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DAFCu;
        goto label_16dafc;
    }
    ctx->pc = 0x16DAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DAF4u;
        // 0x16daf8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DAFCu;
label_16dafc:
    // 0x16dafc: 0x0  nop
    ctx->pc = 0x16dafcu;
    // NOP
    ctx->pc = 0x16db00u;
}
