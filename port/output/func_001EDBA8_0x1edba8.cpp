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

// Function: func_001EDBA8
// Address: 0x1edba8 - 0x1edc78
void func_001EDBA8_0x1edba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001EDBA8_0x1edba8");
#endif

    switch (ctx->pc) {
        case 0x1edba8u: goto label_1edba8;
        case 0x1edbacu: goto label_1edbac;
        case 0x1edbb0u: goto label_1edbb0;
        case 0x1edbb4u: goto label_1edbb4;
        case 0x1edbb8u: goto label_1edbb8;
        case 0x1edbbcu: goto label_1edbbc;
        case 0x1edbc0u: goto label_1edbc0;
        case 0x1edbc4u: goto label_1edbc4;
        case 0x1edbc8u: goto label_1edbc8;
        case 0x1edbccu: goto label_1edbcc;
        case 0x1edbd0u: goto label_1edbd0;
        case 0x1edbd4u: goto label_1edbd4;
        case 0x1edbd8u: goto label_1edbd8;
        case 0x1edbdcu: goto label_1edbdc;
        case 0x1edbe0u: goto label_1edbe0;
        case 0x1edbe4u: goto label_1edbe4;
        case 0x1edbe8u: goto label_1edbe8;
        case 0x1edbecu: goto label_1edbec;
        case 0x1edbf0u: goto label_1edbf0;
        case 0x1edbf4u: goto label_1edbf4;
        case 0x1edbf8u: goto label_1edbf8;
        case 0x1edbfcu: goto label_1edbfc;
        case 0x1edc00u: goto label_1edc00;
        case 0x1edc04u: goto label_1edc04;
        case 0x1edc08u: goto label_1edc08;
        case 0x1edc0cu: goto label_1edc0c;
        case 0x1edc10u: goto label_1edc10;
        case 0x1edc14u: goto label_1edc14;
        case 0x1edc18u: goto label_1edc18;
        case 0x1edc1cu: goto label_1edc1c;
        case 0x1edc20u: goto label_1edc20;
        case 0x1edc24u: goto label_1edc24;
        case 0x1edc28u: goto label_1edc28;
        case 0x1edc2cu: goto label_1edc2c;
        case 0x1edc30u: goto label_1edc30;
        case 0x1edc34u: goto label_1edc34;
        case 0x1edc38u: goto label_1edc38;
        case 0x1edc3cu: goto label_1edc3c;
        case 0x1edc40u: goto label_1edc40;
        case 0x1edc44u: goto label_1edc44;
        case 0x1edc48u: goto label_1edc48;
        case 0x1edc4cu: goto label_1edc4c;
        case 0x1edc50u: goto label_1edc50;
        case 0x1edc54u: goto label_1edc54;
        case 0x1edc58u: goto label_1edc58;
        case 0x1edc5cu: goto label_1edc5c;
        case 0x1edc60u: goto label_1edc60;
        case 0x1edc64u: goto label_1edc64;
        case 0x1edc68u: goto label_1edc68;
        case 0x1edc6cu: goto label_1edc6c;
        case 0x1edc70u: goto label_1edc70;
        case 0x1edc74u: goto label_1edc74;
        default: break;
    }

    ctx->pc = 0x1edba8u;

label_1edba8:
    // 0x1edba8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1edba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1edbac:
    // 0x1edbac: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1edbacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1edbb0:
    // 0x1edbb0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1edbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1edbb4:
    // 0x1edbb4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1edbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_1edbb8:
    // 0x1edbb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1edbb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1edbbc:
    // 0x1edbbc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1edbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1edbc0:
    // 0x1edbc0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1edbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1edbc4:
    // 0x1edbc4: 0x14a20024  bne         $a1, $v0, . + 4 + (0x24 << 2)
label_1edbc8:
    if (ctx->pc == 0x1EDBC8u) {
        ctx->pc = 0x1EDBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDBC4u;
        // 0x1edbc8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EDBCCu;
        goto label_1edbcc;
    }
    ctx->pc = 0x1EDBC4u;
    {
        const bool branch_taken_0x1edbc4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EDBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDBC4u;
        // 0x1edbc8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edbc4) {
            ctx->pc = 0x1EDC58u;
            goto label_1edc58;
        }
    }
    ctx->pc = 0x1EDBCCu;
label_1edbcc:
    // 0x1edbcc: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1edbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_1edbd0:
    // 0x1edbd0: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
label_1edbd4:
    if (ctx->pc == 0x1EDBD4u) {
        ctx->pc = 0x1EDBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDBD0u;
        // 0x1edbd4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EDBD8u;
        goto label_1edbd8;
    }
    ctx->pc = 0x1EDBD0u;
    {
        const bool branch_taken_0x1edbd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edbd0) {
            ctx->pc = 0x1EDBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDBD0u;
            // 0x1edbd4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDC5Cu;
            goto label_1edc5c;
        }
    }
    ctx->pc = 0x1EDBD8u;
label_1edbd8:
    // 0x1edbd8: 0x8cf20000  lw          $s2, 0x0($a3)
    ctx->pc = 0x1edbd8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_1edbdc:
    // 0x1edbdc: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1edbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_1edbe0:
    // 0x1edbe0: 0x24a516b0  addiu       $a1, $a1, 0x16B0
    ctx->pc = 0x1edbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5808));
label_1edbe4:
    // 0x1edbe4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1edbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1edbe8:
    // 0x1edbe8: 0xc0a28ac  jal         func_28A2B0
label_1edbec:
    if (ctx->pc == 0x1EDBECu) {
        ctx->pc = 0x1EDBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDBE8u;
        // 0x1edbec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EDBF0u;
        goto label_1edbf0;
    }
    ctx->pc = 0x1EDBE8u;
    SET_GPR_U32(ctx, 31, 0x1EDBF0u);
    ctx->pc = 0x1EDBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDBE8u;
    // 0x1edbec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1EDBE8u, 0x1EDBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDBF0u;
label_1edbf0:
    // 0x1edbf0: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x1edbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_1edbf4:
    // 0x1edbf4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1edbf4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1edbf8:
    // 0x1edbf8: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x1edbf8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_1edbfc:
    // 0x1edbfc: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x1edbfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_1edc00:
    // 0x1edc00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1edc00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1edc04:
    // 0x1edc04: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1edc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1edc08:
    // 0x1edc08: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1edc08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1edc0c:
    // 0x1edc0c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1edc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1edc10:
    // 0x1edc10: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1edc10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1edc14:
    // 0x1edc14: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1edc14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1edc18:
    // 0x1edc18: 0x40f809  jalr        $v0
label_1edc1c:
    if (ctx->pc == 0x1EDC1Cu) {
        ctx->pc = 0x1EDC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC18u;
        // 0x1edc1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EDC20u;
        goto label_1edc20;
    }
    ctx->pc = 0x1EDC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EDC20u);
        ctx->pc = 0x1EDC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC18u;
        // 0x1edc1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDC18u, 0x1EDC20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EDC20u;
label_1edc20:
    // 0x1edc20: 0xc05e996  jal         func_17A658
label_1edc24:
    if (ctx->pc == 0x1EDC24u) {
        ctx->pc = 0x1EDC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC20u;
        // 0x1edc24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EDC28u;
        goto label_1edc28;
    }
    ctx->pc = 0x1EDC20u;
    SET_GPR_U32(ctx, 31, 0x1EDC28u);
    ctx->pc = 0x1EDC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDC20u;
    // 0x1edc24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1EDC20u, 0x1EDC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDC28u;
label_1edc28:
    // 0x1edc28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1edc28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1edc2c:
    // 0x1edc2c: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x1edc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_1edc30:
    // 0x1edc30: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1edc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1edc34:
    // 0x1edc34: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1edc34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1edc38:
    // 0x1edc38: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1edc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1edc3c:
    // 0x1edc3c: 0x40f809  jalr        $v0
label_1edc40:
    if (ctx->pc == 0x1EDC40u) {
        ctx->pc = 0x1EDC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC3Cu;
        // 0x1edc40: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EDC44u;
        goto label_1edc44;
    }
    ctx->pc = 0x1EDC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EDC44u);
        ctx->pc = 0x1EDC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC3Cu;
        // 0x1edc40: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDC3Cu, 0x1EDC44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EDC44u;
label_1edc44:
    // 0x1edc44: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_1edc48:
    if (ctx->pc == 0x1EDC48u) {
        ctx->pc = 0x1EDC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC44u;
        // 0x1edc48: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EDC4Cu;
        goto label_1edc4c;
    }
    ctx->pc = 0x1EDC44u;
    {
        const bool branch_taken_0x1edc44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC44u;
        // 0x1edc48: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edc44) {
            ctx->pc = 0x1EDC5Cu;
            goto label_1edc5c;
        }
    }
    ctx->pc = 0x1EDC4Cu;
label_1edc4c:
    // 0x1edc4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1edc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1edc50:
    // 0x1edc50: 0xc07b688  jal         func_1EDA20
label_1edc54:
    if (ctx->pc == 0x1EDC54u) {
        ctx->pc = 0x1EDC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC50u;
        // 0x1edc54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EDC58u;
        goto label_1edc58;
    }
    ctx->pc = 0x1EDC50u;
    SET_GPR_U32(ctx, 31, 0x1EDC58u);
    ctx->pc = 0x1EDC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDC50u;
    // 0x1edc54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA20u, 0x1EDC50u, 0x1EDC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDC58u;
label_1edc58:
    // 0x1edc58: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1edc58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1edc5c:
    // 0x1edc5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1edc5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1edc60:
    // 0x1edc60: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1edc60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1edc64:
    // 0x1edc64: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1edc64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1edc68:
    // 0x1edc68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1edc68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1edc6c:
    // 0x1edc6c: 0x3e00008  jr          $ra
label_1edc70:
    if (ctx->pc == 0x1EDC70u) {
        ctx->pc = 0x1EDC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC6Cu;
        // 0x1edc70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EDC74u;
        goto label_1edc74;
    }
    ctx->pc = 0x1EDC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC6Cu;
        // 0x1edc70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDC74u;
label_1edc74:
    // 0x1edc74: 0x0  nop
    ctx->pc = 0x1edc74u;
    // NOP
    ctx->pc = 0x1edc78u;
}
