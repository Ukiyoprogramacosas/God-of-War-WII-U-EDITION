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

// Function: func_00151718
// Address: 0x151718 - 0x151888
void func_00151718_0x151718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00151718_0x151718");
#endif

    switch (ctx->pc) {
        case 0x151718u: goto label_151718;
        case 0x15171cu: goto label_15171c;
        case 0x151720u: goto label_151720;
        case 0x151724u: goto label_151724;
        case 0x151728u: goto label_151728;
        case 0x15172cu: goto label_15172c;
        case 0x151730u: goto label_151730;
        case 0x151734u: goto label_151734;
        case 0x151738u: goto label_151738;
        case 0x15173cu: goto label_15173c;
        case 0x151740u: goto label_151740;
        case 0x151744u: goto label_151744;
        case 0x151748u: goto label_151748;
        case 0x15174cu: goto label_15174c;
        case 0x151750u: goto label_151750;
        case 0x151754u: goto label_151754;
        case 0x151758u: goto label_151758;
        case 0x15175cu: goto label_15175c;
        case 0x151760u: goto label_151760;
        case 0x151764u: goto label_151764;
        case 0x151768u: goto label_151768;
        case 0x15176cu: goto label_15176c;
        case 0x151770u: goto label_151770;
        case 0x151774u: goto label_151774;
        case 0x151778u: goto label_151778;
        case 0x15177cu: goto label_15177c;
        case 0x151780u: goto label_151780;
        case 0x151784u: goto label_151784;
        case 0x151788u: goto label_151788;
        case 0x15178cu: goto label_15178c;
        case 0x151790u: goto label_151790;
        case 0x151794u: goto label_151794;
        case 0x151798u: goto label_151798;
        case 0x15179cu: goto label_15179c;
        case 0x1517a0u: goto label_1517a0;
        case 0x1517a4u: goto label_1517a4;
        case 0x1517a8u: goto label_1517a8;
        case 0x1517acu: goto label_1517ac;
        case 0x1517b0u: goto label_1517b0;
        case 0x1517b4u: goto label_1517b4;
        case 0x1517b8u: goto label_1517b8;
        case 0x1517bcu: goto label_1517bc;
        case 0x1517c0u: goto label_1517c0;
        case 0x1517c4u: goto label_1517c4;
        case 0x1517c8u: goto label_1517c8;
        case 0x1517ccu: goto label_1517cc;
        case 0x1517d0u: goto label_1517d0;
        case 0x1517d4u: goto label_1517d4;
        case 0x1517d8u: goto label_1517d8;
        case 0x1517dcu: goto label_1517dc;
        case 0x1517e0u: goto label_1517e0;
        case 0x1517e4u: goto label_1517e4;
        case 0x1517e8u: goto label_1517e8;
        case 0x1517ecu: goto label_1517ec;
        case 0x1517f0u: goto label_1517f0;
        case 0x1517f4u: goto label_1517f4;
        case 0x1517f8u: goto label_1517f8;
        case 0x1517fcu: goto label_1517fc;
        case 0x151800u: goto label_151800;
        case 0x151804u: goto label_151804;
        case 0x151808u: goto label_151808;
        case 0x15180cu: goto label_15180c;
        case 0x151810u: goto label_151810;
        case 0x151814u: goto label_151814;
        case 0x151818u: goto label_151818;
        case 0x15181cu: goto label_15181c;
        case 0x151820u: goto label_151820;
        case 0x151824u: goto label_151824;
        case 0x151828u: goto label_151828;
        case 0x15182cu: goto label_15182c;
        case 0x151830u: goto label_151830;
        case 0x151834u: goto label_151834;
        case 0x151838u: goto label_151838;
        case 0x15183cu: goto label_15183c;
        case 0x151840u: goto label_151840;
        case 0x151844u: goto label_151844;
        case 0x151848u: goto label_151848;
        case 0x15184cu: goto label_15184c;
        case 0x151850u: goto label_151850;
        case 0x151854u: goto label_151854;
        case 0x151858u: goto label_151858;
        case 0x15185cu: goto label_15185c;
        case 0x151860u: goto label_151860;
        case 0x151864u: goto label_151864;
        case 0x151868u: goto label_151868;
        case 0x15186cu: goto label_15186c;
        case 0x151870u: goto label_151870;
        case 0x151874u: goto label_151874;
        case 0x151878u: goto label_151878;
        case 0x15187cu: goto label_15187c;
        case 0x151880u: goto label_151880;
        case 0x151884u: goto label_151884;
        default: break;
    }

    ctx->pc = 0x151718u;

label_151718:
    // 0x151718: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x151718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_15171c:
    // 0x15171c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15171cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_151720:
    // 0x151720: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x151720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_151724:
    // 0x151724: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x151724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_151728:
    // 0x151728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x151728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15172c:
    // 0x15172c: 0x8e2500ec  lw          $a1, 0xEC($s1)
    ctx->pc = 0x15172cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
label_151730:
    // 0x151730: 0x10a00051  beqz        $a1, . + 4 + (0x51 << 2)
label_151734:
    if (ctx->pc == 0x151734u) {
        ctx->pc = 0x151734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151730u;
        // 0x151734: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151738u;
        goto label_151738;
    }
    ctx->pc = 0x151730u;
    {
        const bool branch_taken_0x151730 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x151734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151730u;
        // 0x151734: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151730) {
            ctx->pc = 0x151878u;
            goto label_151878;
        }
    }
    ctx->pc = 0x151738u;
label_151738:
    // 0x151738: 0x8e2200e8  lw          $v0, 0xE8($s1)
    ctx->pc = 0x151738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
label_15173c:
    // 0x15173c: 0x5440004f  bnel        $v0, $zero, . + 4 + (0x4F << 2)
label_151740:
    if (ctx->pc == 0x151740u) {
        ctx->pc = 0x151740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15173Cu;
        // 0x151740: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151744u;
        goto label_151744;
    }
    ctx->pc = 0x15173Cu;
    {
        const bool branch_taken_0x15173c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15173c) {
            ctx->pc = 0x151740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15173Cu;
            // 0x151740: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15187Cu;
            goto label_15187c;
        }
    }
    ctx->pc = 0x151744u;
label_151744:
    // 0x151744: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x151744u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_151748:
    // 0x151748: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x151748u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_15174c:
    // 0x15174c: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x15174cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_151750:
    // 0x151750: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x151750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_151754:
    // 0x151754: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x151754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_151758:
    // 0x151758: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x151758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15175c:
    // 0x15175c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15175cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_151760:
    // 0x151760: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x151760u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_151764:
    // 0x151764: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x151764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_151768:
    // 0x151768: 0x40f809  jalr        $v0
label_15176c:
    if (ctx->pc == 0x15176Cu) {
        ctx->pc = 0x15176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151768u;
        // 0x15176c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151770u;
        goto label_151770;
    }
    ctx->pc = 0x151768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151770u);
        ctx->pc = 0x15176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151768u;
        // 0x15176c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151768u, 0x151770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151770u;
label_151770:
    // 0x151770: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x151770u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_151774:
    // 0x151774: 0xae2200e8  sw          $v0, 0xE8($s1)
    ctx->pc = 0x151774u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 2));
label_151778:
    // 0x151778: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x151778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_15177c:
    // 0x15177c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15177cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_151780:
    // 0x151780: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x151780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_151784:
    // 0x151784: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x151784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_151788:
    // 0x151788: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x151788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15178c:
    // 0x15178c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x15178cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_151790:
    // 0x151790: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x151790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_151794:
    // 0x151794: 0x40f809  jalr        $v0
label_151798:
    if (ctx->pc == 0x151798u) {
        ctx->pc = 0x151798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151794u;
        // 0x151798: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15179Cu;
        goto label_15179c;
    }
    ctx->pc = 0x151794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15179Cu);
        ctx->pc = 0x151798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151794u;
        // 0x151798: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151794u, 0x15179Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15179Cu;
label_15179c:
    // 0x15179c: 0x8e2200e8  lw          $v0, 0xE8($s1)
    ctx->pc = 0x15179cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
label_1517a0:
    // 0x1517a0: 0x8c500020  lw          $s0, 0x20($v0)
    ctx->pc = 0x1517a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_1517a4:
    // 0x1517a4: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1517a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_1517a8:
    // 0x1517a8: 0x52020033  beql        $s0, $v0, . + 4 + (0x33 << 2)
label_1517ac:
    if (ctx->pc == 0x1517ACu) {
        ctx->pc = 0x1517ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1517A8u;
        // 0x1517ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1517B0u;
        goto label_1517b0;
    }
    ctx->pc = 0x1517A8u;
    {
        const bool branch_taken_0x1517a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1517a8) {
            ctx->pc = 0x1517ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1517A8u;
            // 0x1517ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151878u;
            goto label_151878;
        }
    }
    ctx->pc = 0x1517B0u;
label_1517b0:
    // 0x1517b0: 0x8e080008  lw          $t0, 0x8($s0)
    ctx->pc = 0x1517b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1517b4:
    // 0x1517b4: 0x0  nop
    ctx->pc = 0x1517b4u;
    // NOP
label_1517b8:
    // 0x1517b8: 0x26260010  addiu       $a2, $s1, 0x10
    ctx->pc = 0x1517b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_1517bc:
    // 0x1517bc: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x1517bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_1517c0:
    // 0x1517c0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1517c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1517c4:
    // 0x1517c4: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x1517c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_1517c8:
    // 0x1517c8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1517c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1517cc:
    // 0x1517cc: 0x95020012  lhu         $v0, 0x12($t0)
    ctx->pc = 0x1517ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 18)));
label_1517d0:
    // 0x1517d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1517d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1517d4:
    // 0x1517d4: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1517d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
label_1517d8:
    // 0x1517d8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_1517dc:
    if (ctx->pc == 0x1517DCu) {
        ctx->pc = 0x1517DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1517D8u;
        // 0x1517dc: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1517E0u;
        goto label_1517e0;
    }
    ctx->pc = 0x1517D8u;
    {
        const bool branch_taken_0x1517d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1517DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1517D8u;
        // 0x1517dc: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1517d8) {
            ctx->pc = 0x151838u;
            goto label_151838;
        }
    }
    ctx->pc = 0x1517E0u;
label_1517e0:
    // 0x1517e0: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1517e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1517e4:
    // 0x1517e4: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1517e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_1517e8:
    // 0x1517e8: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1517e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_1517ec:
    // 0x1517ec: 0x1022821  addu        $a1, $t0, $v0
    ctx->pc = 0x1517ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_1517f0:
    // 0x1517f0: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x1517f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_1517f4:
    // 0x1517f4: 0x123102b  sltu        $v0, $t1, $v1
    ctx->pc = 0x1517f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1517f8:
    // 0x1517f8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_1517fc:
    if (ctx->pc == 0x1517FCu) {
        ctx->pc = 0x1517FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1517F8u;
        // 0x1517fc: 0x95020012  lhu         $v0, 0x12($t0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151800u;
        goto label_151800;
    }
    ctx->pc = 0x1517F8u;
    {
        const bool branch_taken_0x1517f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1517f8) {
            ctx->pc = 0x1517FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1517F8u;
            // 0x1517fc: 0x95020012  lhu         $v0, 0x12($t0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151828u;
            goto label_151828;
        }
    }
    ctx->pc = 0x151800u;
label_151800:
    // 0x151800: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x151800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_151804:
    // 0x151804: 0x21443  sra         $v0, $v0, 17
    ctx->pc = 0x151804u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
label_151808:
    // 0x151808: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x151808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_15180c:
    // 0x15180c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x15180cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_151810:
    // 0x151810: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_151814:
    if (ctx->pc == 0x151814u) {
        ctx->pc = 0x151814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151810u;
        // 0x151814: 0x91080  sll         $v0, $t1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151818u;
        goto label_151818;
    }
    ctx->pc = 0x151810u;
    {
        const bool branch_taken_0x151810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151810u;
        // 0x151814: 0x91080  sll         $v0, $t1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151810) {
            ctx->pc = 0x151838u;
            goto label_151838;
        }
    }
    ctx->pc = 0x151818u;
label_151818:
    // 0x151818: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x151818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_15181c:
    // 0x15181c: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x15181cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_151820:
    // 0x151820: 0x10000007  b           . + 4 + (0x7 << 2)
label_151824:
    if (ctx->pc == 0x151824u) {
        ctx->pc = 0x151824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151820u;
        // 0x151824: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151828u;
        goto label_151828;
    }
    ctx->pc = 0x151820u;
    {
        const bool branch_taken_0x151820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151820u;
        // 0x151824: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151820) {
            ctx->pc = 0x151840u;
            goto label_151840;
        }
    }
    ctx->pc = 0x151828u;
label_151828:
    // 0x151828: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x151828u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_15182c:
    // 0x15182c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x15182cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_151830:
    // 0x151830: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
label_151834:
    if (ctx->pc == 0x151834u) {
        ctx->pc = 0x151834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151830u;
        // 0x151834: 0x1234823  subu        $t1, $t1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151838u;
        goto label_151838;
    }
    ctx->pc = 0x151830u;
    {
        const bool branch_taken_0x151830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x151834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151830u;
        // 0x151834: 0x1234823  subu        $t1, $t1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151830) {
            ctx->pc = 0x1517E0u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_1517e0;
        }
    }
    ctx->pc = 0x151838u;
label_151838:
    // 0x151838: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15183c:
    // 0x15183c: 0x0  nop
    ctx->pc = 0x15183cu;
    // NOP
label_151840:
    // 0x151840: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x151840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_151844:
    // 0x151844: 0xc041d66  jal         func_107598
label_151848:
    if (ctx->pc == 0x151848u) {
        ctx->pc = 0x151848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151844u;
        // 0x151848: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15184Cu;
        goto label_15184c;
    }
    ctx->pc = 0x151844u;
    SET_GPR_U32(ctx, 31, 0x15184Cu);
    ctx->pc = 0x151848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151844u;
    // 0x151848: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107598u, 0x151844u, 0x15184Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15184Cu;
label_15184c:
    // 0x15184c: 0x8c430058  lw          $v1, 0x58($v0)
    ctx->pc = 0x15184cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
label_151850:
    // 0x151850: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x151850u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_151854:
    // 0x151854: 0x8c63001c  lw          $v1, 0x1C($v1)
    ctx->pc = 0x151854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_151858:
    // 0x151858: 0x60f809  jalr        $v1
label_15185c:
    if (ctx->pc == 0x15185Cu) {
        ctx->pc = 0x15185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151858u;
        // 0x15185c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151860u;
        goto label_151860;
    }
    ctx->pc = 0x151858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x151860u);
        ctx->pc = 0x15185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151858u;
        // 0x15185c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151858u, 0x151860u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151860u;
label_151860:
    // 0x151860: 0x8e2200e8  lw          $v0, 0xE8($s1)
    ctx->pc = 0x151860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
label_151864:
    // 0x151864: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x151864u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_151868:
    // 0x151868: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x151868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_15186c:
    // 0x15186c: 0x5602ffd2  bnel        $s0, $v0, . + 4 + (-0x2E << 2)
label_151870:
    if (ctx->pc == 0x151870u) {
        ctx->pc = 0x151870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15186Cu;
        // 0x151870: 0x8e080008  lw          $t0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151874u;
        goto label_151874;
    }
    ctx->pc = 0x15186Cu;
    {
        const bool branch_taken_0x15186c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x15186c) {
            ctx->pc = 0x151870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15186Cu;
            // 0x151870: 0x8e080008  lw          $t0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1517B8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1517b8;
        }
    }
    ctx->pc = 0x151874u;
label_151874:
    // 0x151874: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x151874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_151878:
    // 0x151878: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x151878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_15187c:
    // 0x15187c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15187cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_151880:
    // 0x151880: 0x3e00008  jr          $ra
label_151884:
    if (ctx->pc == 0x151884u) {
        ctx->pc = 0x151884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151880u;
        // 0x151884: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151888u;
        goto label_fallthrough_0x151880;
    }
    ctx->pc = 0x151880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151880u;
        // 0x151884: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x151880:
    ctx->pc = 0x151888u;
}
