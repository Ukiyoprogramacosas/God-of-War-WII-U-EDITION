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

// Function: func_001B7720
// Address: 0x1b7720 - 0x1b77d8
void func_001B7720_0x1b7720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B7720_0x1b7720");
#endif

    switch (ctx->pc) {
        case 0x1b7720u: goto label_1b7720;
        case 0x1b7724u: goto label_1b7724;
        case 0x1b7728u: goto label_1b7728;
        case 0x1b772cu: goto label_1b772c;
        case 0x1b7730u: goto label_1b7730;
        case 0x1b7734u: goto label_1b7734;
        case 0x1b7738u: goto label_1b7738;
        case 0x1b773cu: goto label_1b773c;
        case 0x1b7740u: goto label_1b7740;
        case 0x1b7744u: goto label_1b7744;
        case 0x1b7748u: goto label_1b7748;
        case 0x1b774cu: goto label_1b774c;
        case 0x1b7750u: goto label_1b7750;
        case 0x1b7754u: goto label_1b7754;
        case 0x1b7758u: goto label_1b7758;
        case 0x1b775cu: goto label_1b775c;
        case 0x1b7760u: goto label_1b7760;
        case 0x1b7764u: goto label_1b7764;
        case 0x1b7768u: goto label_1b7768;
        case 0x1b776cu: goto label_1b776c;
        case 0x1b7770u: goto label_1b7770;
        case 0x1b7774u: goto label_1b7774;
        case 0x1b7778u: goto label_1b7778;
        case 0x1b777cu: goto label_1b777c;
        case 0x1b7780u: goto label_1b7780;
        case 0x1b7784u: goto label_1b7784;
        case 0x1b7788u: goto label_1b7788;
        case 0x1b778cu: goto label_1b778c;
        case 0x1b7790u: goto label_1b7790;
        case 0x1b7794u: goto label_1b7794;
        case 0x1b7798u: goto label_1b7798;
        case 0x1b779cu: goto label_1b779c;
        case 0x1b77a0u: goto label_1b77a0;
        case 0x1b77a4u: goto label_1b77a4;
        case 0x1b77a8u: goto label_1b77a8;
        case 0x1b77acu: goto label_1b77ac;
        case 0x1b77b0u: goto label_1b77b0;
        case 0x1b77b4u: goto label_1b77b4;
        case 0x1b77b8u: goto label_1b77b8;
        case 0x1b77bcu: goto label_1b77bc;
        case 0x1b77c0u: goto label_1b77c0;
        case 0x1b77c4u: goto label_1b77c4;
        case 0x1b77c8u: goto label_1b77c8;
        case 0x1b77ccu: goto label_1b77cc;
        case 0x1b77d0u: goto label_1b77d0;
        case 0x1b77d4u: goto label_1b77d4;
        default: break;
    }

    ctx->pc = 0x1b7720u;

label_1b7720:
    // 0x1b7720: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b7720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1b7724:
    // 0x1b7724: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1b7724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1b7728:
    // 0x1b7728: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b7728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1b772c:
    // 0x1b772c: 0x2442a4b0  addiu       $v0, $v0, -0x5B50
    ctx->pc = 0x1b772cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943920));
label_1b7730:
    // 0x1b7730: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1b7730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_1b7734:
    // 0x1b7734: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b7734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b7738:
    // 0x1b7738: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b7738u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b773c:
    // 0x1b773c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1b773cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1b7740:
    // 0x1b7740: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b7740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1b7744:
    // 0x1b7744: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b7744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b7748:
    // 0x1b7748: 0xc06df7c  jal         func_1B7DF0
label_1b774c:
    if (ctx->pc == 0x1B774Cu) {
        ctx->pc = 0x1B774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7748u;
        // 0x1b774c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7750u;
        goto label_1b7750;
    }
    ctx->pc = 0x1B7748u;
    SET_GPR_U32(ctx, 31, 0x1B7750u);
    ctx->pc = 0x1B774Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7748u;
    // 0x1b774c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7DF0u, 0x1B7748u, 0x1B7750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7750u;
label_1b7750:
    // 0x1b7750: 0x8e451564  lw          $a1, 0x1564($s2)
    ctx->pc = 0x1b7750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5476)));
label_1b7754:
    // 0x1b7754: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1b7754u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1b7758:
    // 0x1b7758: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x1b7758u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_1b775c:
    // 0x1b775c: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x1b775cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_1b7760:
    // 0x1b7760: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b7760u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b7764:
    // 0x1b7764: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1b7764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1b7768:
    // 0x1b7768: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1b7768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b776c:
    // 0x1b776c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1b776cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1b7770:
    // 0x1b7770: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1b7770u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1b7774:
    // 0x1b7774: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1b7774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1b7778:
    // 0x1b7778: 0x40f809  jalr        $v0
label_1b777c:
    if (ctx->pc == 0x1B777Cu) {
        ctx->pc = 0x1B777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7778u;
        // 0x1b777c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7780u;
        goto label_1b7780;
    }
    ctx->pc = 0x1B7778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B7780u);
        ctx->pc = 0x1B777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7778u;
        // 0x1b777c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7778u, 0x1B7780u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B7780u;
label_1b7780:
    // 0x1b7780: 0x8e451564  lw          $a1, 0x1564($s2)
    ctx->pc = 0x1b7780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5476)));
label_1b7784:
    // 0x1b7784: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1b7784u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1b7788:
    // 0x1b7788: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b7788u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b778c:
    // 0x1b778c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1b778cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1b7790:
    // 0x1b7790: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1b7790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b7794:
    // 0x1b7794: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1b7794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1b7798:
    // 0x1b7798: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x1b7798u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_1b779c:
    // 0x1b779c: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x1b779cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_1b77a0:
    // 0x1b77a0: 0x40f809  jalr        $v0
label_1b77a4:
    if (ctx->pc == 0x1B77A4u) {
        ctx->pc = 0x1B77A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77A0u;
        // 0x1b77a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B77A8u;
        goto label_1b77a8;
    }
    ctx->pc = 0x1B77A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B77A8u);
        ctx->pc = 0x1B77A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77A0u;
        // 0x1b77a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B77A0u, 0x1B77A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B77A8u;
label_1b77a8:
    // 0x1b77a8: 0x32310001  andi        $s1, $s1, 0x1
    ctx->pc = 0x1b77a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_1b77ac:
    // 0x1b77ac: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
label_1b77b0:
    if (ctx->pc == 0x1B77B0u) {
        ctx->pc = 0x1B77B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77ACu;
        // 0x1b77b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B77B4u;
        goto label_1b77b4;
    }
    ctx->pc = 0x1B77ACu;
    {
        const bool branch_taken_0x1b77ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B77B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77ACu;
        // 0x1b77b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b77ac) {
            ctx->pc = 0x1B77C0u;
            goto label_1b77c0;
        }
    }
    ctx->pc = 0x1B77B4u;
label_1b77b4:
    // 0x1b77b4: 0xc04f59a  jal         func_13D668
label_1b77b8:
    if (ctx->pc == 0x1B77B8u) {
        ctx->pc = 0x1B77B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77B4u;
        // 0x1b77b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B77BCu;
        goto label_1b77bc;
    }
    ctx->pc = 0x1B77B4u;
    SET_GPR_U32(ctx, 31, 0x1B77BCu);
    ctx->pc = 0x1B77B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B77B4u;
    // 0x1b77b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x1B77B4u, 0x1B77BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B77BCu;
label_1b77bc:
    // 0x1b77bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1b77bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1b77c0:
    // 0x1b77c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b77c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1b77c4:
    // 0x1b77c4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1b77c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1b77c8:
    // 0x1b77c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b77c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b77cc:
    // 0x1b77cc: 0x3e00008  jr          $ra
label_1b77d0:
    if (ctx->pc == 0x1B77D0u) {
        ctx->pc = 0x1B77D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77CCu;
        // 0x1b77d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B77D4u;
        goto label_1b77d4;
    }
    ctx->pc = 0x1B77CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B77D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77CCu;
        // 0x1b77d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B77CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B77D4u;
label_1b77d4:
    // 0x1b77d4: 0x0  nop
    ctx->pc = 0x1b77d4u;
    // NOP
    ctx->pc = 0x1b77d8u;
}
