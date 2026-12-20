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

// Function: func_00197348
// Address: 0x197348 - 0x197850
void func_00197348_0x197348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00197348_0x197348");
#endif

    switch (ctx->pc) {
        case 0x197348u: goto label_197348;
        case 0x19734cu: goto label_19734c;
        case 0x197350u: goto label_197350;
        case 0x197354u: goto label_197354;
        case 0x197358u: goto label_197358;
        case 0x19735cu: goto label_19735c;
        case 0x197360u: goto label_197360;
        case 0x197364u: goto label_197364;
        case 0x197368u: goto label_197368;
        case 0x19736cu: goto label_19736c;
        case 0x197370u: goto label_197370;
        case 0x197374u: goto label_197374;
        case 0x197378u: goto label_197378;
        case 0x19737cu: goto label_19737c;
        case 0x197380u: goto label_197380;
        case 0x197384u: goto label_197384;
        case 0x197388u: goto label_197388;
        case 0x19738cu: goto label_19738c;
        case 0x197390u: goto label_197390;
        case 0x197394u: goto label_197394;
        case 0x197398u: goto label_197398;
        case 0x19739cu: goto label_19739c;
        case 0x1973a0u: goto label_1973a0;
        case 0x1973a4u: goto label_1973a4;
        case 0x1973a8u: goto label_1973a8;
        case 0x1973acu: goto label_1973ac;
        case 0x1973b0u: goto label_1973b0;
        case 0x1973b4u: goto label_1973b4;
        case 0x1973b8u: goto label_1973b8;
        case 0x1973bcu: goto label_1973bc;
        case 0x1973c0u: goto label_1973c0;
        case 0x1973c4u: goto label_1973c4;
        case 0x1973c8u: goto label_1973c8;
        case 0x1973ccu: goto label_1973cc;
        case 0x1973d0u: goto label_1973d0;
        case 0x1973d4u: goto label_1973d4;
        case 0x1973d8u: goto label_1973d8;
        case 0x1973dcu: goto label_1973dc;
        case 0x1973e0u: goto label_1973e0;
        case 0x1973e4u: goto label_1973e4;
        case 0x1973e8u: goto label_1973e8;
        case 0x1973ecu: goto label_1973ec;
        case 0x1973f0u: goto label_1973f0;
        case 0x1973f4u: goto label_1973f4;
        case 0x1973f8u: goto label_1973f8;
        case 0x1973fcu: goto label_1973fc;
        case 0x197400u: goto label_197400;
        case 0x197404u: goto label_197404;
        case 0x197408u: goto label_197408;
        case 0x19740cu: goto label_19740c;
        case 0x197410u: goto label_197410;
        case 0x197414u: goto label_197414;
        case 0x197418u: goto label_197418;
        case 0x19741cu: goto label_19741c;
        case 0x197420u: goto label_197420;
        case 0x197424u: goto label_197424;
        case 0x197428u: goto label_197428;
        case 0x19742cu: goto label_19742c;
        case 0x197430u: goto label_197430;
        case 0x197434u: goto label_197434;
        case 0x197438u: goto label_197438;
        case 0x19743cu: goto label_19743c;
        case 0x197440u: goto label_197440;
        case 0x197444u: goto label_197444;
        case 0x197448u: goto label_197448;
        case 0x19744cu: goto label_19744c;
        case 0x197450u: goto label_197450;
        case 0x197454u: goto label_197454;
        case 0x197458u: goto label_197458;
        case 0x19745cu: goto label_19745c;
        case 0x197460u: goto label_197460;
        case 0x197464u: goto label_197464;
        case 0x197468u: goto label_197468;
        case 0x19746cu: goto label_19746c;
        case 0x197470u: goto label_197470;
        case 0x197474u: goto label_197474;
        case 0x197478u: goto label_197478;
        case 0x19747cu: goto label_19747c;
        case 0x197480u: goto label_197480;
        case 0x197484u: goto label_197484;
        case 0x197488u: goto label_197488;
        case 0x19748cu: goto label_19748c;
        case 0x197490u: goto label_197490;
        case 0x197494u: goto label_197494;
        case 0x197498u: goto label_197498;
        case 0x19749cu: goto label_19749c;
        case 0x1974a0u: goto label_1974a0;
        case 0x1974a4u: goto label_1974a4;
        case 0x1974a8u: goto label_1974a8;
        case 0x1974acu: goto label_1974ac;
        case 0x1974b0u: goto label_1974b0;
        case 0x1974b4u: goto label_1974b4;
        case 0x1974b8u: goto label_1974b8;
        case 0x1974bcu: goto label_1974bc;
        case 0x1974c0u: goto label_1974c0;
        case 0x1974c4u: goto label_1974c4;
        case 0x1974c8u: goto label_1974c8;
        case 0x1974ccu: goto label_1974cc;
        case 0x1974d0u: goto label_1974d0;
        case 0x1974d4u: goto label_1974d4;
        case 0x1974d8u: goto label_1974d8;
        case 0x1974dcu: goto label_1974dc;
        case 0x1974e0u: goto label_1974e0;
        case 0x1974e4u: goto label_1974e4;
        case 0x1974e8u: goto label_1974e8;
        case 0x1974ecu: goto label_1974ec;
        case 0x1974f0u: goto label_1974f0;
        case 0x1974f4u: goto label_1974f4;
        case 0x1974f8u: goto label_1974f8;
        case 0x1974fcu: goto label_1974fc;
        case 0x197500u: goto label_197500;
        case 0x197504u: goto label_197504;
        case 0x197508u: goto label_197508;
        case 0x19750cu: goto label_19750c;
        case 0x197510u: goto label_197510;
        case 0x197514u: goto label_197514;
        case 0x197518u: goto label_197518;
        case 0x19751cu: goto label_19751c;
        case 0x197520u: goto label_197520;
        case 0x197524u: goto label_197524;
        case 0x197528u: goto label_197528;
        case 0x19752cu: goto label_19752c;
        case 0x197530u: goto label_197530;
        case 0x197534u: goto label_197534;
        case 0x197538u: goto label_197538;
        case 0x19753cu: goto label_19753c;
        case 0x197540u: goto label_197540;
        case 0x197544u: goto label_197544;
        case 0x197548u: goto label_197548;
        case 0x19754cu: goto label_19754c;
        case 0x197550u: goto label_197550;
        case 0x197554u: goto label_197554;
        case 0x197558u: goto label_197558;
        case 0x19755cu: goto label_19755c;
        case 0x197560u: goto label_197560;
        case 0x197564u: goto label_197564;
        case 0x197568u: goto label_197568;
        case 0x19756cu: goto label_19756c;
        case 0x197570u: goto label_197570;
        case 0x197574u: goto label_197574;
        case 0x197578u: goto label_197578;
        case 0x19757cu: goto label_19757c;
        case 0x197580u: goto label_197580;
        case 0x197584u: goto label_197584;
        case 0x197588u: goto label_197588;
        case 0x19758cu: goto label_19758c;
        case 0x197590u: goto label_197590;
        case 0x197594u: goto label_197594;
        case 0x197598u: goto label_197598;
        case 0x19759cu: goto label_19759c;
        case 0x1975a0u: goto label_1975a0;
        case 0x1975a4u: goto label_1975a4;
        case 0x1975a8u: goto label_1975a8;
        case 0x1975acu: goto label_1975ac;
        case 0x1975b0u: goto label_1975b0;
        case 0x1975b4u: goto label_1975b4;
        case 0x1975b8u: goto label_1975b8;
        case 0x1975bcu: goto label_1975bc;
        case 0x1975c0u: goto label_1975c0;
        case 0x1975c4u: goto label_1975c4;
        case 0x1975c8u: goto label_1975c8;
        case 0x1975ccu: goto label_1975cc;
        case 0x1975d0u: goto label_1975d0;
        case 0x1975d4u: goto label_1975d4;
        case 0x1975d8u: goto label_1975d8;
        case 0x1975dcu: goto label_1975dc;
        case 0x1975e0u: goto label_1975e0;
        case 0x1975e4u: goto label_1975e4;
        case 0x1975e8u: goto label_1975e8;
        case 0x1975ecu: goto label_1975ec;
        case 0x1975f0u: goto label_1975f0;
        case 0x1975f4u: goto label_1975f4;
        case 0x1975f8u: goto label_1975f8;
        case 0x1975fcu: goto label_1975fc;
        case 0x197600u: goto label_197600;
        case 0x197604u: goto label_197604;
        case 0x197608u: goto label_197608;
        case 0x19760cu: goto label_19760c;
        case 0x197610u: goto label_197610;
        case 0x197614u: goto label_197614;
        case 0x197618u: goto label_197618;
        case 0x19761cu: goto label_19761c;
        case 0x197620u: goto label_197620;
        case 0x197624u: goto label_197624;
        case 0x197628u: goto label_197628;
        case 0x19762cu: goto label_19762c;
        case 0x197630u: goto label_197630;
        case 0x197634u: goto label_197634;
        case 0x197638u: goto label_197638;
        case 0x19763cu: goto label_19763c;
        case 0x197640u: goto label_197640;
        case 0x197644u: goto label_197644;
        case 0x197648u: goto label_197648;
        case 0x19764cu: goto label_19764c;
        case 0x197650u: goto label_197650;
        case 0x197654u: goto label_197654;
        case 0x197658u: goto label_197658;
        case 0x19765cu: goto label_19765c;
        case 0x197660u: goto label_197660;
        case 0x197664u: goto label_197664;
        case 0x197668u: goto label_197668;
        case 0x19766cu: goto label_19766c;
        case 0x197670u: goto label_197670;
        case 0x197674u: goto label_197674;
        case 0x197678u: goto label_197678;
        case 0x19767cu: goto label_19767c;
        case 0x197680u: goto label_197680;
        case 0x197684u: goto label_197684;
        case 0x197688u: goto label_197688;
        case 0x19768cu: goto label_19768c;
        case 0x197690u: goto label_197690;
        case 0x197694u: goto label_197694;
        case 0x197698u: goto label_197698;
        case 0x19769cu: goto label_19769c;
        case 0x1976a0u: goto label_1976a0;
        case 0x1976a4u: goto label_1976a4;
        case 0x1976a8u: goto label_1976a8;
        case 0x1976acu: goto label_1976ac;
        case 0x1976b0u: goto label_1976b0;
        case 0x1976b4u: goto label_1976b4;
        case 0x1976b8u: goto label_1976b8;
        case 0x1976bcu: goto label_1976bc;
        case 0x1976c0u: goto label_1976c0;
        case 0x1976c4u: goto label_1976c4;
        case 0x1976c8u: goto label_1976c8;
        case 0x1976ccu: goto label_1976cc;
        case 0x1976d0u: goto label_1976d0;
        case 0x1976d4u: goto label_1976d4;
        case 0x1976d8u: goto label_1976d8;
        case 0x1976dcu: goto label_1976dc;
        case 0x1976e0u: goto label_1976e0;
        case 0x1976e4u: goto label_1976e4;
        case 0x1976e8u: goto label_1976e8;
        case 0x1976ecu: goto label_1976ec;
        case 0x1976f0u: goto label_1976f0;
        case 0x1976f4u: goto label_1976f4;
        case 0x1976f8u: goto label_1976f8;
        case 0x1976fcu: goto label_1976fc;
        case 0x197700u: goto label_197700;
        case 0x197704u: goto label_197704;
        case 0x197708u: goto label_197708;
        case 0x19770cu: goto label_19770c;
        case 0x197710u: goto label_197710;
        case 0x197714u: goto label_197714;
        case 0x197718u: goto label_197718;
        case 0x19771cu: goto label_19771c;
        case 0x197720u: goto label_197720;
        case 0x197724u: goto label_197724;
        case 0x197728u: goto label_197728;
        case 0x19772cu: goto label_19772c;
        case 0x197730u: goto label_197730;
        case 0x197734u: goto label_197734;
        case 0x197738u: goto label_197738;
        case 0x19773cu: goto label_19773c;
        case 0x197740u: goto label_197740;
        case 0x197744u: goto label_197744;
        case 0x197748u: goto label_197748;
        case 0x19774cu: goto label_19774c;
        case 0x197750u: goto label_197750;
        case 0x197754u: goto label_197754;
        case 0x197758u: goto label_197758;
        case 0x19775cu: goto label_19775c;
        case 0x197760u: goto label_197760;
        case 0x197764u: goto label_197764;
        case 0x197768u: goto label_197768;
        case 0x19776cu: goto label_19776c;
        case 0x197770u: goto label_197770;
        case 0x197774u: goto label_197774;
        case 0x197778u: goto label_197778;
        case 0x19777cu: goto label_19777c;
        case 0x197780u: goto label_197780;
        case 0x197784u: goto label_197784;
        case 0x197788u: goto label_197788;
        case 0x19778cu: goto label_19778c;
        case 0x197790u: goto label_197790;
        case 0x197794u: goto label_197794;
        case 0x197798u: goto label_197798;
        case 0x19779cu: goto label_19779c;
        case 0x1977a0u: goto label_1977a0;
        case 0x1977a4u: goto label_1977a4;
        case 0x1977a8u: goto label_1977a8;
        case 0x1977acu: goto label_1977ac;
        case 0x1977b0u: goto label_1977b0;
        case 0x1977b4u: goto label_1977b4;
        case 0x1977b8u: goto label_1977b8;
        case 0x1977bcu: goto label_1977bc;
        case 0x1977c0u: goto label_1977c0;
        case 0x1977c4u: goto label_1977c4;
        case 0x1977c8u: goto label_1977c8;
        case 0x1977ccu: goto label_1977cc;
        case 0x1977d0u: goto label_1977d0;
        case 0x1977d4u: goto label_1977d4;
        case 0x1977d8u: goto label_1977d8;
        case 0x1977dcu: goto label_1977dc;
        case 0x1977e0u: goto label_1977e0;
        case 0x1977e4u: goto label_1977e4;
        case 0x1977e8u: goto label_1977e8;
        case 0x1977ecu: goto label_1977ec;
        case 0x1977f0u: goto label_1977f0;
        case 0x1977f4u: goto label_1977f4;
        case 0x1977f8u: goto label_1977f8;
        case 0x1977fcu: goto label_1977fc;
        case 0x197800u: goto label_197800;
        case 0x197804u: goto label_197804;
        case 0x197808u: goto label_197808;
        case 0x19780cu: goto label_19780c;
        case 0x197810u: goto label_197810;
        case 0x197814u: goto label_197814;
        case 0x197818u: goto label_197818;
        case 0x19781cu: goto label_19781c;
        case 0x197820u: goto label_197820;
        case 0x197824u: goto label_197824;
        case 0x197828u: goto label_197828;
        case 0x19782cu: goto label_19782c;
        case 0x197830u: goto label_197830;
        case 0x197834u: goto label_197834;
        case 0x197838u: goto label_197838;
        case 0x19783cu: goto label_19783c;
        case 0x197840u: goto label_197840;
        case 0x197844u: goto label_197844;
        case 0x197848u: goto label_197848;
        case 0x19784cu: goto label_19784c;
        default: break;
    }

    ctx->pc = 0x197348u;

label_197348:
    // 0x197348: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x197348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
label_19734c:
    // 0x19734c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19734cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_197350:
    // 0x197350: 0x7fb30200  sq          $s3, 0x200($sp)
    ctx->pc = 0x197350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 19));
label_197354:
    // 0x197354: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x197354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_197358:
    // 0x197358: 0x8c53cd58  lw          $s3, -0x32A8($v0)
    ctx->pc = 0x197358u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_19735c:
    // 0x19735c: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x19735cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
label_197360:
    // 0x197360: 0x7fb10220  sq          $s1, 0x220($sp)
    ctx->pc = 0x197360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 17));
label_197364:
    // 0x197364: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x197364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_197368:
    // 0x197368: 0x7fb20210  sq          $s2, 0x210($sp)
    ctx->pc = 0x197368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 18));
label_19736c:
    // 0x19736c: 0x7fb401f0  sq          $s4, 0x1F0($sp)
    ctx->pc = 0x19736cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 20));
label_197370:
    // 0x197370: 0x7fb501e0  sq          $s5, 0x1E0($sp)
    ctx->pc = 0x197370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 21));
label_197374:
    // 0x197374: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x197374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
label_197378:
    // 0x197378: 0xc0761e2  jal         func_1D8788
label_19737c:
    if (ctx->pc == 0x19737Cu) {
        ctx->pc = 0x19737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197378u;
        // 0x19737c: 0xe7b40240  swc1        $f20, 0x240($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 576), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x197380u;
        goto label_197380;
    }
    ctx->pc = 0x197378u;
    SET_GPR_U32(ctx, 31, 0x197380u);
    ctx->pc = 0x19737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197378u;
    // 0x19737c: 0xe7b40240  swc1        $f20, 0x240($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 576), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8788u, 0x197378u, 0x197380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197380u;
label_197380:
    // 0x197380: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x197380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_197384:
    // 0x197384: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x197384u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_197388:
    // 0x197388: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x197388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_19738c:
    // 0x19738c: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x19738cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
label_197390:
    // 0x197390: 0x2463e040  addiu       $v1, $v1, -0x1FC0
    ctx->pc = 0x197390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959168));
label_197394:
    // 0x197394: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x197394u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_197398:
    // 0x197398: 0xc076fd8  jal         func_1DBF60
label_19739c:
    if (ctx->pc == 0x19739Cu) {
        ctx->pc = 0x19739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197398u;
        // 0x19739c: 0xc68c001c  lwc1        $f12, 0x1C($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1973A0u;
        goto label_1973a0;
    }
    ctx->pc = 0x197398u;
    SET_GPR_U32(ctx, 31, 0x1973A0u);
    ctx->pc = 0x19739Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197398u;
    // 0x19739c: 0xc68c001c  lwc1        $f12, 0x1C($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBF60u, 0x197398u, 0x1973A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1973A0u;
label_1973a0:
    // 0x1973a0: 0x1040011f  beqz        $v0, . + 4 + (0x11F << 2)
label_1973a4:
    if (ctx->pc == 0x1973A4u) {
        ctx->pc = 0x1973A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1973A0u;
        // 0x1973a4: 0x3c04002b  lui         $a0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1973A8u;
        goto label_1973a8;
    }
    ctx->pc = 0x1973A0u;
    {
        const bool branch_taken_0x1973a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1973A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1973A0u;
        // 0x1973a4: 0x3c04002b  lui         $a0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1973a0) {
            ctx->pc = 0x197820u;
            goto label_197820;
        }
    }
    ctx->pc = 0x1973A8u;
label_1973a8:
    // 0x1973a8: 0x8e720000  lw          $s2, 0x0($s3)
    ctx->pc = 0x1973a8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1973ac:
    // 0x1973ac: 0xc05e996  jal         func_17A658
label_1973b0:
    if (ctx->pc == 0x1973B0u) {
        ctx->pc = 0x1973B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1973ACu;
        // 0x1973b0: 0x24843920  addiu       $a0, $a0, 0x3920 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14624));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1973B4u;
        goto label_1973b4;
    }
    ctx->pc = 0x1973ACu;
    SET_GPR_U32(ctx, 31, 0x1973B4u);
    ctx->pc = 0x1973B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1973ACu;
    // 0x1973b0: 0x24843920  addiu       $a0, $a0, 0x3920 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1973ACu, 0x1973B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1973B4u;
label_1973b4:
    // 0x1973b4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_1973b8:
    if (ctx->pc == 0x1973B8u) {
        ctx->pc = 0x1973B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1973B4u;
        // 0x1973b8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1973BCu;
        goto label_1973bc;
    }
    ctx->pc = 0x1973B4u;
    {
        const bool branch_taken_0x1973b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1973b4) {
            ctx->pc = 0x1973B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1973B4u;
            // 0x1973b8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1973D0u;
            goto label_1973d0;
        }
    }
    ctx->pc = 0x1973BCu;
label_1973bc:
    // 0x1973bc: 0x8e4401a0  lw          $a0, 0x1A0($s2)
    ctx->pc = 0x1973bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 416)));
label_1973c0:
    // 0x1973c0: 0xc05c294  jal         func_170A50
label_1973c4:
    if (ctx->pc == 0x1973C4u) {
        ctx->pc = 0x1973C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1973C0u;
        // 0x1973c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1973C8u;
        goto label_1973c8;
    }
    ctx->pc = 0x1973C0u;
    SET_GPR_U32(ctx, 31, 0x1973C8u);
    ctx->pc = 0x1973C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1973C0u;
    // 0x1973c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x1973C0u, 0x1973C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1973C8u;
label_1973c8:
    // 0x1973c8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1973c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1973cc:
    // 0x1973cc: 0x0  nop
    ctx->pc = 0x1973ccu;
    // NOP
label_1973d0:
    // 0x1973d0: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1973d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_1973d4:
    // 0x1973d4: 0x8c500104  lw          $s0, 0x104($v0)
    ctx->pc = 0x1973d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
label_1973d8:
    // 0x1973d8: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x1973d8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
label_1973dc:
    // 0x1973dc: 0xdea5bdf8  ld          $a1, -0x4208($s5)
    ctx->pc = 0x1973dcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 21), 4294950392)));
label_1973e0:
    // 0x1973e0: 0xde020040  ld          $v0, 0x40($s0)
    ctx->pc = 0x1973e0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_1973e4:
    // 0x1973e4: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
label_1973e8:
    if (ctx->pc == 0x1973E8u) {
        ctx->pc = 0x1973E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1973E4u;
        // 0x1973e8: 0x94715048  lhu         $s1, 0x5048($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20552)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1973ECu;
        goto label_1973ec;
    }
    ctx->pc = 0x1973E4u;
    {
        const bool branch_taken_0x1973e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1973E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1973E4u;
        // 0x1973e8: 0x94715048  lhu         $s1, 0x5048($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1973e4) {
            ctx->pc = 0x1973F8u;
            goto label_1973f8;
        }
    }
    ctx->pc = 0x1973ECu;
label_1973ec:
    // 0x1973ec: 0xc04da64  jal         func_136990
label_1973f0:
    if (ctx->pc == 0x1973F0u) {
        ctx->pc = 0x1973F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1973ECu;
        // 0x1973f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1973F4u;
        goto label_1973f4;
    }
    ctx->pc = 0x1973ECu;
    SET_GPR_U32(ctx, 31, 0x1973F4u);
    ctx->pc = 0x1973F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1973ECu;
    // 0x1973f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x1973ECu, 0x1973F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1973F4u;
label_1973f4:
    // 0x1973f4: 0x0  nop
    ctx->pc = 0x1973f4u;
    // NOP
label_1973f8:
    // 0x1973f8: 0x8e03008c  lw          $v1, 0x8C($s0)
    ctx->pc = 0x1973f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_1973fc:
    // 0x1973fc: 0x111180  sll         $v0, $s1, 6
    ctx->pc = 0x1973fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
label_197400:
    // 0x197400: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x197400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_197404:
    // 0x197404: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x197404u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_197408:
    // 0x197408: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x197408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_19740c:
    // 0x19740c: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x19740cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_197410:
    // 0x197410: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x197410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_197414:
    // 0x197414: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x197414u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_197418:
    // 0x197418: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x197418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_19741c:
    // 0x19741c: 0x78630030  lq          $v1, 0x30($v1)
    ctx->pc = 0x19741cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_197420:
    // 0x197420: 0x7fa30180  sq          $v1, 0x180($sp)
    ctx->pc = 0x197420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 3));
label_197424:
    // 0x197424: 0x7fa30030  sq          $v1, 0x30($sp)
    ctx->pc = 0x197424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 3));
label_197428:
    // 0x197428: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x197428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_19742c:
    // 0x19742c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x19742cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_197430:
    // 0x197430: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x197430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_197434:
    // 0x197434: 0x40f809  jalr        $v0
label_197438:
    if (ctx->pc == 0x197438u) {
        ctx->pc = 0x197438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197434u;
        // 0x197438: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19743Cu;
        goto label_19743c;
    }
    ctx->pc = 0x197434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19743Cu);
        ctx->pc = 0x197438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197434u;
        // 0x197438: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197434u, 0x19743Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19743Cu;
label_19743c:
    // 0x19743c: 0x8c450080  lw          $a1, 0x80($v0)
    ctx->pc = 0x19743cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
label_197440:
    // 0x197440: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x197440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_197444:
    // 0x197444: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_197448:
    if (ctx->pc == 0x197448u) {
        ctx->pc = 0x197448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197444u;
        // 0x197448: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19744Cu;
        goto label_19744c;
    }
    ctx->pc = 0x197444u;
    {
        const bool branch_taken_0x197444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197444u;
        // 0x197448: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197444) {
            ctx->pc = 0x19747Cu;
            goto label_19747c;
        }
    }
    ctx->pc = 0x19744Cu;
label_19744c:
    // 0x19744c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19744cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_197450:
    // 0x197450: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x197450u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_197454:
    // 0x197454: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x197454u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_197458:
    // 0x197458: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x197458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19745c:
    // 0x19745c: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19745cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_197460:
    // 0x197460: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x197460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_197464:
    // 0x197464: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x197464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_197468:
    // 0x197468: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x197468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19746c:
    // 0x19746c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_197470:
    if (ctx->pc == 0x197470u) {
        ctx->pc = 0x197470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19746Cu;
        // 0x197470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197474u;
        goto label_197474;
    }
    ctx->pc = 0x19746Cu;
    {
        const bool branch_taken_0x19746c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x197470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19746Cu;
        // 0x197470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19746c) {
            ctx->pc = 0x197478u;
            goto label_197478;
        }
    }
    ctx->pc = 0x197474u;
label_197474:
    // 0x197474: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x197474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_197478:
    // 0x197478: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x197478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19747c:
    // 0x19747c: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
label_197480:
    if (ctx->pc == 0x197480u) {
        ctx->pc = 0x197484u;
        goto label_197484;
    }
    ctx->pc = 0x19747Cu;
    {
        const bool branch_taken_0x19747c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x19747c) {
            ctx->pc = 0x197500u;
            goto label_197500;
        }
    }
    ctx->pc = 0x197484u;
label_197484:
    // 0x197484: 0xc0909c4  jal         func_242710
label_197488:
    if (ctx->pc == 0x197488u) {
        ctx->pc = 0x197488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197484u;
        // 0x197488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19748Cu;
        goto label_19748c;
    }
    ctx->pc = 0x197484u;
    SET_GPR_U32(ctx, 31, 0x19748Cu);
    ctx->pc = 0x197488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197484u;
    // 0x197488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x197484u, 0x19748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19748Cu;
label_19748c:
    // 0x19748c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x19748cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_197490:
    // 0x197490: 0xd8420030  lqc2        $vf2, 0x30($v0)
    ctx->pc = 0x197490u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_197494:
    // 0x197494: 0x846400b8  lh          $a0, 0xB8($v1)
    ctx->pc = 0x197494u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 184)));
label_197498:
    // 0x197498: 0x8c6200bc  lw          $v0, 0xBC($v1)
    ctx->pc = 0x197498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
label_19749c:
    // 0x19749c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x19749cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_1974a0:
    // 0x1974a0: 0x40f809  jalr        $v0
label_1974a4:
    if (ctx->pc == 0x1974A4u) {
        ctx->pc = 0x1974A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1974A0u;
        // 0x1974a4: 0xfba201b0  sqc2        $vf2, 0x1B0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 432), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1974A8u;
        goto label_1974a8;
    }
    ctx->pc = 0x1974A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1974A8u);
        ctx->pc = 0x1974A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1974A0u;
        // 0x1974a4: 0xfba201b0  sqc2        $vf2, 0x1B0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 432), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1974A0u, 0x1974A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1974A8u;
label_1974a8:
    // 0x1974a8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x1974a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
label_1974ac:
    // 0x1974ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1974acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1974b0:
    // 0x1974b0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1974b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1974b4:
    // 0x1974b4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1974b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_1974b8:
    // 0x1974b8: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->pc = 0x1974b8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_1974bc:
    // 0x1974bc: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1974bcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1974c0:
    // 0x1974c0: 0x4a830840  vaddx.y     $vf1, $vf1, $vf3x
    ctx->pc = 0x1974c0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1974c4:
    // 0x1974c4: 0xdba201b0  lqc2        $vf2, 0x1B0($sp)
    ctx->pc = 0x1974c4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_1974c8:
    // 0x1974c8: 0x4be110a8  vadd.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x1974c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1974cc:
    // 0x1974cc: 0xdba10180  lqc2        $vf1, 0x180($sp)
    ctx->pc = 0x1974ccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_1974d0:
    // 0x1974d0: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x1974d0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1974d4:
    // 0x1974d4: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x1974d4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1974d8:
    // 0x1974d8: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1974d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1974dc:
    // 0x1974dc: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1974dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1974e0:
    // 0x1974e0: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1974e0u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_1974e4:
    // 0x1974e4: 0x4a0003bf  vwaitq
    ctx->pc = 0x1974e4u;
    // VWAITQ (Q already resolved in this runtime)
label_1974e8:
    // 0x1974e8: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x1974e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1974ec:
    // 0x1974ec: 0x4a0002ff  vnop
    ctx->pc = 0x1974ecu;
    // NOP operation, no action needed for VU0
label_1974f0:
    // 0x1974f0: 0x4a0002ff  vnop
    ctx->pc = 0x1974f0u;
    // NOP operation, no action needed for VU0
label_1974f4:
    // 0x1974f4: 0x4be4133c  vmove.xyzw  $vf4, $vf2
    ctx->pc = 0x1974f4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
label_1974f8:
    // 0x1974f8: 0x10000023  b           . + 4 + (0x23 << 2)
label_1974fc:
    if (ctx->pc == 0x1974FCu) {
        ctx->pc = 0x1974FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1974F8u;
        // 0x1974fc: 0xfba20040  sqc2        $vf2, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197500u;
        goto label_197500;
    }
    ctx->pc = 0x1974F8u;
    {
        const bool branch_taken_0x1974f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1974FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1974F8u;
        // 0x1974fc: 0xfba20040  sqc2        $vf2, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1974f8) {
            ctx->pc = 0x197588u;
            goto label_197588;
        }
    }
    ctx->pc = 0x197500u;
label_197500:
    // 0x197500: 0xc0909c4  jal         func_242710
label_197504:
    if (ctx->pc == 0x197504u) {
        ctx->pc = 0x197504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197500u;
        // 0x197504: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197508u;
        goto label_197508;
    }
    ctx->pc = 0x197500u;
    SET_GPR_U32(ctx, 31, 0x197508u);
    ctx->pc = 0x197504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197500u;
    // 0x197504: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x197500u, 0x197508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197508u;
label_197508:
    // 0x197508: 0xd8420000  lqc2        $vf2, 0x0($v0)
    ctx->pc = 0x197508u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_19750c:
    // 0x19750c: 0x4be0012c  vsub.xyzw   $vf4, $vf0, $vf0
    ctx->pc = 0x19750cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_197510:
    // 0x197510: 0xfba20130  sqc2        $vf2, 0x130($sp)
    ctx->pc = 0x197510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), _mm_castps_si128(ctx->vu0_vf[2]));
label_197514:
    // 0x197514: 0x4be220ac  vsub.xyzw   $vf2, $vf4, $vf2
    ctx->pc = 0x197514u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_197518:
    // 0x197518: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x197518u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19751c:
    // 0x19751c: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x19751cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_197520:
    // 0x197520: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x197520u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_197524:
    // 0x197524: 0xdba30020  lqc2        $vf3, 0x20($sp)
    ctx->pc = 0x197524u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_197528:
    // 0x197528: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x197528u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_19752c:
    // 0x19752c: 0x4a0003bf  vwaitq
    ctx->pc = 0x19752cu;
    // VWAITQ (Q already resolved in this runtime)
label_197530:
    // 0x197530: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x197530u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_197534:
    // 0x197534: 0x4a0002ff  vnop
    ctx->pc = 0x197534u;
    // NOP operation, no action needed for VU0
label_197538:
    // 0x197538: 0x4a0002ff  vnop
    ctx->pc = 0x197538u;
    // NOP operation, no action needed for VU0
label_19753c:
    // 0x19753c: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x19753cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
label_197540:
    // 0x197540: 0xfba30140  sqc2        $vf3, 0x140($sp)
    ctx->pc = 0x197540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), _mm_castps_si128(ctx->vu0_vf[3]));
label_197544:
    // 0x197544: 0x4be3212c  vsub.xyzw   $vf4, $vf4, $vf3
    ctx->pc = 0x197544u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_197548:
    // 0x197548: 0x4be410ea  vmul.xyzw   $vf3, $vf2, $vf4
    ctx->pc = 0x197548u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19754c:
    // 0x19754c: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x19754cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_197550:
    // 0x197550: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x197550u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_197554:
    // 0x197554: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x197554u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_197558:
    // 0x197558: 0x4be2212c  vsub.xyzw   $vf4, $vf4, $vf2
    ctx->pc = 0x197558u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_19755c:
    // 0x19755c: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x19755cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_197560:
    // 0x197560: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x197560u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_197564:
    // 0x197564: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x197564u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_197568:
    // 0x197568: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x197568u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_19756c:
    // 0x19756c: 0x4a0003bf  vwaitq
    ctx->pc = 0x19756cu;
    // VWAITQ (Q already resolved in this runtime)
label_197570:
    // 0x197570: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x197570u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_197574:
    // 0x197574: 0x4a0002ff  vnop
    ctx->pc = 0x197574u;
    // NOP operation, no action needed for VU0
label_197578:
    // 0x197578: 0x4a0002ff  vnop
    ctx->pc = 0x197578u;
    // NOP operation, no action needed for VU0
label_19757c:
    // 0x19757c: 0x4be1233c  vmove.xyzw  $vf1, $vf4
    ctx->pc = 0x19757cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
label_197580:
    // 0x197580: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x197580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
label_197584:
    // 0x197584: 0x0  nop
    ctx->pc = 0x197584u;
    // NOP
label_197588:
    // 0x197588: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x197588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_19758c:
    // 0x19758c: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x19758cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_197590:
    // 0x197590: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x197590u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_197594:
    // 0x197594: 0xfba20190  sqc2        $vf2, 0x190($sp)
    ctx->pc = 0x197594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), _mm_castps_si128(ctx->vu0_vf[2]));
label_197598:
    // 0x197598: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x197598u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_19759c:
    // 0x19759c: 0x7ba50180  lq          $a1, 0x180($sp)
    ctx->pc = 0x19759cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_1975a0:
    // 0x1975a0: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1975a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_1975a4:
    // 0x1975a4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1975a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1975a8:
    // 0x1975a8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1975a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1975ac:
    // 0x1975ac: 0x48a51000  qmtc2.ni    $a1, $vf2
    ctx->pc = 0x1975acu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
label_1975b0:
    // 0x1975b0: 0x4be410a8  vadd.xyzw   $vf2, $vf2, $vf4
    ctx->pc = 0x1975b0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1975b4:
    // 0x1975b4: 0x48261000  qmfc2.ni    $a2, $vf2
    ctx->pc = 0x1975b4u;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[2]));
label_1975b8:
    // 0x1975b8: 0xdba20190  lqc2        $vf2, 0x190($sp)
    ctx->pc = 0x1975b8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_1975bc:
    // 0x1975bc: 0x4a811080  vaddx.y     $vf2, $vf2, $vf1x
    ctx->pc = 0x1975bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1975c0:
    // 0x1975c0: 0xc0613d0  jal         func_184F40
label_1975c4:
    if (ctx->pc == 0x1975C4u) {
        ctx->pc = 0x1975C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975C0u;
        // 0x1975c4: 0x48271000  qmfc2.ni    $a3, $vf2 (Delay Slot)
        SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1975C8u;
        goto label_1975c8;
    }
    ctx->pc = 0x1975C0u;
    SET_GPR_U32(ctx, 31, 0x1975C8u);
    ctx->pc = 0x1975C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1975C0u;
    // 0x1975c4: 0x48271000  qmfc2.ni    $a3, $vf2 (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184F40u, 0x1975C0u, 0x1975C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1975C8u;
label_1975c8:
    // 0x1975c8: 0xc06589a  jal         func_196268
label_1975cc:
    if (ctx->pc == 0x1975CCu) {
        ctx->pc = 0x1975CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975C8u;
        // 0x1975cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1975D0u;
        goto label_1975d0;
    }
    ctx->pc = 0x1975C8u;
    SET_GPR_U32(ctx, 31, 0x1975D0u);
    ctx->pc = 0x1975CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1975C8u;
    // 0x1975cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196268u, 0x1975C8u, 0x1975D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1975D0u;
label_1975d0:
    // 0x1975d0: 0x27b100f0  addiu       $s1, $sp, 0xF0
    ctx->pc = 0x1975d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_1975d4:
    // 0x1975d4: 0xc090e12  jal         func_243848
label_1975d8:
    if (ctx->pc == 0x1975D8u) {
        ctx->pc = 0x1975D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975D4u;
        // 0x1975d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1975DCu;
        goto label_1975dc;
    }
    ctx->pc = 0x1975D4u;
    SET_GPR_U32(ctx, 31, 0x1975DCu);
    ctx->pc = 0x1975D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1975D4u;
    // 0x1975d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243848u, 0x1975D4u, 0x1975DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1975DCu;
label_1975dc:
    // 0x1975dc: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x1975dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1975e0:
    // 0x1975e0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1975e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1975e4:
    // 0x1975e4: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x1975e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_1975e8:
    // 0x1975e8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_1975ec:
    if (ctx->pc == 0x1975ECu) {
        ctx->pc = 0x1975ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975E8u;
        // 0x1975ec: 0xdea5bdf8  ld          $a1, -0x4208($s5) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 21), 4294950392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1975F0u;
        goto label_1975f0;
    }
    ctx->pc = 0x1975E8u;
    {
        const bool branch_taken_0x1975e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1975ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975E8u;
        // 0x1975ec: 0xdea5bdf8  ld          $a1, -0x4208($s5) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 21), 4294950392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1975e8) {
            ctx->pc = 0x1975F8u;
            goto label_1975f8;
        }
    }
    ctx->pc = 0x1975F0u;
label_1975f0:
    // 0x1975f0: 0x10000007  b           . + 4 + (0x7 << 2)
label_1975f4:
    if (ctx->pc == 0x1975F4u) {
        ctx->pc = 0x1975F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975F0u;
        // 0x1975f4: 0x26020020  addiu       $v0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1975F8u;
        goto label_1975f8;
    }
    ctx->pc = 0x1975F0u;
    {
        const bool branch_taken_0x1975f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1975F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975F0u;
        // 0x1975f4: 0x26020020  addiu       $v0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1975f0) {
            ctx->pc = 0x197610u;
            goto label_197610;
        }
    }
    ctx->pc = 0x1975F8u;
label_1975f8:
    // 0x1975f8: 0xde020068  ld          $v0, 0x68($s0)
    ctx->pc = 0x1975f8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_1975fc:
    // 0x1975fc: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
label_197600:
    if (ctx->pc == 0x197600u) {
        ctx->pc = 0x197600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975FCu;
        // 0x197600: 0x26020070  addiu       $v0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197604u;
        goto label_197604;
    }
    ctx->pc = 0x1975FCu;
    {
        const bool branch_taken_0x1975fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x197600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975FCu;
        // 0x197600: 0x26020070  addiu       $v0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1975fc) {
            ctx->pc = 0x197610u;
            goto label_197610;
        }
    }
    ctx->pc = 0x197604u;
label_197604:
    // 0x197604: 0xc04c0f4  jal         func_1303D0
label_197608:
    if (ctx->pc == 0x197608u) {
        ctx->pc = 0x197608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197604u;
        // 0x197608: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19760Cu;
        goto label_19760c;
    }
    ctx->pc = 0x197604u;
    SET_GPR_U32(ctx, 31, 0x19760Cu);
    ctx->pc = 0x197608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197604u;
    // 0x197608: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x197604u, 0x19760Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19760Cu;
label_19760c:
    // 0x19760c: 0x26020070  addiu       $v0, $s0, 0x70
    ctx->pc = 0x19760cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_197610:
    // 0x197610: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x197610u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_197614:
    // 0x197614: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x197614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
label_197618:
    // 0x197618: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x197618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19761c:
    // 0x19761c: 0x8c50c994  lw          $s0, -0x366C($v0)
    ctx->pc = 0x19761cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953364)));
label_197620:
    // 0x197620: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x197620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_197624:
    // 0x197624: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x197624u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_197628:
    // 0x197628: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_19762c:
    if (ctx->pc == 0x19762Cu) {
        ctx->pc = 0x19762Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197628u;
        // 0x19762c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197630u;
        goto label_197630;
    }
    ctx->pc = 0x197628u;
    {
        const bool branch_taken_0x197628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x19762Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197628u;
        // 0x19762c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197628) {
            ctx->pc = 0x197638u;
            goto label_197638;
        }
    }
    ctx->pc = 0x197630u;
label_197630:
    // 0x197630: 0x10000008  b           . + 4 + (0x8 << 2)
label_197634:
    if (ctx->pc == 0x197634u) {
        ctx->pc = 0x197634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197630u;
        // 0x197634: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197638u;
        goto label_197638;
    }
    ctx->pc = 0x197630u;
    {
        const bool branch_taken_0x197630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197630u;
        // 0x197634: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197630) {
            ctx->pc = 0x197654u;
            goto label_197654;
        }
    }
    ctx->pc = 0x197638u;
label_197638:
    // 0x197638: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x197638u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_19763c:
    // 0x19763c: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19763cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_197640:
    // 0x197640: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_197644:
    if (ctx->pc == 0x197644u) {
        ctx->pc = 0x197644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197640u;
        // 0x197644: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197648u;
        goto label_197648;
    }
    ctx->pc = 0x197640u;
    {
        const bool branch_taken_0x197640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x197644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197640u;
        // 0x197644: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197640) {
            ctx->pc = 0x197654u;
            goto label_197654;
        }
    }
    ctx->pc = 0x197648u;
label_197648:
    // 0x197648: 0xc04c0f4  jal         func_1303D0
label_19764c:
    if (ctx->pc == 0x19764Cu) {
        ctx->pc = 0x19764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197648u;
        // 0x19764c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197650u;
        goto label_197650;
    }
    ctx->pc = 0x197648u;
    SET_GPR_U32(ctx, 31, 0x197650u);
    ctx->pc = 0x19764Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197648u;
    // 0x19764c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x197648u, 0x197650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197650u;
label_197650:
    // 0x197650: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x197650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_197654:
    // 0x197654: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x197654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_197658:
    // 0x197658: 0xdba30090  lqc2        $vf3, 0x90($sp)
    ctx->pc = 0x197658u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_19765c:
    // 0x19765c: 0xc4415058  lwc1        $f1, 0x5058($v0)
    ctx->pc = 0x19765cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20568)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_197660:
    // 0x197660: 0xd8810030  lqc2        $vf1, 0x30($a0)
    ctx->pc = 0x197660u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_197664:
    // 0x197664: 0xdba400f0  lqc2        $vf4, 0xF0($sp)
    ctx->pc = 0x197664u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_197668:
    // 0x197668: 0x4a810101  vaddy.y     $vf4, $vf0, $vf1y
    ctx->pc = 0x197668u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_19766c:
    // 0x19766c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x19766cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_197670:
    // 0x197670: 0xfba400f0  sqc2        $vf4, 0xF0($sp)
    ctx->pc = 0x197670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[4]));
label_197674:
    // 0x197674: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x197674u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_197678:
    // 0x197678: 0xfba30150  sqc2        $vf3, 0x150($sp)
    ctx->pc = 0x197678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), _mm_castps_si128(ctx->vu0_vf[3]));
label_19767c:
    // 0x19767c: 0x4be11858  vmulx.xyzw  $vf1, $vf3, $vf1x
    ctx->pc = 0x19767cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_197680:
    // 0x197680: 0xfba10160  sqc2        $vf1, 0x160($sp)
    ctx->pc = 0x197680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), _mm_castps_si128(ctx->vu0_vf[1]));
label_197684:
    // 0x197684: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x197684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
label_197688:
    // 0x197688: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x197688u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_19768c:
    // 0x19768c: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x19768cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_197690:
    // 0x197690: 0x4be12068  vadd.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x197690u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_197694:
    // 0x197694: 0xfba10110  sqc2        $vf1, 0x110($sp)
    ctx->pc = 0x197694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[1]));
label_197698:
    // 0x197698: 0xfba30170  sqc2        $vf3, 0x170($sp)
    ctx->pc = 0x197698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), _mm_castps_si128(ctx->vu0_vf[3]));
label_19769c:
    // 0x19769c: 0xdba10190  lqc2        $vf1, 0x190($sp)
    ctx->pc = 0x19769cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_1976a0:
    // 0x1976a0: 0x4be308ec  vsub.xyzw   $vf3, $vf1, $vf3
    ctx->pc = 0x1976a0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1976a4:
    // 0x1976a4: 0xfba30100  sqc2        $vf3, 0x100($sp)
    ctx->pc = 0x1976a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[3]));
label_1976a8:
    // 0x1976a8: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x1976a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_1976ac:
    // 0x1976ac: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x1976acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_1976b0:
    // 0x1976b0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1976b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1976b4:
    // 0x1976b4: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x1976b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
label_1976b8:
    // 0x1976b8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x1976b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1976bc:
    // 0x1976bc: 0xc6800010  lwc1        $f0, 0x10($s4)
    ctx->pc = 0x1976bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1976c0:
    // 0x1976c0: 0xc4425054  lwc1        $f2, 0x5054($v0)
    ctx->pc = 0x1976c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20564)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1976c4:
    // 0x1976c4: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1976c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_1976c8:
    // 0x1976c8: 0xa7a00128  sh          $zero, 0x128($sp)
    ctx->pc = 0x1976c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 296), (uint16_t)GPR_U32(ctx, 0));
label_1976cc:
    // 0x1976cc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1976ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_1976d0:
    // 0x1976d0: 0xe7a20124  swc1        $f2, 0x124($sp)
    ctx->pc = 0x1976d0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
label_1976d4:
    // 0x1976d4: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1976d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_1976d8:
    // 0x1976d8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1976d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_1976dc:
    // 0x1976dc: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x1976dcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_1976e0:
    // 0x1976e0: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x1976e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
label_1976e4:
    // 0x1976e4: 0xe7a10120  swc1        $f1, 0x120($sp)
    ctx->pc = 0x1976e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
label_1976e8:
    // 0x1976e8: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x1976e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1976ec:
    // 0x1976ec: 0x4be32128  vadd.xyzw   $vf4, $vf4, $vf3
    ctx->pc = 0x1976ecu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_1976f0:
    // 0x1976f0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1976f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1976f4:
    // 0x1976f4: 0xc68c001c  lwc1        $f12, 0x1C($s4)
    ctx->pc = 0x1976f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1976f8:
    // 0x1976f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1976f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1976fc:
    // 0x1976fc: 0xac62c990  sw          $v0, -0x3670($v1)
    ctx->pc = 0x1976fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953360), GPR_U32(ctx, 2));
label_197700:
    // 0x197700: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x197700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_197704:
    // 0x197704: 0xfba401c0  sqc2        $vf4, 0x1C0($sp)
    ctx->pc = 0x197704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), _mm_castps_si128(ctx->vu0_vf[4]));
label_197708:
    // 0x197708: 0xc076fa6  jal         func_1DBE98
label_19770c:
    if (ctx->pc == 0x19770Cu) {
        ctx->pc = 0x19770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197708u;
        // 0x19770c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197710u;
        goto label_197710;
    }
    ctx->pc = 0x197708u;
    SET_GPR_U32(ctx, 31, 0x197710u);
    ctx->pc = 0x19770Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197708u;
    // 0x19770c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBE98u, 0x197708u, 0x197710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197710u;
label_197710:
    // 0x197710: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x197710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_197714:
    // 0x197714: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x197714u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
label_197718:
    // 0x197718: 0xc68c0010  lwc1        $f12, 0x10($s4)
    ctx->pc = 0x197718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19771c:
    // 0x19771c: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x19771cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
label_197720:
    // 0x197720: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x197720u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_197724:
    // 0x197724: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x197724u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_197728:
    // 0x197728: 0xdba401c0  lqc2        $vf4, 0x1C0($sp)
    ctx->pc = 0x197728u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_19772c:
    // 0x19772c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19772cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_197730:
    // 0x197730: 0x8c44bcf8  lw          $a0, -0x4308($v0)
    ctx->pc = 0x197730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950136)));
label_197734:
    // 0x197734: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x197734u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
label_197738:
    // 0x197738: 0x24a2f170  addiu       $v0, $a1, -0xE90
    ctx->pc = 0x197738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963568));
label_19773c:
    // 0x19773c: 0xaca3f170  sw          $v1, -0xE90($a1)
    ctx->pc = 0x19773cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294963568), GPR_U32(ctx, 3));
label_197740:
    // 0x197740: 0x24c65ad8  addiu       $a2, $a2, 0x5AD8
    ctx->pc = 0x197740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23256));
label_197744:
    // 0x197744: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x197744u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_197748:
    // 0x197748: 0x48252000  qmfc2.ni    $a1, $vf4
    ctx->pc = 0x197748u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[4]));
label_19774c:
    // 0x19774c: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x19774cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 6));
label_197750:
    // 0x197750: 0xac47000c  sw          $a3, 0xC($v0)
    ctx->pc = 0x197750u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 7));
label_197754:
    // 0x197754: 0xac480014  sw          $t0, 0x14($v0)
    ctx->pc = 0x197754u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 8));
label_197758:
    // 0x197758: 0xac510020  sw          $s1, 0x20($v0)
    ctx->pc = 0x197758u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 17));
label_19775c:
    // 0x19775c: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x19775cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
label_197760:
    // 0x197760: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x197760u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_197764:
    // 0x197764: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x197764u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
label_197768:
    // 0x197768: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x197768u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_19776c:
    // 0x19776c: 0xc047a34  jal         func_11E8D0
label_197770:
    if (ctx->pc == 0x197770u) {
        ctx->pc = 0x197770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19776Cu;
        // 0x197770: 0xac40001c  sw          $zero, 0x1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197774u;
        goto label_197774;
    }
    ctx->pc = 0x19776Cu;
    SET_GPR_U32(ctx, 31, 0x197774u);
    ctx->pc = 0x197770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19776Cu;
    // 0x197770: 0xac40001c  sw          $zero, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E8D0u, 0x19776Cu, 0x197774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197774u;
label_197774:
    // 0x197774: 0x87a20128  lh          $v0, 0x128($sp)
    ctx->pc = 0x197774u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 296)));
label_197778:
    // 0x197778: 0x1840002c  blez        $v0, . + 4 + (0x2C << 2)
label_19777c:
    if (ctx->pc == 0x19777Cu) {
        ctx->pc = 0x19777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197778u;
        // 0x19777c: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197780u;
        goto label_197780;
    }
    ctx->pc = 0x197778u;
    {
        const bool branch_taken_0x197778 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x19777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197778u;
        // 0x19777c: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197778) {
            ctx->pc = 0x19782Cu;
            goto label_19782c;
        }
    }
    ctx->pc = 0x197780u;
label_197780:
    // 0x197780: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x197780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
label_197784:
    // 0x197784: 0x0  nop
    ctx->pc = 0x197784u;
    // NOP
label_197788:
    // 0x197788: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x197788u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_19778c:
    // 0x19778c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19778cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_197790:
    // 0x197790: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x197790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_197794:
    // 0x197794: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x197794u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_197798:
    // 0x197798: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x197798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_19779c:
    // 0x19779c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x19779cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1977a0:
    // 0x1977a0: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x1977a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_1977a4:
    // 0x1977a4: 0x78630050  lq          $v1, 0x50($v1)
    ctx->pc = 0x1977a4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 80)));
label_1977a8:
    // 0x1977a8: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x1977a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_1977ac:
    // 0x1977ac: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x1977acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_1977b0:
    // 0x1977b0: 0x40f809  jalr        $v0
label_1977b4:
    if (ctx->pc == 0x1977B4u) {
        ctx->pc = 0x1977B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1977B0u;
        // 0x1977b4: 0x7fa301a0  sq          $v1, 0x1A0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1977B8u;
        goto label_1977b8;
    }
    ctx->pc = 0x1977B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1977B8u);
        ctx->pc = 0x1977B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1977B0u;
        // 0x1977b4: 0x7fa301a0  sq          $v1, 0x1A0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1977B0u, 0x1977B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1977B8u;
label_1977b8:
    // 0x1977b8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x1977b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
label_1977bc:
    // 0x1977bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1977bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1977c0:
    // 0x1977c0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1977c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1977c4:
    // 0x1977c4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1977c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_1977c8:
    // 0x1977c8: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x1977c8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_1977cc:
    // 0x1977cc: 0xdba10190  lqc2        $vf1, 0x190($sp)
    ctx->pc = 0x1977ccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_1977d0:
    // 0x1977d0: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x1977d0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1977d4:
    // 0x1977d4: 0x701024a9  por         $a0, $zero, $s0
    ctx->pc = 0x1977d4u;
    SET_GPR_VEC(ctx, 4, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
label_1977d8:
    // 0x1977d8: 0xdba201a0  lqc2        $vf2, 0x1A0($sp)
    ctx->pc = 0x1977d8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_1977dc:
    // 0x1977dc: 0x4be110a8  vadd.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x1977dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1977e0:
    // 0x1977e0: 0xc06562c  jal         func_1958B0
label_1977e4:
    if (ctx->pc == 0x1977E4u) {
        ctx->pc = 0x1977E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1977E0u;
        // 0x1977e4: 0x48251000  qmfc2.ni    $a1, $vf2 (Delay Slot)
        SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1977E8u;
        goto label_1977e8;
    }
    ctx->pc = 0x1977E0u;
    SET_GPR_U32(ctx, 31, 0x1977E8u);
    ctx->pc = 0x1977E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1977E0u;
    // 0x1977e4: 0x48251000  qmfc2.ni    $a1, $vf2 (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1958B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1958B0u, 0x1977E0u, 0x1977E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1977E8u;
label_1977e8:
    // 0x1977e8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1977ec:
    if (ctx->pc == 0x1977ECu) {
        ctx->pc = 0x1977ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1977E8u;
        // 0x1977ec: 0x87a20128  lh          $v0, 0x128($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 296)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1977F0u;
        goto label_1977f0;
    }
    ctx->pc = 0x1977E8u;
    {
        const bool branch_taken_0x1977e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1977ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1977E8u;
        // 0x1977ec: 0x87a20128  lh          $v0, 0x128($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1977e8) {
            ctx->pc = 0x197808u;
            goto label_197808;
        }
    }
    ctx->pc = 0x1977F0u;
label_1977f0:
    // 0x1977f0: 0x9682002e  lhu         $v0, 0x2E($s4)
    ctx->pc = 0x1977f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 46)));
label_1977f4:
    // 0x1977f4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1977f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1977f8:
    // 0x1977f8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1977f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_1977fc:
    // 0x1977fc: 0xc0782f0  jal         func_1E0BC0
label_197800:
    if (ctx->pc == 0x197800u) {
        ctx->pc = 0x197800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1977FCu;
        // 0x197800: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197804u;
        goto label_197804;
    }
    ctx->pc = 0x1977FCu;
    SET_GPR_U32(ctx, 31, 0x197804u);
    ctx->pc = 0x197800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1977FCu;
    // 0x197800: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0BC0u, 0x1977FCu, 0x197804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197804u;
label_197804:
    // 0x197804: 0x87a20128  lh          $v0, 0x128($sp)
    ctx->pc = 0x197804u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 296)));
label_197808:
    // 0x197808: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x197808u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_19780c:
    // 0x19780c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x19780cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_197810:
    // 0x197810: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
label_197814:
    if (ctx->pc == 0x197814u) {
        ctx->pc = 0x197814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197810u;
        // 0x197814: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197818u;
        goto label_197818;
    }
    ctx->pc = 0x197810u;
    {
        const bool branch_taken_0x197810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197810u;
        // 0x197814: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197810) {
            ctx->pc = 0x197788u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_197788;
        }
    }
    ctx->pc = 0x197818u;
label_197818:
    // 0x197818: 0x10000004  b           . + 4 + (0x4 << 2)
label_19781c:
    if (ctx->pc == 0x19781Cu) {
        ctx->pc = 0x19781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197818u;
        // 0x19781c: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197820u;
        goto label_197820;
    }
    ctx->pc = 0x197818u;
    {
        const bool branch_taken_0x197818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197818u;
        // 0x19781c: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197818) {
            ctx->pc = 0x19782Cu;
            goto label_19782c;
        }
    }
    ctx->pc = 0x197820u;
label_197820:
    // 0x197820: 0xc065e14  jal         func_197850
label_197824:
    if (ctx->pc == 0x197824u) {
        ctx->pc = 0x197828u;
        goto label_197828;
    }
    ctx->pc = 0x197820u;
    SET_GPR_U32(ctx, 31, 0x197828u);
    ctx->pc = 0x197850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197850u, 0x197820u, 0x197828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197828u;
label_197828:
    // 0x197828: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x197828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_19782c:
    // 0x19782c: 0x7bb10220  lq          $s1, 0x220($sp)
    ctx->pc = 0x19782cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_197830:
    // 0x197830: 0x7bb20210  lq          $s2, 0x210($sp)
    ctx->pc = 0x197830u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_197834:
    // 0x197834: 0x7bb30200  lq          $s3, 0x200($sp)
    ctx->pc = 0x197834u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_197838:
    // 0x197838: 0x7bb401f0  lq          $s4, 0x1F0($sp)
    ctx->pc = 0x197838u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_19783c:
    // 0x19783c: 0x7bb501e0  lq          $s5, 0x1E0($sp)
    ctx->pc = 0x19783cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_197840:
    // 0x197840: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x197840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
label_197844:
    // 0x197844: 0xc7b40240  lwc1        $f20, 0x240($sp)
    ctx->pc = 0x197844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_197848:
    // 0x197848: 0x3e00008  jr          $ra
label_19784c:
    if (ctx->pc == 0x19784Cu) {
        ctx->pc = 0x19784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197848u;
        // 0x19784c: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197850u;
        goto label_fallthrough_0x197848;
    }
    ctx->pc = 0x197848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197848u;
        // 0x19784c: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x197848:
    ctx->pc = 0x197850u;
}
