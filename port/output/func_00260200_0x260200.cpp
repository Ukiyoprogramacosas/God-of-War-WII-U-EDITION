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

// Function: func_00260200
// Address: 0x260200 - 0x2608c8
void func_00260200_0x260200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00260200_0x260200");
#endif

    switch (ctx->pc) {
        case 0x260200u: goto label_260200;
        case 0x260204u: goto label_260204;
        case 0x260208u: goto label_260208;
        case 0x26020cu: goto label_26020c;
        case 0x260210u: goto label_260210;
        case 0x260214u: goto label_260214;
        case 0x260218u: goto label_260218;
        case 0x26021cu: goto label_26021c;
        case 0x260220u: goto label_260220;
        case 0x260224u: goto label_260224;
        case 0x260228u: goto label_260228;
        case 0x26022cu: goto label_26022c;
        case 0x260230u: goto label_260230;
        case 0x260234u: goto label_260234;
        case 0x260238u: goto label_260238;
        case 0x26023cu: goto label_26023c;
        case 0x260240u: goto label_260240;
        case 0x260244u: goto label_260244;
        case 0x260248u: goto label_260248;
        case 0x26024cu: goto label_26024c;
        case 0x260250u: goto label_260250;
        case 0x260254u: goto label_260254;
        case 0x260258u: goto label_260258;
        case 0x26025cu: goto label_26025c;
        case 0x260260u: goto label_260260;
        case 0x260264u: goto label_260264;
        case 0x260268u: goto label_260268;
        case 0x26026cu: goto label_26026c;
        case 0x260270u: goto label_260270;
        case 0x260274u: goto label_260274;
        case 0x260278u: goto label_260278;
        case 0x26027cu: goto label_26027c;
        case 0x260280u: goto label_260280;
        case 0x260284u: goto label_260284;
        case 0x260288u: goto label_260288;
        case 0x26028cu: goto label_26028c;
        case 0x260290u: goto label_260290;
        case 0x260294u: goto label_260294;
        case 0x260298u: goto label_260298;
        case 0x26029cu: goto label_26029c;
        case 0x2602a0u: goto label_2602a0;
        case 0x2602a4u: goto label_2602a4;
        case 0x2602a8u: goto label_2602a8;
        case 0x2602acu: goto label_2602ac;
        case 0x2602b0u: goto label_2602b0;
        case 0x2602b4u: goto label_2602b4;
        case 0x2602b8u: goto label_2602b8;
        case 0x2602bcu: goto label_2602bc;
        case 0x2602c0u: goto label_2602c0;
        case 0x2602c4u: goto label_2602c4;
        case 0x2602c8u: goto label_2602c8;
        case 0x2602ccu: goto label_2602cc;
        case 0x2602d0u: goto label_2602d0;
        case 0x2602d4u: goto label_2602d4;
        case 0x2602d8u: goto label_2602d8;
        case 0x2602dcu: goto label_2602dc;
        case 0x2602e0u: goto label_2602e0;
        case 0x2602e4u: goto label_2602e4;
        case 0x2602e8u: goto label_2602e8;
        case 0x2602ecu: goto label_2602ec;
        case 0x2602f0u: goto label_2602f0;
        case 0x2602f4u: goto label_2602f4;
        case 0x2602f8u: goto label_2602f8;
        case 0x2602fcu: goto label_2602fc;
        case 0x260300u: goto label_260300;
        case 0x260304u: goto label_260304;
        case 0x260308u: goto label_260308;
        case 0x26030cu: goto label_26030c;
        case 0x260310u: goto label_260310;
        case 0x260314u: goto label_260314;
        case 0x260318u: goto label_260318;
        case 0x26031cu: goto label_26031c;
        case 0x260320u: goto label_260320;
        case 0x260324u: goto label_260324;
        case 0x260328u: goto label_260328;
        case 0x26032cu: goto label_26032c;
        case 0x260330u: goto label_260330;
        case 0x260334u: goto label_260334;
        case 0x260338u: goto label_260338;
        case 0x26033cu: goto label_26033c;
        case 0x260340u: goto label_260340;
        case 0x260344u: goto label_260344;
        case 0x260348u: goto label_260348;
        case 0x26034cu: goto label_26034c;
        case 0x260350u: goto label_260350;
        case 0x260354u: goto label_260354;
        case 0x260358u: goto label_260358;
        case 0x26035cu: goto label_26035c;
        case 0x260360u: goto label_260360;
        case 0x260364u: goto label_260364;
        case 0x260368u: goto label_260368;
        case 0x26036cu: goto label_26036c;
        case 0x260370u: goto label_260370;
        case 0x260374u: goto label_260374;
        case 0x260378u: goto label_260378;
        case 0x26037cu: goto label_26037c;
        case 0x260380u: goto label_260380;
        case 0x260384u: goto label_260384;
        case 0x260388u: goto label_260388;
        case 0x26038cu: goto label_26038c;
        case 0x260390u: goto label_260390;
        case 0x260394u: goto label_260394;
        case 0x260398u: goto label_260398;
        case 0x26039cu: goto label_26039c;
        case 0x2603a0u: goto label_2603a0;
        case 0x2603a4u: goto label_2603a4;
        case 0x2603a8u: goto label_2603a8;
        case 0x2603acu: goto label_2603ac;
        case 0x2603b0u: goto label_2603b0;
        case 0x2603b4u: goto label_2603b4;
        case 0x2603b8u: goto label_2603b8;
        case 0x2603bcu: goto label_2603bc;
        case 0x2603c0u: goto label_2603c0;
        case 0x2603c4u: goto label_2603c4;
        case 0x2603c8u: goto label_2603c8;
        case 0x2603ccu: goto label_2603cc;
        case 0x2603d0u: goto label_2603d0;
        case 0x2603d4u: goto label_2603d4;
        case 0x2603d8u: goto label_2603d8;
        case 0x2603dcu: goto label_2603dc;
        case 0x2603e0u: goto label_2603e0;
        case 0x2603e4u: goto label_2603e4;
        case 0x2603e8u: goto label_2603e8;
        case 0x2603ecu: goto label_2603ec;
        case 0x2603f0u: goto label_2603f0;
        case 0x2603f4u: goto label_2603f4;
        case 0x2603f8u: goto label_2603f8;
        case 0x2603fcu: goto label_2603fc;
        case 0x260400u: goto label_260400;
        case 0x260404u: goto label_260404;
        case 0x260408u: goto label_260408;
        case 0x26040cu: goto label_26040c;
        case 0x260410u: goto label_260410;
        case 0x260414u: goto label_260414;
        case 0x260418u: goto label_260418;
        case 0x26041cu: goto label_26041c;
        case 0x260420u: goto label_260420;
        case 0x260424u: goto label_260424;
        case 0x260428u: goto label_260428;
        case 0x26042cu: goto label_26042c;
        case 0x260430u: goto label_260430;
        case 0x260434u: goto label_260434;
        case 0x260438u: goto label_260438;
        case 0x26043cu: goto label_26043c;
        case 0x260440u: goto label_260440;
        case 0x260444u: goto label_260444;
        case 0x260448u: goto label_260448;
        case 0x26044cu: goto label_26044c;
        case 0x260450u: goto label_260450;
        case 0x260454u: goto label_260454;
        case 0x260458u: goto label_260458;
        case 0x26045cu: goto label_26045c;
        case 0x260460u: goto label_260460;
        case 0x260464u: goto label_260464;
        case 0x260468u: goto label_260468;
        case 0x26046cu: goto label_26046c;
        case 0x260470u: goto label_260470;
        case 0x260474u: goto label_260474;
        case 0x260478u: goto label_260478;
        case 0x26047cu: goto label_26047c;
        case 0x260480u: goto label_260480;
        case 0x260484u: goto label_260484;
        case 0x260488u: goto label_260488;
        case 0x26048cu: goto label_26048c;
        case 0x260490u: goto label_260490;
        case 0x260494u: goto label_260494;
        case 0x260498u: goto label_260498;
        case 0x26049cu: goto label_26049c;
        case 0x2604a0u: goto label_2604a0;
        case 0x2604a4u: goto label_2604a4;
        case 0x2604a8u: goto label_2604a8;
        case 0x2604acu: goto label_2604ac;
        case 0x2604b0u: goto label_2604b0;
        case 0x2604b4u: goto label_2604b4;
        case 0x2604b8u: goto label_2604b8;
        case 0x2604bcu: goto label_2604bc;
        case 0x2604c0u: goto label_2604c0;
        case 0x2604c4u: goto label_2604c4;
        case 0x2604c8u: goto label_2604c8;
        case 0x2604ccu: goto label_2604cc;
        case 0x2604d0u: goto label_2604d0;
        case 0x2604d4u: goto label_2604d4;
        case 0x2604d8u: goto label_2604d8;
        case 0x2604dcu: goto label_2604dc;
        case 0x2604e0u: goto label_2604e0;
        case 0x2604e4u: goto label_2604e4;
        case 0x2604e8u: goto label_2604e8;
        case 0x2604ecu: goto label_2604ec;
        case 0x2604f0u: goto label_2604f0;
        case 0x2604f4u: goto label_2604f4;
        case 0x2604f8u: goto label_2604f8;
        case 0x2604fcu: goto label_2604fc;
        case 0x260500u: goto label_260500;
        case 0x260504u: goto label_260504;
        case 0x260508u: goto label_260508;
        case 0x26050cu: goto label_26050c;
        case 0x260510u: goto label_260510;
        case 0x260514u: goto label_260514;
        case 0x260518u: goto label_260518;
        case 0x26051cu: goto label_26051c;
        case 0x260520u: goto label_260520;
        case 0x260524u: goto label_260524;
        case 0x260528u: goto label_260528;
        case 0x26052cu: goto label_26052c;
        case 0x260530u: goto label_260530;
        case 0x260534u: goto label_260534;
        case 0x260538u: goto label_260538;
        case 0x26053cu: goto label_26053c;
        case 0x260540u: goto label_260540;
        case 0x260544u: goto label_260544;
        case 0x260548u: goto label_260548;
        case 0x26054cu: goto label_26054c;
        case 0x260550u: goto label_260550;
        case 0x260554u: goto label_260554;
        case 0x260558u: goto label_260558;
        case 0x26055cu: goto label_26055c;
        case 0x260560u: goto label_260560;
        case 0x260564u: goto label_260564;
        case 0x260568u: goto label_260568;
        case 0x26056cu: goto label_26056c;
        case 0x260570u: goto label_260570;
        case 0x260574u: goto label_260574;
        case 0x260578u: goto label_260578;
        case 0x26057cu: goto label_26057c;
        case 0x260580u: goto label_260580;
        case 0x260584u: goto label_260584;
        case 0x260588u: goto label_260588;
        case 0x26058cu: goto label_26058c;
        case 0x260590u: goto label_260590;
        case 0x260594u: goto label_260594;
        case 0x260598u: goto label_260598;
        case 0x26059cu: goto label_26059c;
        case 0x2605a0u: goto label_2605a0;
        case 0x2605a4u: goto label_2605a4;
        case 0x2605a8u: goto label_2605a8;
        case 0x2605acu: goto label_2605ac;
        case 0x2605b0u: goto label_2605b0;
        case 0x2605b4u: goto label_2605b4;
        case 0x2605b8u: goto label_2605b8;
        case 0x2605bcu: goto label_2605bc;
        case 0x2605c0u: goto label_2605c0;
        case 0x2605c4u: goto label_2605c4;
        case 0x2605c8u: goto label_2605c8;
        case 0x2605ccu: goto label_2605cc;
        case 0x2605d0u: goto label_2605d0;
        case 0x2605d4u: goto label_2605d4;
        case 0x2605d8u: goto label_2605d8;
        case 0x2605dcu: goto label_2605dc;
        case 0x2605e0u: goto label_2605e0;
        case 0x2605e4u: goto label_2605e4;
        case 0x2605e8u: goto label_2605e8;
        case 0x2605ecu: goto label_2605ec;
        case 0x2605f0u: goto label_2605f0;
        case 0x2605f4u: goto label_2605f4;
        case 0x2605f8u: goto label_2605f8;
        case 0x2605fcu: goto label_2605fc;
        case 0x260600u: goto label_260600;
        case 0x260604u: goto label_260604;
        case 0x260608u: goto label_260608;
        case 0x26060cu: goto label_26060c;
        case 0x260610u: goto label_260610;
        case 0x260614u: goto label_260614;
        case 0x260618u: goto label_260618;
        case 0x26061cu: goto label_26061c;
        case 0x260620u: goto label_260620;
        case 0x260624u: goto label_260624;
        case 0x260628u: goto label_260628;
        case 0x26062cu: goto label_26062c;
        case 0x260630u: goto label_260630;
        case 0x260634u: goto label_260634;
        case 0x260638u: goto label_260638;
        case 0x26063cu: goto label_26063c;
        case 0x260640u: goto label_260640;
        case 0x260644u: goto label_260644;
        case 0x260648u: goto label_260648;
        case 0x26064cu: goto label_26064c;
        case 0x260650u: goto label_260650;
        case 0x260654u: goto label_260654;
        case 0x260658u: goto label_260658;
        case 0x26065cu: goto label_26065c;
        case 0x260660u: goto label_260660;
        case 0x260664u: goto label_260664;
        case 0x260668u: goto label_260668;
        case 0x26066cu: goto label_26066c;
        case 0x260670u: goto label_260670;
        case 0x260674u: goto label_260674;
        case 0x260678u: goto label_260678;
        case 0x26067cu: goto label_26067c;
        case 0x260680u: goto label_260680;
        case 0x260684u: goto label_260684;
        case 0x260688u: goto label_260688;
        case 0x26068cu: goto label_26068c;
        case 0x260690u: goto label_260690;
        case 0x260694u: goto label_260694;
        case 0x260698u: goto label_260698;
        case 0x26069cu: goto label_26069c;
        case 0x2606a0u: goto label_2606a0;
        case 0x2606a4u: goto label_2606a4;
        case 0x2606a8u: goto label_2606a8;
        case 0x2606acu: goto label_2606ac;
        case 0x2606b0u: goto label_2606b0;
        case 0x2606b4u: goto label_2606b4;
        case 0x2606b8u: goto label_2606b8;
        case 0x2606bcu: goto label_2606bc;
        case 0x2606c0u: goto label_2606c0;
        case 0x2606c4u: goto label_2606c4;
        case 0x2606c8u: goto label_2606c8;
        case 0x2606ccu: goto label_2606cc;
        case 0x2606d0u: goto label_2606d0;
        case 0x2606d4u: goto label_2606d4;
        case 0x2606d8u: goto label_2606d8;
        case 0x2606dcu: goto label_2606dc;
        case 0x2606e0u: goto label_2606e0;
        case 0x2606e4u: goto label_2606e4;
        case 0x2606e8u: goto label_2606e8;
        case 0x2606ecu: goto label_2606ec;
        case 0x2606f0u: goto label_2606f0;
        case 0x2606f4u: goto label_2606f4;
        case 0x2606f8u: goto label_2606f8;
        case 0x2606fcu: goto label_2606fc;
        case 0x260700u: goto label_260700;
        case 0x260704u: goto label_260704;
        case 0x260708u: goto label_260708;
        case 0x26070cu: goto label_26070c;
        case 0x260710u: goto label_260710;
        case 0x260714u: goto label_260714;
        case 0x260718u: goto label_260718;
        case 0x26071cu: goto label_26071c;
        case 0x260720u: goto label_260720;
        case 0x260724u: goto label_260724;
        case 0x260728u: goto label_260728;
        case 0x26072cu: goto label_26072c;
        case 0x260730u: goto label_260730;
        case 0x260734u: goto label_260734;
        case 0x260738u: goto label_260738;
        case 0x26073cu: goto label_26073c;
        case 0x260740u: goto label_260740;
        case 0x260744u: goto label_260744;
        case 0x260748u: goto label_260748;
        case 0x26074cu: goto label_26074c;
        case 0x260750u: goto label_260750;
        case 0x260754u: goto label_260754;
        case 0x260758u: goto label_260758;
        case 0x26075cu: goto label_26075c;
        case 0x260760u: goto label_260760;
        case 0x260764u: goto label_260764;
        case 0x260768u: goto label_260768;
        case 0x26076cu: goto label_26076c;
        case 0x260770u: goto label_260770;
        case 0x260774u: goto label_260774;
        case 0x260778u: goto label_260778;
        case 0x26077cu: goto label_26077c;
        case 0x260780u: goto label_260780;
        case 0x260784u: goto label_260784;
        case 0x260788u: goto label_260788;
        case 0x26078cu: goto label_26078c;
        case 0x260790u: goto label_260790;
        case 0x260794u: goto label_260794;
        case 0x260798u: goto label_260798;
        case 0x26079cu: goto label_26079c;
        case 0x2607a0u: goto label_2607a0;
        case 0x2607a4u: goto label_2607a4;
        case 0x2607a8u: goto label_2607a8;
        case 0x2607acu: goto label_2607ac;
        case 0x2607b0u: goto label_2607b0;
        case 0x2607b4u: goto label_2607b4;
        case 0x2607b8u: goto label_2607b8;
        case 0x2607bcu: goto label_2607bc;
        case 0x2607c0u: goto label_2607c0;
        case 0x2607c4u: goto label_2607c4;
        case 0x2607c8u: goto label_2607c8;
        case 0x2607ccu: goto label_2607cc;
        case 0x2607d0u: goto label_2607d0;
        case 0x2607d4u: goto label_2607d4;
        case 0x2607d8u: goto label_2607d8;
        case 0x2607dcu: goto label_2607dc;
        case 0x2607e0u: goto label_2607e0;
        case 0x2607e4u: goto label_2607e4;
        case 0x2607e8u: goto label_2607e8;
        case 0x2607ecu: goto label_2607ec;
        case 0x2607f0u: goto label_2607f0;
        case 0x2607f4u: goto label_2607f4;
        case 0x2607f8u: goto label_2607f8;
        case 0x2607fcu: goto label_2607fc;
        case 0x260800u: goto label_260800;
        case 0x260804u: goto label_260804;
        case 0x260808u: goto label_260808;
        case 0x26080cu: goto label_26080c;
        case 0x260810u: goto label_260810;
        case 0x260814u: goto label_260814;
        case 0x260818u: goto label_260818;
        case 0x26081cu: goto label_26081c;
        case 0x260820u: goto label_260820;
        case 0x260824u: goto label_260824;
        case 0x260828u: goto label_260828;
        case 0x26082cu: goto label_26082c;
        case 0x260830u: goto label_260830;
        case 0x260834u: goto label_260834;
        case 0x260838u: goto label_260838;
        case 0x26083cu: goto label_26083c;
        case 0x260840u: goto label_260840;
        case 0x260844u: goto label_260844;
        case 0x260848u: goto label_260848;
        case 0x26084cu: goto label_26084c;
        case 0x260850u: goto label_260850;
        case 0x260854u: goto label_260854;
        case 0x260858u: goto label_260858;
        case 0x26085cu: goto label_26085c;
        case 0x260860u: goto label_260860;
        case 0x260864u: goto label_260864;
        case 0x260868u: goto label_260868;
        case 0x26086cu: goto label_26086c;
        case 0x260870u: goto label_260870;
        case 0x260874u: goto label_260874;
        case 0x260878u: goto label_260878;
        case 0x26087cu: goto label_26087c;
        case 0x260880u: goto label_260880;
        case 0x260884u: goto label_260884;
        case 0x260888u: goto label_260888;
        case 0x26088cu: goto label_26088c;
        case 0x260890u: goto label_260890;
        case 0x260894u: goto label_260894;
        case 0x260898u: goto label_260898;
        case 0x26089cu: goto label_26089c;
        case 0x2608a0u: goto label_2608a0;
        case 0x2608a4u: goto label_2608a4;
        case 0x2608a8u: goto label_2608a8;
        case 0x2608acu: goto label_2608ac;
        case 0x2608b0u: goto label_2608b0;
        case 0x2608b4u: goto label_2608b4;
        case 0x2608b8u: goto label_2608b8;
        case 0x2608bcu: goto label_2608bc;
        case 0x2608c0u: goto label_2608c0;
        case 0x2608c4u: goto label_2608c4;
        default: break;
    }

    ctx->pc = 0x260200u;

label_260200:
    // 0x260200: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x260200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
label_260204:
    // 0x260204: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x260204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_260208:
    // 0x260208: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x260208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_26020c:
    // 0x26020c: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x26020cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_260210:
    // 0x260210: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x260210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_260214:
    // 0x260214: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x260214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_260218:
    // 0x260218: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x260218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
label_26021c:
    // 0x26021c: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x26021cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
label_260220:
    // 0x260220: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x260220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
label_260224:
    // 0x260224: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x260224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
label_260228:
    // 0x260228: 0xe7b901f8  swc1        $f25, 0x1F8($sp)
    ctx->pc = 0x260228u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
label_26022c:
    // 0x26022c: 0xe7b801f0  swc1        $f24, 0x1F0($sp)
    ctx->pc = 0x26022cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
label_260230:
    // 0x260230: 0xe7b701e8  swc1        $f23, 0x1E8($sp)
    ctx->pc = 0x260230u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
label_260234:
    // 0x260234: 0xe7b601e0  swc1        $f22, 0x1E0($sp)
    ctx->pc = 0x260234u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
label_260238:
    // 0x260238: 0xe7b501d8  swc1        $f21, 0x1D8($sp)
    ctx->pc = 0x260238u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 472), bits); }
label_26023c:
    // 0x26023c: 0xe7b401d0  swc1        $f20, 0x1D0($sp)
    ctx->pc = 0x26023cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
label_260240:
    // 0x260240: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x260240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
label_260244:
    // 0x260244: 0x8c970000  lw          $s7, 0x0($a0)
    ctx->pc = 0x260244u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_260248:
    // 0x260248: 0x12e0018d  beqz        $s7, . + 4 + (0x18D << 2)
label_26024c:
    if (ctx->pc == 0x26024Cu) {
        ctx->pc = 0x26024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260248u;
        // 0x26024c: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260250u;
        goto label_260250;
    }
    ctx->pc = 0x260248u;
    {
        const bool branch_taken_0x260248 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x26024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260248u;
        // 0x26024c: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260248) {
            ctx->pc = 0x260880u;
            goto label_260880;
        }
    }
    ctx->pc = 0x260250u;
label_260250:
    // 0x260250: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x260250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_260254:
    // 0x260254: 0x0  nop
    ctx->pc = 0x260254u;
    // NOP
label_260258:
    // 0x260258: 0x26e2fff8  addiu       $v0, $s7, -0x8
    ctx->pc = 0x260258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967288));
label_26025c:
    // 0x26025c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x26025cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_260260:
    // 0x260260: 0x57880b  movn        $s1, $v0, $s7
    ctx->pc = 0x260260u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_260264:
    // 0x260264: 0xafa30124  sw          $v1, 0x124($sp)
    ctx->pc = 0x260264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
label_260268:
    // 0x260268: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x260268u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_26026c:
    // 0x26026c: 0xc08e210  jal         func_238840
label_260270:
    if (ctx->pc == 0x260270u) {
        ctx->pc = 0x260270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26026Cu;
        // 0x260270: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260274u;
        goto label_260274;
    }
    ctx->pc = 0x26026Cu;
    SET_GPR_U32(ctx, 31, 0x260274u);
    ctx->pc = 0x260270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26026Cu;
    // 0x260270: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238840u, 0x26026Cu, 0x260274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260274u;
label_260274:
    // 0x260274: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x260274u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_260278:
    // 0x260278: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x260278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_26027c:
    // 0x26027c: 0x1440017e  bnez        $v0, . + 4 + (0x17E << 2)
label_260280:
    if (ctx->pc == 0x260280u) {
        ctx->pc = 0x260280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26027Cu;
        // 0x260280: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260284u;
        goto label_260284;
    }
    ctx->pc = 0x26027Cu;
    {
        const bool branch_taken_0x26027c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x260280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26027Cu;
        // 0x260280: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26027c) {
            ctx->pc = 0x260878u;
            goto label_260878;
        }
    }
    ctx->pc = 0x260284u;
label_260284:
    // 0x260284: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x260284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_260288:
    // 0x260288: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_26028c:
    if (ctx->pc == 0x26028Cu) {
        ctx->pc = 0x26028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260288u;
        // 0x26028c: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260290u;
        goto label_260290;
    }
    ctx->pc = 0x260288u;
    {
        const bool branch_taken_0x260288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260288u;
        // 0x26028c: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260288) {
            ctx->pc = 0x2602B0u;
            goto label_2602b0;
        }
    }
    ctx->pc = 0x260290u;
label_260290:
    // 0x260290: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x260290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_260294:
    // 0x260294: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x260294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_260298:
    // 0x260298: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x260298u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_26029c:
    // 0x26029c: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x26029cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_2602a0:
    // 0x2602a0: 0x40f809  jalr        $v0
label_2602a4:
    if (ctx->pc == 0x2602A4u) {
        ctx->pc = 0x2602A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602A0u;
        // 0x2602a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2602A8u;
        goto label_2602a8;
    }
    ctx->pc = 0x2602A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2602A8u);
        ctx->pc = 0x2602A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602A0u;
        // 0x2602a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2602A0u, 0x2602A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2602A8u;
label_2602a8:
    // 0x2602a8: 0x10000173  b           . + 4 + (0x173 << 2)
label_2602ac:
    if (ctx->pc == 0x2602ACu) {
        ctx->pc = 0x2602ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602A8u;
        // 0x2602ac: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2602B0u;
        goto label_2602b0;
    }
    ctx->pc = 0x2602A8u;
    {
        const bool branch_taken_0x2602a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2602ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602A8u;
        // 0x2602ac: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2602a8) {
            ctx->pc = 0x260878u;
            goto label_260878;
        }
    }
    ctx->pc = 0x2602B0u;
label_2602b0:
    // 0x2602b0: 0xc08fb18  jal         func_23EC60
label_2602b4:
    if (ctx->pc == 0x2602B4u) {
        ctx->pc = 0x2602B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602B0u;
        // 0x2602b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2602B8u;
        goto label_2602b8;
    }
    ctx->pc = 0x2602B0u;
    SET_GPR_U32(ctx, 31, 0x2602B8u);
    ctx->pc = 0x2602B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2602B0u;
    // 0x2602b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC60u, 0x2602B0u, 0x2602B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2602B8u;
label_2602b8:
    // 0x2602b8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2602b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2602bc:
    // 0x2602bc: 0x1260016e  beqz        $s3, . + 4 + (0x16E << 2)
label_2602c0:
    if (ctx->pc == 0x2602C0u) {
        ctx->pc = 0x2602C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602BCu;
        // 0x2602c0: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2602C4u;
        goto label_2602c4;
    }
    ctx->pc = 0x2602BCu;
    {
        const bool branch_taken_0x2602bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2602C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602BCu;
        // 0x2602c0: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2602bc) {
            ctx->pc = 0x260878u;
            goto label_260878;
        }
    }
    ctx->pc = 0x2602C4u;
label_2602c4:
    // 0x2602c4: 0xc08fb1c  jal         func_23EC70
label_2602c8:
    if (ctx->pc == 0x2602C8u) {
        ctx->pc = 0x2602C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602C4u;
        // 0x2602c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2602CCu;
        goto label_2602cc;
    }
    ctx->pc = 0x2602C4u;
    SET_GPR_U32(ctx, 31, 0x2602CCu);
    ctx->pc = 0x2602C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2602C4u;
    // 0x2602c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC70u, 0x2602C4u, 0x2602CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2602CCu;
label_2602cc:
    // 0x2602cc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2602ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2602d0:
    // 0x2602d0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2602d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2602d4:
    // 0x2602d4: 0x0  nop
    ctx->pc = 0x2602d4u;
    // NOP
label_2602d8:
    // 0x2602d8: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
label_2602dc:
    if (ctx->pc == 0x2602DCu) {
        ctx->pc = 0x2602DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602D8u;
        // 0x2602dc: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2602E0u;
        goto label_2602e0;
    }
    ctx->pc = 0x2602D8u;
    {
        const bool branch_taken_0x2602d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2602d8) {
            ctx->pc = 0x2602DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2602D8u;
            // 0x2602dc: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2602F4u;
            goto label_2602f4;
        }
    }
    ctx->pc = 0x2602E0u;
label_2602e0:
    // 0x2602e0: 0xc04c0ae  jal         func_1302B8
label_2602e4:
    if (ctx->pc == 0x2602E4u) {
        ctx->pc = 0x2602E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602E0u;
        // 0x2602e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2602E8u;
        goto label_2602e8;
    }
    ctx->pc = 0x2602E0u;
    SET_GPR_U32(ctx, 31, 0x2602E8u);
    ctx->pc = 0x2602E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2602E0u;
    // 0x2602e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1302B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1302B8u, 0x2602E0u, 0x2602E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2602E8u;
label_2602e8:
    // 0x2602e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_2602ec:
    if (ctx->pc == 0x2602ECu) {
        ctx->pc = 0x2602F0u;
        goto label_2602f0;
    }
    ctx->pc = 0x2602E8u;
    {
        const bool branch_taken_0x2602e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2602e8) {
            ctx->pc = 0x260300u;
            goto label_260300;
        }
    }
    ctx->pc = 0x2602F0u;
label_2602f0:
    // 0x2602f0: 0x8e2200bc  lw          $v0, 0xBC($s1)
    ctx->pc = 0x2602f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_2602f4:
    // 0x2602f4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2602f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_2602f8:
    // 0x2602f8: 0x1000015e  b           . + 4 + (0x15E << 2)
label_2602fc:
    if (ctx->pc == 0x2602FCu) {
        ctx->pc = 0x2602FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602F8u;
        // 0x2602fc: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260300u;
        goto label_260300;
    }
    ctx->pc = 0x2602F8u;
    {
        const bool branch_taken_0x2602f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2602FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2602F8u;
        // 0x2602fc: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2602f8) {
            ctx->pc = 0x260874u;
            goto label_260874;
        }
    }
    ctx->pc = 0x260300u;
label_260300:
    // 0x260300: 0xc048ac0  jal         func_122B00
label_260304:
    if (ctx->pc == 0x260304u) {
        ctx->pc = 0x260304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260300u;
        // 0x260304: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260308u;
        goto label_260308;
    }
    ctx->pc = 0x260300u;
    SET_GPR_U32(ctx, 31, 0x260308u);
    ctx->pc = 0x260304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260300u;
    // 0x260304: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122B00u, 0x260300u, 0x260308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260308u;
label_260308:
    // 0x260308: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x260308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26030c:
    // 0x26030c: 0x12000157  beqz        $s0, . + 4 + (0x157 << 2)
label_260310:
    if (ctx->pc == 0x260310u) {
        ctx->pc = 0x260314u;
        goto label_260314;
    }
    ctx->pc = 0x26030Cu;
    {
        const bool branch_taken_0x26030c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x26030c) {
            ctx->pc = 0x26086Cu;
            goto label_26086c;
        }
    }
    ctx->pc = 0x260314u;
label_260314:
    // 0x260314: 0xc048cb0  jal         func_1232C0
label_260318:
    if (ctx->pc == 0x260318u) {
        ctx->pc = 0x260318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260314u;
        // 0x260318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26031Cu;
        goto label_26031c;
    }
    ctx->pc = 0x260314u;
    SET_GPR_U32(ctx, 31, 0x26031Cu);
    ctx->pc = 0x260318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260314u;
    // 0x260318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1232C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1232C0u, 0x260314u, 0x26031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26031Cu;
label_26031c:
    // 0x26031c: 0xc08fb1a  jal         func_23EC68
label_260320:
    if (ctx->pc == 0x260320u) {
        ctx->pc = 0x260320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26031Cu;
        // 0x260320: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260324u;
        goto label_260324;
    }
    ctx->pc = 0x26031Cu;
    SET_GPR_U32(ctx, 31, 0x260324u);
    ctx->pc = 0x260320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26031Cu;
    // 0x260320: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC68u, 0x26031Cu, 0x260324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260324u;
label_260324:
    // 0x260324: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x260324u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_260328:
    // 0x260328: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_26032c:
    if (ctx->pc == 0x26032Cu) {
        ctx->pc = 0x26032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260328u;
        // 0x26032c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260330u;
        goto label_260330;
    }
    ctx->pc = 0x260328u;
    {
        const bool branch_taken_0x260328 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x26032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260328u;
        // 0x26032c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260328) {
            ctx->pc = 0x260340u;
            goto label_260340;
        }
    }
    ctx->pc = 0x260330u;
label_260330:
    // 0x260330: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x260330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_260334:
    // 0x260334: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x260334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_260338:
    // 0x260338: 0xc04bb6a  jal         func_12EDA8
label_26033c:
    if (ctx->pc == 0x26033Cu) {
        ctx->pc = 0x26033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260338u;
        // 0x26033c: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260340u;
        goto label_260340;
    }
    ctx->pc = 0x260338u;
    SET_GPR_U32(ctx, 31, 0x260340u);
    ctx->pc = 0x26033Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260338u;
    // 0x26033c: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EDA8u, 0x260338u, 0x260340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260340u;
label_260340:
    // 0x260340: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_260344:
    if (ctx->pc == 0x260344u) {
        ctx->pc = 0x260344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260340u;
        // 0x260344: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260348u;
        goto label_260348;
    }
    ctx->pc = 0x260340u;
    {
        const bool branch_taken_0x260340 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x260344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260340u;
        // 0x260344: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260340) {
            ctx->pc = 0x260360u;
            goto label_260360;
        }
    }
    ctx->pc = 0x260348u;
label_260348:
    // 0x260348: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x260348u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_26034c:
    // 0x26034c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_260350:
    if (ctx->pc == 0x260350u) {
        ctx->pc = 0x260350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26034Cu;
        // 0x260350: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260354u;
        goto label_260354;
    }
    ctx->pc = 0x26034Cu;
    {
        const bool branch_taken_0x26034c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x260350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26034Cu;
        // 0x260350: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26034c) {
            ctx->pc = 0x260364u;
            goto label_260364;
        }
    }
    ctx->pc = 0x260354u;
label_260354:
    // 0x260354: 0xc04bc76  jal         func_12F1D8
label_260358:
    if (ctx->pc == 0x260358u) {
        ctx->pc = 0x260358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260354u;
        // 0x260358: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26035Cu;
        goto label_26035c;
    }
    ctx->pc = 0x260354u;
    SET_GPR_U32(ctx, 31, 0x26035Cu);
    ctx->pc = 0x260358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260354u;
    // 0x260358: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F1D8u, 0x260354u, 0x26035Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26035Cu;
label_26035c:
    // 0x26035c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x26035cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_260360:
    // 0x260360: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x260360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_260364:
    // 0x260364: 0x4490a000  mtc1        $s0, $f20
    ctx->pc = 0x260364u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_260368:
    // 0x260368: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x260368u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_26036c:
    // 0x26036c: 0xc440c658  lwc1        $f0, -0x39A8($v0)
    ctx->pc = 0x26036cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_260370:
    // 0x260370: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x260370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_260374:
    // 0x260374: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x260374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_260378:
    // 0x260378: 0x46140603  div.s       $f24, $f0, $f20
    ctx->pc = 0x260378u;
    ctx->f[24] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_26037c:
    // 0x26037c: 0x8e3600c4  lw          $s6, 0xC4($s1)
    ctx->pc = 0x26037cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_260380:
    // 0x260380: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x260380u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_260384:
    // 0x260384: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x260384u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_260388:
    // 0x260388: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x260388u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_26038c:
    // 0x26038c: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x26038cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
label_260390:
    // 0x260390: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x260390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_260394:
    // 0x260394: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x260394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_260398:
    // 0x260398: 0x0  nop
    ctx->pc = 0x260398u;
    // NOP
label_26039c:
    // 0x26039c: 0x0  nop
    ctx->pc = 0x26039cu;
    // NOP
label_2603a0:
    // 0x2603a0: 0x0  nop
    ctx->pc = 0x2603a0u;
    // NOP
label_2603a4:
    // 0x2603a4: 0x0  nop
    ctx->pc = 0x2603a4u;
    // NOP
label_2603a8:
    // 0x2603a8: 0x0  nop
    ctx->pc = 0x2603a8u;
    // NOP
label_2603ac:
    // 0x2603ac: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
label_2603b0:
    if (ctx->pc == 0x2603B0u) {
        ctx->pc = 0x2603B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603ACu;
        // 0x2603b0: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2603B4u;
        goto label_2603b4;
    }
    ctx->pc = 0x2603ACu;
    {
        const bool branch_taken_0x2603ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2603ac) {
            ctx->pc = 0x2603B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2603ACu;
            // 0x2603b0: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260398u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_260398;
        }
    }
    ctx->pc = 0x2603B4u;
label_2603b4:
    // 0x2603b4: 0x148000a0  bnez        $a0, . + 4 + (0xA0 << 2)
label_2603b8:
    if (ctx->pc == 0x2603B8u) {
        ctx->pc = 0x2603B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603B4u;
        // 0x2603b8: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2603BCu;
        goto label_2603bc;
    }
    ctx->pc = 0x2603B4u;
    {
        const bool branch_taken_0x2603b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2603B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603B4u;
        // 0x2603b8: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2603b4) {
            ctx->pc = 0x260638u;
            goto label_260638;
        }
    }
    ctx->pc = 0x2603BCu;
label_2603bc:
    // 0x2603bc: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x2603bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_2603c0:
    // 0x2603c0: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
label_2603c4:
    if (ctx->pc == 0x2603C4u) {
        ctx->pc = 0x2603C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603C0u;
        // 0x2603c4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2603C8u;
        goto label_2603c8;
    }
    ctx->pc = 0x2603C0u;
    {
        const bool branch_taken_0x2603c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2603C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603C0u;
        // 0x2603c4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2603c0) {
            ctx->pc = 0x2604D0u;
            goto label_2604d0;
        }
    }
    ctx->pc = 0x2603C8u;
label_2603c8:
    // 0x2603c8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2603c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2603cc:
    // 0x2603cc: 0xc056df8  jal         func_15B7E0
label_2603d0:
    if (ctx->pc == 0x2603D0u) {
        ctx->pc = 0x2603D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603CCu;
        // 0x2603d0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2603D4u;
        goto label_2603d4;
    }
    ctx->pc = 0x2603CCu;
    SET_GPR_U32(ctx, 31, 0x2603D4u);
    ctx->pc = 0x2603D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2603CCu;
    // 0x2603d0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x2603CCu, 0x2603D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2603D4u;
label_2603d4:
    // 0x2603d4: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x2603d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_2603d8:
    // 0x2603d8: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
label_2603dc:
    if (ctx->pc == 0x2603DCu) {
        ctx->pc = 0x2603DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603D8u;
        // 0x2603dc: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2603E0u;
        goto label_2603e0;
    }
    ctx->pc = 0x2603D8u;
    {
        const bool branch_taken_0x2603d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2603DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603D8u;
        // 0x2603dc: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2603d8) {
            ctx->pc = 0x26086Cu;
            goto label_26086c;
        }
    }
    ctx->pc = 0x2603E0u;
label_2603e0:
    // 0x2603e0: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x2603e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2603e4:
    // 0x2603e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2603e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2603e8:
    // 0x2603e8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2603e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2603ec:
    // 0x2603ec: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x2603ecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_2603f0:
    // 0x2603f0: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x2603f0u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_2603f4:
    // 0x2603f4: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x2603f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_2603f8:
    // 0x2603f8: 0x30c30003  andi        $v1, $a2, 0x3
    ctx->pc = 0x2603f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_2603fc:
    // 0x2603fc: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x2603fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_260400:
    // 0x260400: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x260400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_260404:
    // 0x260404: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x260404u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_260408:
    // 0x260408: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x260408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_26040c:
    // 0x26040c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x26040cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_260410:
    // 0x260410: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x260410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_260414:
    // 0x260414: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x260414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_260418:
    // 0x260418: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x260418u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_26041c:
    // 0x26041c: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x26041cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_260420:
    // 0x260420: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x260420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_260424:
    // 0x260424: 0xc048dfa  jal         func_1237E8
label_260428:
    if (ctx->pc == 0x260428u) {
        ctx->pc = 0x260428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260424u;
        // 0x260428: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26042Cu;
        goto label_26042c;
    }
    ctx->pc = 0x260424u;
    SET_GPR_U32(ctx, 31, 0x26042Cu);
    ctx->pc = 0x260428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260424u;
    // 0x260428: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1237E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1237E8u, 0x260424u, 0x26042Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26042Cu;
label_26042c:
    // 0x26042c: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x26042cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_260430:
    // 0x260430: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x260430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_260434:
    // 0x260434: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x260434u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_260438:
    // 0x260438: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x260438u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_26043c:
    // 0x26043c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x26043cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_260440:
    // 0x260440: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x260440u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_260444:
    // 0x260444: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x260444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_260448:
    // 0x260448: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x260448u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_26044c:
    // 0x26044c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x26044cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_260450:
    // 0x260450: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x260450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_260454:
    // 0x260454: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x260454u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_260458:
    // 0x260458: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x260458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_26045c:
    // 0x26045c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x26045cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_260460:
    // 0x260460: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x260460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_260464:
    // 0x260464: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x260464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_260468:
    // 0x260468: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x260468u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_26046c:
    // 0x26046c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x26046cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_260470:
    // 0x260470: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x260470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_260474:
    // 0x260474: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x260474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_260478:
    // 0x260478: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x260478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_26047c:
    // 0x26047c: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x26047cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_260480:
    // 0x260480: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x260480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_260484:
    // 0x260484: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x260484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
label_260488:
    // 0x260488: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_26048c:
    if (ctx->pc == 0x26048Cu) {
        ctx->pc = 0x26048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260488u;
        // 0x26048c: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260490u;
        goto label_260490;
    }
    ctx->pc = 0x260488u;
    {
        const bool branch_taken_0x260488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260488u;
        // 0x26048c: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260488) {
            ctx->pc = 0x2604BCu;
            goto label_2604bc;
        }
    }
    ctx->pc = 0x260490u;
label_260490:
    // 0x260490: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x260490u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_260494:
    // 0x260494: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_260498:
    if (ctx->pc == 0x260498u) {
        ctx->pc = 0x260498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260494u;
        // 0x260498: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26049Cu;
        goto label_26049c;
    }
    ctx->pc = 0x260494u;
    {
        const bool branch_taken_0x260494 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x260498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260494u;
        // 0x260498: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260494) {
            ctx->pc = 0x2604A8u;
            goto label_2604a8;
        }
    }
    ctx->pc = 0x26049Cu;
label_26049c:
    // 0x26049c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x26049cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_2604a0:
    // 0x2604a0: 0xc0a24a5  jal         func_289294
label_2604a4:
    if (ctx->pc == 0x2604A4u) {
        ctx->pc = 0x2604A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2604A0u;
        // 0x2604a4: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2604A8u;
        goto label_2604a8;
    }
    ctx->pc = 0x2604A0u;
    SET_GPR_U32(ctx, 31, 0x2604A8u);
    ctx->pc = 0x2604A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2604A0u;
    // 0x2604a4: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x2604A0u, 0x2604A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2604A8u;
label_2604a8:
    // 0x2604a8: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x2604a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_2604ac:
    // 0x2604ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2604b0:
    if (ctx->pc == 0x2604B0u) {
        ctx->pc = 0x2604B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2604ACu;
        // 0x2604b0: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2604B4u;
        goto label_2604b4;
    }
    ctx->pc = 0x2604ACu;
    {
        const bool branch_taken_0x2604ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2604B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2604ACu;
        // 0x2604b0: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2604ac) {
            ctx->pc = 0x2604C0u;
            goto label_2604c0;
        }
    }
    ctx->pc = 0x2604B4u;
label_2604b4:
    // 0x2604b4: 0xc056dd2  jal         func_15B748
label_2604b8:
    if (ctx->pc == 0x2604B8u) {
        ctx->pc = 0x2604B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2604B4u;
        // 0x2604b8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2604BCu;
        goto label_2604bc;
    }
    ctx->pc = 0x2604B4u;
    SET_GPR_U32(ctx, 31, 0x2604BCu);
    ctx->pc = 0x2604B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2604B4u;
    // 0x2604b8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x2604B4u, 0x2604BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2604BCu;
label_2604bc:
    // 0x2604bc: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x2604bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_2604c0:
    // 0x2604c0: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
label_2604c4:
    if (ctx->pc == 0x2604C4u) {
        ctx->pc = 0x2604C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2604C0u;
        // 0x2604c4: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2604C8u;
        goto label_2604c8;
    }
    ctx->pc = 0x2604C0u;
    {
        const bool branch_taken_0x2604c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2604C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2604C0u;
        // 0x2604c4: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2604c0) {
            ctx->pc = 0x2603E0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2603e0;
        }
    }
    ctx->pc = 0x2604C8u;
label_2604c8:
    // 0x2604c8: 0x100000e8  b           . + 4 + (0xE8 << 2)
label_2604cc:
    if (ctx->pc == 0x2604CCu) {
        ctx->pc = 0x2604D0u;
        goto label_2604d0;
    }
    ctx->pc = 0x2604C8u;
    {
        const bool branch_taken_0x2604c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2604c8) {
            ctx->pc = 0x26086Cu;
            goto label_26086c;
        }
    }
    ctx->pc = 0x2604D0u;
label_2604d0:
    // 0x2604d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2604d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2604d4:
    // 0x2604d4: 0xc056df8  jal         func_15B7E0
label_2604d8:
    if (ctx->pc == 0x2604D8u) {
        ctx->pc = 0x2604D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2604D4u;
        // 0x2604d8: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2604DCu;
        goto label_2604dc;
    }
    ctx->pc = 0x2604D4u;
    SET_GPR_U32(ctx, 31, 0x2604DCu);
    ctx->pc = 0x2604D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2604D4u;
    // 0x2604d8: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x2604D4u, 0x2604DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2604DCu;
label_2604dc:
    // 0x2604dc: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x2604dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_2604e0:
    // 0x2604e0: 0x104000e2  beqz        $v0, . + 4 + (0xE2 << 2)
label_2604e4:
    if (ctx->pc == 0x2604E4u) {
        ctx->pc = 0x2604E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2604E0u;
        // 0x2604e4: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2604E8u;
        goto label_2604e8;
    }
    ctx->pc = 0x2604E0u;
    {
        const bool branch_taken_0x2604e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2604E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2604E0u;
        // 0x2604e4: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2604e0) {
            ctx->pc = 0x26086Cu;
            goto label_26086c;
        }
    }
    ctx->pc = 0x2604E8u;
label_2604e8:
    // 0x2604e8: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x2604e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2604ec:
    // 0x2604ec: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x2604ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_2604f0:
    // 0x2604f0: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x2604f0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_2604f4:
    // 0x2604f4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2604f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2604f8:
    // 0x2604f8: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x2604f8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_2604fc:
    // 0x2604fc: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x2604fcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_260500:
    // 0x260500: 0x30c20003  andi        $v0, $a2, 0x3
    ctx->pc = 0x260500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_260504:
    // 0x260504: 0x30a30003  andi        $v1, $a1, 0x3
    ctx->pc = 0x260504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_260508:
    // 0x260508: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x260508u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_26050c:
    // 0x26050c: 0x30e40003  andi        $a0, $a3, 0x3
    ctx->pc = 0x26050cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_260510:
    // 0x260510: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x260510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_260514:
    // 0x260514: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x260514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_260518:
    // 0x260518: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x260518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_26051c:
    // 0x26051c: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x26051cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_260520:
    // 0x260520: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x260520u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_260524:
    // 0x260524: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x260524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_260528:
    // 0x260528: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x260528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_26052c:
    // 0x26052c: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x26052cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_260530:
    // 0x260530: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x260530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_260534:
    // 0x260534: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x260534u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_260538:
    // 0x260538: 0x30e700f0  andi        $a3, $a3, 0xF0
    ctx->pc = 0x260538u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)240);
label_26053c:
    // 0x26053c: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x26053cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_260540:
    // 0x260540: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x260540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_260544:
    // 0x260544: 0x12c0000c  beqz        $s6, . + 4 + (0xC << 2)
label_260548:
    if (ctx->pc == 0x260548u) {
        ctx->pc = 0x260548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260544u;
        // 0x260548: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26054Cu;
        goto label_26054c;
    }
    ctx->pc = 0x260544u;
    {
        const bool branch_taken_0x260544 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x260548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260544u;
        // 0x260548: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260544) {
            ctx->pc = 0x260578u;
            goto label_260578;
        }
    }
    ctx->pc = 0x26054Cu;
label_26054c:
    // 0x26054c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x26054cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_260550:
    // 0x260550: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x260550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_260554:
    // 0x260554: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x260554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_260558:
    // 0x260558: 0xc048dfa  jal         func_1237E8
label_26055c:
    if (ctx->pc == 0x26055Cu) {
        ctx->pc = 0x26055Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260558u;
        // 0x26055c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260560u;
        goto label_260560;
    }
    ctx->pc = 0x260558u;
    SET_GPR_U32(ctx, 31, 0x260560u);
    ctx->pc = 0x26055Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260558u;
    // 0x26055c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1237E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1237E8u, 0x260558u, 0x260560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260560u;
label_260560:
    // 0x260560: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x260560u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_260564:
    // 0x260564: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x260564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_260568:
    // 0x260568: 0x2c0f809  jalr        $s6
label_26056c:
    if (ctx->pc == 0x26056Cu) {
        ctx->pc = 0x26056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260568u;
        // 0x26056c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260570u;
        goto label_260570;
    }
    ctx->pc = 0x260568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x260570u);
        ctx->pc = 0x26056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260568u;
        // 0x26056c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260568u, 0x260570u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x260570u;
label_260570:
    // 0x260570: 0x10000007  b           . + 4 + (0x7 << 2)
label_260574:
    if (ctx->pc == 0x260574u) {
        ctx->pc = 0x260574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260570u;
        // 0x260574: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260578u;
        goto label_260578;
    }
    ctx->pc = 0x260570u;
    {
        const bool branch_taken_0x260570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260570u;
        // 0x260574: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260570) {
            ctx->pc = 0x260590u;
            goto label_260590;
        }
    }
    ctx->pc = 0x260578u;
label_260578:
    // 0x260578: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x260578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_26057c:
    // 0x26057c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26057cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_260580:
    // 0x260580: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x260580u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_260584:
    // 0x260584: 0xc048dfa  jal         func_1237E8
label_260588:
    if (ctx->pc == 0x260588u) {
        ctx->pc = 0x260588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260584u;
        // 0x260588: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26058Cu;
        goto label_26058c;
    }
    ctx->pc = 0x260584u;
    SET_GPR_U32(ctx, 31, 0x26058Cu);
    ctx->pc = 0x260588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260584u;
    // 0x260588: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1237E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1237E8u, 0x260584u, 0x26058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26058Cu;
label_26058c:
    // 0x26058c: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x26058cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_260590:
    // 0x260590: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x260590u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_260594:
    // 0x260594: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x260594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_260598:
    // 0x260598: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x260598u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_26059c:
    // 0x26059c: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x26059cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_2605a0:
    // 0x2605a0: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x2605a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_2605a4:
    // 0x2605a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2605a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2605a8:
    // 0x2605a8: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x2605a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_2605ac:
    // 0x2605ac: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2605acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2605b0:
    // 0x2605b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2605b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2605b4:
    // 0x2605b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2605b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2605b8:
    // 0x2605b8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2605b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_2605bc:
    // 0x2605bc: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x2605bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_2605c0:
    // 0x2605c0: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x2605c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_2605c4:
    // 0x2605c4: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x2605c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_2605c8:
    // 0x2605c8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2605c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_2605cc:
    // 0x2605cc: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x2605ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_2605d0:
    // 0x2605d0: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x2605d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_2605d4:
    // 0x2605d4: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x2605d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_2605d8:
    // 0x2605d8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x2605d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_2605dc:
    // 0x2605dc: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x2605dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_2605e0:
    // 0x2605e0: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x2605e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
label_2605e4:
    // 0x2605e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2605e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2605e8:
    // 0x2605e8: 0xafa60094  sw          $a2, 0x94($sp)
    ctx->pc = 0x2605e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 6));
label_2605ec:
    // 0x2605ec: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_2605f0:
    if (ctx->pc == 0x2605F0u) {
        ctx->pc = 0x2605F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2605ECu;
        // 0x2605f0: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2605F4u;
        goto label_2605f4;
    }
    ctx->pc = 0x2605ECu;
    {
        const bool branch_taken_0x2605ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2605F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2605ECu;
        // 0x2605f0: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2605ec) {
            ctx->pc = 0x260624u;
            goto label_260624;
        }
    }
    ctx->pc = 0x2605F4u;
label_2605f4:
    // 0x2605f4: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x2605f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_2605f8:
    // 0x2605f8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_2605fc:
    if (ctx->pc == 0x2605FCu) {
        ctx->pc = 0x2605FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2605F8u;
        // 0x2605fc: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260600u;
        goto label_260600;
    }
    ctx->pc = 0x2605F8u;
    {
        const bool branch_taken_0x2605f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2605FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2605F8u;
        // 0x2605fc: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2605f8) {
            ctx->pc = 0x260610u;
            goto label_260610;
        }
    }
    ctx->pc = 0x260600u;
label_260600:
    // 0x260600: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x260600u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_260604:
    // 0x260604: 0xc0a24a5  jal         func_289294
label_260608:
    if (ctx->pc == 0x260608u) {
        ctx->pc = 0x260608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260604u;
        // 0x260608: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26060Cu;
        goto label_26060c;
    }
    ctx->pc = 0x260604u;
    SET_GPR_U32(ctx, 31, 0x26060Cu);
    ctx->pc = 0x260608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260604u;
    // 0x260608: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x260604u, 0x26060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26060Cu;
label_26060c:
    // 0x26060c: 0x0  nop
    ctx->pc = 0x26060cu;
    // NOP
label_260610:
    // 0x260610: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x260610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_260614:
    // 0x260614: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_260618:
    if (ctx->pc == 0x260618u) {
        ctx->pc = 0x260618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260614u;
        // 0x260618: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26061Cu;
        goto label_26061c;
    }
    ctx->pc = 0x260614u;
    {
        const bool branch_taken_0x260614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260614u;
        // 0x260618: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260614) {
            ctx->pc = 0x260628u;
            goto label_260628;
        }
    }
    ctx->pc = 0x26061Cu;
label_26061c:
    // 0x26061c: 0xc056dd2  jal         func_15B748
label_260620:
    if (ctx->pc == 0x260620u) {
        ctx->pc = 0x260620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26061Cu;
        // 0x260620: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260624u;
        goto label_260624;
    }
    ctx->pc = 0x26061Cu;
    SET_GPR_U32(ctx, 31, 0x260624u);
    ctx->pc = 0x260620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26061Cu;
    // 0x260620: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x26061Cu, 0x260624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260624u;
label_260624:
    // 0x260624: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x260624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_260628:
    // 0x260628: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
label_26062c:
    if (ctx->pc == 0x26062Cu) {
        ctx->pc = 0x26062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260628u;
        // 0x26062c: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260630u;
        goto label_260630;
    }
    ctx->pc = 0x260628u;
    {
        const bool branch_taken_0x260628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260628u;
        // 0x26062c: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260628) {
            ctx->pc = 0x2604E8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2604e8;
        }
    }
    ctx->pc = 0x260630u;
label_260630:
    // 0x260630: 0x1000008e  b           . + 4 + (0x8E << 2)
label_260634:
    if (ctx->pc == 0x260634u) {
        ctx->pc = 0x260638u;
        goto label_260638;
    }
    ctx->pc = 0x260630u;
    {
        const bool branch_taken_0x260630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x260630) {
            ctx->pc = 0x26086Cu;
            goto label_26086c;
        }
    }
    ctx->pc = 0x260638u;
label_260638:
    // 0x260638: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x260638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_26063c:
    // 0x26063c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x26063cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_260640:
    // 0x260640: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x260640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_260644:
    // 0x260644: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x260644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_260648:
    // 0x260648: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x260648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_26064c:
    // 0x26064c: 0xc04bbb0  jal         func_12EEC0
label_260650:
    if (ctx->pc == 0x260650u) {
        ctx->pc = 0x260650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26064Cu;
        // 0x260650: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x260654u;
        goto label_260654;
    }
    ctx->pc = 0x26064Cu;
    SET_GPR_U32(ctx, 31, 0x260654u);
    ctx->pc = 0x260650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26064Cu;
    // 0x260650: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EEC0u, 0x26064Cu, 0x260654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260654u;
label_260654:
    // 0x260654: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
label_260658:
    if (ctx->pc == 0x260658u) {
        ctx->pc = 0x26065Cu;
        goto label_26065c;
    }
    ctx->pc = 0x260654u;
    {
        const bool branch_taken_0x260654 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x260654) {
            ctx->pc = 0x260678u;
            goto label_260678;
        }
    }
    ctx->pc = 0x26065Cu;
label_26065c:
    // 0x26065c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x26065cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_260660:
    // 0x260660: 0xc04bc56  jal         func_12F158
label_260664:
    if (ctx->pc == 0x260664u) {
        ctx->pc = 0x260664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260660u;
        // 0x260664: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260668u;
        goto label_260668;
    }
    ctx->pc = 0x260660u;
    SET_GPR_U32(ctx, 31, 0x260668u);
    ctx->pc = 0x260664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260660u;
    // 0x260664: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x260660u, 0x260668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260668u;
label_260668:
    // 0x260668: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x260668u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_26066c:
    // 0x26066c: 0xc08fb60  jal         func_23ED80
label_260670:
    if (ctx->pc == 0x260670u) {
        ctx->pc = 0x260670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26066Cu;
        // 0x260670: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260674u;
        goto label_260674;
    }
    ctx->pc = 0x26066Cu;
    SET_GPR_U32(ctx, 31, 0x260674u);
    ctx->pc = 0x260670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26066Cu;
    // 0x260670: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x26066Cu, 0x260674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260674u;
label_260674:
    // 0x260674: 0x0  nop
    ctx->pc = 0x260674u;
    // NOP
label_260678:
    // 0x260678: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x260678u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_26067c:
    // 0x26067c: 0xc04bca2  jal         func_12F288
label_260680:
    if (ctx->pc == 0x260680u) {
        ctx->pc = 0x260680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26067Cu;
        // 0x260680: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260684u;
        goto label_260684;
    }
    ctx->pc = 0x26067Cu;
    SET_GPR_U32(ctx, 31, 0x260684u);
    ctx->pc = 0x260680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26067Cu;
    // 0x260680: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F288u, 0x26067Cu, 0x260684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260684u;
label_260684:
    // 0x260684: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x260684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_260688:
    // 0x260688: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x260688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_26068c:
    // 0x26068c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x26068cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_260690:
    // 0x260690: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x260690u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_260694:
    // 0x260694: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x260694u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_260698:
    // 0x260698: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x260698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26069c:
    // 0x26069c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26069cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2606a0:
    // 0x2606a0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x2606a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_2606a4:
    // 0x2606a4: 0x46000e43  div.s       $f25, $f1, $f0
    ctx->pc = 0x2606a4u;
    ctx->f[25] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_2606a8:
    // 0x2606a8: 0x46140503  div.s       $f20, $f0, $f20
    ctx->pc = 0x2606a8u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_2606ac:
    // 0x2606ac: 0xc056df8  jal         func_15B7E0
label_2606b0:
    if (ctx->pc == 0x2606B0u) {
        ctx->pc = 0x2606B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2606ACu;
        // 0x2606b0: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2606B4u;
        goto label_2606b4;
    }
    ctx->pc = 0x2606ACu;
    SET_GPR_U32(ctx, 31, 0x2606B4u);
    ctx->pc = 0x2606B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2606ACu;
    // 0x2606b0: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x2606ACu, 0x2606B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2606B4u;
label_2606b4:
    // 0x2606b4: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x2606b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_2606b8:
    // 0x2606b8: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
label_2606bc:
    if (ctx->pc == 0x2606BCu) {
        ctx->pc = 0x2606BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2606B8u;
        // 0x2606bc: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2606C0u;
        goto label_2606c0;
    }
    ctx->pc = 0x2606B8u;
    {
        const bool branch_taken_0x2606b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2606BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2606B8u;
        // 0x2606bc: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2606b8) {
            ctx->pc = 0x26086Cu;
            goto label_26086c;
        }
    }
    ctx->pc = 0x2606C0u;
label_2606c0:
    // 0x2606c0: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x2606c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_2606c4:
    // 0x2606c4: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x2606c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_2606c8:
    // 0x2606c8: 0x90c50002  lbu         $a1, 0x2($a2)
    ctx->pc = 0x2606c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_2606cc:
    // 0x2606cc: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x2606ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
label_2606d0:
    // 0x2606d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2606d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2606d4:
    // 0x2606d4: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x2606d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_2606d8:
    // 0x2606d8: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2606d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_2606dc:
    // 0x2606dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2606dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2606e0:
    // 0x2606e0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2606e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2606e4:
    // 0x2606e4: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x2606e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
label_2606e8:
    // 0x2606e8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2606e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2606ec:
    // 0x2606ec: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x2606ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_2606f0:
    // 0x2606f0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2606f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2606f4:
    // 0x2606f4: 0x64a821  addu        $s5, $v1, $a0
    ctx->pc = 0x2606f4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2606f8:
    // 0x2606f8: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x2606f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_2606fc:
    // 0x2606fc: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_260700:
    if (ctx->pc == 0x260700u) {
        ctx->pc = 0x260700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2606FCu;
        // 0x260700: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260704u;
        goto label_260704;
    }
    ctx->pc = 0x2606FCu;
    {
        const bool branch_taken_0x2606fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x260700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2606FCu;
        // 0x260700: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2606fc) {
            ctx->pc = 0x260728u;
            goto label_260728;
        }
    }
    ctx->pc = 0x260704u;
label_260704:
    // 0x260704: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x260704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_260708:
    // 0x260708: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x260708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_26070c:
    // 0x26070c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x26070cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_260710:
    // 0x260710: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x260710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_260714:
    // 0x260714: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x260714u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_260718:
    // 0x260718: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x260718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
label_26071c:
    // 0x26071c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x26071cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_260720:
    // 0x260720: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x260720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_260724:
    // 0x260724: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x260724u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_260728:
    // 0x260728: 0x4614ad40  add.s       $f21, $f21, $f20
    ctx->pc = 0x260728u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
label_26072c:
    // 0x26072c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x26072cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_260730:
    // 0x260730: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x260730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_260734:
    // 0x260734: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x260734u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_260738:
    // 0x260738: 0x0  nop
    ctx->pc = 0x260738u;
    // NOP
label_26073c:
    // 0x26073c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
label_260740:
    if (ctx->pc == 0x260740u) {
        ctx->pc = 0x260740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26073Cu;
        // 0x260740: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260744u;
        goto label_260744;
    }
    ctx->pc = 0x26073Cu;
    {
        const bool branch_taken_0x26073c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x260740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26073Cu;
        // 0x260740: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26073c) {
            ctx->pc = 0x260790u;
            goto label_260790;
        }
    }
    ctx->pc = 0x260744u;
label_260744:
    // 0x260744: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x260744u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_260748:
    // 0x260748: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x260748u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_26074c:
    // 0x26074c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x26074cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_260750:
    // 0x260750: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x260750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_260754:
    // 0x260754: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x260754u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_260758:
    // 0x260758: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x260758u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_26075c:
    // 0x26075c: 0x24a500c0  addiu       $a1, $a1, 0xC0
    ctx->pc = 0x26075cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
label_260760:
    // 0x260760: 0x4600c842  mul.s       $f1, $f25, $f0
    ctx->pc = 0x260760u;
    ctx->f[1] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
label_260764:
    // 0x260764: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x260764u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_260768:
    // 0x260768: 0x4601bdc0  add.s       $f23, $f23, $f1
    ctx->pc = 0x260768u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[1]);
label_26076c:
    // 0x26076c: 0xc04bc20  jal         func_12F080
label_260770:
    if (ctx->pc == 0x260770u) {
        ctx->pc = 0x260770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26076Cu;
        // 0x260770: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x260774u;
        goto label_260774;
    }
    ctx->pc = 0x26076Cu;
    SET_GPR_U32(ctx, 31, 0x260774u);
    ctx->pc = 0x260770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26076Cu;
    // 0x260770: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F080u, 0x26076Cu, 0x260774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260774u;
label_260774:
    // 0x260774: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_260778:
    if (ctx->pc == 0x260778u) {
        ctx->pc = 0x260778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260774u;
        // 0x260778: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26077Cu;
        goto label_26077c;
    }
    ctx->pc = 0x260774u;
    {
        const bool branch_taken_0x260774 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x260778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260774u;
        // 0x260778: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260774) {
            ctx->pc = 0x260790u;
            goto label_260790;
        }
    }
    ctx->pc = 0x26077Cu;
label_26077c:
    // 0x26077c: 0xc04bc56  jal         func_12F158
label_260780:
    if (ctx->pc == 0x260780u) {
        ctx->pc = 0x260780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26077Cu;
        // 0x260780: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x260784u;
        goto label_260784;
    }
    ctx->pc = 0x26077Cu;
    SET_GPR_U32(ctx, 31, 0x260784u);
    ctx->pc = 0x260780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26077Cu;
    // 0x260780: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x26077Cu, 0x260784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260784u;
label_260784:
    // 0x260784: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x260784u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_260788:
    // 0x260788: 0xc08fb60  jal         func_23ED80
label_26078c:
    if (ctx->pc == 0x26078Cu) {
        ctx->pc = 0x26078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260788u;
        // 0x26078c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260790u;
        goto label_260790;
    }
    ctx->pc = 0x260788u;
    SET_GPR_U32(ctx, 31, 0x260790u);
    ctx->pc = 0x26078Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260788u;
    // 0x26078c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x260788u, 0x260790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260790u;
label_260790:
    // 0x260790: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
label_260794:
    if (ctx->pc == 0x260794u) {
        ctx->pc = 0x260794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260790u;
        // 0x260794: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260798u;
        goto label_260798;
    }
    ctx->pc = 0x260790u;
    {
        const bool branch_taken_0x260790 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x260794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260790u;
        // 0x260794: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260790) {
            ctx->pc = 0x2607C0u;
            goto label_2607c0;
        }
    }
    ctx->pc = 0x260798u;
label_260798:
    // 0x260798: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x260798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26079c:
    // 0x26079c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26079cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2607a0:
    // 0x2607a0: 0xc048dfa  jal         func_1237E8
label_2607a4:
    if (ctx->pc == 0x2607A4u) {
        ctx->pc = 0x2607A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2607A0u;
        // 0x2607a4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2607A8u;
        goto label_2607a8;
    }
    ctx->pc = 0x2607A0u;
    SET_GPR_U32(ctx, 31, 0x2607A8u);
    ctx->pc = 0x2607A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2607A0u;
    // 0x2607a4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1237E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1237E8u, 0x2607A0u, 0x2607A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2607A8u;
label_2607a8:
    // 0x2607a8: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x2607a8u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_2607ac:
    // 0x2607ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2607acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2607b0:
    // 0x2607b0: 0x2c0f809  jalr        $s6
label_2607b4:
    if (ctx->pc == 0x2607B4u) {
        ctx->pc = 0x2607B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2607B0u;
        // 0x2607b4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2607B8u;
        goto label_2607b8;
    }
    ctx->pc = 0x2607B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x2607B8u);
        ctx->pc = 0x2607B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2607B0u;
        // 0x2607b4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2607B0u, 0x2607B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2607B8u;
label_2607b8:
    // 0x2607b8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2607bc:
    if (ctx->pc == 0x2607BCu) {
        ctx->pc = 0x2607BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2607B8u;
        // 0x2607bc: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2607C0u;
        goto label_2607c0;
    }
    ctx->pc = 0x2607B8u;
    {
        const bool branch_taken_0x2607b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2607BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2607B8u;
        // 0x2607bc: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2607b8) {
            ctx->pc = 0x2607D4u;
            goto label_2607d4;
        }
    }
    ctx->pc = 0x2607C0u;
label_2607c0:
    // 0x2607c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2607c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2607c4:
    // 0x2607c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2607c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2607c8:
    // 0x2607c8: 0xc048dfa  jal         func_1237E8
label_2607cc:
    if (ctx->pc == 0x2607CCu) {
        ctx->pc = 0x2607CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2607C8u;
        // 0x2607cc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2607D0u;
        goto label_2607d0;
    }
    ctx->pc = 0x2607C8u;
    SET_GPR_U32(ctx, 31, 0x2607D0u);
    ctx->pc = 0x2607CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2607C8u;
    // 0x2607cc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1237E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1237E8u, 0x2607C8u, 0x2607D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2607D0u;
label_2607d0:
    // 0x2607d0: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x2607d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_2607d4:
    // 0x2607d4: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x2607d4u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_2607d8:
    // 0x2607d8: 0xc7a000f8  lwc1        $f0, 0xF8($sp)
    ctx->pc = 0x2607d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2607dc:
    // 0x2607dc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2607dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2607e0:
    // 0x2607e0: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x2607e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_2607e4:
    // 0x2607e4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x2607e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_2607e8:
    // 0x2607e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2607e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2607ec:
    // 0x2607ec: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x2607ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_2607f0:
    // 0x2607f0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2607f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2607f4:
    // 0x2607f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2607f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2607f8:
    // 0x2607f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2607f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2607fc:
    // 0x2607fc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2607fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_260800:
    // 0x260800: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x260800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_260804:
    // 0x260804: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x260804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_260808:
    // 0x260808: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x260808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_26080c:
    // 0x26080c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x26080cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_260810:
    // 0x260810: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x260810u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_260814:
    // 0x260814: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x260814u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_260818:
    // 0x260818: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x260818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_26081c:
    // 0x26081c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x26081cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_260820:
    // 0x260820: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x260820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_260824:
    // 0x260824: 0xafa500e0  sw          $a1, 0xE0($sp)
    ctx->pc = 0x260824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 5));
label_260828:
    // 0x260828: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x260828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_26082c:
    // 0x26082c: 0xafa600e4  sw          $a2, 0xE4($sp)
    ctx->pc = 0x26082cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 6));
label_260830:
    // 0x260830: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
label_260834:
    if (ctx->pc == 0x260834u) {
        ctx->pc = 0x260834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260830u;
        // 0x260834: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260838u;
        goto label_260838;
    }
    ctx->pc = 0x260830u;
    {
        const bool branch_taken_0x260830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x260834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260830u;
        // 0x260834: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260830) {
            ctx->pc = 0x2606B4u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2606b4;
        }
    }
    ctx->pc = 0x260838u;
label_260838:
    // 0x260838: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x260838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_26083c:
    // 0x26083c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_260840:
    if (ctx->pc == 0x260840u) {
        ctx->pc = 0x260840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26083Cu;
        // 0x260840: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260844u;
        goto label_260844;
    }
    ctx->pc = 0x26083Cu;
    {
        const bool branch_taken_0x26083c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x260840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26083Cu;
        // 0x260840: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26083c) {
            ctx->pc = 0x260850u;
            goto label_260850;
        }
    }
    ctx->pc = 0x260844u;
label_260844:
    // 0x260844: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x260844u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_260848:
    // 0x260848: 0xc0a24a5  jal         func_289294
label_26084c:
    if (ctx->pc == 0x26084Cu) {
        ctx->pc = 0x26084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260848u;
        // 0x26084c: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260850u;
        goto label_260850;
    }
    ctx->pc = 0x260848u;
    SET_GPR_U32(ctx, 31, 0x260850u);
    ctx->pc = 0x26084Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260848u;
    // 0x26084c: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x260848u, 0x260850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260850u;
label_260850:
    // 0x260850: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x260850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_260854:
    // 0x260854: 0x1040ff98  beqz        $v0, . + 4 + (-0x68 << 2)
label_260858:
    if (ctx->pc == 0x260858u) {
        ctx->pc = 0x260858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260854u;
        // 0x260858: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26085Cu;
        goto label_26085c;
    }
    ctx->pc = 0x260854u;
    {
        const bool branch_taken_0x260854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260854u;
        // 0x260858: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260854) {
            ctx->pc = 0x2606B8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2606b8;
        }
    }
    ctx->pc = 0x26085Cu;
label_26085c:
    // 0x26085c: 0xc056dd2  jal         func_15B748
label_260860:
    if (ctx->pc == 0x260860u) {
        ctx->pc = 0x260860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26085Cu;
        // 0x260860: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260864u;
        goto label_260864;
    }
    ctx->pc = 0x26085Cu;
    SET_GPR_U32(ctx, 31, 0x260864u);
    ctx->pc = 0x260860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26085Cu;
    // 0x260860: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x26085Cu, 0x260864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260864u;
label_260864:
    // 0x260864: 0x1000ff94  b           . + 4 + (-0x6C << 2)
label_260868:
    if (ctx->pc == 0x260868u) {
        ctx->pc = 0x260868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260864u;
        // 0x260868: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26086Cu;
        goto label_26086c;
    }
    ctx->pc = 0x260864u;
    {
        const bool branch_taken_0x260864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260864u;
        // 0x260868: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260864) {
            ctx->pc = 0x2606B8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2606b8;
        }
    }
    ctx->pc = 0x26086Cu;
label_26086c:
    // 0x26086c: 0xc08fb20  jal         func_23EC80
label_260870:
    if (ctx->pc == 0x260870u) {
        ctx->pc = 0x260870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26086Cu;
        // 0x260870: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260874u;
        goto label_260874;
    }
    ctx->pc = 0x26086Cu;
    SET_GPR_U32(ctx, 31, 0x260874u);
    ctx->pc = 0x260870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26086Cu;
    // 0x260870: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC80u, 0x26086Cu, 0x260874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260874u;
label_260874:
    // 0x260874: 0x8fa20124  lw          $v0, 0x124($sp)
    ctx->pc = 0x260874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_260878:
    // 0x260878: 0x5440fe77  bnel        $v0, $zero, . + 4 + (-0x189 << 2)
label_26087c:
    if (ctx->pc == 0x26087Cu) {
        ctx->pc = 0x26087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260878u;
        // 0x26087c: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260880u;
        goto label_260880;
    }
    ctx->pc = 0x260878u;
    {
        const bool branch_taken_0x260878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x260878) {
            ctx->pc = 0x26087Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260878u;
            // 0x26087c: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260258u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_260258;
        }
    }
    ctx->pc = 0x260880u;
label_260880:
    // 0x260880: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x260880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_260884:
    // 0x260884: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x260884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_260888:
    // 0x260888: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x260888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_26088c:
    // 0x26088c: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x26088cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_260890:
    // 0x260890: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x260890u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_260894:
    // 0x260894: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x260894u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_260898:
    // 0x260898: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x260898u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_26089c:
    // 0x26089c: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x26089cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_2608a0:
    // 0x2608a0: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x2608a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_2608a4:
    // 0x2608a4: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x2608a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_2608a8:
    // 0x2608a8: 0xc7b901f8  lwc1        $f25, 0x1F8($sp)
    ctx->pc = 0x2608a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_2608ac:
    // 0x2608ac: 0xc7b801f0  lwc1        $f24, 0x1F0($sp)
    ctx->pc = 0x2608acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_2608b0:
    // 0x2608b0: 0xc7b701e8  lwc1        $f23, 0x1E8($sp)
    ctx->pc = 0x2608b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_2608b4:
    // 0x2608b4: 0xc7b601e0  lwc1        $f22, 0x1E0($sp)
    ctx->pc = 0x2608b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_2608b8:
    // 0x2608b8: 0xc7b501d8  lwc1        $f21, 0x1D8($sp)
    ctx->pc = 0x2608b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_2608bc:
    // 0x2608bc: 0xc7b401d0  lwc1        $f20, 0x1D0($sp)
    ctx->pc = 0x2608bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2608c0:
    // 0x2608c0: 0x3e00008  jr          $ra
label_2608c4:
    if (ctx->pc == 0x2608C4u) {
        ctx->pc = 0x2608C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2608C0u;
        // 0x2608c4: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2608C8u;
        goto label_fallthrough_0x2608c0;
    }
    ctx->pc = 0x2608C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2608C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2608C0u;
        // 0x2608c4: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2608C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2608c0:
    ctx->pc = 0x2608C8u;
}
