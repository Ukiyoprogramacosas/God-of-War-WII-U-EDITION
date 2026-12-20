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

// Function: func_0023B6A0
// Address: 0x23b6a0 - 0x23b778
void func_0023B6A0_0x23b6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023B6A0_0x23b6a0");
#endif

    switch (ctx->pc) {
        case 0x23b6a0u: goto label_23b6a0;
        case 0x23b6a4u: goto label_23b6a4;
        case 0x23b6a8u: goto label_23b6a8;
        case 0x23b6acu: goto label_23b6ac;
        case 0x23b6b0u: goto label_23b6b0;
        case 0x23b6b4u: goto label_23b6b4;
        case 0x23b6b8u: goto label_23b6b8;
        case 0x23b6bcu: goto label_23b6bc;
        case 0x23b6c0u: goto label_23b6c0;
        case 0x23b6c4u: goto label_23b6c4;
        case 0x23b6c8u: goto label_23b6c8;
        case 0x23b6ccu: goto label_23b6cc;
        case 0x23b6d0u: goto label_23b6d0;
        case 0x23b6d4u: goto label_23b6d4;
        case 0x23b6d8u: goto label_23b6d8;
        case 0x23b6dcu: goto label_23b6dc;
        case 0x23b6e0u: goto label_23b6e0;
        case 0x23b6e4u: goto label_23b6e4;
        case 0x23b6e8u: goto label_23b6e8;
        case 0x23b6ecu: goto label_23b6ec;
        case 0x23b6f0u: goto label_23b6f0;
        case 0x23b6f4u: goto label_23b6f4;
        case 0x23b6f8u: goto label_23b6f8;
        case 0x23b6fcu: goto label_23b6fc;
        case 0x23b700u: goto label_23b700;
        case 0x23b704u: goto label_23b704;
        case 0x23b708u: goto label_23b708;
        case 0x23b70cu: goto label_23b70c;
        case 0x23b710u: goto label_23b710;
        case 0x23b714u: goto label_23b714;
        case 0x23b718u: goto label_23b718;
        case 0x23b71cu: goto label_23b71c;
        case 0x23b720u: goto label_23b720;
        case 0x23b724u: goto label_23b724;
        case 0x23b728u: goto label_23b728;
        case 0x23b72cu: goto label_23b72c;
        case 0x23b730u: goto label_23b730;
        case 0x23b734u: goto label_23b734;
        case 0x23b738u: goto label_23b738;
        case 0x23b73cu: goto label_23b73c;
        case 0x23b740u: goto label_23b740;
        case 0x23b744u: goto label_23b744;
        case 0x23b748u: goto label_23b748;
        case 0x23b74cu: goto label_23b74c;
        case 0x23b750u: goto label_23b750;
        case 0x23b754u: goto label_23b754;
        case 0x23b758u: goto label_23b758;
        case 0x23b75cu: goto label_23b75c;
        case 0x23b760u: goto label_23b760;
        case 0x23b764u: goto label_23b764;
        case 0x23b768u: goto label_23b768;
        case 0x23b76cu: goto label_23b76c;
        case 0x23b770u: goto label_23b770;
        case 0x23b774u: goto label_23b774;
        default: break;
    }

    ctx->pc = 0x23b6a0u;

label_23b6a0:
    // 0x23b6a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23b6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_23b6a4:
    // 0x23b6a4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23b6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23b6a8:
    // 0x23b6a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23b6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_23b6ac:
    // 0x23b6ac: 0x2442f4c0  addiu       $v0, $v0, -0xB40
    ctx->pc = 0x23b6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964416));
label_23b6b0:
    // 0x23b6b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23b6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_23b6b4:
    // 0x23b6b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23b6b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23b6b8:
    // 0x23b6b8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x23b6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_23b6bc:
    // 0x23b6bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23b6bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23b6c0:
    // 0x23b6c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23b6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_23b6c4:
    // 0x23b6c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23b6c8:
    // 0x23b6c8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x23b6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_23b6cc:
    // 0x23b6cc: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x23b6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_23b6d0:
    // 0x23b6d0: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x23b6d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_23b6d4:
    // 0x23b6d4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_23b6d8:
    if (ctx->pc == 0x23B6D8u) {
        ctx->pc = 0x23B6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6D4u;
        // 0x23b6d8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B6DCu;
        goto label_23b6dc;
    }
    ctx->pc = 0x23B6D4u;
    {
        const bool branch_taken_0x23b6d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6D4u;
        // 0x23b6d8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b6d4) {
            ctx->pc = 0x23B728u;
            goto label_23b728;
        }
    }
    ctx->pc = 0x23B6DCu;
label_23b6dc:
    // 0x23b6dc: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x23b6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_23b6e0:
    // 0x23b6e0: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x23b6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_23b6e4:
    // 0x23b6e4: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x23b6e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_23b6e8:
    // 0x23b6e8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x23b6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_23b6ec:
    // 0x23b6ec: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_23b6f0:
    if (ctx->pc == 0x23B6F0u) {
        ctx->pc = 0x23B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6ECu;
        // 0x23b6f0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B6F4u;
        goto label_23b6f4;
    }
    ctx->pc = 0x23B6ECu;
    {
        const bool branch_taken_0x23b6ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B6ECu;
        // 0x23b6f0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b6ec) {
            ctx->pc = 0x23B710u;
            goto label_23b710;
        }
    }
    ctx->pc = 0x23B6F4u;
label_23b6f4:
    // 0x23b6f4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x23b6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_23b6f8:
    // 0x23b6f8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x23b6f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_23b6fc:
    // 0x23b6fc: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23b6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_23b700:
    // 0x23b700: 0x40f809  jalr        $v0
label_23b704:
    if (ctx->pc == 0x23B704u) {
        ctx->pc = 0x23B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B700u;
        // 0x23b704: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B708u;
        goto label_23b708;
    }
    ctx->pc = 0x23B700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B708u);
        ctx->pc = 0x23B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B700u;
        // 0x23b704: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B700u, 0x23B708u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B708u;
label_23b708:
    // 0x23b708: 0xc0530bc  jal         func_14C2F0
label_23b70c:
    if (ctx->pc == 0x23B70Cu) {
        ctx->pc = 0x23B70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B708u;
        // 0x23b70c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B710u;
        goto label_23b710;
    }
    ctx->pc = 0x23B708u;
    SET_GPR_U32(ctx, 31, 0x23B710u);
    ctx->pc = 0x23B70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B708u;
    // 0x23b70c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C2F0u, 0x23B708u, 0x23B710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B710u;
label_23b710:
    // 0x23b710: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x23b710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_23b714:
    // 0x23b714: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x23b714u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_23b718:
    // 0x23b718: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x23b718u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_23b71c:
    // 0x23b71c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x23b71cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_23b720:
    // 0x23b720: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
label_23b724:
    if (ctx->pc == 0x23B724u) {
        ctx->pc = 0x23B724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B720u;
        // 0x23b724: 0x8e030028  lw          $v1, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B728u;
        goto label_23b728;
    }
    ctx->pc = 0x23B720u;
    {
        const bool branch_taken_0x23b720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b720) {
            ctx->pc = 0x23B724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B720u;
            // 0x23b724: 0x8e030028  lw          $v1, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B6E0u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_23b6e0;
        }
    }
    ctx->pc = 0x23B728u;
label_23b728:
    // 0x23b728: 0xc0530bc  jal         func_14C2F0
label_23b72c:
    if (ctx->pc == 0x23B72Cu) {
        ctx->pc = 0x23B72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B728u;
        // 0x23b72c: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B730u;
        goto label_23b730;
    }
    ctx->pc = 0x23B728u;
    SET_GPR_U32(ctx, 31, 0x23B730u);
    ctx->pc = 0x23B72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B728u;
    // 0x23b72c: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C2F0u, 0x23B728u, 0x23B730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B730u;
label_23b730:
    // 0x23b730: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x23b730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_23b734:
    // 0x23b734: 0xc050fde  jal         func_143F78
label_23b738:
    if (ctx->pc == 0x23B738u) {
        ctx->pc = 0x23B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B734u;
        // 0x23b738: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B73Cu;
        goto label_23b73c;
    }
    ctx->pc = 0x23B734u;
    SET_GPR_U32(ctx, 31, 0x23B73Cu);
    ctx->pc = 0x23B738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B734u;
    // 0x23b738: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143F78u, 0x23B734u, 0x23B73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B73Cu;
label_23b73c:
    // 0x23b73c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23b73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23b740:
    // 0x23b740: 0x32630001  andi        $v1, $s3, 0x1
    ctx->pc = 0x23b740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_23b744:
    // 0x23b744: 0x2442f4e0  addiu       $v0, $v0, -0xB20
    ctx->pc = 0x23b744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964448));
label_23b748:
    // 0x23b748: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_23b74c:
    if (ctx->pc == 0x23B74Cu) {
        ctx->pc = 0x23B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B748u;
        // 0x23b74c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B750u;
        goto label_23b750;
    }
    ctx->pc = 0x23B748u;
    {
        const bool branch_taken_0x23b748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B748u;
        // 0x23b74c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b748) {
            ctx->pc = 0x23B758u;
            goto label_23b758;
        }
    }
    ctx->pc = 0x23B750u;
label_23b750:
    // 0x23b750: 0xc04f59a  jal         func_13D668
label_23b754:
    if (ctx->pc == 0x23B754u) {
        ctx->pc = 0x23B754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B750u;
        // 0x23b754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B758u;
        goto label_23b758;
    }
    ctx->pc = 0x23B750u;
    SET_GPR_U32(ctx, 31, 0x23B758u);
    ctx->pc = 0x23B754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B750u;
    // 0x23b754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x23B750u, 0x23B758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B758u;
label_23b758:
    // 0x23b758: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23b758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_23b75c:
    // 0x23b75c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23b75cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23b760:
    // 0x23b760: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23b760u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23b764:
    // 0x23b764: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x23b764u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23b768:
    // 0x23b768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23b76c:
    // 0x23b76c: 0x3e00008  jr          $ra
label_23b770:
    if (ctx->pc == 0x23B770u) {
        ctx->pc = 0x23B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B76Cu;
        // 0x23b770: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B774u;
        goto label_23b774;
    }
    ctx->pc = 0x23B76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B76Cu;
        // 0x23b770: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B774u;
label_23b774:
    // 0x23b774: 0x0  nop
    ctx->pc = 0x23b774u;
    // NOP
    ctx->pc = 0x23b778u;
}
