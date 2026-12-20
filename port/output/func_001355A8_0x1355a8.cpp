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

// Function: func_001355A8
// Address: 0x1355a8 - 0x135908
void func_001355A8_0x1355a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001355A8_0x1355a8");
#endif

    switch (ctx->pc) {
        case 0x1355a8u: goto label_1355a8;
        case 0x1355acu: goto label_1355ac;
        case 0x1355b0u: goto label_1355b0;
        case 0x1355b4u: goto label_1355b4;
        case 0x1355b8u: goto label_1355b8;
        case 0x1355bcu: goto label_1355bc;
        case 0x1355c0u: goto label_1355c0;
        case 0x1355c4u: goto label_1355c4;
        case 0x1355c8u: goto label_1355c8;
        case 0x1355ccu: goto label_1355cc;
        case 0x1355d0u: goto label_1355d0;
        case 0x1355d4u: goto label_1355d4;
        case 0x1355d8u: goto label_1355d8;
        case 0x1355dcu: goto label_1355dc;
        case 0x1355e0u: goto label_1355e0;
        case 0x1355e4u: goto label_1355e4;
        case 0x1355e8u: goto label_1355e8;
        case 0x1355ecu: goto label_1355ec;
        case 0x1355f0u: goto label_1355f0;
        case 0x1355f4u: goto label_1355f4;
        case 0x1355f8u: goto label_1355f8;
        case 0x1355fcu: goto label_1355fc;
        case 0x135600u: goto label_135600;
        case 0x135604u: goto label_135604;
        case 0x135608u: goto label_135608;
        case 0x13560cu: goto label_13560c;
        case 0x135610u: goto label_135610;
        case 0x135614u: goto label_135614;
        case 0x135618u: goto label_135618;
        case 0x13561cu: goto label_13561c;
        case 0x135620u: goto label_135620;
        case 0x135624u: goto label_135624;
        case 0x135628u: goto label_135628;
        case 0x13562cu: goto label_13562c;
        case 0x135630u: goto label_135630;
        case 0x135634u: goto label_135634;
        case 0x135638u: goto label_135638;
        case 0x13563cu: goto label_13563c;
        case 0x135640u: goto label_135640;
        case 0x135644u: goto label_135644;
        case 0x135648u: goto label_135648;
        case 0x13564cu: goto label_13564c;
        case 0x135650u: goto label_135650;
        case 0x135654u: goto label_135654;
        case 0x135658u: goto label_135658;
        case 0x13565cu: goto label_13565c;
        case 0x135660u: goto label_135660;
        case 0x135664u: goto label_135664;
        case 0x135668u: goto label_135668;
        case 0x13566cu: goto label_13566c;
        case 0x135670u: goto label_135670;
        case 0x135674u: goto label_135674;
        case 0x135678u: goto label_135678;
        case 0x13567cu: goto label_13567c;
        case 0x135680u: goto label_135680;
        case 0x135684u: goto label_135684;
        case 0x135688u: goto label_135688;
        case 0x13568cu: goto label_13568c;
        case 0x135690u: goto label_135690;
        case 0x135694u: goto label_135694;
        case 0x135698u: goto label_135698;
        case 0x13569cu: goto label_13569c;
        case 0x1356a0u: goto label_1356a0;
        case 0x1356a4u: goto label_1356a4;
        case 0x1356a8u: goto label_1356a8;
        case 0x1356acu: goto label_1356ac;
        case 0x1356b0u: goto label_1356b0;
        case 0x1356b4u: goto label_1356b4;
        case 0x1356b8u: goto label_1356b8;
        case 0x1356bcu: goto label_1356bc;
        case 0x1356c0u: goto label_1356c0;
        case 0x1356c4u: goto label_1356c4;
        case 0x1356c8u: goto label_1356c8;
        case 0x1356ccu: goto label_1356cc;
        case 0x1356d0u: goto label_1356d0;
        case 0x1356d4u: goto label_1356d4;
        case 0x1356d8u: goto label_1356d8;
        case 0x1356dcu: goto label_1356dc;
        case 0x1356e0u: goto label_1356e0;
        case 0x1356e4u: goto label_1356e4;
        case 0x1356e8u: goto label_1356e8;
        case 0x1356ecu: goto label_1356ec;
        case 0x1356f0u: goto label_1356f0;
        case 0x1356f4u: goto label_1356f4;
        case 0x1356f8u: goto label_1356f8;
        case 0x1356fcu: goto label_1356fc;
        case 0x135700u: goto label_135700;
        case 0x135704u: goto label_135704;
        case 0x135708u: goto label_135708;
        case 0x13570cu: goto label_13570c;
        case 0x135710u: goto label_135710;
        case 0x135714u: goto label_135714;
        case 0x135718u: goto label_135718;
        case 0x13571cu: goto label_13571c;
        case 0x135720u: goto label_135720;
        case 0x135724u: goto label_135724;
        case 0x135728u: goto label_135728;
        case 0x13572cu: goto label_13572c;
        case 0x135730u: goto label_135730;
        case 0x135734u: goto label_135734;
        case 0x135738u: goto label_135738;
        case 0x13573cu: goto label_13573c;
        case 0x135740u: goto label_135740;
        case 0x135744u: goto label_135744;
        case 0x135748u: goto label_135748;
        case 0x13574cu: goto label_13574c;
        case 0x135750u: goto label_135750;
        case 0x135754u: goto label_135754;
        case 0x135758u: goto label_135758;
        case 0x13575cu: goto label_13575c;
        case 0x135760u: goto label_135760;
        case 0x135764u: goto label_135764;
        case 0x135768u: goto label_135768;
        case 0x13576cu: goto label_13576c;
        case 0x135770u: goto label_135770;
        case 0x135774u: goto label_135774;
        case 0x135778u: goto label_135778;
        case 0x13577cu: goto label_13577c;
        case 0x135780u: goto label_135780;
        case 0x135784u: goto label_135784;
        case 0x135788u: goto label_135788;
        case 0x13578cu: goto label_13578c;
        case 0x135790u: goto label_135790;
        case 0x135794u: goto label_135794;
        case 0x135798u: goto label_135798;
        case 0x13579cu: goto label_13579c;
        case 0x1357a0u: goto label_1357a0;
        case 0x1357a4u: goto label_1357a4;
        case 0x1357a8u: goto label_1357a8;
        case 0x1357acu: goto label_1357ac;
        case 0x1357b0u: goto label_1357b0;
        case 0x1357b4u: goto label_1357b4;
        case 0x1357b8u: goto label_1357b8;
        case 0x1357bcu: goto label_1357bc;
        case 0x1357c0u: goto label_1357c0;
        case 0x1357c4u: goto label_1357c4;
        case 0x1357c8u: goto label_1357c8;
        case 0x1357ccu: goto label_1357cc;
        case 0x1357d0u: goto label_1357d0;
        case 0x1357d4u: goto label_1357d4;
        case 0x1357d8u: goto label_1357d8;
        case 0x1357dcu: goto label_1357dc;
        case 0x1357e0u: goto label_1357e0;
        case 0x1357e4u: goto label_1357e4;
        case 0x1357e8u: goto label_1357e8;
        case 0x1357ecu: goto label_1357ec;
        case 0x1357f0u: goto label_1357f0;
        case 0x1357f4u: goto label_1357f4;
        case 0x1357f8u: goto label_1357f8;
        case 0x1357fcu: goto label_1357fc;
        case 0x135800u: goto label_135800;
        case 0x135804u: goto label_135804;
        case 0x135808u: goto label_135808;
        case 0x13580cu: goto label_13580c;
        case 0x135810u: goto label_135810;
        case 0x135814u: goto label_135814;
        case 0x135818u: goto label_135818;
        case 0x13581cu: goto label_13581c;
        case 0x135820u: goto label_135820;
        case 0x135824u: goto label_135824;
        case 0x135828u: goto label_135828;
        case 0x13582cu: goto label_13582c;
        case 0x135830u: goto label_135830;
        case 0x135834u: goto label_135834;
        case 0x135838u: goto label_135838;
        case 0x13583cu: goto label_13583c;
        case 0x135840u: goto label_135840;
        case 0x135844u: goto label_135844;
        case 0x135848u: goto label_135848;
        case 0x13584cu: goto label_13584c;
        case 0x135850u: goto label_135850;
        case 0x135854u: goto label_135854;
        case 0x135858u: goto label_135858;
        case 0x13585cu: goto label_13585c;
        case 0x135860u: goto label_135860;
        case 0x135864u: goto label_135864;
        case 0x135868u: goto label_135868;
        case 0x13586cu: goto label_13586c;
        case 0x135870u: goto label_135870;
        case 0x135874u: goto label_135874;
        case 0x135878u: goto label_135878;
        case 0x13587cu: goto label_13587c;
        case 0x135880u: goto label_135880;
        case 0x135884u: goto label_135884;
        case 0x135888u: goto label_135888;
        case 0x13588cu: goto label_13588c;
        case 0x135890u: goto label_135890;
        case 0x135894u: goto label_135894;
        case 0x135898u: goto label_135898;
        case 0x13589cu: goto label_13589c;
        case 0x1358a0u: goto label_1358a0;
        case 0x1358a4u: goto label_1358a4;
        case 0x1358a8u: goto label_1358a8;
        case 0x1358acu: goto label_1358ac;
        case 0x1358b0u: goto label_1358b0;
        case 0x1358b4u: goto label_1358b4;
        case 0x1358b8u: goto label_1358b8;
        case 0x1358bcu: goto label_1358bc;
        case 0x1358c0u: goto label_1358c0;
        case 0x1358c4u: goto label_1358c4;
        case 0x1358c8u: goto label_1358c8;
        case 0x1358ccu: goto label_1358cc;
        case 0x1358d0u: goto label_1358d0;
        case 0x1358d4u: goto label_1358d4;
        case 0x1358d8u: goto label_1358d8;
        case 0x1358dcu: goto label_1358dc;
        case 0x1358e0u: goto label_1358e0;
        case 0x1358e4u: goto label_1358e4;
        case 0x1358e8u: goto label_1358e8;
        case 0x1358ecu: goto label_1358ec;
        case 0x1358f0u: goto label_1358f0;
        case 0x1358f4u: goto label_1358f4;
        case 0x1358f8u: goto label_1358f8;
        case 0x1358fcu: goto label_1358fc;
        case 0x135900u: goto label_135900;
        case 0x135904u: goto label_135904;
        default: break;
    }

    ctx->pc = 0x1355a8u;

label_1355a8:
    // 0x1355a8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1355a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_1355ac:
    // 0x1355ac: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1355acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_1355b0:
    // 0x1355b0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1355b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_1355b4:
    // 0x1355b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1355b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1355b8:
    // 0x1355b8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1355b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_1355bc:
    // 0x1355bc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1355bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1355c0:
    // 0x1355c0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1355c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_1355c4:
    // 0x1355c4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1355c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1355c8:
    // 0x1355c8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1355c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_1355cc:
    // 0x1355cc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1355ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1355d0:
    // 0x1355d0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x1355d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_1355d4:
    // 0x1355d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1355d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1355d8:
    // 0x1355d8: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x1355d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_1355dc:
    // 0x1355dc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x1355dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_1355e0:
    // 0x1355e0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1355e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_1355e4:
    // 0x1355e4: 0x40f809  jalr        $v0
label_1355e8:
    if (ctx->pc == 0x1355E8u) {
        ctx->pc = 0x1355E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1355E4u;
        // 0x1355e8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1355ECu;
        goto label_1355ec;
    }
    ctx->pc = 0x1355E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1355ECu);
        ctx->pc = 0x1355E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1355E4u;
        // 0x1355e8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1355E4u, 0x1355ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1355ECu;
label_1355ec:
    // 0x1355ec: 0x8ea60030  lw          $a2, 0x30($s5)
    ctx->pc = 0x1355ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_1355f0:
    // 0x1355f0: 0x24c70034  addiu       $a3, $a2, 0x34
    ctx->pc = 0x1355f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 52));
label_1355f4:
    // 0x1355f4: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x1355f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_1355f8:
    // 0x1355f8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1355f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1355fc:
    // 0x1355fc: 0x54a2000a  bnel        $a1, $v0, . + 4 + (0xA << 2)
label_135600:
    if (ctx->pc == 0x135600u) {
        ctx->pc = 0x135600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1355FCu;
        // 0x135600: 0x8cc30034  lw          $v1, 0x34($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135604u;
        goto label_135604;
    }
    ctx->pc = 0x1355FCu;
    {
        const bool branch_taken_0x1355fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1355fc) {
            ctx->pc = 0x135600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1355FCu;
            // 0x135600: 0x8cc30034  lw          $v1, 0x34($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135628u;
            goto label_135628;
        }
    }
    ctx->pc = 0x135604u;
label_135604:
    // 0x135604: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x135604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_135608:
    // 0x135608: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x135608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_13560c:
    // 0x13560c: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x13560cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_135610:
    // 0x135610: 0x8cc30024  lw          $v1, 0x24($a2)
    ctx->pc = 0x135610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_135614:
    // 0x135614: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x135614u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_135618:
    // 0x135618: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x135618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_13561c:
    // 0x13561c: 0x1000000a  b           . + 4 + (0xA << 2)
label_135620:
    if (ctx->pc == 0x135620u) {
        ctx->pc = 0x135620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13561Cu;
        // 0x135620: 0x8c670004  lw          $a3, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135624u;
        goto label_135624;
    }
    ctx->pc = 0x13561Cu;
    {
        const bool branch_taken_0x13561c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13561Cu;
        // 0x135620: 0x8c670004  lw          $a3, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13561c) {
            ctx->pc = 0x135648u;
            goto label_135648;
        }
    }
    ctx->pc = 0x135624u;
label_135624:
    // 0x135624: 0x0  nop
    ctx->pc = 0x135624u;
    // NOP
label_135628:
    // 0x135628: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x135628u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_13562c:
    // 0x13562c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13562cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_135630:
    // 0x135630: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x135630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135634:
    // 0x135634: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x135634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_135638:
    // 0x135638: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x135638u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
label_13563c:
    // 0x13563c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13563cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_135640:
    // 0x135640: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x135640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_135644:
    // 0x135644: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x135644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_135648:
    // 0x135648: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x135648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_13564c:
    // 0x13564c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_135650:
    if (ctx->pc == 0x135650u) {
        ctx->pc = 0x135650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13564Cu;
        // 0x135650: 0x8cc30044  lw          $v1, 0x44($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135654u;
        goto label_135654;
    }
    ctx->pc = 0x13564Cu;
    {
        const bool branch_taken_0x13564c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13564c) {
            ctx->pc = 0x135650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13564Cu;
            // 0x135650: 0x8cc30044  lw          $v1, 0x44($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135688u;
            goto label_135688;
        }
    }
    ctx->pc = 0x135654u;
label_135654:
    // 0x135654: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x135654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_135658:
    // 0x135658: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x135658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_13565c:
    // 0x13565c: 0x8cc40024  lw          $a0, 0x24($a2)
    ctx->pc = 0x13565cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_135660:
    // 0x135660: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x135660u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_135664:
    // 0x135664: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x135664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_135668:
    // 0x135668: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x135668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_13566c:
    // 0x13566c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x13566cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_135670:
    // 0x135670: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x135670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135674:
    // 0x135674: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x135674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_135678:
    // 0x135678: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x135678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_13567c:
    // 0x13567c: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x13567cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_135680:
    // 0x135680: 0x10000009  b           . + 4 + (0x9 << 2)
label_135684:
    if (ctx->pc == 0x135684u) {
        ctx->pc = 0x135684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135680u;
        // 0x135684: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135688u;
        goto label_135688;
    }
    ctx->pc = 0x135680u;
    {
        const bool branch_taken_0x135680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135680u;
        // 0x135684: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135680) {
            ctx->pc = 0x1356A8u;
            goto label_1356a8;
        }
    }
    ctx->pc = 0x135688u;
label_135688:
    // 0x135688: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x135688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_13568c:
    // 0x13568c: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x13568cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_135690:
    // 0x135690: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x135690u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_135694:
    // 0x135694: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x135694u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_135698:
    // 0x135698: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x135698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13569c:
    // 0x13569c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13569cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1356a0:
    // 0x1356a0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1356a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1356a4:
    // 0x1356a4: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x1356a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 18));
label_1356a8:
    // 0x1356a8: 0xae47001c  sw          $a3, 0x1C($s2)
    ctx->pc = 0x1356a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 7));
label_1356ac:
    // 0x1356ac: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1356acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1356b0:
    // 0x1356b0: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x1356b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_1356b4:
    // 0x1356b4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1356b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1356b8:
    // 0x1356b8: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x1356b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_1356bc:
    // 0x1356bc: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x1356bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_1356c0:
    // 0x1356c0: 0x40f809  jalr        $v0
label_1356c4:
    if (ctx->pc == 0x1356C4u) {
        ctx->pc = 0x1356C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356C0u;
        // 0x1356c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1356C8u;
        goto label_1356c8;
    }
    ctx->pc = 0x1356C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1356C8u);
        ctx->pc = 0x1356C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356C0u;
        // 0x1356c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1356C0u, 0x1356C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1356C8u;
label_1356c8:
    // 0x1356c8: 0x96a30006  lhu         $v1, 0x6($s5)
    ctx->pc = 0x1356c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
label_1356cc:
    // 0x1356cc: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x1356ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_1356d0:
    // 0x1356d0: 0xae420088  sw          $v0, 0x88($s2)
    ctx->pc = 0x1356d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 2));
label_1356d4:
    // 0x1356d4: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
label_1356d8:
    if (ctx->pc == 0x1356D8u) {
        ctx->pc = 0x1356D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356D4u;
        // 0x1356d8: 0xa6430006  sh          $v1, 0x6($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1356DCu;
        goto label_1356dc;
    }
    ctx->pc = 0x1356D4u;
    {
        const bool branch_taken_0x1356d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1356D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356D4u;
        // 0x1356d8: 0xa6430006  sh          $v1, 0x6($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1356d4) {
            ctx->pc = 0x1356E0u;
            goto label_1356e0;
        }
    }
    ctx->pc = 0x1356DCu;
label_1356dc:
    // 0x1356dc: 0xae720018  sw          $s2, 0x18($s3)
    ctx->pc = 0x1356dcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 18));
label_1356e0:
    // 0x1356e0: 0xae53007c  sw          $s3, 0x7C($s2)
    ctx->pc = 0x1356e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 124), GPR_U32(ctx, 19));
label_1356e4:
    // 0x1356e4: 0x8262001c  lb          $v0, 0x1C($s3)
    ctx->pc = 0x1356e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
label_1356e8:
    // 0x1356e8: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_1356ec:
    if (ctx->pc == 0x1356ECu) {
        ctx->pc = 0x1356ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356E8u;
        // 0x1356ec: 0x2670001c  addiu       $s0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1356F0u;
        goto label_1356f0;
    }
    ctx->pc = 0x1356E8u;
    {
        const bool branch_taken_0x1356e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1356ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1356E8u;
        // 0x1356ec: 0x2670001c  addiu       $s0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1356e8) {
            ctx->pc = 0x1357A8u;
            goto label_1357a8;
        }
    }
    ctx->pc = 0x1356F0u;
label_1356f0:
    // 0x1356f0: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x1356f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_1356f4:
    // 0x1356f4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1356f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1356f8:
    // 0x1356f8: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x1356f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_1356fc:
    // 0x1356fc: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x1356fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_135700:
    // 0x135700: 0x40f809  jalr        $v0
label_135704:
    if (ctx->pc == 0x135704u) {
        ctx->pc = 0x135704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135700u;
        // 0x135704: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135708u;
        goto label_135708;
    }
    ctx->pc = 0x135700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135708u);
        ctx->pc = 0x135704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135700u;
        // 0x135704: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135700u, 0x135708u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135708u;
label_135708:
    // 0x135708: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
label_13570c:
    if (ctx->pc == 0x13570Cu) {
        ctx->pc = 0x13570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135708u;
        // 0x13570c: 0x8e740004  lw          $s4, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135710u;
        goto label_135710;
    }
    ctx->pc = 0x135708u;
    {
        const bool branch_taken_0x135708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x135708) {
            ctx->pc = 0x13570Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135708u;
            // 0x13570c: 0x8e740004  lw          $s4, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1357ACu;
            goto label_1357ac;
        }
    }
    ctx->pc = 0x135710u;
label_135710:
    // 0x135710: 0x8263001c  lb          $v1, 0x1C($s3)
    ctx->pc = 0x135710u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
label_135714:
    // 0x135714: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x135714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_135718:
    // 0x135718: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
label_13571c:
    if (ctx->pc == 0x13571Cu) {
        ctx->pc = 0x13571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135718u;
        // 0x13571c: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135720u;
        goto label_135720;
    }
    ctx->pc = 0x135718u;
    {
        const bool branch_taken_0x135718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x13571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135718u;
        // 0x13571c: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135718) {
            ctx->pc = 0x135760u;
            goto label_135760;
        }
    }
    ctx->pc = 0x135720u;
label_135720:
    // 0x135720: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x135720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_135724:
    // 0x135724: 0x24420048  addiu       $v0, $v0, 0x48
    ctx->pc = 0x135724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
label_135728:
    // 0x135728: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x135728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
label_13572c:
    // 0x13572c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13572cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_135730:
    // 0x135730: 0x8c847910  lw          $a0, 0x7910($a0)
    ctx->pc = 0x135730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 30992)));
label_135734:
    // 0x135734: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x135734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_135738:
    // 0x135738: 0xc04f684  jal         func_13DA10
label_13573c:
    if (ctx->pc == 0x13573Cu) {
        ctx->pc = 0x13573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135738u;
        // 0x13573c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135740u;
        goto label_135740;
    }
    ctx->pc = 0x135738u;
    SET_GPR_U32(ctx, 31, 0x135740u);
    ctx->pc = 0x13573Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135738u;
    // 0x13573c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x135738u, 0x135740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135740u;
label_135740:
    // 0x135740: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x135740u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_135744:
    // 0x135744: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x135744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_135748:
    // 0x135748: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x135748u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_13574c:
    // 0x13574c: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x13574cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
label_135750:
    // 0x135750: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x135750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_135754:
    // 0x135754: 0xae020080  sw          $v0, 0x80($s0)
    ctx->pc = 0x135754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
label_135758:
    // 0x135758: 0x10000011  b           . + 4 + (0x11 << 2)
label_13575c:
    if (ctx->pc == 0x13575Cu) {
        ctx->pc = 0x13575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135758u;
        // 0x13575c: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135760u;
        goto label_135760;
    }
    ctx->pc = 0x135758u;
    {
        const bool branch_taken_0x135758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135758u;
        // 0x13575c: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135758) {
            ctx->pc = 0x1357A0u;
            goto label_1357a0;
        }
    }
    ctx->pc = 0x135760u;
label_135760:
    // 0x135760: 0xc05e996  jal         func_17A658
label_135764:
    if (ctx->pc == 0x135764u) {
        ctx->pc = 0x135764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135760u;
        // 0x135764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135768u;
        goto label_135768;
    }
    ctx->pc = 0x135760u;
    SET_GPR_U32(ctx, 31, 0x135768u);
    ctx->pc = 0x135764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135760u;
    // 0x135764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x135760u, 0x135768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135768u;
label_135768:
    // 0x135768: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_13576c:
    if (ctx->pc == 0x13576Cu) {
        ctx->pc = 0x13576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135768u;
        // 0x13576c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135770u;
        goto label_135770;
    }
    ctx->pc = 0x135768u;
    {
        const bool branch_taken_0x135768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135768u;
        // 0x13576c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135768) {
            ctx->pc = 0x135774u;
            goto label_135774;
        }
    }
    ctx->pc = 0x135770u;
label_135770:
    // 0x135770: 0x8c510018  lw          $s1, 0x18($v0)
    ctx->pc = 0x135770u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_135774:
    // 0x135774: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x135774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_135778:
    // 0x135778: 0x26300080  addiu       $s0, $s1, 0x80
    ctx->pc = 0x135778u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
label_13577c:
    // 0x13577c: 0xc04f684  jal         func_13DA10
label_135780:
    if (ctx->pc == 0x135780u) {
        ctx->pc = 0x135780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13577Cu;
        // 0x135780: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135784u;
        goto label_135784;
    }
    ctx->pc = 0x13577Cu;
    SET_GPR_U32(ctx, 31, 0x135784u);
    ctx->pc = 0x135780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13577Cu;
    // 0x135780: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x13577Cu, 0x135784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135784u;
label_135784:
    // 0x135784: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x135784u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_135788:
    // 0x135788: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x135788u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_13578c:
    // 0x13578c: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x13578cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
label_135790:
    // 0x135790: 0x8e230080  lw          $v1, 0x80($s1)
    ctx->pc = 0x135790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_135794:
    // 0x135794: 0xae220080  sw          $v0, 0x80($s1)
    ctx->pc = 0x135794u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 2));
label_135798:
    // 0x135798: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x135798u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_13579c:
    // 0x13579c: 0x0  nop
    ctx->pc = 0x13579cu;
    // NOP
label_1357a0:
    // 0x1357a0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1357a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1357a4:
    // 0x1357a4: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1357a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_1357a8:
    // 0x1357a8: 0x8e740004  lw          $s4, 0x4($s3)
    ctx->pc = 0x1357a8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_1357ac:
    // 0x1357ac: 0x12800049  beqz        $s4, . + 4 + (0x49 << 2)
label_1357b0:
    if (ctx->pc == 0x1357B0u) {
        ctx->pc = 0x1357B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1357ACu;
        // 0x1357b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1357B4u;
        goto label_1357b4;
    }
    ctx->pc = 0x1357ACu;
    {
        const bool branch_taken_0x1357ac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1357B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1357ACu;
        // 0x1357b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1357ac) {
            ctx->pc = 0x1358D4u;
            goto label_1358d4;
        }
    }
    ctx->pc = 0x1357B4u;
label_1357b4:
    // 0x1357b4: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x1357b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_1357b8:
    // 0x1357b8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1357b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1357bc:
    // 0x1357bc: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1357bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1357c0:
    // 0x1357c0: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1357c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1357c4:
    // 0x1357c4: 0x40f809  jalr        $v0
label_1357c8:
    if (ctx->pc == 0x1357C8u) {
        ctx->pc = 0x1357C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1357C4u;
        // 0x1357c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1357CCu;
        goto label_1357cc;
    }
    ctx->pc = 0x1357C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1357CCu);
        ctx->pc = 0x1357C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1357C4u;
        // 0x1357c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1357C4u, 0x1357CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1357CCu;
label_1357cc:
    // 0x1357cc: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x1357ccu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1357d0:
    // 0x1357d0: 0x5274003b  beql        $s3, $s4, . + 4 + (0x3B << 2)
label_1357d4:
    if (ctx->pc == 0x1357D4u) {
        ctx->pc = 0x1357D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1357D0u;
        // 0x1357d4: 0x8ea30030  lw          $v1, 0x30($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1357D8u;
        goto label_1357d8;
    }
    ctx->pc = 0x1357D0u;
    {
        const bool branch_taken_0x1357d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        if (branch_taken_0x1357d0) {
            ctx->pc = 0x1357D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1357D0u;
            // 0x1357d4: 0x8ea30030  lw          $v1, 0x30($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1358C0u;
            goto label_1358c0;
        }
    }
    ctx->pc = 0x1357D8u;
label_1357d8:
    // 0x1357d8: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x1357d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1357dc:
    // 0x1357dc: 0x0  nop
    ctx->pc = 0x1357dcu;
    // NOP
label_1357e0:
    // 0x1357e0: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1357e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1357e4:
    // 0x1357e4: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1357e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_1357e8:
    // 0x1357e8: 0x2476e848  addiu       $s6, $v1, -0x17B8
    ctx->pc = 0x1357e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_1357ec:
    // 0x1357ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1357ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1357f0:
    // 0x1357f0: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1357f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_1357f4:
    // 0x1357f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1357f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1357f8:
    // 0x1357f8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1357f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1357fc:
    // 0x1357fc: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x1357fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_135800:
    // 0x135800: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x135800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_135804:
    // 0x135804: 0x40f809  jalr        $v0
label_135808:
    if (ctx->pc == 0x135808u) {
        ctx->pc = 0x135808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135804u;
        // 0x135808: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13580Cu;
        goto label_13580c;
    }
    ctx->pc = 0x135804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13580Cu);
        ctx->pc = 0x135808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135804u;
        // 0x135808: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135804u, 0x13580Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13580Cu;
label_13580c:
    // 0x13580c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13580cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_135810:
    // 0x135810: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x135810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_135814:
    // 0x135814: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x135814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135818:
    // 0x135818: 0x440000d  bltz        $v0, . + 4 + (0xD << 2)
label_13581c:
    if (ctx->pc == 0x13581Cu) {
        ctx->pc = 0x13581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135818u;
        // 0x13581c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135820u;
        goto label_135820;
    }
    ctx->pc = 0x135818u;
    {
        const bool branch_taken_0x135818 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x13581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135818u;
        // 0x13581c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135818) {
            ctx->pc = 0x135850u;
            goto label_135850;
        }
    }
    ctx->pc = 0x135820u;
label_135820:
    // 0x135820: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x135820u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_135824:
    // 0x135824: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x135824u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_135828:
    // 0x135828: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x135828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_13582c:
    // 0x13582c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x13582cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135830:
    // 0x135830: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x135830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_135834:
    // 0x135834: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x135834u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_135838:
    // 0x135838: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x135838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_13583c:
    // 0x13583c: 0x40f809  jalr        $v0
label_135840:
    if (ctx->pc == 0x135840u) {
        ctx->pc = 0x135840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13583Cu;
        // 0x135840: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135844u;
        goto label_135844;
    }
    ctx->pc = 0x13583Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135844u);
        ctx->pc = 0x135840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13583Cu;
        // 0x135840: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13583Cu, 0x135844u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135844u;
label_135844:
    // 0x135844: 0x1000001b  b           . + 4 + (0x1B << 2)
label_135848:
    if (ctx->pc == 0x135848u) {
        ctx->pc = 0x135848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135844u;
        // 0x135848: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13584Cu;
        goto label_13584c;
    }
    ctx->pc = 0x135844u;
    {
        const bool branch_taken_0x135844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135844u;
        // 0x135848: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135844) {
            ctx->pc = 0x1358B4u;
            goto label_1358b4;
        }
    }
    ctx->pc = 0x13584Cu;
label_13584c:
    // 0x13584c: 0x0  nop
    ctx->pc = 0x13584cu;
    // NOP
label_135850:
    // 0x135850: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x135850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_135854:
    // 0x135854: 0x26500080  addiu       $s0, $s2, 0x80
    ctx->pc = 0x135854u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
label_135858:
    // 0x135858: 0xc04f684  jal         func_13DA10
label_13585c:
    if (ctx->pc == 0x13585Cu) {
        ctx->pc = 0x13585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135858u;
        // 0x13585c: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135860u;
        goto label_135860;
    }
    ctx->pc = 0x135858u;
    SET_GPR_U32(ctx, 31, 0x135860u);
    ctx->pc = 0x13585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135858u;
    // 0x13585c: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x135858u, 0x135860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135860u;
label_135860:
    // 0x135860: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x135860u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_135864:
    // 0x135864: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x135864u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_135868:
    // 0x135868: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x135868u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
label_13586c:
    // 0x13586c: 0x8e430080  lw          $v1, 0x80($s2)
    ctx->pc = 0x13586cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
label_135870:
    // 0x135870: 0xae420080  sw          $v0, 0x80($s2)
    ctx->pc = 0x135870u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 128), GPR_U32(ctx, 2));
label_135874:
    // 0x135874: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x135874u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_135878:
    // 0x135878: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x135878u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_13587c:
    // 0x13587c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x13587cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_135880:
    // 0x135880: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x135880u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_135884:
    // 0x135884: 0x96a20002  lhu         $v0, 0x2($s5)
    ctx->pc = 0x135884u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
label_135888:
    // 0x135888: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_13588c:
    if (ctx->pc == 0x13588Cu) {
        ctx->pc = 0x13588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135888u;
        // 0x13588c: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135890u;
        goto label_135890;
    }
    ctx->pc = 0x135888u;
    {
        const bool branch_taken_0x135888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x13588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135888u;
        // 0x13588c: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135888) {
            ctx->pc = 0x1358B0u;
            goto label_1358b0;
        }
    }
    ctx->pc = 0x135890u;
label_135890:
    // 0x135890: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x135890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_135894:
    // 0x135894: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x135894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_135898:
    // 0x135898: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x135898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13589c:
    // 0x13589c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x13589cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1358a0:
    // 0x1358a0: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1358a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1358a4:
    // 0x1358a4: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1358a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1358a8:
    // 0x1358a8: 0x40f809  jalr        $v0
label_1358ac:
    if (ctx->pc == 0x1358ACu) {
        ctx->pc = 0x1358ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358A8u;
        // 0x1358ac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1358B0u;
        goto label_1358b0;
    }
    ctx->pc = 0x1358A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1358B0u);
        ctx->pc = 0x1358ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358A8u;
        // 0x1358ac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1358A8u, 0x1358B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1358B0u;
label_1358b0:
    // 0x1358b0: 0x8e730000  lw          $s3, 0x0($s3)
    ctx->pc = 0x1358b0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1358b4:
    // 0x1358b4: 0x5674ffca  bnel        $s3, $s4, . + 4 + (-0x36 << 2)
label_1358b8:
    if (ctx->pc == 0x1358B8u) {
        ctx->pc = 0x1358B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358B4u;
        // 0x1358b8: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1358BCu;
        goto label_1358bc;
    }
    ctx->pc = 0x1358B4u;
    {
        const bool branch_taken_0x1358b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 20));
        if (branch_taken_0x1358b4) {
            ctx->pc = 0x1358B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1358B4u;
            // 0x1358b8: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1357E0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1357e0;
        }
    }
    ctx->pc = 0x1358BCu;
label_1358bc:
    // 0x1358bc: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x1358bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_1358c0:
    // 0x1358c0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1358c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1358c4:
    // 0x1358c4: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1358c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1358c8:
    // 0x1358c8: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1358c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1358cc:
    // 0x1358cc: 0x40f809  jalr        $v0
label_1358d0:
    if (ctx->pc == 0x1358D0u) {
        ctx->pc = 0x1358D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358CCu;
        // 0x1358d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1358D4u;
        goto label_1358d4;
    }
    ctx->pc = 0x1358CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1358D4u);
        ctx->pc = 0x1358D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358CCu;
        // 0x1358d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1358CCu, 0x1358D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1358D4u;
label_1358d4:
    // 0x1358d4: 0xc04d308  jal         func_134C20
label_1358d8:
    if (ctx->pc == 0x1358D8u) {
        ctx->pc = 0x1358D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1358D4u;
        // 0x1358d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1358DCu;
        goto label_1358dc;
    }
    ctx->pc = 0x1358D4u;
    SET_GPR_U32(ctx, 31, 0x1358DCu);
    ctx->pc = 0x1358D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1358D4u;
    // 0x1358d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134C20u, 0x1358D4u, 0x1358DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1358DCu;
label_1358dc:
    // 0x1358dc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1358dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1358e0:
    // 0x1358e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1358e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1358e4:
    // 0x1358e4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1358e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1358e8:
    // 0x1358e8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1358e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1358ec:
    // 0x1358ec: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1358ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1358f0:
    // 0x1358f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1358f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1358f4:
    // 0x1358f4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1358f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1358f8:
    // 0x1358f8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x1358f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1358fc:
    // 0x1358fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1358fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_135900:
    // 0x135900: 0x3e00008  jr          $ra
label_135904:
    if (ctx->pc == 0x135904u) {
        ctx->pc = 0x135904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135900u;
        // 0x135904: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135908u;
        goto label_fallthrough_0x135900;
    }
    ctx->pc = 0x135900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x135904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135900u;
        // 0x135904: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x135900:
    ctx->pc = 0x135908u;
}
