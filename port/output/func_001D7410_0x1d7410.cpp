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

// Function: func_001D7410
// Address: 0x1d7410 - 0x1d7830
void func_001D7410_0x1d7410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D7410_0x1d7410");
#endif

    switch (ctx->pc) {
        case 0x1d7410u: goto label_1d7410;
        case 0x1d7414u: goto label_1d7414;
        case 0x1d7418u: goto label_1d7418;
        case 0x1d741cu: goto label_1d741c;
        case 0x1d7420u: goto label_1d7420;
        case 0x1d7424u: goto label_1d7424;
        case 0x1d7428u: goto label_1d7428;
        case 0x1d742cu: goto label_1d742c;
        case 0x1d7430u: goto label_1d7430;
        case 0x1d7434u: goto label_1d7434;
        case 0x1d7438u: goto label_1d7438;
        case 0x1d743cu: goto label_1d743c;
        case 0x1d7440u: goto label_1d7440;
        case 0x1d7444u: goto label_1d7444;
        case 0x1d7448u: goto label_1d7448;
        case 0x1d744cu: goto label_1d744c;
        case 0x1d7450u: goto label_1d7450;
        case 0x1d7454u: goto label_1d7454;
        case 0x1d7458u: goto label_1d7458;
        case 0x1d745cu: goto label_1d745c;
        case 0x1d7460u: goto label_1d7460;
        case 0x1d7464u: goto label_1d7464;
        case 0x1d7468u: goto label_1d7468;
        case 0x1d746cu: goto label_1d746c;
        case 0x1d7470u: goto label_1d7470;
        case 0x1d7474u: goto label_1d7474;
        case 0x1d7478u: goto label_1d7478;
        case 0x1d747cu: goto label_1d747c;
        case 0x1d7480u: goto label_1d7480;
        case 0x1d7484u: goto label_1d7484;
        case 0x1d7488u: goto label_1d7488;
        case 0x1d748cu: goto label_1d748c;
        case 0x1d7490u: goto label_1d7490;
        case 0x1d7494u: goto label_1d7494;
        case 0x1d7498u: goto label_1d7498;
        case 0x1d749cu: goto label_1d749c;
        case 0x1d74a0u: goto label_1d74a0;
        case 0x1d74a4u: goto label_1d74a4;
        case 0x1d74a8u: goto label_1d74a8;
        case 0x1d74acu: goto label_1d74ac;
        case 0x1d74b0u: goto label_1d74b0;
        case 0x1d74b4u: goto label_1d74b4;
        case 0x1d74b8u: goto label_1d74b8;
        case 0x1d74bcu: goto label_1d74bc;
        case 0x1d74c0u: goto label_1d74c0;
        case 0x1d74c4u: goto label_1d74c4;
        case 0x1d74c8u: goto label_1d74c8;
        case 0x1d74ccu: goto label_1d74cc;
        case 0x1d74d0u: goto label_1d74d0;
        case 0x1d74d4u: goto label_1d74d4;
        case 0x1d74d8u: goto label_1d74d8;
        case 0x1d74dcu: goto label_1d74dc;
        case 0x1d74e0u: goto label_1d74e0;
        case 0x1d74e4u: goto label_1d74e4;
        case 0x1d74e8u: goto label_1d74e8;
        case 0x1d74ecu: goto label_1d74ec;
        case 0x1d74f0u: goto label_1d74f0;
        case 0x1d74f4u: goto label_1d74f4;
        case 0x1d74f8u: goto label_1d74f8;
        case 0x1d74fcu: goto label_1d74fc;
        case 0x1d7500u: goto label_1d7500;
        case 0x1d7504u: goto label_1d7504;
        case 0x1d7508u: goto label_1d7508;
        case 0x1d750cu: goto label_1d750c;
        case 0x1d7510u: goto label_1d7510;
        case 0x1d7514u: goto label_1d7514;
        case 0x1d7518u: goto label_1d7518;
        case 0x1d751cu: goto label_1d751c;
        case 0x1d7520u: goto label_1d7520;
        case 0x1d7524u: goto label_1d7524;
        case 0x1d7528u: goto label_1d7528;
        case 0x1d752cu: goto label_1d752c;
        case 0x1d7530u: goto label_1d7530;
        case 0x1d7534u: goto label_1d7534;
        case 0x1d7538u: goto label_1d7538;
        case 0x1d753cu: goto label_1d753c;
        case 0x1d7540u: goto label_1d7540;
        case 0x1d7544u: goto label_1d7544;
        case 0x1d7548u: goto label_1d7548;
        case 0x1d754cu: goto label_1d754c;
        case 0x1d7550u: goto label_1d7550;
        case 0x1d7554u: goto label_1d7554;
        case 0x1d7558u: goto label_1d7558;
        case 0x1d755cu: goto label_1d755c;
        case 0x1d7560u: goto label_1d7560;
        case 0x1d7564u: goto label_1d7564;
        case 0x1d7568u: goto label_1d7568;
        case 0x1d756cu: goto label_1d756c;
        case 0x1d7570u: goto label_1d7570;
        case 0x1d7574u: goto label_1d7574;
        case 0x1d7578u: goto label_1d7578;
        case 0x1d757cu: goto label_1d757c;
        case 0x1d7580u: goto label_1d7580;
        case 0x1d7584u: goto label_1d7584;
        case 0x1d7588u: goto label_1d7588;
        case 0x1d758cu: goto label_1d758c;
        case 0x1d7590u: goto label_1d7590;
        case 0x1d7594u: goto label_1d7594;
        case 0x1d7598u: goto label_1d7598;
        case 0x1d759cu: goto label_1d759c;
        case 0x1d75a0u: goto label_1d75a0;
        case 0x1d75a4u: goto label_1d75a4;
        case 0x1d75a8u: goto label_1d75a8;
        case 0x1d75acu: goto label_1d75ac;
        case 0x1d75b0u: goto label_1d75b0;
        case 0x1d75b4u: goto label_1d75b4;
        case 0x1d75b8u: goto label_1d75b8;
        case 0x1d75bcu: goto label_1d75bc;
        case 0x1d75c0u: goto label_1d75c0;
        case 0x1d75c4u: goto label_1d75c4;
        case 0x1d75c8u: goto label_1d75c8;
        case 0x1d75ccu: goto label_1d75cc;
        case 0x1d75d0u: goto label_1d75d0;
        case 0x1d75d4u: goto label_1d75d4;
        case 0x1d75d8u: goto label_1d75d8;
        case 0x1d75dcu: goto label_1d75dc;
        case 0x1d75e0u: goto label_1d75e0;
        case 0x1d75e4u: goto label_1d75e4;
        case 0x1d75e8u: goto label_1d75e8;
        case 0x1d75ecu: goto label_1d75ec;
        case 0x1d75f0u: goto label_1d75f0;
        case 0x1d75f4u: goto label_1d75f4;
        case 0x1d75f8u: goto label_1d75f8;
        case 0x1d75fcu: goto label_1d75fc;
        case 0x1d7600u: goto label_1d7600;
        case 0x1d7604u: goto label_1d7604;
        case 0x1d7608u: goto label_1d7608;
        case 0x1d760cu: goto label_1d760c;
        case 0x1d7610u: goto label_1d7610;
        case 0x1d7614u: goto label_1d7614;
        case 0x1d7618u: goto label_1d7618;
        case 0x1d761cu: goto label_1d761c;
        case 0x1d7620u: goto label_1d7620;
        case 0x1d7624u: goto label_1d7624;
        case 0x1d7628u: goto label_1d7628;
        case 0x1d762cu: goto label_1d762c;
        case 0x1d7630u: goto label_1d7630;
        case 0x1d7634u: goto label_1d7634;
        case 0x1d7638u: goto label_1d7638;
        case 0x1d763cu: goto label_1d763c;
        case 0x1d7640u: goto label_1d7640;
        case 0x1d7644u: goto label_1d7644;
        case 0x1d7648u: goto label_1d7648;
        case 0x1d764cu: goto label_1d764c;
        case 0x1d7650u: goto label_1d7650;
        case 0x1d7654u: goto label_1d7654;
        case 0x1d7658u: goto label_1d7658;
        case 0x1d765cu: goto label_1d765c;
        case 0x1d7660u: goto label_1d7660;
        case 0x1d7664u: goto label_1d7664;
        case 0x1d7668u: goto label_1d7668;
        case 0x1d766cu: goto label_1d766c;
        case 0x1d7670u: goto label_1d7670;
        case 0x1d7674u: goto label_1d7674;
        case 0x1d7678u: goto label_1d7678;
        case 0x1d767cu: goto label_1d767c;
        case 0x1d7680u: goto label_1d7680;
        case 0x1d7684u: goto label_1d7684;
        case 0x1d7688u: goto label_1d7688;
        case 0x1d768cu: goto label_1d768c;
        case 0x1d7690u: goto label_1d7690;
        case 0x1d7694u: goto label_1d7694;
        case 0x1d7698u: goto label_1d7698;
        case 0x1d769cu: goto label_1d769c;
        case 0x1d76a0u: goto label_1d76a0;
        case 0x1d76a4u: goto label_1d76a4;
        case 0x1d76a8u: goto label_1d76a8;
        case 0x1d76acu: goto label_1d76ac;
        case 0x1d76b0u: goto label_1d76b0;
        case 0x1d76b4u: goto label_1d76b4;
        case 0x1d76b8u: goto label_1d76b8;
        case 0x1d76bcu: goto label_1d76bc;
        case 0x1d76c0u: goto label_1d76c0;
        case 0x1d76c4u: goto label_1d76c4;
        case 0x1d76c8u: goto label_1d76c8;
        case 0x1d76ccu: goto label_1d76cc;
        case 0x1d76d0u: goto label_1d76d0;
        case 0x1d76d4u: goto label_1d76d4;
        case 0x1d76d8u: goto label_1d76d8;
        case 0x1d76dcu: goto label_1d76dc;
        case 0x1d76e0u: goto label_1d76e0;
        case 0x1d76e4u: goto label_1d76e4;
        case 0x1d76e8u: goto label_1d76e8;
        case 0x1d76ecu: goto label_1d76ec;
        case 0x1d76f0u: goto label_1d76f0;
        case 0x1d76f4u: goto label_1d76f4;
        case 0x1d76f8u: goto label_1d76f8;
        case 0x1d76fcu: goto label_1d76fc;
        case 0x1d7700u: goto label_1d7700;
        case 0x1d7704u: goto label_1d7704;
        case 0x1d7708u: goto label_1d7708;
        case 0x1d770cu: goto label_1d770c;
        case 0x1d7710u: goto label_1d7710;
        case 0x1d7714u: goto label_1d7714;
        case 0x1d7718u: goto label_1d7718;
        case 0x1d771cu: goto label_1d771c;
        case 0x1d7720u: goto label_1d7720;
        case 0x1d7724u: goto label_1d7724;
        case 0x1d7728u: goto label_1d7728;
        case 0x1d772cu: goto label_1d772c;
        case 0x1d7730u: goto label_1d7730;
        case 0x1d7734u: goto label_1d7734;
        case 0x1d7738u: goto label_1d7738;
        case 0x1d773cu: goto label_1d773c;
        case 0x1d7740u: goto label_1d7740;
        case 0x1d7744u: goto label_1d7744;
        case 0x1d7748u: goto label_1d7748;
        case 0x1d774cu: goto label_1d774c;
        case 0x1d7750u: goto label_1d7750;
        case 0x1d7754u: goto label_1d7754;
        case 0x1d7758u: goto label_1d7758;
        case 0x1d775cu: goto label_1d775c;
        case 0x1d7760u: goto label_1d7760;
        case 0x1d7764u: goto label_1d7764;
        case 0x1d7768u: goto label_1d7768;
        case 0x1d776cu: goto label_1d776c;
        case 0x1d7770u: goto label_1d7770;
        case 0x1d7774u: goto label_1d7774;
        case 0x1d7778u: goto label_1d7778;
        case 0x1d777cu: goto label_1d777c;
        case 0x1d7780u: goto label_1d7780;
        case 0x1d7784u: goto label_1d7784;
        case 0x1d7788u: goto label_1d7788;
        case 0x1d778cu: goto label_1d778c;
        case 0x1d7790u: goto label_1d7790;
        case 0x1d7794u: goto label_1d7794;
        case 0x1d7798u: goto label_1d7798;
        case 0x1d779cu: goto label_1d779c;
        case 0x1d77a0u: goto label_1d77a0;
        case 0x1d77a4u: goto label_1d77a4;
        case 0x1d77a8u: goto label_1d77a8;
        case 0x1d77acu: goto label_1d77ac;
        case 0x1d77b0u: goto label_1d77b0;
        case 0x1d77b4u: goto label_1d77b4;
        case 0x1d77b8u: goto label_1d77b8;
        case 0x1d77bcu: goto label_1d77bc;
        case 0x1d77c0u: goto label_1d77c0;
        case 0x1d77c4u: goto label_1d77c4;
        case 0x1d77c8u: goto label_1d77c8;
        case 0x1d77ccu: goto label_1d77cc;
        case 0x1d77d0u: goto label_1d77d0;
        case 0x1d77d4u: goto label_1d77d4;
        case 0x1d77d8u: goto label_1d77d8;
        case 0x1d77dcu: goto label_1d77dc;
        case 0x1d77e0u: goto label_1d77e0;
        case 0x1d77e4u: goto label_1d77e4;
        case 0x1d77e8u: goto label_1d77e8;
        case 0x1d77ecu: goto label_1d77ec;
        case 0x1d77f0u: goto label_1d77f0;
        case 0x1d77f4u: goto label_1d77f4;
        case 0x1d77f8u: goto label_1d77f8;
        case 0x1d77fcu: goto label_1d77fc;
        case 0x1d7800u: goto label_1d7800;
        case 0x1d7804u: goto label_1d7804;
        case 0x1d7808u: goto label_1d7808;
        case 0x1d780cu: goto label_1d780c;
        case 0x1d7810u: goto label_1d7810;
        case 0x1d7814u: goto label_1d7814;
        case 0x1d7818u: goto label_1d7818;
        case 0x1d781cu: goto label_1d781c;
        case 0x1d7820u: goto label_1d7820;
        case 0x1d7824u: goto label_1d7824;
        case 0x1d7828u: goto label_1d7828;
        case 0x1d782cu: goto label_1d782c;
        default: break;
    }

    ctx->pc = 0x1d7410u;

label_1d7410:
    // 0x1d7410: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d7410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1d7414:
    // 0x1d7414: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d7414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1d7418:
    // 0x1d7418: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1d7418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1d741c:
    // 0x1d741c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d741cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d7420:
    // 0x1d7420: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1d7420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_1d7424:
    // 0x1d7424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d7424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1d7428:
    // 0x1d7428: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x1d7428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1d742c:
    // 0x1d742c: 0x144000fa  bnez        $v0, . + 4 + (0xFA << 2)
label_1d7430:
    if (ctx->pc == 0x1D7430u) {
        ctx->pc = 0x1D7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D742Cu;
        // 0x1d7430: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7434u;
        goto label_1d7434;
    }
    ctx->pc = 0x1D742Cu;
    {
        const bool branch_taken_0x1d742c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D742Cu;
        // 0x1d7430: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d742c) {
            ctx->pc = 0x1D7818u;
            goto label_1d7818;
        }
    }
    ctx->pc = 0x1D7434u;
label_1d7434:
    // 0x1d7434: 0x8e320000  lw          $s2, 0x0($s1)
    ctx->pc = 0x1d7434u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1d7438:
    // 0x1d7438: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1d7438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1d743c:
    // 0x1d743c: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x1d743cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_1d7440:
    // 0x1d7440: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x1d7440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_1d7444:
    // 0x1d7444: 0x40f809  jalr        $v0
label_1d7448:
    if (ctx->pc == 0x1D7448u) {
        ctx->pc = 0x1D7448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7444u;
        // 0x1d7448: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D744Cu;
        goto label_1d744c;
    }
    ctx->pc = 0x1D7444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D744Cu);
        ctx->pc = 0x1D7448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7444u;
        // 0x1d7448: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7444u, 0x1D744Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D744Cu;
label_1d744c:
    // 0x1d744c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d744cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d7450:
    // 0x1d7450: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x1d7450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1d7454:
    // 0x1d7454: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d7454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1d7458:
    // 0x1d7458: 0x3442e008  ori         $v0, $v0, 0xE008
    ctx->pc = 0x1d7458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57352);
label_1d745c:
    // 0x1d745c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1d745cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1d7460:
    // 0x1d7460: 0xc06f9e8  jal         func_1BE7A0
label_1d7464:
    if (ctx->pc == 0x1D7464u) {
        ctx->pc = 0x1D7464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7460u;
        // 0x1d7464: 0xae030030  sw          $v1, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7468u;
        goto label_1d7468;
    }
    ctx->pc = 0x1D7460u;
    SET_GPR_U32(ctx, 31, 0x1D7468u);
    ctx->pc = 0x1D7464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7460u;
    // 0x1d7464: 0xae030030  sw          $v1, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE7A0u, 0x1D7460u, 0x1D7468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7468u;
label_1d7468:
    // 0x1d7468: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1d746c:
    if (ctx->pc == 0x1D746Cu) {
        ctx->pc = 0x1D746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7468u;
        // 0x1d746c: 0x3c040010  lui         $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7470u;
        goto label_1d7470;
    }
    ctx->pc = 0x1D7468u;
    {
        const bool branch_taken_0x1d7468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7468u;
        // 0x1d746c: 0x3c040010  lui         $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7468) {
            ctx->pc = 0x1D74A0u;
            goto label_1d74a0;
        }
    }
    ctx->pc = 0x1D7470u;
label_1d7470:
    // 0x1d7470: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1d7470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1d7474:
    // 0x1d7474: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x1d7474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1d7478:
    // 0x1d7478: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1d7478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_1d747c:
    // 0x1d747c: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1d747cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_1d7480:
    // 0x1d7480: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1d7480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1d7484:
    // 0x1d7484: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1d7484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_1d7488:
    // 0x1d7488: 0x506000e3  beql        $v1, $zero, . + 4 + (0xE3 << 2)
label_1d748c:
    if (ctx->pc == 0x1D748Cu) {
        ctx->pc = 0x1D748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7488u;
        // 0x1d748c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7490u;
        goto label_1d7490;
    }
    ctx->pc = 0x1D7488u;
    {
        const bool branch_taken_0x1d7488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7488) {
            ctx->pc = 0x1D748Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7488u;
            // 0x1d748c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7818u;
            goto label_1d7818;
        }
    }
    ctx->pc = 0x1D7490u;
label_1d7490:
    // 0x1d7490: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1d7490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1d7494:
    // 0x1d7494: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1d7494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
label_1d7498:
    // 0x1d7498: 0x100000de  b           . + 4 + (0xDE << 2)
label_1d749c:
    if (ctx->pc == 0x1D749Cu) {
        ctx->pc = 0x1D749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7498u;
        // 0x1d749c: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D74A0u;
        goto label_1d74a0;
    }
    ctx->pc = 0x1D7498u;
    {
        const bool branch_taken_0x1d7498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7498u;
        // 0x1d749c: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7498) {
            ctx->pc = 0x1D7814u;
            goto label_1d7814;
        }
    }
    ctx->pc = 0x1D74A0u;
label_1d74a0:
    // 0x1d74a0: 0x8e420174  lw          $v0, 0x174($s2)
    ctx->pc = 0x1d74a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
label_1d74a4:
    // 0x1d74a4: 0x30420380  andi        $v0, $v0, 0x380
    ctx->pc = 0x1d74a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)896);
label_1d74a8:
    // 0x1d74a8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_1d74ac:
    if (ctx->pc == 0x1D74ACu) {
        ctx->pc = 0x1D74ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D74A8u;
        // 0x1d74ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D74B0u;
        goto label_1d74b0;
    }
    ctx->pc = 0x1D74A8u;
    {
        const bool branch_taken_0x1d74a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D74ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D74A8u;
        // 0x1d74ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d74a8) {
            ctx->pc = 0x1D7538u;
            goto label_1d7538;
        }
    }
    ctx->pc = 0x1D74B0u;
label_1d74b0:
    // 0x1d74b0: 0xc076cbc  jal         func_1DB2F0
label_1d74b4:
    if (ctx->pc == 0x1D74B4u) {
        ctx->pc = 0x1D74B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D74B0u;
        // 0x1d74b4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D74B8u;
        goto label_1d74b8;
    }
    ctx->pc = 0x1D74B0u;
    SET_GPR_U32(ctx, 31, 0x1D74B8u);
    ctx->pc = 0x1D74B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D74B0u;
    // 0x1d74b4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB2F0u, 0x1D74B0u, 0x1D74B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D74B8u;
label_1d74b8:
    // 0x1d74b8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1d74b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1d74bc:
    // 0x1d74bc: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1d74bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1d74c0:
    // 0x1d74c0: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1d74c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
label_1d74c4:
    // 0x1d74c4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_1d74c8:
    if (ctx->pc == 0x1D74C8u) {
        ctx->pc = 0x1D74C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D74C4u;
        // 0x1d74c8: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D74CCu;
        goto label_1d74cc;
    }
    ctx->pc = 0x1D74C4u;
    {
        const bool branch_taken_0x1d74c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d74c4) {
            ctx->pc = 0x1D74C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D74C4u;
            // 0x1d74c8: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D74E0u;
            goto label_1d74e0;
        }
    }
    ctx->pc = 0x1D74CCu;
label_1d74cc:
    // 0x1d74cc: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1d74ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1d74d0:
    // 0x1d74d0: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x1d74d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_1d74d4:
    // 0x1d74d4: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1d74d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_1d74d8:
    // 0x1d74d8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1d74d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1d74dc:
    // 0x1d74dc: 0x0  nop
    ctx->pc = 0x1d74dcu;
    // NOP
label_1d74e0:
    // 0x1d74e0: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x1d74e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1d74e4:
    // 0x1d74e4: 0x30622000  andi        $v0, $v1, 0x2000
    ctx->pc = 0x1d74e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
label_1d74e8:
    // 0x1d74e8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1d74ec:
    if (ctx->pc == 0x1D74ECu) {
        ctx->pc = 0x1D74ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D74E8u;
        // 0x1d74ec: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D74F0u;
        goto label_1d74f0;
    }
    ctx->pc = 0x1D74E8u;
    {
        const bool branch_taken_0x1d74e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d74e8) {
            ctx->pc = 0x1D74ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D74E8u;
            // 0x1d74ec: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7500u;
            goto label_1d7500;
        }
    }
    ctx->pc = 0x1D74F0u;
label_1d74f0:
    // 0x1d74f0: 0x30624000  andi        $v0, $v1, 0x4000
    ctx->pc = 0x1d74f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
label_1d74f4:
    // 0x1d74f4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1d74f8:
    if (ctx->pc == 0x1D74F8u) {
        ctx->pc = 0x1D74F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D74F4u;
        // 0x1d74f8: 0x8e420174  lw          $v0, 0x174($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D74FCu;
        goto label_1d74fc;
    }
    ctx->pc = 0x1D74F4u;
    {
        const bool branch_taken_0x1d74f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d74f4) {
            ctx->pc = 0x1D74F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D74F4u;
            // 0x1d74f8: 0x8e420174  lw          $v0, 0x174($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D750Cu;
            goto label_1d750c;
        }
    }
    ctx->pc = 0x1D74FCu;
label_1d74fc:
    // 0x1d74fc: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1d74fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1d7500:
    // 0x1d7500: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x1d7500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
label_1d7504:
    // 0x1d7504: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1d7504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_1d7508:
    // 0x1d7508: 0x8e420174  lw          $v0, 0x174($s2)
    ctx->pc = 0x1d7508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
label_1d750c:
    // 0x1d750c: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x1d750cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
label_1d7510:
    // 0x1d7510: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_1d7514:
    if (ctx->pc == 0x1D7514u) {
        ctx->pc = 0x1D7514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7510u;
        // 0x1d7514: 0x8e430174  lw          $v1, 0x174($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7518u;
        goto label_1d7518;
    }
    ctx->pc = 0x1D7510u;
    {
        const bool branch_taken_0x1d7510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7510) {
            ctx->pc = 0x1D7514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7510u;
            // 0x1d7514: 0x8e430174  lw          $v1, 0x174($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D753Cu;
            goto label_1d753c;
        }
    }
    ctx->pc = 0x1D7518u;
label_1d7518:
    // 0x1d7518: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1d7518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1d751c:
    // 0x1d751c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1d751cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1d7520:
    // 0x1d7520: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x1d7520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
label_1d7524:
    // 0x1d7524: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1d7528:
    if (ctx->pc == 0x1D7528u) {
        ctx->pc = 0x1D7528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7524u;
        // 0x1d7528: 0x8e430174  lw          $v1, 0x174($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D752Cu;
        goto label_1d752c;
    }
    ctx->pc = 0x1D7524u;
    {
        const bool branch_taken_0x1d7524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7524) {
            ctx->pc = 0x1D7528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7524u;
            // 0x1d7528: 0x8e430174  lw          $v1, 0x174($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D753Cu;
            goto label_1d753c;
        }
    }
    ctx->pc = 0x1D752Cu;
label_1d752c:
    // 0x1d752c: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1d752cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1d7530:
    // 0x1d7530: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x1d7530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
label_1d7534:
    // 0x1d7534: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1d7534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_1d7538:
    // 0x1d7538: 0x8e430174  lw          $v1, 0x174($s2)
    ctx->pc = 0x1d7538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
label_1d753c:
    // 0x1d753c: 0x30620400  andi        $v0, $v1, 0x400
    ctx->pc = 0x1d753cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
label_1d7540:
    // 0x1d7540: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_1d7544:
    if (ctx->pc == 0x1D7544u) {
        ctx->pc = 0x1D7544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7540u;
        // 0x1d7544: 0x3c04002a  lui         $a0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7548u;
        goto label_1d7548;
    }
    ctx->pc = 0x1D7540u;
    {
        const bool branch_taken_0x1d7540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7540u;
        // 0x1d7544: 0x3c04002a  lui         $a0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7540) {
            ctx->pc = 0x1D75CCu;
            goto label_1d75cc;
        }
    }
    ctx->pc = 0x1D7548u;
label_1d7548:
    // 0x1d7548: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1d7548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1d754c:
    // 0x1d754c: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1d754cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
label_1d7550:
    // 0x1d7550: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1d7550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1d7554:
    // 0x1d7554: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1d7554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1d7558:
    // 0x1d7558: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1d755c:
    if (ctx->pc == 0x1D755Cu) {
        ctx->pc = 0x1D755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7558u;
        // 0x1d755c: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7560u;
        goto label_1d7560;
    }
    ctx->pc = 0x1D7558u;
    {
        const bool branch_taken_0x1d7558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7558) {
            ctx->pc = 0x1D755Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7558u;
            // 0x1d755c: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7570u;
            goto label_1d7570;
        }
    }
    ctx->pc = 0x1D7560u;
label_1d7560:
    // 0x1d7560: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1d7560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1d7564:
    // 0x1d7564: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x1d7564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_1d7568:
    // 0x1d7568: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1d7568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_1d756c:
    // 0x1d756c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1d756cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1d7570:
    // 0x1d7570: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1d7570u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1d7574:
    // 0x1d7574: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1d7574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1d7578:
    // 0x1d7578: 0x40f809  jalr        $v0
label_1d757c:
    if (ctx->pc == 0x1D757Cu) {
        ctx->pc = 0x1D757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7578u;
        // 0x1d757c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7580u;
        goto label_1d7580;
    }
    ctx->pc = 0x1D7578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D7580u);
        ctx->pc = 0x1D757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7578u;
        // 0x1d757c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7578u, 0x1D7580u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D7580u;
label_1d7580:
    // 0x1d7580: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d7580u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d7584:
    // 0x1d7584: 0x8c620384  lw          $v0, 0x384($v1)
    ctx->pc = 0x1d7584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 900)));
label_1d7588:
    // 0x1d7588: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1d7588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1d758c:
    // 0x1d758c: 0x5040005a  beql        $v0, $zero, . + 4 + (0x5A << 2)
label_1d7590:
    if (ctx->pc == 0x1D7590u) {
        ctx->pc = 0x1D7590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D758Cu;
        // 0x1d7590: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7594u;
        goto label_1d7594;
    }
    ctx->pc = 0x1D758Cu;
    {
        const bool branch_taken_0x1d758c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d758c) {
            ctx->pc = 0x1D7590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D758Cu;
            // 0x1d7590: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D76F8u;
            goto label_1d76f8;
        }
    }
    ctx->pc = 0x1D7594u;
label_1d7594:
    // 0x1d7594: 0x8c630374  lw          $v1, 0x374($v1)
    ctx->pc = 0x1d7594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 884)));
label_1d7598:
    // 0x1d7598: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x1d7598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1d759c:
    // 0x1d759c: 0x54400056  bnel        $v0, $zero, . + 4 + (0x56 << 2)
label_1d75a0:
    if (ctx->pc == 0x1D75A0u) {
        ctx->pc = 0x1D75A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D759Cu;
        // 0x1d75a0: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D75A4u;
        goto label_1d75a4;
    }
    ctx->pc = 0x1D759Cu;
    {
        const bool branch_taken_0x1d759c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d759c) {
            ctx->pc = 0x1D75A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D759Cu;
            // 0x1d75a0: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D76F8u;
            goto label_1d76f8;
        }
    }
    ctx->pc = 0x1D75A4u;
label_1d75a4:
    // 0x1d75a4: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x1d75a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_1d75a8:
    // 0x1d75a8: 0x54400053  bnel        $v0, $zero, . + 4 + (0x53 << 2)
label_1d75ac:
    if (ctx->pc == 0x1D75ACu) {
        ctx->pc = 0x1D75ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D75A8u;
        // 0x1d75ac: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D75B0u;
        goto label_1d75b0;
    }
    ctx->pc = 0x1D75A8u;
    {
        const bool branch_taken_0x1d75a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d75a8) {
            ctx->pc = 0x1D75ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D75A8u;
            // 0x1d75ac: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D76F8u;
            goto label_1d76f8;
        }
    }
    ctx->pc = 0x1D75B0u;
label_1d75b0:
    // 0x1d75b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d75b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d75b4:
    // 0x1d75b4: 0xc076cbc  jal         func_1DB2F0
label_1d75b8:
    if (ctx->pc == 0x1D75B8u) {
        ctx->pc = 0x1D75B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D75B4u;
        // 0x1d75b8: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D75BCu;
        goto label_1d75bc;
    }
    ctx->pc = 0x1D75B4u;
    SET_GPR_U32(ctx, 31, 0x1D75BCu);
    ctx->pc = 0x1D75B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D75B4u;
    // 0x1d75b8: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB2F0u, 0x1D75B4u, 0x1D75BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D75BCu;
label_1d75bc:
    // 0x1d75bc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1d75bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1d75c0:
    // 0x1d75c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d75c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d75c4:
    // 0x1d75c4: 0x1000004b  b           . + 4 + (0x4B << 2)
label_1d75c8:
    if (ctx->pc == 0x1D75C8u) {
        ctx->pc = 0x1D75C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D75C4u;
        // 0x1d75c8: 0xac62cd9c  sw          $v0, -0x3264($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294954396), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D75CCu;
        goto label_1d75cc;
    }
    ctx->pc = 0x1D75C4u;
    {
        const bool branch_taken_0x1d75c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D75C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D75C4u;
        // 0x1d75c8: 0xac62cd9c  sw          $v0, -0x3264($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294954396), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d75c4) {
            ctx->pc = 0x1D76F4u;
            goto label_1d76f4;
        }
    }
    ctx->pc = 0x1D75CCu;
label_1d75cc:
    // 0x1d75cc: 0x8c82cd9c  lw          $v0, -0x3264($a0)
    ctx->pc = 0x1d75ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294954396)));
label_1d75d0:
    // 0x1d75d0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1d75d4:
    if (ctx->pc == 0x1D75D4u) {
        ctx->pc = 0x1D75D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D75D0u;
        // 0x1d75d4: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D75D8u;
        goto label_1d75d8;
    }
    ctx->pc = 0x1D75D0u;
    {
        const bool branch_taken_0x1d75d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D75D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D75D0u;
        // 0x1d75d4: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d75d0) {
            ctx->pc = 0x1D7608u;
            goto label_1d7608;
        }
    }
    ctx->pc = 0x1D75D8u;
label_1d75d8:
    // 0x1d75d8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1d75dc:
    if (ctx->pc == 0x1D75DCu) {
        ctx->pc = 0x1D75DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D75D8u;
        // 0x1d75dc: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D75E0u;
        goto label_1d75e0;
    }
    ctx->pc = 0x1D75D8u;
    {
        const bool branch_taken_0x1d75d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d75d8) {
            ctx->pc = 0x1D75DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D75D8u;
            // 0x1d75dc: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D75F0u;
            goto label_1d75f0;
        }
    }
    ctx->pc = 0x1D75E0u;
label_1d75e0:
    // 0x1d75e0: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x1d75e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_1d75e4:
    // 0x1d75e4: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_1d75e8:
    if (ctx->pc == 0x1D75E8u) {
        ctx->pc = 0x1D75E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D75E4u;
        // 0x1d75e8: 0xac80cd9c  sw          $zero, -0x3264($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294954396), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D75ECu;
        goto label_1d75ec;
    }
    ctx->pc = 0x1D75E4u;
    {
        const bool branch_taken_0x1d75e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d75e4) {
            ctx->pc = 0x1D75E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D75E4u;
            // 0x1d75e8: 0xac80cd9c  sw          $zero, -0x3264($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4294954396), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7608u;
            goto label_1d7608;
        }
    }
    ctx->pc = 0x1D75ECu;
label_1d75ec:
    // 0x1d75ec: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1d75ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1d75f0:
    // 0x1d75f0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1d75f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1d75f4:
    // 0x1d75f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d75f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d75f8:
    // 0x1d75f8: 0xc05efc8  jal         func_17BF20
label_1d75fc:
    if (ctx->pc == 0x1D75FCu) {
        ctx->pc = 0x1D75FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D75F8u;
        // 0x1d75fc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7600u;
        goto label_1d7600;
    }
    ctx->pc = 0x1D75F8u;
    SET_GPR_U32(ctx, 31, 0x1D7600u);
    ctx->pc = 0x1D75FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D75F8u;
    // 0x1d75fc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17BF20u, 0x1D75F8u, 0x1D7600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7600u;
label_1d7600:
    // 0x1d7600: 0x10000003  b           . + 4 + (0x3 << 2)
label_1d7604:
    if (ctx->pc == 0x1D7604u) {
        ctx->pc = 0x1D7604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7600u;
        // 0x1d7604: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7608u;
        goto label_1d7608;
    }
    ctx->pc = 0x1D7600u;
    {
        const bool branch_taken_0x1d7600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7600u;
        // 0x1d7604: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7600) {
            ctx->pc = 0x1D7610u;
            goto label_1d7610;
        }
    }
    ctx->pc = 0x1D7608u;
label_1d7608:
    // 0x1d7608: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1d7608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1d760c:
    // 0x1d760c: 0x0  nop
    ctx->pc = 0x1d760cu;
    // NOP
label_1d7610:
    // 0x1d7610: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x1d7610u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
label_1d7614:
    // 0x1d7614: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1d7614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1d7618:
    // 0x1d7618: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x1d7618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_1d761c:
    // 0x1d761c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_1d7620:
    if (ctx->pc == 0x1D7620u) {
        ctx->pc = 0x1D7620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D761Cu;
        // 0x1d7620: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7624u;
        goto label_1d7624;
    }
    ctx->pc = 0x1D761Cu;
    {
        const bool branch_taken_0x1d761c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d761c) {
            ctx->pc = 0x1D7620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D761Cu;
            // 0x1d7620: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7638u;
            goto label_1d7638;
        }
    }
    ctx->pc = 0x1D7624u;
label_1d7624:
    // 0x1d7624: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1d7624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1d7628:
    // 0x1d7628: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x1d7628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_1d762c:
    // 0x1d762c: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1d762cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_1d7630:
    // 0x1d7630: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1d7630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1d7634:
    // 0x1d7634: 0x0  nop
    ctx->pc = 0x1d7634u;
    // NOP
label_1d7638:
    // 0x1d7638: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x1d7638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1d763c:
    // 0x1d763c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1d763cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_1d7640:
    // 0x1d7640: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1d7640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_1d7644:
    // 0x1d7644: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1d7644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1d7648:
    // 0x1d7648: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1d7648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_1d764c:
    // 0x1d764c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_1d7650:
    if (ctx->pc == 0x1D7650u) {
        ctx->pc = 0x1D7650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D764Cu;
        // 0x1d7650: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7654u;
        goto label_1d7654;
    }
    ctx->pc = 0x1D764Cu;
    {
        const bool branch_taken_0x1d764c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D764Cu;
        // 0x1d7650: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d764c) {
            ctx->pc = 0x1D7690u;
            goto label_1d7690;
        }
    }
    ctx->pc = 0x1D7654u;
label_1d7654:
    // 0x1d7654: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1d7654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1d7658:
    // 0x1d7658: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1d7658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1d765c:
    // 0x1d765c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1d765cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1d7660:
    // 0x1d7660: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1d7660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1d7664:
    // 0x1d7664: 0x40f809  jalr        $v0
label_1d7668:
    if (ctx->pc == 0x1D7668u) {
        ctx->pc = 0x1D7668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7664u;
        // 0x1d7668: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D766Cu;
        goto label_1d766c;
    }
    ctx->pc = 0x1D7664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D766Cu);
        ctx->pc = 0x1D7668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7664u;
        // 0x1d7668: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7664u, 0x1D766Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D766Cu;
label_1d766c:
    // 0x1d766c: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x1d766cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_1d7670:
    // 0x1d7670: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1d7674:
    if (ctx->pc == 0x1D7674u) {
        ctx->pc = 0x1D7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7670u;
        // 0x1d7674: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7678u;
        goto label_1d7678;
    }
    ctx->pc = 0x1D7670u;
    {
        const bool branch_taken_0x1d7670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7670u;
        // 0x1d7674: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7670) {
            ctx->pc = 0x1D7680u;
            goto label_1d7680;
        }
    }
    ctx->pc = 0x1D7678u;
label_1d7678:
    // 0x1d7678: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d7678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d767c:
    // 0x1d767c: 0xac62cd98  sw          $v0, -0x3268($v1)
    ctx->pc = 0x1d767cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294954392), GPR_U32(ctx, 2));
label_1d7680:
    // 0x1d7680: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1d7680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1d7684:
    // 0x1d7684: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1d7684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
label_1d7688:
    // 0x1d7688: 0x1000000e  b           . + 4 + (0xE << 2)
label_1d768c:
    if (ctx->pc == 0x1D768Cu) {
        ctx->pc = 0x1D768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7688u;
        // 0x1d768c: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7690u;
        goto label_1d7690;
    }
    ctx->pc = 0x1D7688u;
    {
        const bool branch_taken_0x1d7688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7688u;
        // 0x1d768c: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7688) {
            ctx->pc = 0x1D76C4u;
            goto label_1d76c4;
        }
    }
    ctx->pc = 0x1D7690u;
label_1d7690:
    // 0x1d7690: 0x8c62cd98  lw          $v0, -0x3268($v1)
    ctx->pc = 0x1d7690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954392)));
label_1d7694:
    // 0x1d7694: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_1d7698:
    if (ctx->pc == 0x1D7698u) {
        ctx->pc = 0x1D7698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7694u;
        // 0x1d7698: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D769Cu;
        goto label_1d769c;
    }
    ctx->pc = 0x1D7694u;
    {
        const bool branch_taken_0x1d7694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7694) {
            ctx->pc = 0x1D7698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7694u;
            // 0x1d7698: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D76C8u;
            goto label_1d76c8;
        }
    }
    ctx->pc = 0x1D769Cu;
label_1d769c:
    // 0x1d769c: 0x8e420174  lw          $v0, 0x174($s2)
    ctx->pc = 0x1d769cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
label_1d76a0:
    // 0x1d76a0: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1d76a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
label_1d76a4:
    // 0x1d76a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1d76a8:
    if (ctx->pc == 0x1D76A8u) {
        ctx->pc = 0x1D76A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D76A4u;
        // 0x1d76a8: 0x8c62cd98  lw          $v0, -0x3268($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D76ACu;
        goto label_1d76ac;
    }
    ctx->pc = 0x1D76A4u;
    {
        const bool branch_taken_0x1d76a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D76A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D76A4u;
        // 0x1d76a8: 0x8c62cd98  lw          $v0, -0x3268($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d76a4) {
            ctx->pc = 0x1D76BCu;
            goto label_1d76bc;
        }
    }
    ctx->pc = 0x1D76ACu;
label_1d76ac:
    // 0x1d76ac: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1d76acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1d76b0:
    // 0x1d76b0: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1d76b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
label_1d76b4:
    // 0x1d76b4: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1d76b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_1d76b8:
    // 0x1d76b8: 0x8c62cd98  lw          $v0, -0x3268($v1)
    ctx->pc = 0x1d76b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954392)));
label_1d76bc:
    // 0x1d76bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d76bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1d76c0:
    // 0x1d76c0: 0xac62cd98  sw          $v0, -0x3268($v1)
    ctx->pc = 0x1d76c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294954392), GPR_U32(ctx, 2));
label_1d76c4:
    // 0x1d76c4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1d76c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1d76c8:
    // 0x1d76c8: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x1d76c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1d76cc:
    // 0x1d76cc: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x1d76ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
label_1d76d0:
    // 0x1d76d0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1d76d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_1d76d4:
    // 0x1d76d4: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1d76d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_1d76d8:
    // 0x1d76d8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1d76d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1d76dc:
    // 0x1d76dc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1d76dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_1d76e0:
    // 0x1d76e0: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
label_1d76e4:
    if (ctx->pc == 0x1D76E4u) {
        ctx->pc = 0x1D76E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D76E0u;
        // 0x1d76e4: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D76E8u;
        goto label_1d76e8;
    }
    ctx->pc = 0x1D76E0u;
    {
        const bool branch_taken_0x1d76e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d76e0) {
            ctx->pc = 0x1D76E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D76E0u;
            // 0x1d76e4: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D76F8u;
            goto label_1d76f8;
        }
    }
    ctx->pc = 0x1D76E8u;
label_1d76e8:
    // 0x1d76e8: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1d76e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1d76ec:
    // 0x1d76ec: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x1d76ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_1d76f0:
    // 0x1d76f0: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1d76f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_1d76f4:
    // 0x1d76f4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1d76f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1d76f8:
    // 0x1d76f8: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x1d76f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1d76fc:
    // 0x1d76fc: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x1d76fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
label_1d7700:
    // 0x1d7700: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1d7700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_1d7704:
    // 0x1d7704: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1d7704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_1d7708:
    // 0x1d7708: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1d7708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1d770c:
    // 0x1d770c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1d770cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_1d7710:
    // 0x1d7710: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
label_1d7714:
    if (ctx->pc == 0x1D7714u) {
        ctx->pc = 0x1D7714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7710u;
        // 0x1d7714: 0x8e440174  lw          $a0, 0x174($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7718u;
        goto label_1d7718;
    }
    ctx->pc = 0x1D7710u;
    {
        const bool branch_taken_0x1d7710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7710) {
            ctx->pc = 0x1D7714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7710u;
            // 0x1d7714: 0x8e440174  lw          $a0, 0x174($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7728u;
            goto label_1d7728;
        }
    }
    ctx->pc = 0x1D7718u;
label_1d7718:
    // 0x1d7718: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1d7718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1d771c:
    // 0x1d771c: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x1d771cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
label_1d7720:
    // 0x1d7720: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1d7720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_1d7724:
    // 0x1d7724: 0x8e440174  lw          $a0, 0x174($s2)
    ctx->pc = 0x1d7724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
label_1d7728:
    // 0x1d7728: 0x30824000  andi        $v0, $a0, 0x4000
    ctx->pc = 0x1d7728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
label_1d772c:
    // 0x1d772c: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
label_1d7730:
    if (ctx->pc == 0x1D7730u) {
        ctx->pc = 0x1D7730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D772Cu;
        // 0x1d7730: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7734u;
        goto label_1d7734;
    }
    ctx->pc = 0x1D772Cu;
    {
        const bool branch_taken_0x1d772c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d772c) {
            ctx->pc = 0x1D7730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D772Cu;
            // 0x1d7730: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7790u;
            goto label_1d7790;
        }
    }
    ctx->pc = 0x1D7734u;
label_1d7734:
    // 0x1d7734: 0x8e440194  lw          $a0, 0x194($s2)
    ctx->pc = 0x1d7734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 404)));
label_1d7738:
    // 0x1d7738: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x1d7738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_1d773c:
    // 0x1d773c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1d7740:
    if (ctx->pc == 0x1D7740u) {
        ctx->pc = 0x1D7740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D773Cu;
        // 0x1d7740: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7744u;
        goto label_1d7744;
    }
    ctx->pc = 0x1D773Cu;
    {
        const bool branch_taken_0x1d773c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D773Cu;
        // 0x1d7740: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d773c) {
            ctx->pc = 0x1D7758u;
            goto label_1d7758;
        }
    }
    ctx->pc = 0x1D7744u;
label_1d7744:
    // 0x1d7744: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d7744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d7748:
    // 0x1d7748: 0xc076cbc  jal         func_1DB2F0
label_1d774c:
    if (ctx->pc == 0x1D774Cu) {
        ctx->pc = 0x1D774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7748u;
        // 0x1d774c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7750u;
        goto label_1d7750;
    }
    ctx->pc = 0x1D7748u;
    SET_GPR_U32(ctx, 31, 0x1D7750u);
    ctx->pc = 0x1D774Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7748u;
    // 0x1d774c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB2F0u, 0x1D7748u, 0x1D7750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7750u;
label_1d7750:
    // 0x1d7750: 0x10000007  b           . + 4 + (0x7 << 2)
label_1d7754:
    if (ctx->pc == 0x1D7754u) {
        ctx->pc = 0x1D7754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7750u;
        // 0x1d7754: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7758u;
        goto label_1d7758;
    }
    ctx->pc = 0x1D7750u;
    {
        const bool branch_taken_0x1d7750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7750u;
        // 0x1d7754: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7750) {
            ctx->pc = 0x1D7770u;
            goto label_1d7770;
        }
    }
    ctx->pc = 0x1D7758u;
label_1d7758:
    // 0x1d7758: 0x54820005  bnel        $a0, $v0, . + 4 + (0x5 << 2)
label_1d775c:
    if (ctx->pc == 0x1D775Cu) {
        ctx->pc = 0x1D775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7758u;
        // 0x1d775c: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7760u;
        goto label_1d7760;
    }
    ctx->pc = 0x1D7758u;
    {
        const bool branch_taken_0x1d7758 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d7758) {
            ctx->pc = 0x1D775Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7758u;
            // 0x1d775c: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7770u;
            goto label_1d7770;
        }
    }
    ctx->pc = 0x1D7760u;
label_1d7760:
    // 0x1d7760: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d7760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d7764:
    // 0x1d7764: 0xc076cbc  jal         func_1DB2F0
label_1d7768:
    if (ctx->pc == 0x1D7768u) {
        ctx->pc = 0x1D7768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7764u;
        // 0x1d7768: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D776Cu;
        goto label_1d776c;
    }
    ctx->pc = 0x1D7764u;
    SET_GPR_U32(ctx, 31, 0x1D776Cu);
    ctx->pc = 0x1D7768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7764u;
    // 0x1d7768: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB2F0u, 0x1D7764u, 0x1D776Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D776Cu;
label_1d776c:
    // 0x1d776c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1d776cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1d7770:
    // 0x1d7770: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1d7770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1d7774:
    // 0x1d7774: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x1d7774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
label_1d7778:
    // 0x1d7778: 0x50400027  beql        $v0, $zero, . + 4 + (0x27 << 2)
label_1d777c:
    if (ctx->pc == 0x1D777Cu) {
        ctx->pc = 0x1D777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7778u;
        // 0x1d777c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7780u;
        goto label_1d7780;
    }
    ctx->pc = 0x1D7778u;
    {
        const bool branch_taken_0x1d7778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7778) {
            ctx->pc = 0x1D777Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7778u;
            // 0x1d777c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7818u;
            goto label_1d7818;
        }
    }
    ctx->pc = 0x1D7780u;
label_1d7780:
    // 0x1d7780: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1d7780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1d7784:
    // 0x1d7784: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x1d7784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
label_1d7788:
    // 0x1d7788: 0x10000022  b           . + 4 + (0x22 << 2)
label_1d778c:
    if (ctx->pc == 0x1D778Cu) {
        ctx->pc = 0x1D778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7788u;
        // 0x1d778c: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7790u;
        goto label_1d7790;
    }
    ctx->pc = 0x1D7788u;
    {
        const bool branch_taken_0x1d7788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D778Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7788u;
        // 0x1d778c: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7788) {
            ctx->pc = 0x1D7814u;
            goto label_1d7814;
        }
    }
    ctx->pc = 0x1D7790u;
label_1d7790:
    // 0x1d7790: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x1d7790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1d7794:
    // 0x1d7794: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1d7794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_1d7798:
    // 0x1d7798: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1d7798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_1d779c:
    // 0x1d779c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1d779cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1d77a0:
    // 0x1d77a0: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x1d77a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
label_1d77a4:
    // 0x1d77a4: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_1d77a8:
    if (ctx->pc == 0x1D77A8u) {
        ctx->pc = 0x1D77A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77A4u;
        // 0x1d77a8: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D77ACu;
        goto label_1d77ac;
    }
    ctx->pc = 0x1D77A4u;
    {
        const bool branch_taken_0x1d77a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D77A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77A4u;
        // 0x1d77a8: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d77a4) {
            ctx->pc = 0x1D77E8u;
            goto label_1d77e8;
        }
    }
    ctx->pc = 0x1D77ACu;
label_1d77ac:
    // 0x1d77ac: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1d77acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1d77b0:
    // 0x1d77b0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1d77b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1d77b4:
    // 0x1d77b4: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1d77b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1d77b8:
    // 0x1d77b8: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1d77b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1d77bc:
    // 0x1d77bc: 0x40f809  jalr        $v0
label_1d77c0:
    if (ctx->pc == 0x1D77C0u) {
        ctx->pc = 0x1D77C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77BCu;
        // 0x1d77c0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D77C4u;
        goto label_1d77c4;
    }
    ctx->pc = 0x1D77BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D77C4u);
        ctx->pc = 0x1D77C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77BCu;
        // 0x1d77c0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D77BCu, 0x1D77C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D77C4u;
label_1d77c4:
    // 0x1d77c4: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x1d77c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_1d77c8:
    // 0x1d77c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1d77cc:
    if (ctx->pc == 0x1D77CCu) {
        ctx->pc = 0x1D77CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77C8u;
        // 0x1d77cc: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D77D0u;
        goto label_1d77d0;
    }
    ctx->pc = 0x1D77C8u;
    {
        const bool branch_taken_0x1d77c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D77CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77C8u;
        // 0x1d77cc: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d77c8) {
            ctx->pc = 0x1D77D8u;
            goto label_1d77d8;
        }
    }
    ctx->pc = 0x1D77D0u;
label_1d77d0:
    // 0x1d77d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d77d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d77d4:
    // 0x1d77d4: 0xac62cda0  sw          $v0, -0x3260($v1)
    ctx->pc = 0x1d77d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294954400), GPR_U32(ctx, 2));
label_1d77d8:
    // 0x1d77d8: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1d77d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1d77dc:
    // 0x1d77dc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1d77dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_1d77e0:
    // 0x1d77e0: 0x1000000c  b           . + 4 + (0xC << 2)
label_1d77e4:
    if (ctx->pc == 0x1D77E4u) {
        ctx->pc = 0x1D77E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77E0u;
        // 0x1d77e4: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D77E8u;
        goto label_1d77e8;
    }
    ctx->pc = 0x1D77E0u;
    {
        const bool branch_taken_0x1d77e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D77E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77E0u;
        // 0x1d77e4: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d77e0) {
            ctx->pc = 0x1D7814u;
            goto label_1d7814;
        }
    }
    ctx->pc = 0x1D77E8u;
label_1d77e8:
    // 0x1d77e8: 0x8c62cda0  lw          $v0, -0x3260($v1)
    ctx->pc = 0x1d77e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954400)));
label_1d77ec:
    // 0x1d77ec: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1d77f0:
    if (ctx->pc == 0x1D77F0u) {
        ctx->pc = 0x1D77F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77ECu;
        // 0x1d77f0: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D77F4u;
        goto label_1d77f4;
    }
    ctx->pc = 0x1D77ECu;
    {
        const bool branch_taken_0x1d77ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D77F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77ECu;
        // 0x1d77f0: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d77ec) {
            ctx->pc = 0x1D7814u;
            goto label_1d7814;
        }
    }
    ctx->pc = 0x1D77F4u;
label_1d77f4:
    // 0x1d77f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1d77f8:
    if (ctx->pc == 0x1D77F8u) {
        ctx->pc = 0x1D77F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77F4u;
        // 0x1d77f8: 0x8c62cda0  lw          $v0, -0x3260($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954400)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D77FCu;
        goto label_1d77fc;
    }
    ctx->pc = 0x1D77F4u;
    {
        const bool branch_taken_0x1d77f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D77F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77F4u;
        // 0x1d77f8: 0x8c62cda0  lw          $v0, -0x3260($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d77f4) {
            ctx->pc = 0x1D780Cu;
            goto label_1d780c;
        }
    }
    ctx->pc = 0x1D77FCu;
label_1d77fc:
    // 0x1d77fc: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1d77fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1d7800:
    // 0x1d7800: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1d7800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_1d7804:
    // 0x1d7804: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1d7804u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_1d7808:
    // 0x1d7808: 0x8c62cda0  lw          $v0, -0x3260($v1)
    ctx->pc = 0x1d7808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954400)));
label_1d780c:
    // 0x1d780c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d780cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1d7810:
    // 0x1d7810: 0xac62cda0  sw          $v0, -0x3260($v1)
    ctx->pc = 0x1d7810u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294954400), GPR_U32(ctx, 2));
label_1d7814:
    // 0x1d7814: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1d7814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1d7818:
    // 0x1d7818: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d7818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d781c:
    // 0x1d781c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1d781cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1d7820:
    // 0x1d7820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d7820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d7824:
    // 0x1d7824: 0x3e00008  jr          $ra
label_1d7828:
    if (ctx->pc == 0x1D7828u) {
        ctx->pc = 0x1D7828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7824u;
        // 0x1d7828: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D782Cu;
        goto label_1d782c;
    }
    ctx->pc = 0x1D7824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7824u;
        // 0x1d7828: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D782Cu;
label_1d782c:
    // 0x1d782c: 0x0  nop
    ctx->pc = 0x1d782cu;
    // NOP
    ctx->pc = 0x1d7830u;
}
