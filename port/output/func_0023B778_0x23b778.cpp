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

// Function: func_0023B778
// Address: 0x23b778 - 0x23b858
void func_0023B778_0x23b778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023B778_0x23b778");
#endif

    switch (ctx->pc) {
        case 0x23b778u: goto label_23b778;
        case 0x23b77cu: goto label_23b77c;
        case 0x23b780u: goto label_23b780;
        case 0x23b784u: goto label_23b784;
        case 0x23b788u: goto label_23b788;
        case 0x23b78cu: goto label_23b78c;
        case 0x23b790u: goto label_23b790;
        case 0x23b794u: goto label_23b794;
        case 0x23b798u: goto label_23b798;
        case 0x23b79cu: goto label_23b79c;
        case 0x23b7a0u: goto label_23b7a0;
        case 0x23b7a4u: goto label_23b7a4;
        case 0x23b7a8u: goto label_23b7a8;
        case 0x23b7acu: goto label_23b7ac;
        case 0x23b7b0u: goto label_23b7b0;
        case 0x23b7b4u: goto label_23b7b4;
        case 0x23b7b8u: goto label_23b7b8;
        case 0x23b7bcu: goto label_23b7bc;
        case 0x23b7c0u: goto label_23b7c0;
        case 0x23b7c4u: goto label_23b7c4;
        case 0x23b7c8u: goto label_23b7c8;
        case 0x23b7ccu: goto label_23b7cc;
        case 0x23b7d0u: goto label_23b7d0;
        case 0x23b7d4u: goto label_23b7d4;
        case 0x23b7d8u: goto label_23b7d8;
        case 0x23b7dcu: goto label_23b7dc;
        case 0x23b7e0u: goto label_23b7e0;
        case 0x23b7e4u: goto label_23b7e4;
        case 0x23b7e8u: goto label_23b7e8;
        case 0x23b7ecu: goto label_23b7ec;
        case 0x23b7f0u: goto label_23b7f0;
        case 0x23b7f4u: goto label_23b7f4;
        case 0x23b7f8u: goto label_23b7f8;
        case 0x23b7fcu: goto label_23b7fc;
        case 0x23b800u: goto label_23b800;
        case 0x23b804u: goto label_23b804;
        case 0x23b808u: goto label_23b808;
        case 0x23b80cu: goto label_23b80c;
        case 0x23b810u: goto label_23b810;
        case 0x23b814u: goto label_23b814;
        case 0x23b818u: goto label_23b818;
        case 0x23b81cu: goto label_23b81c;
        case 0x23b820u: goto label_23b820;
        case 0x23b824u: goto label_23b824;
        case 0x23b828u: goto label_23b828;
        case 0x23b82cu: goto label_23b82c;
        case 0x23b830u: goto label_23b830;
        case 0x23b834u: goto label_23b834;
        case 0x23b838u: goto label_23b838;
        case 0x23b83cu: goto label_23b83c;
        case 0x23b840u: goto label_23b840;
        case 0x23b844u: goto label_23b844;
        case 0x23b848u: goto label_23b848;
        case 0x23b84cu: goto label_23b84c;
        case 0x23b850u: goto label_23b850;
        case 0x23b854u: goto label_23b854;
        default: break;
    }

    ctx->pc = 0x23b778u;

label_23b778:
    // 0x23b778: 0x3e00008  jr          $ra
label_23b77c:
    if (ctx->pc == 0x23B77Cu) {
        ctx->pc = 0x23B77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B778u;
        // 0x23b77c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B780u;
        goto label_23b780;
    }
    ctx->pc = 0x23B778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B778u;
        // 0x23b77c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B780u;
label_23b780:
    // 0x23b780: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x23b780u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23b784:
    // 0x23b784: 0x0  nop
    ctx->pc = 0x23b784u;
    // NOP
label_23b788:
    // 0x23b788: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x23b788u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
label_23b78c:
    // 0x23b78c: 0x0  nop
    ctx->pc = 0x23b78cu;
    // NOP
label_23b790:
    // 0x23b790: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23b790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_23b794:
    // 0x23b794: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23b794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23b798:
    // 0x23b798: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23b798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_23b79c:
    // 0x23b79c: 0x2442f460  addiu       $v0, $v0, -0xBA0
    ctx->pc = 0x23b79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964320));
label_23b7a0:
    // 0x23b7a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23b7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_23b7a4:
    // 0x23b7a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23b7a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23b7a8:
    // 0x23b7a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x23b7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_23b7ac:
    // 0x23b7ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23b7acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23b7b0:
    // 0x23b7b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23b7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_23b7b4:
    // 0x23b7b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23b7b8:
    // 0x23b7b8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x23b7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_23b7bc:
    // 0x23b7bc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x23b7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_23b7c0:
    // 0x23b7c0: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x23b7c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_23b7c4:
    // 0x23b7c4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_23b7c8:
    if (ctx->pc == 0x23B7C8u) {
        ctx->pc = 0x23B7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7C4u;
        // 0x23b7c8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B7CCu;
        goto label_23b7cc;
    }
    ctx->pc = 0x23B7C4u;
    {
        const bool branch_taken_0x23b7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7C4u;
        // 0x23b7c8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b7c4) {
            ctx->pc = 0x23B818u;
            goto label_23b818;
        }
    }
    ctx->pc = 0x23B7CCu;
label_23b7cc:
    // 0x23b7cc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x23b7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_23b7d0:
    // 0x23b7d0: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x23b7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_23b7d4:
    // 0x23b7d4: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x23b7d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_23b7d8:
    // 0x23b7d8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x23b7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_23b7dc:
    // 0x23b7dc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_23b7e0:
    if (ctx->pc == 0x23B7E0u) {
        ctx->pc = 0x23B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7DCu;
        // 0x23b7e0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B7E4u;
        goto label_23b7e4;
    }
    ctx->pc = 0x23B7DCu;
    {
        const bool branch_taken_0x23b7dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7DCu;
        // 0x23b7e0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b7dc) {
            ctx->pc = 0x23B800u;
            goto label_23b800;
        }
    }
    ctx->pc = 0x23B7E4u;
label_23b7e4:
    // 0x23b7e4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x23b7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_23b7e8:
    // 0x23b7e8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x23b7e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_23b7ec:
    // 0x23b7ec: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23b7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_23b7f0:
    // 0x23b7f0: 0x40f809  jalr        $v0
label_23b7f4:
    if (ctx->pc == 0x23B7F4u) {
        ctx->pc = 0x23B7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7F0u;
        // 0x23b7f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B7F8u;
        goto label_23b7f8;
    }
    ctx->pc = 0x23B7F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B7F8u);
        ctx->pc = 0x23B7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7F0u;
        // 0x23b7f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B7F0u, 0x23B7F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B7F8u;
label_23b7f8:
    // 0x23b7f8: 0xc0530bc  jal         func_14C2F0
label_23b7fc:
    if (ctx->pc == 0x23B7FCu) {
        ctx->pc = 0x23B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B7F8u;
        // 0x23b7fc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B800u;
        goto label_23b800;
    }
    ctx->pc = 0x23B7F8u;
    SET_GPR_U32(ctx, 31, 0x23B800u);
    ctx->pc = 0x23B7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B7F8u;
    // 0x23b7fc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C2F0u, 0x23B7F8u, 0x23B800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B800u;
label_23b800:
    // 0x23b800: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x23b800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_23b804:
    // 0x23b804: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x23b804u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_23b808:
    // 0x23b808: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x23b808u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_23b80c:
    // 0x23b80c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x23b80cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_23b810:
    // 0x23b810: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
label_23b814:
    if (ctx->pc == 0x23B814u) {
        ctx->pc = 0x23B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B810u;
        // 0x23b814: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B818u;
        goto label_23b818;
    }
    ctx->pc = 0x23B810u;
    {
        const bool branch_taken_0x23b810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b810) {
            ctx->pc = 0x23B814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B810u;
            // 0x23b814: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B7D0u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_23b7d0;
        }
    }
    ctx->pc = 0x23B818u;
label_23b818:
    // 0x23b818: 0xc0530bc  jal         func_14C2F0
label_23b81c:
    if (ctx->pc == 0x23B81Cu) {
        ctx->pc = 0x23B81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B818u;
        // 0x23b81c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B820u;
        goto label_23b820;
    }
    ctx->pc = 0x23B818u;
    SET_GPR_U32(ctx, 31, 0x23B820u);
    ctx->pc = 0x23B81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B818u;
    // 0x23b81c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C2F0u, 0x23B818u, 0x23B820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B820u;
label_23b820:
    // 0x23b820: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23b820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23b824:
    // 0x23b824: 0x32630001  andi        $v1, $s3, 0x1
    ctx->pc = 0x23b824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_23b828:
    // 0x23b828: 0x2442f4e0  addiu       $v0, $v0, -0xB20
    ctx->pc = 0x23b828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964448));
label_23b82c:
    // 0x23b82c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_23b830:
    if (ctx->pc == 0x23B830u) {
        ctx->pc = 0x23B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B82Cu;
        // 0x23b830: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B834u;
        goto label_23b834;
    }
    ctx->pc = 0x23B82Cu;
    {
        const bool branch_taken_0x23b82c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B82Cu;
        // 0x23b830: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b82c) {
            ctx->pc = 0x23B83Cu;
            goto label_23b83c;
        }
    }
    ctx->pc = 0x23B834u;
label_23b834:
    // 0x23b834: 0xc04f59a  jal         func_13D668
label_23b838:
    if (ctx->pc == 0x23B838u) {
        ctx->pc = 0x23B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B834u;
        // 0x23b838: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B83Cu;
        goto label_23b83c;
    }
    ctx->pc = 0x23B834u;
    SET_GPR_U32(ctx, 31, 0x23B83Cu);
    ctx->pc = 0x23B838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B834u;
    // 0x23b838: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x23B834u, 0x23B83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B83Cu;
label_23b83c:
    // 0x23b83c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23b83cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_23b840:
    // 0x23b840: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23b840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23b844:
    // 0x23b844: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23b844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23b848:
    // 0x23b848: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x23b848u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23b84c:
    // 0x23b84c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b84cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23b850:
    // 0x23b850: 0x3e00008  jr          $ra
label_23b854:
    if (ctx->pc == 0x23B854u) {
        ctx->pc = 0x23B854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B850u;
        // 0x23b854: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B858u;
        goto label_fallthrough_0x23b850;
    }
    ctx->pc = 0x23B850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B850u;
        // 0x23b854: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23b850:
    ctx->pc = 0x23B858u;
}
