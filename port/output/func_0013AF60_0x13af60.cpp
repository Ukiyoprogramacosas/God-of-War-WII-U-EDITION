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

// Function: func_0013AF60
// Address: 0x13af60 - 0x13b048
void func_0013AF60_0x13af60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013AF60_0x13af60");
#endif

    switch (ctx->pc) {
        case 0x13af60u: goto label_13af60;
        case 0x13af64u: goto label_13af64;
        case 0x13af68u: goto label_13af68;
        case 0x13af6cu: goto label_13af6c;
        case 0x13af70u: goto label_13af70;
        case 0x13af74u: goto label_13af74;
        case 0x13af78u: goto label_13af78;
        case 0x13af7cu: goto label_13af7c;
        case 0x13af80u: goto label_13af80;
        case 0x13af84u: goto label_13af84;
        case 0x13af88u: goto label_13af88;
        case 0x13af8cu: goto label_13af8c;
        case 0x13af90u: goto label_13af90;
        case 0x13af94u: goto label_13af94;
        case 0x13af98u: goto label_13af98;
        case 0x13af9cu: goto label_13af9c;
        case 0x13afa0u: goto label_13afa0;
        case 0x13afa4u: goto label_13afa4;
        case 0x13afa8u: goto label_13afa8;
        case 0x13afacu: goto label_13afac;
        case 0x13afb0u: goto label_13afb0;
        case 0x13afb4u: goto label_13afb4;
        case 0x13afb8u: goto label_13afb8;
        case 0x13afbcu: goto label_13afbc;
        case 0x13afc0u: goto label_13afc0;
        case 0x13afc4u: goto label_13afc4;
        case 0x13afc8u: goto label_13afc8;
        case 0x13afccu: goto label_13afcc;
        case 0x13afd0u: goto label_13afd0;
        case 0x13afd4u: goto label_13afd4;
        case 0x13afd8u: goto label_13afd8;
        case 0x13afdcu: goto label_13afdc;
        case 0x13afe0u: goto label_13afe0;
        case 0x13afe4u: goto label_13afe4;
        case 0x13afe8u: goto label_13afe8;
        case 0x13afecu: goto label_13afec;
        case 0x13aff0u: goto label_13aff0;
        case 0x13aff4u: goto label_13aff4;
        case 0x13aff8u: goto label_13aff8;
        case 0x13affcu: goto label_13affc;
        case 0x13b000u: goto label_13b000;
        case 0x13b004u: goto label_13b004;
        case 0x13b008u: goto label_13b008;
        case 0x13b00cu: goto label_13b00c;
        case 0x13b010u: goto label_13b010;
        case 0x13b014u: goto label_13b014;
        case 0x13b018u: goto label_13b018;
        case 0x13b01cu: goto label_13b01c;
        case 0x13b020u: goto label_13b020;
        case 0x13b024u: goto label_13b024;
        case 0x13b028u: goto label_13b028;
        case 0x13b02cu: goto label_13b02c;
        case 0x13b030u: goto label_13b030;
        case 0x13b034u: goto label_13b034;
        case 0x13b038u: goto label_13b038;
        case 0x13b03cu: goto label_13b03c;
        case 0x13b040u: goto label_13b040;
        case 0x13b044u: goto label_13b044;
        default: break;
    }

    ctx->pc = 0x13af60u;

label_13af60:
    // 0x13af60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13af60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_13af64:
    // 0x13af64: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x13af64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_13af68:
    // 0x13af68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x13af68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_13af6c:
    // 0x13af6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13af6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13af70:
    // 0x13af70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13af70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_13af74:
    // 0x13af74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13af74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_13af78:
    // 0x13af78: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x13af78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_13af7c:
    // 0x13af7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13af7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13af80:
    // 0x13af80: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x13af80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_13af84:
    // 0x13af84: 0xc04ebb4  jal         func_13AED0
label_13af88:
    if (ctx->pc == 0x13AF88u) {
        ctx->pc = 0x13AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF84u;
        // 0x13af88: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AF8Cu;
        goto label_13af8c;
    }
    ctx->pc = 0x13AF84u;
    SET_GPR_U32(ctx, 31, 0x13AF8Cu);
    ctx->pc = 0x13AF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AF84u;
    // 0x13af88: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AED0u, 0x13AF84u, 0x13AF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF8Cu;
label_13af8c:
    // 0x13af8c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x13af8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_13af90:
    // 0x13af90: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x13af90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_13af94:
    // 0x13af94: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x13af94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_13af98:
    // 0x13af98: 0x40f809  jalr        $v0
label_13af9c:
    if (ctx->pc == 0x13AF9Cu) {
        ctx->pc = 0x13AF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF98u;
        // 0x13af9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AFA0u;
        goto label_13afa0;
    }
    ctx->pc = 0x13AF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13AFA0u);
        ctx->pc = 0x13AF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF98u;
        // 0x13af9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AF98u, 0x13AFA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13AFA0u;
label_13afa0:
    // 0x13afa0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x13afa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_13afa4:
    // 0x13afa4: 0x50430014  beql        $v0, $v1, . + 4 + (0x14 << 2)
label_13afa8:
    if (ctx->pc == 0x13AFA8u) {
        ctx->pc = 0x13AFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AFA4u;
        // 0x13afa8: 0x8e22003c  lw          $v0, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AFACu;
        goto label_13afac;
    }
    ctx->pc = 0x13AFA4u;
    {
        const bool branch_taken_0x13afa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13afa4) {
            ctx->pc = 0x13AFA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13AFA4u;
            // 0x13afa8: 0x8e22003c  lw          $v0, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13AFF8u;
            goto label_13aff8;
        }
    }
    ctx->pc = 0x13AFACu;
label_13afac:
    // 0x13afac: 0xc04ebb4  jal         func_13AED0
label_13afb0:
    if (ctx->pc == 0x13AFB0u) {
        ctx->pc = 0x13AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AFACu;
        // 0x13afb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AFB4u;
        goto label_13afb4;
    }
    ctx->pc = 0x13AFACu;
    SET_GPR_U32(ctx, 31, 0x13AFB4u);
    ctx->pc = 0x13AFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AFACu;
    // 0x13afb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AED0u, 0x13AFACu, 0x13AFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AFB4u;
label_13afb4:
    // 0x13afb4: 0x8e220078  lw          $v0, 0x78($s1)
    ctx->pc = 0x13afb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
label_13afb8:
    // 0x13afb8: 0x8e030078  lw          $v1, 0x78($s0)
    ctx->pc = 0x13afb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_13afbc:
    // 0x13afbc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13afbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_13afc0:
    // 0x13afc0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x13afc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_13afc4:
    // 0x13afc4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13afc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_13afc8:
    // 0x13afc8: 0x2463be70  addiu       $v1, $v1, -0x4190
    ctx->pc = 0x13afc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950512));
label_13afcc:
    // 0x13afcc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13afccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_13afd0:
    // 0x13afd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13afd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13afd4:
    // 0x13afd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13afd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_13afd8:
    // 0x13afd8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13afd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13afdc:
    // 0x13afdc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13afdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13afe0:
    // 0x13afe0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x13afe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13afe4:
    // 0x13afe4: 0x40f809  jalr        $v0
label_13afe8:
    if (ctx->pc == 0x13AFE8u) {
        ctx->pc = 0x13AFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AFE4u;
        // 0x13afe8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AFECu;
        goto label_13afec;
    }
    ctx->pc = 0x13AFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13AFECu);
        ctx->pc = 0x13AFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AFE4u;
        // 0x13afe8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AFE4u, 0x13AFECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13AFECu;
label_13afec:
    // 0x13afec: 0x1000000f  b           . + 4 + (0xF << 2)
label_13aff0:
    if (ctx->pc == 0x13AFF0u) {
        ctx->pc = 0x13AFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AFECu;
        // 0x13aff0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AFF4u;
        goto label_13aff4;
    }
    ctx->pc = 0x13AFECu;
    {
        const bool branch_taken_0x13afec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AFECu;
        // 0x13aff0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13afec) {
            ctx->pc = 0x13B02Cu;
            goto label_13b02c;
        }
    }
    ctx->pc = 0x13AFF4u;
label_13aff4:
    // 0x13aff4: 0x0  nop
    ctx->pc = 0x13aff4u;
    // NOP
label_13aff8:
    // 0x13aff8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_13affc:
    if (ctx->pc == 0x13AFFCu) {
        ctx->pc = 0x13AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AFF8u;
        // 0x13affc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B000u;
        goto label_13b000;
    }
    ctx->pc = 0x13AFF8u;
    {
        const bool branch_taken_0x13aff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AFF8u;
        // 0x13affc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13aff8) {
            ctx->pc = 0x13B018u;
            goto label_13b018;
        }
    }
    ctx->pc = 0x13B000u;
label_13b000:
    // 0x13b000: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13b000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13b004:
    // 0x13b004: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x13b004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13b008:
    // 0x13b008: 0xc04ed4e  jal         func_13B538
label_13b00c:
    if (ctx->pc == 0x13B00Cu) {
        ctx->pc = 0x13B00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B008u;
        // 0x13b00c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B010u;
        goto label_13b010;
    }
    ctx->pc = 0x13B008u;
    SET_GPR_U32(ctx, 31, 0x13B010u);
    ctx->pc = 0x13B00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B008u;
    // 0x13b00c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x13B008u, 0x13B010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B010u;
label_13b010:
    // 0x13b010: 0x10000006  b           . + 4 + (0x6 << 2)
label_13b014:
    if (ctx->pc == 0x13B014u) {
        ctx->pc = 0x13B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B010u;
        // 0x13b014: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B018u;
        goto label_13b018;
    }
    ctx->pc = 0x13B010u;
    {
        const bool branch_taken_0x13b010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B010u;
        // 0x13b014: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b010) {
            ctx->pc = 0x13B02Cu;
            goto label_13b02c;
        }
    }
    ctx->pc = 0x13B018u;
label_13b018:
    // 0x13b018: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13b018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13b01c:
    // 0x13b01c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x13b01cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13b020:
    // 0x13b020: 0xc04ec12  jal         func_13B048
label_13b024:
    if (ctx->pc == 0x13B024u) {
        ctx->pc = 0x13B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B020u;
        // 0x13b024: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B028u;
        goto label_13b028;
    }
    ctx->pc = 0x13B020u;
    SET_GPR_U32(ctx, 31, 0x13B028u);
    ctx->pc = 0x13B024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B020u;
    // 0x13b024: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B048u, 0x13B020u, 0x13B028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B028u;
label_13b028:
    // 0x13b028: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x13b028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_13b02c:
    // 0x13b02c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x13b02cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_13b030:
    // 0x13b030: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13b030u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_13b034:
    // 0x13b034: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x13b034u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_13b038:
    // 0x13b038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13b038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b03c:
    // 0x13b03c: 0x3e00008  jr          $ra
label_13b040:
    if (ctx->pc == 0x13B040u) {
        ctx->pc = 0x13B040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B03Cu;
        // 0x13b040: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B044u;
        goto label_13b044;
    }
    ctx->pc = 0x13B03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B03Cu;
        // 0x13b040: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B044u;
label_13b044:
    // 0x13b044: 0x0  nop
    ctx->pc = 0x13b044u;
    // NOP
    ctx->pc = 0x13b048u;
}
