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

// Function: func_00171708
// Address: 0x171708 - 0x171888
void func_00171708_0x171708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00171708_0x171708");
#endif

    switch (ctx->pc) {
        case 0x171708u: goto label_171708;
        case 0x17170cu: goto label_17170c;
        case 0x171710u: goto label_171710;
        case 0x171714u: goto label_171714;
        case 0x171718u: goto label_171718;
        case 0x17171cu: goto label_17171c;
        case 0x171720u: goto label_171720;
        case 0x171724u: goto label_171724;
        case 0x171728u: goto label_171728;
        case 0x17172cu: goto label_17172c;
        case 0x171730u: goto label_171730;
        case 0x171734u: goto label_171734;
        case 0x171738u: goto label_171738;
        case 0x17173cu: goto label_17173c;
        case 0x171740u: goto label_171740;
        case 0x171744u: goto label_171744;
        case 0x171748u: goto label_171748;
        case 0x17174cu: goto label_17174c;
        case 0x171750u: goto label_171750;
        case 0x171754u: goto label_171754;
        case 0x171758u: goto label_171758;
        case 0x17175cu: goto label_17175c;
        case 0x171760u: goto label_171760;
        case 0x171764u: goto label_171764;
        case 0x171768u: goto label_171768;
        case 0x17176cu: goto label_17176c;
        case 0x171770u: goto label_171770;
        case 0x171774u: goto label_171774;
        case 0x171778u: goto label_171778;
        case 0x17177cu: goto label_17177c;
        case 0x171780u: goto label_171780;
        case 0x171784u: goto label_171784;
        case 0x171788u: goto label_171788;
        case 0x17178cu: goto label_17178c;
        case 0x171790u: goto label_171790;
        case 0x171794u: goto label_171794;
        case 0x171798u: goto label_171798;
        case 0x17179cu: goto label_17179c;
        case 0x1717a0u: goto label_1717a0;
        case 0x1717a4u: goto label_1717a4;
        case 0x1717a8u: goto label_1717a8;
        case 0x1717acu: goto label_1717ac;
        case 0x1717b0u: goto label_1717b0;
        case 0x1717b4u: goto label_1717b4;
        case 0x1717b8u: goto label_1717b8;
        case 0x1717bcu: goto label_1717bc;
        case 0x1717c0u: goto label_1717c0;
        case 0x1717c4u: goto label_1717c4;
        case 0x1717c8u: goto label_1717c8;
        case 0x1717ccu: goto label_1717cc;
        case 0x1717d0u: goto label_1717d0;
        case 0x1717d4u: goto label_1717d4;
        case 0x1717d8u: goto label_1717d8;
        case 0x1717dcu: goto label_1717dc;
        case 0x1717e0u: goto label_1717e0;
        case 0x1717e4u: goto label_1717e4;
        case 0x1717e8u: goto label_1717e8;
        case 0x1717ecu: goto label_1717ec;
        case 0x1717f0u: goto label_1717f0;
        case 0x1717f4u: goto label_1717f4;
        case 0x1717f8u: goto label_1717f8;
        case 0x1717fcu: goto label_1717fc;
        case 0x171800u: goto label_171800;
        case 0x171804u: goto label_171804;
        case 0x171808u: goto label_171808;
        case 0x17180cu: goto label_17180c;
        case 0x171810u: goto label_171810;
        case 0x171814u: goto label_171814;
        case 0x171818u: goto label_171818;
        case 0x17181cu: goto label_17181c;
        case 0x171820u: goto label_171820;
        case 0x171824u: goto label_171824;
        case 0x171828u: goto label_171828;
        case 0x17182cu: goto label_17182c;
        case 0x171830u: goto label_171830;
        case 0x171834u: goto label_171834;
        case 0x171838u: goto label_171838;
        case 0x17183cu: goto label_17183c;
        case 0x171840u: goto label_171840;
        case 0x171844u: goto label_171844;
        case 0x171848u: goto label_171848;
        case 0x17184cu: goto label_17184c;
        case 0x171850u: goto label_171850;
        case 0x171854u: goto label_171854;
        case 0x171858u: goto label_171858;
        case 0x17185cu: goto label_17185c;
        case 0x171860u: goto label_171860;
        case 0x171864u: goto label_171864;
        case 0x171868u: goto label_171868;
        case 0x17186cu: goto label_17186c;
        case 0x171870u: goto label_171870;
        case 0x171874u: goto label_171874;
        case 0x171878u: goto label_171878;
        case 0x17187cu: goto label_17187c;
        case 0x171880u: goto label_171880;
        case 0x171884u: goto label_171884;
        default: break;
    }

    ctx->pc = 0x171708u;

label_171708:
    // 0x171708: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x171708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_17170c:
    // 0x17170c: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x17170cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
label_171710:
    // 0x171710: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x171710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_171714:
    // 0x171714: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x171714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
label_171718:
    // 0x171718: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x171718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_17171c:
    // 0x17171c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x17171cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_171720:
    // 0x171720: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171724:
    // 0x171724: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x171724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171728:
    // 0x171728: 0x24c60978  addiu       $a2, $a2, 0x978
    ctx->pc = 0x171728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2424));
label_17172c:
    // 0x17172c: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x17172cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
label_171730:
    // 0x171730: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x171730u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_171734:
    // 0x171734: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x171734u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_171738:
    // 0x171738: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x171738u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_17173c:
    // 0x17173c: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x17173cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
label_171740:
    // 0x171740: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x171740u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_171744:
    // 0x171744: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x171744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_171748:
    // 0x171748: 0xa6270004  sh          $a3, 0x4($s1)
    ctx->pc = 0x171748u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 7));
label_17174c:
    // 0x17174c: 0xa6280000  sh          $t0, 0x0($s1)
    ctx->pc = 0x17174cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 8));
label_171750:
    // 0x171750: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x171750u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
label_171754:
    // 0x171754: 0xae260020  sw          $a2, 0x20($s1)
    ctx->pc = 0x171754u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 6));
label_171758:
    // 0x171758: 0xc08e222  jal         func_238888
label_17175c:
    if (ctx->pc == 0x17175Cu) {
        ctx->pc = 0x17175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171758u;
        // 0x17175c: 0xa6220002  sh          $v0, 0x2($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171760u;
        goto label_171760;
    }
    ctx->pc = 0x171758u;
    SET_GPR_U32(ctx, 31, 0x171760u);
    ctx->pc = 0x17175Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171758u;
    // 0x17175c: 0xa6220002  sh          $v0, 0x2($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x171758u, 0x171760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171760u;
label_171760:
    // 0x171760: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x171760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_171764:
    // 0x171764: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x171764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_171768:
    // 0x171768: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x171768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_17176c:
    // 0x17176c: 0xc08e222  jal         func_238888
label_171770:
    if (ctx->pc == 0x171770u) {
        ctx->pc = 0x171770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17176Cu;
        // 0x171770: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171774u;
        goto label_171774;
    }
    ctx->pc = 0x17176Cu;
    SET_GPR_U32(ctx, 31, 0x171774u);
    ctx->pc = 0x171770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17176Cu;
    // 0x171770: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x17176Cu, 0x171774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171774u;
label_171774:
    // 0x171774: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x171774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_171778:
    // 0x171778: 0x2624003c  addiu       $a0, $s1, 0x3C
    ctx->pc = 0x171778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
label_17177c:
    // 0x17177c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x17177cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_171780:
    // 0x171780: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x171780u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_171784:
    // 0x171784: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x171784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_171788:
    // 0x171788: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x171788u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_17178c:
    // 0x17178c: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x17178cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
label_171790:
    // 0x171790: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x171790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_171794:
    // 0x171794: 0x2463fc10  addiu       $v1, $v1, -0x3F0
    ctx->pc = 0x171794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966288));
label_171798:
    // 0x171798: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x171798u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_17179c:
    // 0x17179c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x17179cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1717a0:
    // 0x1717a0: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x1717a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_1717a4:
    // 0x1717a4: 0xae230020  sw          $v1, 0x20($s1)
    ctx->pc = 0x1717a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3));
label_1717a8:
    // 0x1717a8: 0xc08e43a  jal         func_2390E8
label_1717ac:
    if (ctx->pc == 0x1717ACu) {
        ctx->pc = 0x1717ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1717A8u;
        // 0x1717ac: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1717B0u;
        goto label_1717b0;
    }
    ctx->pc = 0x1717A8u;
    SET_GPR_U32(ctx, 31, 0x1717B0u);
    ctx->pc = 0x1717ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1717A8u;
    // 0x1717ac: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390E8u, 0x1717A8u, 0x1717B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1717B0u;
label_1717b0:
    // 0x1717b0: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x1717b0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1717b4:
    // 0x1717b4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1717b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1717b8:
    // 0x1717b8: 0x2442e1f0  addiu       $v0, $v0, -0x1E10
    ctx->pc = 0x1717b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959600));
label_1717bc:
    // 0x1717bc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1717bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1717c0:
    // 0x1717c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1717c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1717c4:
    // 0x1717c4: 0xa6250002  sh          $a1, 0x2($s1)
    ctx->pc = 0x1717c4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 5));
label_1717c8:
    // 0x1717c8: 0xa6230006  sh          $v1, 0x6($s1)
    ctx->pc = 0x1717c8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 3));
label_1717cc:
    // 0x1717cc: 0xae240030  sw          $a0, 0x30($s1)
    ctx->pc = 0x1717ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 4));
label_1717d0:
    // 0x1717d0: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x1717d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_1717d4:
    // 0x1717d4: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x1717d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
label_1717d8:
    // 0x1717d8: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x1717d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_1717dc:
    // 0x1717dc: 0x2602e848  addiu       $v0, $s0, -0x17B8
    ctx->pc = 0x1717dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_1717e0:
    // 0x1717e0: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x1717e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_1717e4:
    // 0x1717e4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1717e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1717e8:
    // 0x1717e8: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x1717e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_1717ec:
    // 0x1717ec: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x1717ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_1717f0:
    // 0x1717f0: 0x40f809  jalr        $v0
label_1717f4:
    if (ctx->pc == 0x1717F4u) {
        ctx->pc = 0x1717F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1717F0u;
        // 0x1717f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1717F8u;
        goto label_1717f8;
    }
    ctx->pc = 0x1717F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1717F8u);
        ctx->pc = 0x1717F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1717F0u;
        // 0x1717f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1717F0u, 0x1717F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1717F8u;
label_1717f8:
    // 0x1717f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1717f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1717fc:
    // 0x1717fc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1717fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171800:
    // 0x171800: 0x8c620184  lw          $v0, 0x184($v1)
    ctx->pc = 0x171800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 388)));
label_171804:
    // 0x171804: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_171808:
    if (ctx->pc == 0x171808u) {
        ctx->pc = 0x171808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171804u;
        // 0x171808: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17180Cu;
        goto label_17180c;
    }
    ctx->pc = 0x171804u;
    {
        const bool branch_taken_0x171804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x171804) {
            ctx->pc = 0x171808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171804u;
            // 0x171808: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171814u;
            goto label_171814;
        }
    }
    ctx->pc = 0x17180Cu;
label_17180c:
    // 0x17180c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
label_171810:
    if (ctx->pc == 0x171810u) {
        ctx->pc = 0x171810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17180Cu;
        // 0x171810: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171814u;
        goto label_171814;
    }
    ctx->pc = 0x17180Cu;
    {
        const bool branch_taken_0x17180c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17180Cu;
        // 0x171810: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17180c) {
            ctx->pc = 0x171800u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_171800;
        }
    }
    ctx->pc = 0x171814u;
label_171814:
    // 0x171814: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x171814u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_171818:
    // 0x171818: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x171818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_17181c:
    // 0x17181c: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x17181cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_171820:
    // 0x171820: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_171824:
    if (ctx->pc == 0x171824u) {
        ctx->pc = 0x171824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171820u;
        // 0x171824: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171828u;
        goto label_171828;
    }
    ctx->pc = 0x171820u;
    {
        const bool branch_taken_0x171820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x171820) {
            ctx->pc = 0x171824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171820u;
            // 0x171824: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171848u;
            goto label_171848;
        }
    }
    ctx->pc = 0x171828u;
label_171828:
    // 0x171828: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x171828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_17182c:
    // 0x17182c: 0x240600e0  addiu       $a2, $zero, 0xE0
    ctx->pc = 0x17182cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
label_171830:
    // 0x171830: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x171830u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171834:
    // 0x171834: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x171834u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_171838:
    // 0x171838: 0xc061e1a  jal         func_187868
label_17183c:
    if (ctx->pc == 0x17183Cu) {
        ctx->pc = 0x17183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171838u;
        // 0x17183c: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171840u;
        goto label_171840;
    }
    ctx->pc = 0x171838u;
    SET_GPR_U32(ctx, 31, 0x171840u);
    ctx->pc = 0x17183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171838u;
    // 0x17183c: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187868u, 0x171838u, 0x171840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171840u;
label_171840:
    // 0x171840: 0x10000003  b           . + 4 + (0x3 << 2)
label_171844:
    if (ctx->pc == 0x171844u) {
        ctx->pc = 0x171844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171840u;
        // 0x171844: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171848u;
        goto label_171848;
    }
    ctx->pc = 0x171840u;
    {
        const bool branch_taken_0x171840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171840u;
        // 0x171844: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171840) {
            ctx->pc = 0x171850u;
            goto label_171850;
        }
    }
    ctx->pc = 0x171848u;
label_171848:
    // 0x171848: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x171848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_17184c:
    // 0x17184c: 0xae220048  sw          $v0, 0x48($s1)
    ctx->pc = 0x17184cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
label_171850:
    // 0x171850: 0x2602e848  addiu       $v0, $s0, -0x17B8
    ctx->pc = 0x171850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_171854:
    // 0x171854: 0x8c440060  lw          $a0, 0x60($v0)
    ctx->pc = 0x171854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_171858:
    // 0x171858: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x171858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
label_17185c:
    // 0x17185c: 0x8c830080  lw          $v1, 0x80($a0)
    ctx->pc = 0x17185cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
label_171860:
    // 0x171860: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x171860u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_171864:
    // 0x171864: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x171864u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_171868:
    // 0x171868: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x171868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_17186c:
    // 0x17186c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x17186cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_171870:
    // 0x171870: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x171870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171874:
    // 0x171874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171878:
    // 0x171878: 0xae23004c  sw          $v1, 0x4C($s1)
    ctx->pc = 0x171878u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 3));
label_17187c:
    // 0x17187c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17187cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_171880:
    // 0x171880: 0x3e00008  jr          $ra
label_171884:
    if (ctx->pc == 0x171884u) {
        ctx->pc = 0x171884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171880u;
        // 0x171884: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171888u;
        goto label_fallthrough_0x171880;
    }
    ctx->pc = 0x171880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171880u;
        // 0x171884: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171880:
    ctx->pc = 0x171888u;
}
