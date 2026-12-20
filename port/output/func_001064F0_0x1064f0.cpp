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

// Function: func_001064F0
// Address: 0x1064f0 - 0x1065a8
void func_001064F0_0x1064f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001064F0_0x1064f0");
#endif

    switch (ctx->pc) {
        case 0x1064f0u: goto label_1064f0;
        case 0x1064f4u: goto label_1064f4;
        case 0x1064f8u: goto label_1064f8;
        case 0x1064fcu: goto label_1064fc;
        case 0x106500u: goto label_106500;
        case 0x106504u: goto label_106504;
        case 0x106508u: goto label_106508;
        case 0x10650cu: goto label_10650c;
        case 0x106510u: goto label_106510;
        case 0x106514u: goto label_106514;
        case 0x106518u: goto label_106518;
        case 0x10651cu: goto label_10651c;
        case 0x106520u: goto label_106520;
        case 0x106524u: goto label_106524;
        case 0x106528u: goto label_106528;
        case 0x10652cu: goto label_10652c;
        case 0x106530u: goto label_106530;
        case 0x106534u: goto label_106534;
        case 0x106538u: goto label_106538;
        case 0x10653cu: goto label_10653c;
        case 0x106540u: goto label_106540;
        case 0x106544u: goto label_106544;
        case 0x106548u: goto label_106548;
        case 0x10654cu: goto label_10654c;
        case 0x106550u: goto label_106550;
        case 0x106554u: goto label_106554;
        case 0x106558u: goto label_106558;
        case 0x10655cu: goto label_10655c;
        case 0x106560u: goto label_106560;
        case 0x106564u: goto label_106564;
        case 0x106568u: goto label_106568;
        case 0x10656cu: goto label_10656c;
        case 0x106570u: goto label_106570;
        case 0x106574u: goto label_106574;
        case 0x106578u: goto label_106578;
        case 0x10657cu: goto label_10657c;
        case 0x106580u: goto label_106580;
        case 0x106584u: goto label_106584;
        case 0x106588u: goto label_106588;
        case 0x10658cu: goto label_10658c;
        case 0x106590u: goto label_106590;
        case 0x106594u: goto label_106594;
        case 0x106598u: goto label_106598;
        case 0x10659cu: goto label_10659c;
        case 0x1065a0u: goto label_1065a0;
        case 0x1065a4u: goto label_1065a4;
        default: break;
    }

    ctx->pc = 0x1064f0u;

label_1064f0:
    // 0x1064f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1064f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1064f4:
    // 0x1064f4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1064f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1064f8:
    // 0x1064f8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1064f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_1064fc:
    // 0x1064fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1064fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_106500:
    // 0x106500: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x106500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_106504:
    // 0x106504: 0x26330014  addiu       $s3, $s1, 0x14
    ctx->pc = 0x106504u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_106508:
    // 0x106508: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x106508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_10650c:
    // 0x10650c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10650cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_106510:
    // 0x106510: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x106510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_106514:
    // 0x106514: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x106514u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_106518:
    // 0x106518: 0x8c52002c  lw          $s2, 0x2C($v0)
    ctx->pc = 0x106518u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_10651c:
    // 0x10651c: 0x12130013  beq         $s0, $s3, . + 4 + (0x13 << 2)
label_106520:
    if (ctx->pc == 0x106520u) {
        ctx->pc = 0x106520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10651Cu;
        // 0x106520: 0xae200058  sw          $zero, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106524u;
        goto label_106524;
    }
    ctx->pc = 0x10651Cu;
    {
        const bool branch_taken_0x10651c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x106520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10651Cu;
        // 0x106520: 0xae200058  sw          $zero, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10651c) {
            ctx->pc = 0x10656Cu;
            goto label_10656c;
        }
    }
    ctx->pc = 0x106524u;
label_106524:
    // 0x106524: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x106524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_106528:
    // 0x106528: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x106528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_10652c:
    // 0x10652c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_106530:
    if (ctx->pc == 0x106530u) {
        ctx->pc = 0x106530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10652Cu;
        // 0x106530: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106534u;
        goto label_106534;
    }
    ctx->pc = 0x10652Cu;
    {
        const bool branch_taken_0x10652c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10652Cu;
        // 0x106530: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10652c) {
            ctx->pc = 0x106548u;
            goto label_106548;
        }
    }
    ctx->pc = 0x106534u;
label_106534:
    // 0x106534: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x106534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106538:
    // 0x106538: 0xc041ee4  jal         func_107B90
label_10653c:
    if (ctx->pc == 0x10653Cu) {
        ctx->pc = 0x10653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106538u;
        // 0x10653c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106540u;
        goto label_106540;
    }
    ctx->pc = 0x106538u;
    SET_GPR_U32(ctx, 31, 0x106540u);
    ctx->pc = 0x10653Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106538u;
    // 0x10653c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107B90u, 0x106538u, 0x106540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106540u;
label_106540:
    // 0x106540: 0x10000008  b           . + 4 + (0x8 << 2)
label_106544:
    if (ctx->pc == 0x106544u) {
        ctx->pc = 0x106548u;
        goto label_106548;
    }
    ctx->pc = 0x106540u;
    {
        const bool branch_taken_0x106540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x106540) {
            ctx->pc = 0x106564u;
            goto label_106564;
        }
    }
    ctx->pc = 0x106548u;
label_106548:
    // 0x106548: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x106548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_10654c:
    // 0x10654c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x10654cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_106550:
    // 0x106550: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x106550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_106554:
    // 0x106554: 0x40f809  jalr        $v0
label_106558:
    if (ctx->pc == 0x106558u) {
        ctx->pc = 0x106558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106554u;
        // 0x106558: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10655Cu;
        goto label_10655c;
    }
    ctx->pc = 0x106554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10655Cu);
        ctx->pc = 0x106558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106554u;
        // 0x106558: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106554u, 0x10655Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10655Cu;
label_10655c:
    // 0x10655c: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x10655cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_106560:
    // 0x106560: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x106560u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_106564:
    // 0x106564: 0x5613fff0  bnel        $s0, $s3, . + 4 + (-0x10 << 2)
label_106568:
    if (ctx->pc == 0x106568u) {
        ctx->pc = 0x106568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106564u;
        // 0x106568: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10656Cu;
        goto label_10656c;
    }
    ctx->pc = 0x106564u;
    {
        const bool branch_taken_0x106564 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        if (branch_taken_0x106564) {
            ctx->pc = 0x106568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106564u;
            // 0x106568: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106528u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_106528;
        }
    }
    ctx->pc = 0x10656Cu;
label_10656c:
    // 0x10656c: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_106570:
    if (ctx->pc == 0x106570u) {
        ctx->pc = 0x106570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10656Cu;
        // 0x106570: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106574u;
        goto label_106574;
    }
    ctx->pc = 0x10656Cu;
    {
        const bool branch_taken_0x10656c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x106570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10656Cu;
        // 0x106570: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10656c) {
            ctx->pc = 0x10658Cu;
            goto label_10658c;
        }
    }
    ctx->pc = 0x106574u;
label_106574:
    // 0x106574: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x106574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_106578:
    // 0x106578: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x106578u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_10657c:
    // 0x10657c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x10657cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_106580:
    // 0x106580: 0x40f809  jalr        $v0
label_106584:
    if (ctx->pc == 0x106584u) {
        ctx->pc = 0x106584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106580u;
        // 0x106584: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106588u;
        goto label_106588;
    }
    ctx->pc = 0x106580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x106588u);
        ctx->pc = 0x106584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106580u;
        // 0x106584: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106580u, 0x106588u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x106588u;
label_106588:
    // 0x106588: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x106588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_10658c:
    // 0x10658c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x10658cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_106590:
    // 0x106590: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x106590u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_106594:
    // 0x106594: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x106594u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_106598:
    // 0x106598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x106598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10659c:
    // 0x10659c: 0x3e00008  jr          $ra
label_1065a0:
    if (ctx->pc == 0x1065A0u) {
        ctx->pc = 0x1065A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10659Cu;
        // 0x1065a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1065A4u;
        goto label_1065a4;
    }
    ctx->pc = 0x10659Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1065A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10659Cu;
        // 0x1065a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10659Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1065A4u;
label_1065a4:
    // 0x1065a4: 0x0  nop
    ctx->pc = 0x1065a4u;
    // NOP
    ctx->pc = 0x1065a8u;
}
