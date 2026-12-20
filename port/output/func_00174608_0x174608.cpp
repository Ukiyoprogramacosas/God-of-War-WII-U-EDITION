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

// Function: func_00174608
// Address: 0x174608 - 0x1746d8
void func_00174608_0x174608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00174608_0x174608");
#endif

    switch (ctx->pc) {
        case 0x174608u: goto label_174608;
        case 0x17460cu: goto label_17460c;
        case 0x174610u: goto label_174610;
        case 0x174614u: goto label_174614;
        case 0x174618u: goto label_174618;
        case 0x17461cu: goto label_17461c;
        case 0x174620u: goto label_174620;
        case 0x174624u: goto label_174624;
        case 0x174628u: goto label_174628;
        case 0x17462cu: goto label_17462c;
        case 0x174630u: goto label_174630;
        case 0x174634u: goto label_174634;
        case 0x174638u: goto label_174638;
        case 0x17463cu: goto label_17463c;
        case 0x174640u: goto label_174640;
        case 0x174644u: goto label_174644;
        case 0x174648u: goto label_174648;
        case 0x17464cu: goto label_17464c;
        case 0x174650u: goto label_174650;
        case 0x174654u: goto label_174654;
        case 0x174658u: goto label_174658;
        case 0x17465cu: goto label_17465c;
        case 0x174660u: goto label_174660;
        case 0x174664u: goto label_174664;
        case 0x174668u: goto label_174668;
        case 0x17466cu: goto label_17466c;
        case 0x174670u: goto label_174670;
        case 0x174674u: goto label_174674;
        case 0x174678u: goto label_174678;
        case 0x17467cu: goto label_17467c;
        case 0x174680u: goto label_174680;
        case 0x174684u: goto label_174684;
        case 0x174688u: goto label_174688;
        case 0x17468cu: goto label_17468c;
        case 0x174690u: goto label_174690;
        case 0x174694u: goto label_174694;
        case 0x174698u: goto label_174698;
        case 0x17469cu: goto label_17469c;
        case 0x1746a0u: goto label_1746a0;
        case 0x1746a4u: goto label_1746a4;
        case 0x1746a8u: goto label_1746a8;
        case 0x1746acu: goto label_1746ac;
        case 0x1746b0u: goto label_1746b0;
        case 0x1746b4u: goto label_1746b4;
        case 0x1746b8u: goto label_1746b8;
        case 0x1746bcu: goto label_1746bc;
        case 0x1746c0u: goto label_1746c0;
        case 0x1746c4u: goto label_1746c4;
        case 0x1746c8u: goto label_1746c8;
        case 0x1746ccu: goto label_1746cc;
        case 0x1746d0u: goto label_1746d0;
        case 0x1746d4u: goto label_1746d4;
        default: break;
    }

    ctx->pc = 0x174608u;

label_174608:
    // 0x174608: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x174608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_17460c:
    // 0x17460c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x17460cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_174610:
    // 0x174610: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x174610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_174614:
    // 0x174614: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x174614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_174618:
    // 0x174618: 0xc05cf8c  jal         func_173E30
label_17461c:
    if (ctx->pc == 0x17461Cu) {
        ctx->pc = 0x17461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174618u;
        // 0x17461c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174620u;
        goto label_174620;
    }
    ctx->pc = 0x174618u;
    SET_GPR_U32(ctx, 31, 0x174620u);
    ctx->pc = 0x17461Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174618u;
    // 0x17461c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173E30u, 0x174618u, 0x174620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174620u;
label_174620:
    // 0x174620: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x174620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_174624:
    // 0x174624: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x174624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_174628:
    // 0x174628: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_17462c:
    if (ctx->pc == 0x17462Cu) {
        ctx->pc = 0x17462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174628u;
        // 0x17462c: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174630u;
        goto label_174630;
    }
    ctx->pc = 0x174628u;
    {
        const bool branch_taken_0x174628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174628u;
        // 0x17462c: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174628) {
            ctx->pc = 0x1746A8u;
            goto label_1746a8;
        }
    }
    ctx->pc = 0x174630u;
label_174630:
    // 0x174630: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x174630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_174634:
    // 0x174634: 0x2602003c  addiu       $v0, $s0, 0x3C
    ctx->pc = 0x174634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
label_174638:
    // 0x174638: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x174638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_17463c:
    // 0x17463c: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_174640:
    if (ctx->pc == 0x174640u) {
        ctx->pc = 0x174640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17463Cu;
        // 0x174640: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174644u;
        goto label_174644;
    }
    ctx->pc = 0x17463Cu;
    {
        const bool branch_taken_0x17463c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x174640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17463Cu;
        // 0x174640: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17463c) {
            ctx->pc = 0x1746A0u;
            goto label_1746a0;
        }
    }
    ctx->pc = 0x174644u;
label_174644:
    // 0x174644: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x174644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_174648:
    // 0x174648: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x174648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_17464c:
    // 0x17464c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x17464cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_174650:
    // 0x174650: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x174650u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_174654:
    // 0x174654: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x174654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_174658:
    // 0x174658: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_17465c:
    if (ctx->pc == 0x17465Cu) {
        ctx->pc = 0x17465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174658u;
        // 0x17465c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174660u;
        goto label_174660;
    }
    ctx->pc = 0x174658u;
    {
        const bool branch_taken_0x174658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174658u;
        // 0x17465c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174658) {
            ctx->pc = 0x174690u;
            goto label_174690;
        }
    }
    ctx->pc = 0x174660u;
label_174660:
    // 0x174660: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x174660u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_174664:
    // 0x174664: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x174664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_174668:
    // 0x174668: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x174668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_17466c:
    // 0x17466c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17466cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_174670:
    // 0x174670: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x174670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_174674:
    // 0x174674: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x174674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_174678:
    // 0x174678: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x174678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_17467c:
    // 0x17467c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x17467cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_174680:
    // 0x174680: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x174680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_174684:
    // 0x174684: 0x40f809  jalr        $v0
label_174688:
    if (ctx->pc == 0x174688u) {
        ctx->pc = 0x174688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174684u;
        // 0x174688: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17468Cu;
        goto label_17468c;
    }
    ctx->pc = 0x174684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17468Cu);
        ctx->pc = 0x174688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174684u;
        // 0x174688: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174684u, 0x17468Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17468Cu;
label_17468c:
    // 0x17468c: 0x0  nop
    ctx->pc = 0x17468cu;
    // NOP
label_174690:
    // 0x174690: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x174690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_174694:
    // 0x174694: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x174694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_174698:
    // 0x174698: 0x1462ffeb  bne         $v1, $v0, . + 4 + (-0x15 << 2)
label_17469c:
    if (ctx->pc == 0x17469Cu) {
        ctx->pc = 0x17469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174698u;
        // 0x17469c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1746A0u;
        goto label_1746a0;
    }
    ctx->pc = 0x174698u;
    {
        const bool branch_taken_0x174698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x17469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174698u;
        // 0x17469c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174698) {
            ctx->pc = 0x174648u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_174648;
        }
    }
    ctx->pc = 0x1746A0u;
label_1746a0:
    // 0x1746a0: 0x10000009  b           . + 4 + (0x9 << 2)
label_1746a4:
    if (ctx->pc == 0x1746A4u) {
        ctx->pc = 0x1746A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1746A0u;
        // 0x1746a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1746A8u;
        goto label_1746a8;
    }
    ctx->pc = 0x1746A0u;
    {
        const bool branch_taken_0x1746a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1746A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1746A0u;
        // 0x1746a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1746a0) {
            ctx->pc = 0x1746C8u;
            goto label_1746c8;
        }
    }
    ctx->pc = 0x1746A8u;
label_1746a8:
    // 0x1746a8: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x1746a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_1746ac:
    // 0x1746ac: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1746acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_1746b0:
    // 0x1746b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1746b4:
    if (ctx->pc == 0x1746B4u) {
        ctx->pc = 0x1746B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1746B0u;
        // 0x1746b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1746B8u;
        goto label_1746b8;
    }
    ctx->pc = 0x1746B0u;
    {
        const bool branch_taken_0x1746b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1746B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1746B0u;
        // 0x1746b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1746b0) {
            ctx->pc = 0x1746C8u;
            goto label_1746c8;
        }
    }
    ctx->pc = 0x1746B8u;
label_1746b8:
    // 0x1746b8: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1746b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1746bc:
    // 0x1746bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1746bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1746c0:
    // 0x1746c0: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1746c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_1746c4:
    // 0x1746c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1746c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1746c8:
    // 0x1746c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1746c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1746cc:
    // 0x1746cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1746ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1746d0:
    // 0x1746d0: 0x3e00008  jr          $ra
label_1746d4:
    if (ctx->pc == 0x1746D4u) {
        ctx->pc = 0x1746D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1746D0u;
        // 0x1746d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1746D8u;
        goto label_fallthrough_0x1746d0;
    }
    ctx->pc = 0x1746D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1746D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1746D0u;
        // 0x1746d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1746D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1746d0:
    ctx->pc = 0x1746D8u;
}
