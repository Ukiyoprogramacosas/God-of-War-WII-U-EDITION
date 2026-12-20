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

// Function: func_0016D658
// Address: 0x16d658 - 0x16d7d0
void func_0016D658_0x16d658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016D658_0x16d658");
#endif

    switch (ctx->pc) {
        case 0x16d658u: goto label_16d658;
        case 0x16d65cu: goto label_16d65c;
        case 0x16d660u: goto label_16d660;
        case 0x16d664u: goto label_16d664;
        case 0x16d668u: goto label_16d668;
        case 0x16d66cu: goto label_16d66c;
        case 0x16d670u: goto label_16d670;
        case 0x16d674u: goto label_16d674;
        case 0x16d678u: goto label_16d678;
        case 0x16d67cu: goto label_16d67c;
        case 0x16d680u: goto label_16d680;
        case 0x16d684u: goto label_16d684;
        case 0x16d688u: goto label_16d688;
        case 0x16d68cu: goto label_16d68c;
        case 0x16d690u: goto label_16d690;
        case 0x16d694u: goto label_16d694;
        case 0x16d698u: goto label_16d698;
        case 0x16d69cu: goto label_16d69c;
        case 0x16d6a0u: goto label_16d6a0;
        case 0x16d6a4u: goto label_16d6a4;
        case 0x16d6a8u: goto label_16d6a8;
        case 0x16d6acu: goto label_16d6ac;
        case 0x16d6b0u: goto label_16d6b0;
        case 0x16d6b4u: goto label_16d6b4;
        case 0x16d6b8u: goto label_16d6b8;
        case 0x16d6bcu: goto label_16d6bc;
        case 0x16d6c0u: goto label_16d6c0;
        case 0x16d6c4u: goto label_16d6c4;
        case 0x16d6c8u: goto label_16d6c8;
        case 0x16d6ccu: goto label_16d6cc;
        case 0x16d6d0u: goto label_16d6d0;
        case 0x16d6d4u: goto label_16d6d4;
        case 0x16d6d8u: goto label_16d6d8;
        case 0x16d6dcu: goto label_16d6dc;
        case 0x16d6e0u: goto label_16d6e0;
        case 0x16d6e4u: goto label_16d6e4;
        case 0x16d6e8u: goto label_16d6e8;
        case 0x16d6ecu: goto label_16d6ec;
        case 0x16d6f0u: goto label_16d6f0;
        case 0x16d6f4u: goto label_16d6f4;
        case 0x16d6f8u: goto label_16d6f8;
        case 0x16d6fcu: goto label_16d6fc;
        case 0x16d700u: goto label_16d700;
        case 0x16d704u: goto label_16d704;
        case 0x16d708u: goto label_16d708;
        case 0x16d70cu: goto label_16d70c;
        case 0x16d710u: goto label_16d710;
        case 0x16d714u: goto label_16d714;
        case 0x16d718u: goto label_16d718;
        case 0x16d71cu: goto label_16d71c;
        case 0x16d720u: goto label_16d720;
        case 0x16d724u: goto label_16d724;
        case 0x16d728u: goto label_16d728;
        case 0x16d72cu: goto label_16d72c;
        case 0x16d730u: goto label_16d730;
        case 0x16d734u: goto label_16d734;
        case 0x16d738u: goto label_16d738;
        case 0x16d73cu: goto label_16d73c;
        case 0x16d740u: goto label_16d740;
        case 0x16d744u: goto label_16d744;
        case 0x16d748u: goto label_16d748;
        case 0x16d74cu: goto label_16d74c;
        case 0x16d750u: goto label_16d750;
        case 0x16d754u: goto label_16d754;
        case 0x16d758u: goto label_16d758;
        case 0x16d75cu: goto label_16d75c;
        case 0x16d760u: goto label_16d760;
        case 0x16d764u: goto label_16d764;
        case 0x16d768u: goto label_16d768;
        case 0x16d76cu: goto label_16d76c;
        case 0x16d770u: goto label_16d770;
        case 0x16d774u: goto label_16d774;
        case 0x16d778u: goto label_16d778;
        case 0x16d77cu: goto label_16d77c;
        case 0x16d780u: goto label_16d780;
        case 0x16d784u: goto label_16d784;
        case 0x16d788u: goto label_16d788;
        case 0x16d78cu: goto label_16d78c;
        case 0x16d790u: goto label_16d790;
        case 0x16d794u: goto label_16d794;
        case 0x16d798u: goto label_16d798;
        case 0x16d79cu: goto label_16d79c;
        case 0x16d7a0u: goto label_16d7a0;
        case 0x16d7a4u: goto label_16d7a4;
        case 0x16d7a8u: goto label_16d7a8;
        case 0x16d7acu: goto label_16d7ac;
        case 0x16d7b0u: goto label_16d7b0;
        case 0x16d7b4u: goto label_16d7b4;
        case 0x16d7b8u: goto label_16d7b8;
        case 0x16d7bcu: goto label_16d7bc;
        case 0x16d7c0u: goto label_16d7c0;
        case 0x16d7c4u: goto label_16d7c4;
        case 0x16d7c8u: goto label_16d7c8;
        case 0x16d7ccu: goto label_16d7cc;
        default: break;
    }

    ctx->pc = 0x16d658u;

label_16d658:
    // 0x16d658: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x16d658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_16d65c:
    // 0x16d65c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x16d65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_16d660:
    // 0x16d660: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16d660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_16d664:
    // 0x16d664: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16d664u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16d668:
    // 0x16d668: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x16d668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_16d66c:
    // 0x16d66c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16d66cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16d670:
    // 0x16d670: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x16d670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_16d674:
    // 0x16d674: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x16d674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_16d678:
    // 0x16d678: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x16d678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_16d67c:
    // 0x16d67c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16d67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16d680:
    // 0x16d680: 0x8e450158  lw          $a1, 0x158($s2)
    ctx->pc = 0x16d680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 344)));
label_16d684:
    // 0x16d684: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x16d684u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_16d688:
    // 0x16d688: 0x3c150033  lui         $s5, 0x33
    ctx->pc = 0x16d688u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)51 << 16));
label_16d68c:
    // 0x16d68c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16d68cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_16d690:
    // 0x16d690: 0x26a3e848  addiu       $v1, $s5, -0x17B8
    ctx->pc = 0x16d690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961224));
label_16d694:
    // 0x16d694: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16d694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16d698:
    // 0x16d698: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x16d698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16d69c:
    // 0x16d69c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x16d69cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16d6a0:
    // 0x16d6a0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x16d6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_16d6a4:
    // 0x16d6a4: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x16d6a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_16d6a8:
    // 0x16d6a8: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x16d6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_16d6ac:
    // 0x16d6ac: 0x40f809  jalr        $v0
label_16d6b0:
    if (ctx->pc == 0x16D6B0u) {
        ctx->pc = 0x16D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D6ACu;
        // 0x16d6b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D6B4u;
        goto label_16d6b4;
    }
    ctx->pc = 0x16D6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16D6B4u);
        ctx->pc = 0x16D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D6ACu;
        // 0x16d6b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D6ACu, 0x16D6B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D6B4u;
label_16d6b4:
    // 0x16d6b4: 0x96540042  lhu         $s4, 0x42($s2)
    ctx->pc = 0x16d6b4u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 66)));
label_16d6b8:
    // 0x16d6b8: 0x12800035  beqz        $s4, . + 4 + (0x35 << 2)
label_16d6bc:
    if (ctx->pc == 0x16D6BCu) {
        ctx->pc = 0x16D6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D6B8u;
        // 0x16d6bc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D6C0u;
        goto label_16d6c0;
    }
    ctx->pc = 0x16D6B8u;
    {
        const bool branch_taken_0x16d6b8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D6B8u;
        // 0x16d6bc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d6b8) {
            ctx->pc = 0x16D790u;
            goto label_16d790;
        }
    }
    ctx->pc = 0x16D6C0u;
label_16d6c0:
    // 0x16d6c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16d6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16d6c4:
    // 0x16d6c4: 0x0  nop
    ctx->pc = 0x16d6c4u;
    // NOP
label_16d6c8:
    // 0x16d6c8: 0xde430150  ld          $v1, 0x150($s2)
    ctx->pc = 0x16d6c8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 336)));
label_16d6cc:
    // 0x16d6cc: 0x2021004  sllv        $v0, $v0, $s0
    ctx->pc = 0x16d6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
label_16d6d0:
    // 0x16d6d0: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x16d6d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_16d6d4:
    // 0x16d6d4: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
label_16d6d8:
    if (ctx->pc == 0x16D6D8u) {
        ctx->pc = 0x16D6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D6D4u;
        // 0x16d6d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D6DCu;
        goto label_16d6dc;
    }
    ctx->pc = 0x16D6D4u;
    {
        const bool branch_taken_0x16d6d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D6D4u;
        // 0x16d6d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d6d4) {
            ctx->pc = 0x16D768u;
            goto label_16d768;
        }
    }
    ctx->pc = 0x16D6DCu;
label_16d6dc:
    // 0x16d6dc: 0xc05b648  jal         func_16D920
label_16d6e0:
    if (ctx->pc == 0x16D6E0u) {
        ctx->pc = 0x16D6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D6DCu;
        // 0x16d6e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D6E4u;
        goto label_16d6e4;
    }
    ctx->pc = 0x16D6DCu;
    SET_GPR_U32(ctx, 31, 0x16D6E4u);
    ctx->pc = 0x16D6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D6DCu;
    // 0x16d6e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D920u, 0x16D6DCu, 0x16D6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D6E4u;
label_16d6e4:
    // 0x16d6e4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x16d6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_16d6e8:
    // 0x16d6e8: 0x2642004c  addiu       $v0, $s2, 0x4C
    ctx->pc = 0x16d6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
label_16d6ec:
    // 0x16d6ec: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x16d6ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16d6f0:
    // 0x16d6f0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x16d6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_16d6f4:
    // 0x16d6f4: 0x50a00022  beql        $a1, $zero, . + 4 + (0x22 << 2)
label_16d6f8:
    if (ctx->pc == 0x16D6F8u) {
        ctx->pc = 0x16D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D6F4u;
        // 0x16d6f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D6FCu;
        goto label_16d6fc;
    }
    ctx->pc = 0x16D6F4u;
    {
        const bool branch_taken_0x16d6f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d6f4) {
            ctx->pc = 0x16D6F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D6F4u;
            // 0x16d6f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D780u;
            goto label_16d780;
        }
    }
    ctx->pc = 0x16D6FCu;
label_16d6fc:
    // 0x16d6fc: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x16d6fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_16d700:
    // 0x16d700: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x16d700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_16d704:
    // 0x16d704: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_16d708:
    if (ctx->pc == 0x16D708u) {
        ctx->pc = 0x16D708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D704u;
        // 0x16d708: 0x26a3e848  addiu       $v1, $s5, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D70Cu;
        goto label_16d70c;
    }
    ctx->pc = 0x16D704u;
    {
        const bool branch_taken_0x16d704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D704u;
        // 0x16d708: 0x26a3e848  addiu       $v1, $s5, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d704) {
            ctx->pc = 0x16D730u;
            goto label_16d730;
        }
    }
    ctx->pc = 0x16D70Cu;
label_16d70c:
    // 0x16d70c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x16d70cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_16d710:
    // 0x16d710: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16d710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_16d714:
    // 0x16d714: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16d714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16d718:
    // 0x16d718: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x16d718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16d71c:
    // 0x16d71c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x16d71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_16d720:
    // 0x16d720: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x16d720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_16d724:
    // 0x16d724: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x16d724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_16d728:
    // 0x16d728: 0x40f809  jalr        $v0
label_16d72c:
    if (ctx->pc == 0x16D72Cu) {
        ctx->pc = 0x16D72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D728u;
        // 0x16d72c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D730u;
        goto label_16d730;
    }
    ctx->pc = 0x16D728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16D730u);
        ctx->pc = 0x16D72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D728u;
        // 0x16d72c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D728u, 0x16D730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D730u;
label_16d730:
    // 0x16d730: 0x52600013  beql        $s3, $zero, . + 4 + (0x13 << 2)
label_16d734:
    if (ctx->pc == 0x16D734u) {
        ctx->pc = 0x16D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D730u;
        // 0x16d734: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D738u;
        goto label_16d738;
    }
    ctx->pc = 0x16D730u;
    {
        const bool branch_taken_0x16d730 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d730) {
            ctx->pc = 0x16D734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D730u;
            // 0x16d734: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D780u;
            goto label_16d780;
        }
    }
    ctx->pc = 0x16D738u;
label_16d738:
    // 0x16d738: 0xc04d27a  jal         func_1349E8
label_16d73c:
    if (ctx->pc == 0x16D73Cu) {
        ctx->pc = 0x16D73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D738u;
        // 0x16d73c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D740u;
        goto label_16d740;
    }
    ctx->pc = 0x16D738u;
    SET_GPR_U32(ctx, 31, 0x16D740u);
    ctx->pc = 0x16D73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D738u;
    // 0x16d73c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1349E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1349E8u, 0x16D738u, 0x16D740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D740u;
label_16d740:
    // 0x16d740: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x16d740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_16d744:
    // 0x16d744: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_16d748:
    if (ctx->pc == 0x16D748u) {
        ctx->pc = 0x16D748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D744u;
        // 0x16d748: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D74Cu;
        goto label_16d74c;
    }
    ctx->pc = 0x16D744u;
    {
        const bool branch_taken_0x16d744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d744) {
            ctx->pc = 0x16D748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D744u;
            // 0x16d748: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D780u;
            goto label_16d780;
        }
    }
    ctx->pc = 0x16D74Cu;
label_16d74c:
    // 0x16d74c: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x16d74cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_16d750:
    // 0x16d750: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x16d750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_16d754:
    // 0x16d754: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16d754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_16d758:
    // 0x16d758: 0xc04d260  jal         func_134980
label_16d75c:
    if (ctx->pc == 0x16D75Cu) {
        ctx->pc = 0x16D75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D758u;
        // 0x16d75c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D760u;
        goto label_16d760;
    }
    ctx->pc = 0x16D758u;
    SET_GPR_U32(ctx, 31, 0x16D760u);
    ctx->pc = 0x16D75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D758u;
    // 0x16d75c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x134980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134980u, 0x16D758u, 0x16D760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D760u;
label_16d760:
    // 0x16d760: 0x10000007  b           . + 4 + (0x7 << 2)
label_16d764:
    if (ctx->pc == 0x16D764u) {
        ctx->pc = 0x16D764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D760u;
        // 0x16d764: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D768u;
        goto label_16d768;
    }
    ctx->pc = 0x16D760u;
    {
        const bool branch_taken_0x16d760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D760u;
        // 0x16d764: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d760) {
            ctx->pc = 0x16D780u;
            goto label_16d780;
        }
    }
    ctx->pc = 0x16D768u;
label_16d768:
    // 0x16d768: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
label_16d76c:
    if (ctx->pc == 0x16D76Cu) {
        ctx->pc = 0x16D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D768u;
        // 0x16d76c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D770u;
        goto label_16d770;
    }
    ctx->pc = 0x16D768u;
    {
        const bool branch_taken_0x16d768 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D768u;
        // 0x16d76c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d768) {
            ctx->pc = 0x16D77Cu;
            goto label_16d77c;
        }
    }
    ctx->pc = 0x16D770u;
label_16d770:
    // 0x16d770: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16d770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16d774:
    // 0x16d774: 0xc05b67c  jal         func_16D9F0
label_16d778:
    if (ctx->pc == 0x16D778u) {
        ctx->pc = 0x16D778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D774u;
        // 0x16d778: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D77Cu;
        goto label_16d77c;
    }
    ctx->pc = 0x16D774u;
    SET_GPR_U32(ctx, 31, 0x16D77Cu);
    ctx->pc = 0x16D778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D774u;
    // 0x16d778: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D9F0u, 0x16D774u, 0x16D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D77Cu;
label_16d77c:
    // 0x16d77c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x16d77cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_16d780:
    // 0x16d780: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x16d780u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_16d784:
    // 0x16d784: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
label_16d788:
    if (ctx->pc == 0x16D788u) {
        ctx->pc = 0x16D788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D784u;
        // 0x16d788: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D78Cu;
        goto label_16d78c;
    }
    ctx->pc = 0x16D784u;
    {
        const bool branch_taken_0x16d784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D784u;
        // 0x16d788: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d784) {
            ctx->pc = 0x16D6C8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16d6c8;
        }
    }
    ctx->pc = 0x16D78Cu;
label_16d78c:
    // 0x16d78c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x16d78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_16d790:
    // 0x16d790: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x16d790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_16d794:
    // 0x16d794: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x16d794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_16d798:
    // 0x16d798: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x16d798u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_16d79c:
    // 0x16d79c: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x16d79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_16d7a0:
    // 0x16d7a0: 0x40f809  jalr        $v0
label_16d7a4:
    if (ctx->pc == 0x16D7A4u) {
        ctx->pc = 0x16D7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7A0u;
        // 0x16d7a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D7A8u;
        goto label_16d7a8;
    }
    ctx->pc = 0x16D7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16D7A8u);
        ctx->pc = 0x16D7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7A0u;
        // 0x16d7a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D7A0u, 0x16D7A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D7A8u;
label_16d7a8:
    // 0x16d7a8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x16d7a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_16d7ac:
    // 0x16d7ac: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x16d7acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_16d7b0:
    // 0x16d7b0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x16d7b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_16d7b4:
    // 0x16d7b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16d7b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_16d7b8:
    // 0x16d7b8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x16d7b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_16d7bc:
    // 0x16d7bc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x16d7bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_16d7c0:
    // 0x16d7c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16d7c4:
    // 0x16d7c4: 0x3e00008  jr          $ra
label_16d7c8:
    if (ctx->pc == 0x16D7C8u) {
        ctx->pc = 0x16D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7C4u;
        // 0x16d7c8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D7CCu;
        goto label_16d7cc;
    }
    ctx->pc = 0x16D7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D7C4u;
        // 0x16d7c8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D7CCu;
label_16d7cc:
    // 0x16d7cc: 0x0  nop
    ctx->pc = 0x16d7ccu;
    // NOP
    ctx->pc = 0x16d7d0u;
}
