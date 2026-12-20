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

// Function: func_00139220
// Address: 0x139220 - 0x139c28
void func_00139220_0x139220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00139220_0x139220");
#endif

    switch (ctx->pc) {
        case 0x139220u: goto label_139220;
        case 0x139224u: goto label_139224;
        case 0x139228u: goto label_139228;
        case 0x13922cu: goto label_13922c;
        case 0x139230u: goto label_139230;
        case 0x139234u: goto label_139234;
        case 0x139238u: goto label_139238;
        case 0x13923cu: goto label_13923c;
        case 0x139240u: goto label_139240;
        case 0x139244u: goto label_139244;
        case 0x139248u: goto label_139248;
        case 0x13924cu: goto label_13924c;
        case 0x139250u: goto label_139250;
        case 0x139254u: goto label_139254;
        case 0x139258u: goto label_139258;
        case 0x13925cu: goto label_13925c;
        case 0x139260u: goto label_139260;
        case 0x139264u: goto label_139264;
        case 0x139268u: goto label_139268;
        case 0x13926cu: goto label_13926c;
        case 0x139270u: goto label_139270;
        case 0x139274u: goto label_139274;
        case 0x139278u: goto label_139278;
        case 0x13927cu: goto label_13927c;
        case 0x139280u: goto label_139280;
        case 0x139284u: goto label_139284;
        case 0x139288u: goto label_139288;
        case 0x13928cu: goto label_13928c;
        case 0x139290u: goto label_139290;
        case 0x139294u: goto label_139294;
        case 0x139298u: goto label_139298;
        case 0x13929cu: goto label_13929c;
        case 0x1392a0u: goto label_1392a0;
        case 0x1392a4u: goto label_1392a4;
        case 0x1392a8u: goto label_1392a8;
        case 0x1392acu: goto label_1392ac;
        case 0x1392b0u: goto label_1392b0;
        case 0x1392b4u: goto label_1392b4;
        case 0x1392b8u: goto label_1392b8;
        case 0x1392bcu: goto label_1392bc;
        case 0x1392c0u: goto label_1392c0;
        case 0x1392c4u: goto label_1392c4;
        case 0x1392c8u: goto label_1392c8;
        case 0x1392ccu: goto label_1392cc;
        case 0x1392d0u: goto label_1392d0;
        case 0x1392d4u: goto label_1392d4;
        case 0x1392d8u: goto label_1392d8;
        case 0x1392dcu: goto label_1392dc;
        case 0x1392e0u: goto label_1392e0;
        case 0x1392e4u: goto label_1392e4;
        case 0x1392e8u: goto label_1392e8;
        case 0x1392ecu: goto label_1392ec;
        case 0x1392f0u: goto label_1392f0;
        case 0x1392f4u: goto label_1392f4;
        case 0x1392f8u: goto label_1392f8;
        case 0x1392fcu: goto label_1392fc;
        case 0x139300u: goto label_139300;
        case 0x139304u: goto label_139304;
        case 0x139308u: goto label_139308;
        case 0x13930cu: goto label_13930c;
        case 0x139310u: goto label_139310;
        case 0x139314u: goto label_139314;
        case 0x139318u: goto label_139318;
        case 0x13931cu: goto label_13931c;
        case 0x139320u: goto label_139320;
        case 0x139324u: goto label_139324;
        case 0x139328u: goto label_139328;
        case 0x13932cu: goto label_13932c;
        case 0x139330u: goto label_139330;
        case 0x139334u: goto label_139334;
        case 0x139338u: goto label_139338;
        case 0x13933cu: goto label_13933c;
        case 0x139340u: goto label_139340;
        case 0x139344u: goto label_139344;
        case 0x139348u: goto label_139348;
        case 0x13934cu: goto label_13934c;
        case 0x139350u: goto label_139350;
        case 0x139354u: goto label_139354;
        case 0x139358u: goto label_139358;
        case 0x13935cu: goto label_13935c;
        case 0x139360u: goto label_139360;
        case 0x139364u: goto label_139364;
        case 0x139368u: goto label_139368;
        case 0x13936cu: goto label_13936c;
        case 0x139370u: goto label_139370;
        case 0x139374u: goto label_139374;
        case 0x139378u: goto label_139378;
        case 0x13937cu: goto label_13937c;
        case 0x139380u: goto label_139380;
        case 0x139384u: goto label_139384;
        case 0x139388u: goto label_139388;
        case 0x13938cu: goto label_13938c;
        case 0x139390u: goto label_139390;
        case 0x139394u: goto label_139394;
        case 0x139398u: goto label_139398;
        case 0x13939cu: goto label_13939c;
        case 0x1393a0u: goto label_1393a0;
        case 0x1393a4u: goto label_1393a4;
        case 0x1393a8u: goto label_1393a8;
        case 0x1393acu: goto label_1393ac;
        case 0x1393b0u: goto label_1393b0;
        case 0x1393b4u: goto label_1393b4;
        case 0x1393b8u: goto label_1393b8;
        case 0x1393bcu: goto label_1393bc;
        case 0x1393c0u: goto label_1393c0;
        case 0x1393c4u: goto label_1393c4;
        case 0x1393c8u: goto label_1393c8;
        case 0x1393ccu: goto label_1393cc;
        case 0x1393d0u: goto label_1393d0;
        case 0x1393d4u: goto label_1393d4;
        case 0x1393d8u: goto label_1393d8;
        case 0x1393dcu: goto label_1393dc;
        case 0x1393e0u: goto label_1393e0;
        case 0x1393e4u: goto label_1393e4;
        case 0x1393e8u: goto label_1393e8;
        case 0x1393ecu: goto label_1393ec;
        case 0x1393f0u: goto label_1393f0;
        case 0x1393f4u: goto label_1393f4;
        case 0x1393f8u: goto label_1393f8;
        case 0x1393fcu: goto label_1393fc;
        case 0x139400u: goto label_139400;
        case 0x139404u: goto label_139404;
        case 0x139408u: goto label_139408;
        case 0x13940cu: goto label_13940c;
        case 0x139410u: goto label_139410;
        case 0x139414u: goto label_139414;
        case 0x139418u: goto label_139418;
        case 0x13941cu: goto label_13941c;
        case 0x139420u: goto label_139420;
        case 0x139424u: goto label_139424;
        case 0x139428u: goto label_139428;
        case 0x13942cu: goto label_13942c;
        case 0x139430u: goto label_139430;
        case 0x139434u: goto label_139434;
        case 0x139438u: goto label_139438;
        case 0x13943cu: goto label_13943c;
        case 0x139440u: goto label_139440;
        case 0x139444u: goto label_139444;
        case 0x139448u: goto label_139448;
        case 0x13944cu: goto label_13944c;
        case 0x139450u: goto label_139450;
        case 0x139454u: goto label_139454;
        case 0x139458u: goto label_139458;
        case 0x13945cu: goto label_13945c;
        case 0x139460u: goto label_139460;
        case 0x139464u: goto label_139464;
        case 0x139468u: goto label_139468;
        case 0x13946cu: goto label_13946c;
        case 0x139470u: goto label_139470;
        case 0x139474u: goto label_139474;
        case 0x139478u: goto label_139478;
        case 0x13947cu: goto label_13947c;
        case 0x139480u: goto label_139480;
        case 0x139484u: goto label_139484;
        case 0x139488u: goto label_139488;
        case 0x13948cu: goto label_13948c;
        case 0x139490u: goto label_139490;
        case 0x139494u: goto label_139494;
        case 0x139498u: goto label_139498;
        case 0x13949cu: goto label_13949c;
        case 0x1394a0u: goto label_1394a0;
        case 0x1394a4u: goto label_1394a4;
        case 0x1394a8u: goto label_1394a8;
        case 0x1394acu: goto label_1394ac;
        case 0x1394b0u: goto label_1394b0;
        case 0x1394b4u: goto label_1394b4;
        case 0x1394b8u: goto label_1394b8;
        case 0x1394bcu: goto label_1394bc;
        case 0x1394c0u: goto label_1394c0;
        case 0x1394c4u: goto label_1394c4;
        case 0x1394c8u: goto label_1394c8;
        case 0x1394ccu: goto label_1394cc;
        case 0x1394d0u: goto label_1394d0;
        case 0x1394d4u: goto label_1394d4;
        case 0x1394d8u: goto label_1394d8;
        case 0x1394dcu: goto label_1394dc;
        case 0x1394e0u: goto label_1394e0;
        case 0x1394e4u: goto label_1394e4;
        case 0x1394e8u: goto label_1394e8;
        case 0x1394ecu: goto label_1394ec;
        case 0x1394f0u: goto label_1394f0;
        case 0x1394f4u: goto label_1394f4;
        case 0x1394f8u: goto label_1394f8;
        case 0x1394fcu: goto label_1394fc;
        case 0x139500u: goto label_139500;
        case 0x139504u: goto label_139504;
        case 0x139508u: goto label_139508;
        case 0x13950cu: goto label_13950c;
        case 0x139510u: goto label_139510;
        case 0x139514u: goto label_139514;
        case 0x139518u: goto label_139518;
        case 0x13951cu: goto label_13951c;
        case 0x139520u: goto label_139520;
        case 0x139524u: goto label_139524;
        case 0x139528u: goto label_139528;
        case 0x13952cu: goto label_13952c;
        case 0x139530u: goto label_139530;
        case 0x139534u: goto label_139534;
        case 0x139538u: goto label_139538;
        case 0x13953cu: goto label_13953c;
        case 0x139540u: goto label_139540;
        case 0x139544u: goto label_139544;
        case 0x139548u: goto label_139548;
        case 0x13954cu: goto label_13954c;
        case 0x139550u: goto label_139550;
        case 0x139554u: goto label_139554;
        case 0x139558u: goto label_139558;
        case 0x13955cu: goto label_13955c;
        case 0x139560u: goto label_139560;
        case 0x139564u: goto label_139564;
        case 0x139568u: goto label_139568;
        case 0x13956cu: goto label_13956c;
        case 0x139570u: goto label_139570;
        case 0x139574u: goto label_139574;
        case 0x139578u: goto label_139578;
        case 0x13957cu: goto label_13957c;
        case 0x139580u: goto label_139580;
        case 0x139584u: goto label_139584;
        case 0x139588u: goto label_139588;
        case 0x13958cu: goto label_13958c;
        case 0x139590u: goto label_139590;
        case 0x139594u: goto label_139594;
        case 0x139598u: goto label_139598;
        case 0x13959cu: goto label_13959c;
        case 0x1395a0u: goto label_1395a0;
        case 0x1395a4u: goto label_1395a4;
        case 0x1395a8u: goto label_1395a8;
        case 0x1395acu: goto label_1395ac;
        case 0x1395b0u: goto label_1395b0;
        case 0x1395b4u: goto label_1395b4;
        case 0x1395b8u: goto label_1395b8;
        case 0x1395bcu: goto label_1395bc;
        case 0x1395c0u: goto label_1395c0;
        case 0x1395c4u: goto label_1395c4;
        case 0x1395c8u: goto label_1395c8;
        case 0x1395ccu: goto label_1395cc;
        case 0x1395d0u: goto label_1395d0;
        case 0x1395d4u: goto label_1395d4;
        case 0x1395d8u: goto label_1395d8;
        case 0x1395dcu: goto label_1395dc;
        case 0x1395e0u: goto label_1395e0;
        case 0x1395e4u: goto label_1395e4;
        case 0x1395e8u: goto label_1395e8;
        case 0x1395ecu: goto label_1395ec;
        case 0x1395f0u: goto label_1395f0;
        case 0x1395f4u: goto label_1395f4;
        case 0x1395f8u: goto label_1395f8;
        case 0x1395fcu: goto label_1395fc;
        case 0x139600u: goto label_139600;
        case 0x139604u: goto label_139604;
        case 0x139608u: goto label_139608;
        case 0x13960cu: goto label_13960c;
        case 0x139610u: goto label_139610;
        case 0x139614u: goto label_139614;
        case 0x139618u: goto label_139618;
        case 0x13961cu: goto label_13961c;
        case 0x139620u: goto label_139620;
        case 0x139624u: goto label_139624;
        case 0x139628u: goto label_139628;
        case 0x13962cu: goto label_13962c;
        case 0x139630u: goto label_139630;
        case 0x139634u: goto label_139634;
        case 0x139638u: goto label_139638;
        case 0x13963cu: goto label_13963c;
        case 0x139640u: goto label_139640;
        case 0x139644u: goto label_139644;
        case 0x139648u: goto label_139648;
        case 0x13964cu: goto label_13964c;
        case 0x139650u: goto label_139650;
        case 0x139654u: goto label_139654;
        case 0x139658u: goto label_139658;
        case 0x13965cu: goto label_13965c;
        case 0x139660u: goto label_139660;
        case 0x139664u: goto label_139664;
        case 0x139668u: goto label_139668;
        case 0x13966cu: goto label_13966c;
        case 0x139670u: goto label_139670;
        case 0x139674u: goto label_139674;
        case 0x139678u: goto label_139678;
        case 0x13967cu: goto label_13967c;
        case 0x139680u: goto label_139680;
        case 0x139684u: goto label_139684;
        case 0x139688u: goto label_139688;
        case 0x13968cu: goto label_13968c;
        case 0x139690u: goto label_139690;
        case 0x139694u: goto label_139694;
        case 0x139698u: goto label_139698;
        case 0x13969cu: goto label_13969c;
        case 0x1396a0u: goto label_1396a0;
        case 0x1396a4u: goto label_1396a4;
        case 0x1396a8u: goto label_1396a8;
        case 0x1396acu: goto label_1396ac;
        case 0x1396b0u: goto label_1396b0;
        case 0x1396b4u: goto label_1396b4;
        case 0x1396b8u: goto label_1396b8;
        case 0x1396bcu: goto label_1396bc;
        case 0x1396c0u: goto label_1396c0;
        case 0x1396c4u: goto label_1396c4;
        case 0x1396c8u: goto label_1396c8;
        case 0x1396ccu: goto label_1396cc;
        case 0x1396d0u: goto label_1396d0;
        case 0x1396d4u: goto label_1396d4;
        case 0x1396d8u: goto label_1396d8;
        case 0x1396dcu: goto label_1396dc;
        case 0x1396e0u: goto label_1396e0;
        case 0x1396e4u: goto label_1396e4;
        case 0x1396e8u: goto label_1396e8;
        case 0x1396ecu: goto label_1396ec;
        case 0x1396f0u: goto label_1396f0;
        case 0x1396f4u: goto label_1396f4;
        case 0x1396f8u: goto label_1396f8;
        case 0x1396fcu: goto label_1396fc;
        case 0x139700u: goto label_139700;
        case 0x139704u: goto label_139704;
        case 0x139708u: goto label_139708;
        case 0x13970cu: goto label_13970c;
        case 0x139710u: goto label_139710;
        case 0x139714u: goto label_139714;
        case 0x139718u: goto label_139718;
        case 0x13971cu: goto label_13971c;
        case 0x139720u: goto label_139720;
        case 0x139724u: goto label_139724;
        case 0x139728u: goto label_139728;
        case 0x13972cu: goto label_13972c;
        case 0x139730u: goto label_139730;
        case 0x139734u: goto label_139734;
        case 0x139738u: goto label_139738;
        case 0x13973cu: goto label_13973c;
        case 0x139740u: goto label_139740;
        case 0x139744u: goto label_139744;
        case 0x139748u: goto label_139748;
        case 0x13974cu: goto label_13974c;
        case 0x139750u: goto label_139750;
        case 0x139754u: goto label_139754;
        case 0x139758u: goto label_139758;
        case 0x13975cu: goto label_13975c;
        case 0x139760u: goto label_139760;
        case 0x139764u: goto label_139764;
        case 0x139768u: goto label_139768;
        case 0x13976cu: goto label_13976c;
        case 0x139770u: goto label_139770;
        case 0x139774u: goto label_139774;
        case 0x139778u: goto label_139778;
        case 0x13977cu: goto label_13977c;
        case 0x139780u: goto label_139780;
        case 0x139784u: goto label_139784;
        case 0x139788u: goto label_139788;
        case 0x13978cu: goto label_13978c;
        case 0x139790u: goto label_139790;
        case 0x139794u: goto label_139794;
        case 0x139798u: goto label_139798;
        case 0x13979cu: goto label_13979c;
        case 0x1397a0u: goto label_1397a0;
        case 0x1397a4u: goto label_1397a4;
        case 0x1397a8u: goto label_1397a8;
        case 0x1397acu: goto label_1397ac;
        case 0x1397b0u: goto label_1397b0;
        case 0x1397b4u: goto label_1397b4;
        case 0x1397b8u: goto label_1397b8;
        case 0x1397bcu: goto label_1397bc;
        case 0x1397c0u: goto label_1397c0;
        case 0x1397c4u: goto label_1397c4;
        case 0x1397c8u: goto label_1397c8;
        case 0x1397ccu: goto label_1397cc;
        case 0x1397d0u: goto label_1397d0;
        case 0x1397d4u: goto label_1397d4;
        case 0x1397d8u: goto label_1397d8;
        case 0x1397dcu: goto label_1397dc;
        case 0x1397e0u: goto label_1397e0;
        case 0x1397e4u: goto label_1397e4;
        case 0x1397e8u: goto label_1397e8;
        case 0x1397ecu: goto label_1397ec;
        case 0x1397f0u: goto label_1397f0;
        case 0x1397f4u: goto label_1397f4;
        case 0x1397f8u: goto label_1397f8;
        case 0x1397fcu: goto label_1397fc;
        case 0x139800u: goto label_139800;
        case 0x139804u: goto label_139804;
        case 0x139808u: goto label_139808;
        case 0x13980cu: goto label_13980c;
        case 0x139810u: goto label_139810;
        case 0x139814u: goto label_139814;
        case 0x139818u: goto label_139818;
        case 0x13981cu: goto label_13981c;
        case 0x139820u: goto label_139820;
        case 0x139824u: goto label_139824;
        case 0x139828u: goto label_139828;
        case 0x13982cu: goto label_13982c;
        case 0x139830u: goto label_139830;
        case 0x139834u: goto label_139834;
        case 0x139838u: goto label_139838;
        case 0x13983cu: goto label_13983c;
        case 0x139840u: goto label_139840;
        case 0x139844u: goto label_139844;
        case 0x139848u: goto label_139848;
        case 0x13984cu: goto label_13984c;
        case 0x139850u: goto label_139850;
        case 0x139854u: goto label_139854;
        case 0x139858u: goto label_139858;
        case 0x13985cu: goto label_13985c;
        case 0x139860u: goto label_139860;
        case 0x139864u: goto label_139864;
        case 0x139868u: goto label_139868;
        case 0x13986cu: goto label_13986c;
        case 0x139870u: goto label_139870;
        case 0x139874u: goto label_139874;
        case 0x139878u: goto label_139878;
        case 0x13987cu: goto label_13987c;
        case 0x139880u: goto label_139880;
        case 0x139884u: goto label_139884;
        case 0x139888u: goto label_139888;
        case 0x13988cu: goto label_13988c;
        case 0x139890u: goto label_139890;
        case 0x139894u: goto label_139894;
        case 0x139898u: goto label_139898;
        case 0x13989cu: goto label_13989c;
        case 0x1398a0u: goto label_1398a0;
        case 0x1398a4u: goto label_1398a4;
        case 0x1398a8u: goto label_1398a8;
        case 0x1398acu: goto label_1398ac;
        case 0x1398b0u: goto label_1398b0;
        case 0x1398b4u: goto label_1398b4;
        case 0x1398b8u: goto label_1398b8;
        case 0x1398bcu: goto label_1398bc;
        case 0x1398c0u: goto label_1398c0;
        case 0x1398c4u: goto label_1398c4;
        case 0x1398c8u: goto label_1398c8;
        case 0x1398ccu: goto label_1398cc;
        case 0x1398d0u: goto label_1398d0;
        case 0x1398d4u: goto label_1398d4;
        case 0x1398d8u: goto label_1398d8;
        case 0x1398dcu: goto label_1398dc;
        case 0x1398e0u: goto label_1398e0;
        case 0x1398e4u: goto label_1398e4;
        case 0x1398e8u: goto label_1398e8;
        case 0x1398ecu: goto label_1398ec;
        case 0x1398f0u: goto label_1398f0;
        case 0x1398f4u: goto label_1398f4;
        case 0x1398f8u: goto label_1398f8;
        case 0x1398fcu: goto label_1398fc;
        case 0x139900u: goto label_139900;
        case 0x139904u: goto label_139904;
        case 0x139908u: goto label_139908;
        case 0x13990cu: goto label_13990c;
        case 0x139910u: goto label_139910;
        case 0x139914u: goto label_139914;
        case 0x139918u: goto label_139918;
        case 0x13991cu: goto label_13991c;
        case 0x139920u: goto label_139920;
        case 0x139924u: goto label_139924;
        case 0x139928u: goto label_139928;
        case 0x13992cu: goto label_13992c;
        case 0x139930u: goto label_139930;
        case 0x139934u: goto label_139934;
        case 0x139938u: goto label_139938;
        case 0x13993cu: goto label_13993c;
        case 0x139940u: goto label_139940;
        case 0x139944u: goto label_139944;
        case 0x139948u: goto label_139948;
        case 0x13994cu: goto label_13994c;
        case 0x139950u: goto label_139950;
        case 0x139954u: goto label_139954;
        case 0x139958u: goto label_139958;
        case 0x13995cu: goto label_13995c;
        case 0x139960u: goto label_139960;
        case 0x139964u: goto label_139964;
        case 0x139968u: goto label_139968;
        case 0x13996cu: goto label_13996c;
        case 0x139970u: goto label_139970;
        case 0x139974u: goto label_139974;
        case 0x139978u: goto label_139978;
        case 0x13997cu: goto label_13997c;
        case 0x139980u: goto label_139980;
        case 0x139984u: goto label_139984;
        case 0x139988u: goto label_139988;
        case 0x13998cu: goto label_13998c;
        case 0x139990u: goto label_139990;
        case 0x139994u: goto label_139994;
        case 0x139998u: goto label_139998;
        case 0x13999cu: goto label_13999c;
        case 0x1399a0u: goto label_1399a0;
        case 0x1399a4u: goto label_1399a4;
        case 0x1399a8u: goto label_1399a8;
        case 0x1399acu: goto label_1399ac;
        case 0x1399b0u: goto label_1399b0;
        case 0x1399b4u: goto label_1399b4;
        case 0x1399b8u: goto label_1399b8;
        case 0x1399bcu: goto label_1399bc;
        case 0x1399c0u: goto label_1399c0;
        case 0x1399c4u: goto label_1399c4;
        case 0x1399c8u: goto label_1399c8;
        case 0x1399ccu: goto label_1399cc;
        case 0x1399d0u: goto label_1399d0;
        case 0x1399d4u: goto label_1399d4;
        case 0x1399d8u: goto label_1399d8;
        case 0x1399dcu: goto label_1399dc;
        case 0x1399e0u: goto label_1399e0;
        case 0x1399e4u: goto label_1399e4;
        case 0x1399e8u: goto label_1399e8;
        case 0x1399ecu: goto label_1399ec;
        case 0x1399f0u: goto label_1399f0;
        case 0x1399f4u: goto label_1399f4;
        case 0x1399f8u: goto label_1399f8;
        case 0x1399fcu: goto label_1399fc;
        case 0x139a00u: goto label_139a00;
        case 0x139a04u: goto label_139a04;
        case 0x139a08u: goto label_139a08;
        case 0x139a0cu: goto label_139a0c;
        case 0x139a10u: goto label_139a10;
        case 0x139a14u: goto label_139a14;
        case 0x139a18u: goto label_139a18;
        case 0x139a1cu: goto label_139a1c;
        case 0x139a20u: goto label_139a20;
        case 0x139a24u: goto label_139a24;
        case 0x139a28u: goto label_139a28;
        case 0x139a2cu: goto label_139a2c;
        case 0x139a30u: goto label_139a30;
        case 0x139a34u: goto label_139a34;
        case 0x139a38u: goto label_139a38;
        case 0x139a3cu: goto label_139a3c;
        case 0x139a40u: goto label_139a40;
        case 0x139a44u: goto label_139a44;
        case 0x139a48u: goto label_139a48;
        case 0x139a4cu: goto label_139a4c;
        case 0x139a50u: goto label_139a50;
        case 0x139a54u: goto label_139a54;
        case 0x139a58u: goto label_139a58;
        case 0x139a5cu: goto label_139a5c;
        case 0x139a60u: goto label_139a60;
        case 0x139a64u: goto label_139a64;
        case 0x139a68u: goto label_139a68;
        case 0x139a6cu: goto label_139a6c;
        case 0x139a70u: goto label_139a70;
        case 0x139a74u: goto label_139a74;
        case 0x139a78u: goto label_139a78;
        case 0x139a7cu: goto label_139a7c;
        case 0x139a80u: goto label_139a80;
        case 0x139a84u: goto label_139a84;
        case 0x139a88u: goto label_139a88;
        case 0x139a8cu: goto label_139a8c;
        case 0x139a90u: goto label_139a90;
        case 0x139a94u: goto label_139a94;
        case 0x139a98u: goto label_139a98;
        case 0x139a9cu: goto label_139a9c;
        case 0x139aa0u: goto label_139aa0;
        case 0x139aa4u: goto label_139aa4;
        case 0x139aa8u: goto label_139aa8;
        case 0x139aacu: goto label_139aac;
        case 0x139ab0u: goto label_139ab0;
        case 0x139ab4u: goto label_139ab4;
        case 0x139ab8u: goto label_139ab8;
        case 0x139abcu: goto label_139abc;
        case 0x139ac0u: goto label_139ac0;
        case 0x139ac4u: goto label_139ac4;
        case 0x139ac8u: goto label_139ac8;
        case 0x139accu: goto label_139acc;
        case 0x139ad0u: goto label_139ad0;
        case 0x139ad4u: goto label_139ad4;
        case 0x139ad8u: goto label_139ad8;
        case 0x139adcu: goto label_139adc;
        case 0x139ae0u: goto label_139ae0;
        case 0x139ae4u: goto label_139ae4;
        case 0x139ae8u: goto label_139ae8;
        case 0x139aecu: goto label_139aec;
        case 0x139af0u: goto label_139af0;
        case 0x139af4u: goto label_139af4;
        case 0x139af8u: goto label_139af8;
        case 0x139afcu: goto label_139afc;
        case 0x139b00u: goto label_139b00;
        case 0x139b04u: goto label_139b04;
        case 0x139b08u: goto label_139b08;
        case 0x139b0cu: goto label_139b0c;
        case 0x139b10u: goto label_139b10;
        case 0x139b14u: goto label_139b14;
        case 0x139b18u: goto label_139b18;
        case 0x139b1cu: goto label_139b1c;
        case 0x139b20u: goto label_139b20;
        case 0x139b24u: goto label_139b24;
        case 0x139b28u: goto label_139b28;
        case 0x139b2cu: goto label_139b2c;
        case 0x139b30u: goto label_139b30;
        case 0x139b34u: goto label_139b34;
        case 0x139b38u: goto label_139b38;
        case 0x139b3cu: goto label_139b3c;
        case 0x139b40u: goto label_139b40;
        case 0x139b44u: goto label_139b44;
        case 0x139b48u: goto label_139b48;
        case 0x139b4cu: goto label_139b4c;
        case 0x139b50u: goto label_139b50;
        case 0x139b54u: goto label_139b54;
        case 0x139b58u: goto label_139b58;
        case 0x139b5cu: goto label_139b5c;
        case 0x139b60u: goto label_139b60;
        case 0x139b64u: goto label_139b64;
        case 0x139b68u: goto label_139b68;
        case 0x139b6cu: goto label_139b6c;
        case 0x139b70u: goto label_139b70;
        case 0x139b74u: goto label_139b74;
        case 0x139b78u: goto label_139b78;
        case 0x139b7cu: goto label_139b7c;
        case 0x139b80u: goto label_139b80;
        case 0x139b84u: goto label_139b84;
        case 0x139b88u: goto label_139b88;
        case 0x139b8cu: goto label_139b8c;
        case 0x139b90u: goto label_139b90;
        case 0x139b94u: goto label_139b94;
        case 0x139b98u: goto label_139b98;
        case 0x139b9cu: goto label_139b9c;
        case 0x139ba0u: goto label_139ba0;
        case 0x139ba4u: goto label_139ba4;
        case 0x139ba8u: goto label_139ba8;
        case 0x139bacu: goto label_139bac;
        case 0x139bb0u: goto label_139bb0;
        case 0x139bb4u: goto label_139bb4;
        case 0x139bb8u: goto label_139bb8;
        case 0x139bbcu: goto label_139bbc;
        case 0x139bc0u: goto label_139bc0;
        case 0x139bc4u: goto label_139bc4;
        case 0x139bc8u: goto label_139bc8;
        case 0x139bccu: goto label_139bcc;
        case 0x139bd0u: goto label_139bd0;
        case 0x139bd4u: goto label_139bd4;
        case 0x139bd8u: goto label_139bd8;
        case 0x139bdcu: goto label_139bdc;
        case 0x139be0u: goto label_139be0;
        case 0x139be4u: goto label_139be4;
        case 0x139be8u: goto label_139be8;
        case 0x139becu: goto label_139bec;
        case 0x139bf0u: goto label_139bf0;
        case 0x139bf4u: goto label_139bf4;
        case 0x139bf8u: goto label_139bf8;
        case 0x139bfcu: goto label_139bfc;
        case 0x139c00u: goto label_139c00;
        case 0x139c04u: goto label_139c04;
        case 0x139c08u: goto label_139c08;
        case 0x139c0cu: goto label_139c0c;
        case 0x139c10u: goto label_139c10;
        case 0x139c14u: goto label_139c14;
        case 0x139c18u: goto label_139c18;
        case 0x139c1cu: goto label_139c1c;
        case 0x139c20u: goto label_139c20;
        case 0x139c24u: goto label_139c24;
        default: break;
    }

    ctx->pc = 0x139220u;

label_139220:
    // 0x139220: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x139220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_139224:
    // 0x139224: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x139224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_139228:
    // 0x139228: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x139228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_13922c:
    // 0x13922c: 0x2443f170  addiu       $v1, $v0, -0xE90
    ctx->pc = 0x13922cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963568));
label_139230:
    // 0x139230: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x139230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_139234:
    // 0x139234: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x139234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_139238:
    // 0x139238: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x139238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
label_13923c:
    // 0x13923c: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x13923cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
label_139240:
    // 0x139240: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x139240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
label_139244:
    // 0x139244: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x139244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
label_139248:
    // 0x139248: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x139248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
label_13924c:
    // 0x13924c: 0x7fa500c0  sq          $a1, 0xC0($sp)
    ctx->pc = 0x13924cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 5));
label_139250:
    // 0x139250: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x139250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_139254:
    // 0x139254: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x139254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_139258:
    // 0x139258: 0x14400269  bnez        $v0, . + 4 + (0x269 << 2)
label_13925c:
    if (ctx->pc == 0x13925Cu) {
        ctx->pc = 0x13925Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139258u;
        // 0x13925c: 0x7fa600b0  sq          $a2, 0xB0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139260u;
        goto label_139260;
    }
    ctx->pc = 0x139258u;
    {
        const bool branch_taken_0x139258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13925Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139258u;
        // 0x13925c: 0x7fa600b0  sq          $a2, 0xB0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139258) {
            ctx->pc = 0x139C00u;
            goto label_139c00;
        }
    }
    ctx->pc = 0x139260u;
label_139260:
    // 0x139260: 0xdba100b0  lqc2        $vf1, 0xB0($sp)
    ctx->pc = 0x139260u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_139264:
    // 0x139264: 0xdba200c0  lqc2        $vf2, 0xC0($sp)
    ctx->pc = 0x139264u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_139268:
    // 0x139268: 0x4be208ec  vsub.xyzw   $vf3, $vf1, $vf2
    ctx->pc = 0x139268u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_13926c:
    // 0x13926c: 0xfba300a0  sqc2        $vf3, 0xA0($sp)
    ctx->pc = 0x13926cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[3]));
label_139270:
    // 0x139270: 0xda220020  lqc2        $vf2, 0x20($s1)
    ctx->pc = 0x139270u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 32)));
label_139274:
    // 0x139274: 0xdba100c0  lqc2        $vf1, 0xC0($sp)
    ctx->pc = 0x139274u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_139278:
    // 0x139278: 0x4be2096c  vsub.xyzw   $vf5, $vf1, $vf2
    ctx->pc = 0x139278u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_13927c:
    // 0x13927c: 0x4be5292a  vmul.xyzw   $vf4, $vf5, $vf5
    ctx->pc = 0x13927cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_139280:
    // 0x139280: 0x4b042041  vaddy.x     $vf1, $vf4, $vf4y
    ctx->pc = 0x139280u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139284:
    // 0x139284: 0x4a22109b  vmulw.w     $vf2, $vf2, $vf2w
    ctx->pc = 0x139284u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_139288:
    // 0x139288: 0x4b040842  vaddz.x     $vf1, $vf1, $vf4z
    ctx->pc = 0x139288u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13928c:
    // 0x13928c: 0x4b020847  vsubw.x     $vf1, $vf1, $vf2w
    ctx->pc = 0x13928cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139290:
    // 0x139290: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x139290u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_139294:
    // 0x139294: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x139294u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_139298:
    // 0x139298: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x139298u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_13929c:
    // 0x13929c: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x13929cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1392a0:
    // 0x1392a0: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1392a0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1392a4:
    // 0x1392a4: 0x4be518ea  vmul.xyzw   $vf3, $vf3, $vf5
    ctx->pc = 0x1392a4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1392a8:
    // 0x1392a8: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x1392a8u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
label_1392ac:
    // 0x1392ac: 0x44852800  mtc1        $a1, $f5
    ctx->pc = 0x1392acu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_1392b0:
    // 0x1392b0: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1392b0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1392b4:
    // 0x1392b4: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1392b4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1392b8:
    // 0x1392b8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1392b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_1392bc:
    // 0x1392bc: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x1392bcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1392c0:
    // 0x1392c0: 0x4b020858  vmulx.x     $vf1, $vf1, $vf2x
    ctx->pc = 0x1392c0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1392c4:
    // 0x1392c4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x1392c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
label_1392c8:
    // 0x1392c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1392c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1392cc:
    // 0x1392cc: 0x48260800  qmfc2.ni    $a2, $vf1
    ctx->pc = 0x1392ccu;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[1]));
label_1392d0:
    // 0x1392d0: 0x44862000  mtc1        $a2, $f4
    ctx->pc = 0x1392d0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_1392d4:
    // 0x1392d4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1392d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1392d8:
    // 0x1392d8: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x1392d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
label_1392dc:
    // 0x1392dc: 0x46042082  mul.s       $f2, $f4, $f4
    ctx->pc = 0x1392dcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
label_1392e0:
    // 0x1392e0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x1392e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_1392e4:
    // 0x1392e4: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x1392e4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_1392e8:
    // 0x1392e8: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x1392e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1392ec:
    // 0x1392ec: 0x0  nop
    ctx->pc = 0x1392ecu;
    // NOP
label_1392f0:
    // 0x1392f0: 0x45010244  bc1t        . + 4 + (0x244 << 2)
label_1392f4:
    if (ctx->pc == 0x1392F4u) {
        ctx->pc = 0x1392F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1392F0u;
        // 0x1392f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1392F8u;
        goto label_1392f8;
    }
    ctx->pc = 0x1392F0u;
    {
        const bool branch_taken_0x1392f0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1392F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1392F0u;
        // 0x1392f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1392f0) {
            ctx->pc = 0x139C04u;
            goto label_139c04;
        }
    }
    ctx->pc = 0x1392F8u;
label_1392f8:
    // 0x1392f8: 0x46002007  neg.s       $f0, $f4
    ctx->pc = 0x1392f8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[4]);
label_1392fc:
    // 0x1392fc: 0x46020084  c1          0x20084
    ctx->pc = 0x1392fcu;
    ctx->f[2] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
label_139300:
    // 0x139300: 0x46052840  add.s       $f1, $f5, $f5
    ctx->pc = 0x139300u;
    ctx->f[1] = FPU_ADD_S(ctx->f[5], ctx->f[5]);
label_139304:
    // 0x139304: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x139304u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_139308:
    // 0x139308: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x139308u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_13930c:
    // 0x13930c: 0x0  nop
    ctx->pc = 0x13930cu;
    // NOP
label_139310:
    // 0x139310: 0x4501023d  bc1t        . + 4 + (0x23D << 2)
label_139314:
    if (ctx->pc == 0x139314u) {
        ctx->pc = 0x139314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139310u;
        // 0x139314: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139318u;
        goto label_139318;
    }
    ctx->pc = 0x139310u;
    {
        const bool branch_taken_0x139310 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x139314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139310u;
        // 0x139314: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139310) {
            ctx->pc = 0x139C08u;
            goto label_139c08;
        }
    }
    ctx->pc = 0x139318u;
label_139318:
    // 0x139318: 0x46041034  c.lt.s      $f2, $f4
    ctx->pc = 0x139318u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_13931c:
    // 0x13931c: 0x0  nop
    ctx->pc = 0x13931cu;
    // NOP
label_139320:
    // 0x139320: 0x4503023a  bc1tl       . + 4 + (0x23A << 2)
label_139324:
    if (ctx->pc == 0x139324u) {
        ctx->pc = 0x139324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139320u;
        // 0x139324: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139328u;
        goto label_139328;
    }
    ctx->pc = 0x139320u;
    {
        const bool branch_taken_0x139320 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x139320) {
            ctx->pc = 0x139324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139320u;
            // 0x139324: 0x7bb10120  lq          $s1, 0x120($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139C0Cu;
            goto label_139c0c;
        }
    }
    ctx->pc = 0x139328u;
label_139328:
    // 0x139328: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x139328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_13932c:
    // 0x13932c: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x13932cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_139330:
    // 0x139330: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_139334:
    if (ctx->pc == 0x139334u) {
        ctx->pc = 0x139334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139330u;
        // 0x139334: 0x8c750008  lw          $s5, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139338u;
        goto label_139338;
    }
    ctx->pc = 0x139330u;
    {
        const bool branch_taken_0x139330 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x139334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139330u;
        // 0x139334: 0x8c750008  lw          $s5, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139330) {
            ctx->pc = 0x139340u;
            goto label_139340;
        }
    }
    ctx->pc = 0x139338u;
label_139338:
    // 0x139338: 0x10000002  b           . + 4 + (0x2 << 2)
label_13933c:
    if (ctx->pc == 0x13933Cu) {
        ctx->pc = 0x13933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139338u;
        // 0x13933c: 0x92340040  lbu         $s4, 0x40($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139340u;
        goto label_139340;
    }
    ctx->pc = 0x139338u;
    {
        const bool branch_taken_0x139338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139338u;
        // 0x13933c: 0x92340040  lbu         $s4, 0x40($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139338) {
            ctx->pc = 0x139344u;
            goto label_139344;
        }
    }
    ctx->pc = 0x139340u;
label_139340:
    // 0x139340: 0x9234003c  lbu         $s4, 0x3C($s1)
    ctx->pc = 0x139340u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
label_139344:
    // 0x139344: 0x52400002  beql        $s2, $zero, . + 4 + (0x2 << 2)
label_139348:
    if (ctx->pc == 0x139348u) {
        ctx->pc = 0x139348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139344u;
        // 0x139348: 0x8e330088  lw          $s3, 0x88($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13934Cu;
        goto label_13934c;
    }
    ctx->pc = 0x139344u;
    {
        const bool branch_taken_0x139344 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x139344) {
            ctx->pc = 0x139348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139344u;
            // 0x139348: 0x8e330088  lw          $s3, 0x88($s1) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139350u;
            goto label_139350;
        }
    }
    ctx->pc = 0x13934Cu;
label_13934c:
    // 0x13934c: 0x8e33008c  lw          $s3, 0x8C($s1)
    ctx->pc = 0x13934cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_139350:
    // 0x139350: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x139350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_139354:
    // 0x139354: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x139354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_139358:
    // 0x139358: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x139358u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_13935c:
    // 0x13935c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13935cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_139360:
    // 0x139360: 0xde230080  ld          $v1, 0x80($s1)
    ctx->pc = 0x139360u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 128)));
label_139364:
    // 0x139364: 0x10a30011  beq         $a1, $v1, . + 4 + (0x11 << 2)
label_139368:
    if (ctx->pc == 0x139368u) {
        ctx->pc = 0x139368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139364u;
        // 0x139368: 0xac82f400  sw          $v0, -0xC00($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294964224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13936Cu;
        goto label_13936c;
    }
    ctx->pc = 0x139364u;
    {
        const bool branch_taken_0x139364 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x139368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139364u;
        // 0x139368: 0xac82f400  sw          $v0, -0xC00($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294964224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139364) {
            ctx->pc = 0x1393ACu;
            goto label_1393ac;
        }
    }
    ctx->pc = 0x13936Cu;
label_13936c:
    // 0x13936c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x13936cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_139370:
    // 0x139370: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x139370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_139374:
    // 0x139374: 0x8c500104  lw          $s0, 0x104($v0)
    ctx->pc = 0x139374u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
label_139378:
    // 0x139378: 0xde020040  ld          $v0, 0x40($s0)
    ctx->pc = 0x139378u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_13937c:
    // 0x13937c: 0x50450004  beql        $v0, $a1, . + 4 + (0x4 << 2)
label_139380:
    if (ctx->pc == 0x139380u) {
        ctx->pc = 0x139380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13937Cu;
        // 0x139380: 0xde040040  ld          $a0, 0x40($s0) (Delay Slot)
        SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139384u;
        goto label_139384;
    }
    ctx->pc = 0x13937Cu;
    {
        const bool branch_taken_0x13937c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x13937c) {
            ctx->pc = 0x139380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13937Cu;
            // 0x139380: 0xde040040  ld          $a0, 0x40($s0) (Delay Slot)
            SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139390u;
            goto label_139390;
        }
    }
    ctx->pc = 0x139384u;
label_139384:
    // 0x139384: 0xc04da64  jal         func_136990
label_139388:
    if (ctx->pc == 0x139388u) {
        ctx->pc = 0x139388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139384u;
        // 0x139388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13938Cu;
        goto label_13938c;
    }
    ctx->pc = 0x139384u;
    SET_GPR_U32(ctx, 31, 0x13938Cu);
    ctx->pc = 0x139388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139384u;
    // 0x139388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x139384u, 0x13938Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13938Cu;
label_13938c:
    // 0x13938c: 0xde040040  ld          $a0, 0x40($s0)
    ctx->pc = 0x13938cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_139390:
    // 0x139390: 0xde220080  ld          $v0, 0x80($s1)
    ctx->pc = 0x139390u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 128)));
label_139394:
    // 0x139394: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x139394u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_139398:
    // 0x139398: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_13939c:
    if (ctx->pc == 0x13939Cu) {
        ctx->pc = 0x13939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139398u;
        // 0x13939c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1393A0u;
        goto label_1393a0;
    }
    ctx->pc = 0x139398u;
    {
        const bool branch_taken_0x139398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139398u;
        // 0x13939c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139398) {
            ctx->pc = 0x1393B0u;
            goto label_1393b0;
        }
    }
    ctx->pc = 0x1393A0u;
label_1393a0:
    // 0x1393a0: 0xfe240080  sd          $a0, 0x80($s1)
    ctx->pc = 0x1393a0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 128), GPR_U64(ctx, 4));
label_1393a4:
    // 0x1393a4: 0xc04ea9a  jal         func_13AA68
label_1393a8:
    if (ctx->pc == 0x1393A8u) {
        ctx->pc = 0x1393A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1393A4u;
        // 0x1393a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1393ACu;
        goto label_1393ac;
    }
    ctx->pc = 0x1393A4u;
    SET_GPR_U32(ctx, 31, 0x1393ACu);
    ctx->pc = 0x1393A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1393A4u;
    // 0x1393a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA68u, 0x1393A4u, 0x1393ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1393ACu;
label_1393ac:
    // 0x1393ac: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1393acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1393b0:
    // 0x1393b0: 0x128000fd  beqz        $s4, . + 4 + (0xFD << 2)
label_1393b4:
    if (ctx->pc == 0x1393B4u) {
        ctx->pc = 0x1393B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1393B0u;
        // 0x1393b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1393B8u;
        goto label_1393b8;
    }
    ctx->pc = 0x1393B0u;
    {
        const bool branch_taken_0x1393b0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1393B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1393B0u;
        // 0x1393b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1393b0) {
            ctx->pc = 0x1397A8u;
            goto label_1397a8;
        }
    }
    ctx->pc = 0x1393B8u;
label_1393b8:
    // 0x1393b8: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1393b8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1393bc:
    // 0x1393bc: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1393bcu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_1393c0:
    // 0x1393c0: 0x72900  sll         $a1, $a3, 4
    ctx->pc = 0x1393c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
label_1393c4:
    // 0x1393c4: 0xb31021  addu        $v0, $a1, $s3
    ctx->pc = 0x1393c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
label_1393c8:
    // 0x1393c8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1393c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_1393cc:
    // 0x1393cc: 0x704310a8  pceqw       $v0, $v0, $v1
    ctx->pc = 0x1393ccu;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_1393d0:
    // 0x1393d0: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x1393d0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_1393d4:
    // 0x1393d4: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x1393d4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_1393d8:
    // 0x1393d8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1393d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1393dc:
    // 0x1393dc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1393dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_1393e0:
    // 0x1393e0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1393e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_1393e4:
    // 0x1393e4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_1393e8:
    if (ctx->pc == 0x1393E8u) {
        ctx->pc = 0x1393ECu;
        goto label_1393ec;
    }
    ctx->pc = 0x1393E4u;
    {
        const bool branch_taken_0x1393e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1393e4) {
            ctx->pc = 0x139418u;
            goto label_139418;
        }
    }
    ctx->pc = 0x1393ECu;
label_1393ec:
    // 0x1393ec: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
label_1393f0:
    if (ctx->pc == 0x1393F0u) {
        ctx->pc = 0x1393F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1393ECu;
        // 0x1393f0: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1393F4u;
        goto label_1393f4;
    }
    ctx->pc = 0x1393ECu;
    {
        const bool branch_taken_0x1393ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1393ec) {
            ctx->pc = 0x1393F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1393ECu;
            // 0x1393f0: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139408u;
            goto label_139408;
        }
    }
    ctx->pc = 0x1393F4u;
label_1393f4:
    // 0x1393f4: 0x8e220060  lw          $v0, 0x60($s1)
    ctx->pc = 0x1393f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_1393f8:
    // 0x1393f8: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x1393f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_1393fc:
    // 0x1393fc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1393fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_139400:
    // 0x139400: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x139400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_139404:
    // 0x139404: 0x0  nop
    ctx->pc = 0x139404u;
    // NOP
label_139408:
    // 0x139408: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x139408u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_13940c:
    // 0x13940c: 0x100000e3  b           . + 4 + (0xE3 << 2)
label_139410:
    if (ctx->pc == 0x139410u) {
        ctx->pc = 0x139410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13940Cu;
        // 0x139410: 0x3047ffff  andi        $a3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x139414u;
        goto label_139414;
    }
    ctx->pc = 0x13940Cu;
    {
        const bool branch_taken_0x13940c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13940Cu;
        // 0x139410: 0x3047ffff  andi        $a3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13940c) {
            ctx->pc = 0x13979Cu;
            goto label_13979c;
        }
    }
    ctx->pc = 0x139414u;
label_139414:
    // 0x139414: 0x0  nop
    ctx->pc = 0x139414u;
    // NOP
label_139418:
    // 0x139418: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_13941c:
    if (ctx->pc == 0x13941Cu) {
        ctx->pc = 0x13941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139418u;
        // 0x13941c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139420u;
        goto label_139420;
    }
    ctx->pc = 0x139418u;
    {
        const bool branch_taken_0x139418 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x13941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139418u;
        // 0x13941c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139418) {
            ctx->pc = 0x139434u;
            goto label_139434;
        }
    }
    ctx->pc = 0x139420u;
label_139420:
    // 0x139420: 0x8e220060  lw          $v0, 0x60($s1)
    ctx->pc = 0x139420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_139424:
    // 0x139424: 0x4a2021  addu        $a0, $v0, $t2
    ctx->pc = 0x139424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_139428:
    // 0x139428: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x139428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_13942c:
    // 0x13942c: 0x5443006d  bnel        $v0, $v1, . + 4 + (0x6D << 2)
label_139430:
    if (ctx->pc == 0x139430u) {
        ctx->pc = 0x139430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13942Cu;
        // 0x139430: 0x90850000  lbu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139434u;
        goto label_139434;
    }
    ctx->pc = 0x13942Cu;
    {
        const bool branch_taken_0x13942c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x13942c) {
            ctx->pc = 0x139430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13942Cu;
            // 0x139430: 0x90850000  lbu         $a1, 0x0($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1395E4u;
            goto label_1395e4;
        }
    }
    ctx->pc = 0x139434u;
label_139434:
    // 0x139434: 0xb31021  addu        $v0, $a1, $s3
    ctx->pc = 0x139434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
label_139438:
    // 0x139438: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x139438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_13943c:
    // 0x13943c: 0xd8420000  lqc2        $vf2, 0x0($v0)
    ctx->pc = 0x13943cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_139440:
    // 0x139440: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x139440u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_139444:
    // 0x139444: 0xdba300c0  lqc2        $vf3, 0xC0($sp)
    ctx->pc = 0x139444u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_139448:
    // 0x139448: 0x4be2192c  vsub.xyzw   $vf4, $vf3, $vf2
    ctx->pc = 0x139448u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_13944c:
    // 0x13944c: 0x4be420ea  vmul.xyzw   $vf3, $vf4, $vf4
    ctx->pc = 0x13944cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_139450:
    // 0x139450: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x139450u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139454:
    // 0x139454: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x139454u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139458:
    // 0x139458: 0x4a22109b  vmulw.w     $vf2, $vf2, $vf2w
    ctx->pc = 0x139458u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_13945c:
    // 0x13945c: 0x4b020847  vsubw.x     $vf1, $vf1, $vf2w
    ctx->pc = 0x13945cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139460:
    // 0x139460: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x139460u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_139464:
    // 0x139464: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x139464u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_139468:
    // 0x139468: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x139468u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_13946c:
    // 0x13946c: 0x46052034  c.lt.s      $f4, $f5
    ctx->pc = 0x13946cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_139470:
    // 0x139470: 0x0  nop
    ctx->pc = 0x139470u;
    // NOP
label_139474:
    // 0x139474: 0x450300c9  bc1tl       . + 4 + (0xC9 << 2)
label_139478:
    if (ctx->pc == 0x139478u) {
        ctx->pc = 0x139478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139474u;
        // 0x139478: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13947Cu;
        goto label_13947c;
    }
    ctx->pc = 0x139474u;
    {
        const bool branch_taken_0x139474 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x139474) {
            ctx->pc = 0x139478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139474u;
            // 0x139478: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13979Cu;
            goto label_13979c;
        }
    }
    ctx->pc = 0x13947Cu;
label_13947c:
    // 0x13947c: 0xdba200a0  lqc2        $vf2, 0xA0($sp)
    ctx->pc = 0x13947cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_139480:
    // 0x139480: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x139480u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_139484:
    // 0x139484: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x139484u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139488:
    // 0x139488: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x139488u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13948c:
    // 0x13948c: 0x4be410aa  vmul.xyzw   $vf2, $vf2, $vf4
    ctx->pc = 0x13948cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_139490:
    // 0x139490: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x139490u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_139494:
    // 0x139494: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x139494u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_139498:
    // 0x139498: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x139498u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13949c:
    // 0x13949c: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x13949cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1394a0:
    // 0x1394a0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1394a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_1394a4:
    // 0x1394a4: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x1394a4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1394a8:
    // 0x1394a8: 0x4b020858  vmulx.x     $vf1, $vf1, $vf2x
    ctx->pc = 0x1394a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1394ac:
    // 0x1394ac: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x1394acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
label_1394b0:
    // 0x1394b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1394b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1394b4:
    // 0x1394b4: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x1394b4u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
label_1394b8:
    // 0x1394b8: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x1394b8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_1394bc:
    // 0x1394bc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1394bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_1394c0:
    // 0x1394c0: 0x46031842  mul.s       $f1, $f3, $f3
    ctx->pc = 0x1394c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[3]);
label_1394c4:
    // 0x1394c4: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x1394c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
label_1394c8:
    // 0x1394c8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1394c8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1394cc:
    // 0x1394cc: 0x46050836  c.le.s      $f1, $f5
    ctx->pc = 0x1394ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1394d0:
    // 0x1394d0: 0x0  nop
    ctx->pc = 0x1394d0u;
    // NOP
label_1394d4:
    // 0x1394d4: 0x450300b1  bc1tl       . + 4 + (0xB1 << 2)
label_1394d8:
    if (ctx->pc == 0x1394D8u) {
        ctx->pc = 0x1394D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1394D4u;
        // 0x1394d8: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1394DCu;
        goto label_1394dc;
    }
    ctx->pc = 0x1394D4u;
    {
        const bool branch_taken_0x1394d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1394d4) {
            ctx->pc = 0x1394D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1394D4u;
            // 0x1394d8: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13979Cu;
            goto label_13979c;
        }
    }
    ctx->pc = 0x1394DCu;
label_1394dc:
    // 0x1394dc: 0x46001807  neg.s       $f0, $f3
    ctx->pc = 0x1394dcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[3]);
label_1394e0:
    // 0x1394e0: 0x46010044  c1          0x10044
    ctx->pc = 0x1394e0u;
    ctx->f[1] = ps2FpuSqrt(ctx->fcr31, ctx->f[1]);
label_1394e4:
    // 0x1394e4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1394e4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1394e8:
    // 0x1394e8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1394e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_1394ec:
    // 0x1394ec: 0x46020043  div.s       $f1, $f0, $f2
    ctx->pc = 0x1394ecu;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
label_1394f0:
    // 0x1394f0: 0x46012836  c.le.s      $f5, $f1
    ctx->pc = 0x1394f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1394f4:
    // 0x1394f4: 0x0  nop
    ctx->pc = 0x1394f4u;
    // NOP
label_1394f8:
    // 0x1394f8: 0x450200a8  bc1fl       . + 4 + (0xA8 << 2)
label_1394fc:
    if (ctx->pc == 0x1394FCu) {
        ctx->pc = 0x1394FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1394F8u;
        // 0x1394fc: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139500u;
        goto label_139500;
    }
    ctx->pc = 0x1394F8u;
    {
        const bool branch_taken_0x1394f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1394f8) {
            ctx->pc = 0x1394FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1394F8u;
            // 0x1394fc: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13979Cu;
            goto label_13979c;
        }
    }
    ctx->pc = 0x139500u;
label_139500:
    // 0x139500: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x139500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_139504:
    // 0x139504: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x139504u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_139508:
    // 0x139508: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x139508u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_13950c:
    // 0x13950c: 0x0  nop
    ctx->pc = 0x13950cu;
    // NOP
label_139510:
    // 0x139510: 0x450000a1  bc1f        . + 4 + (0xA1 << 2)
label_139514:
    if (ctx->pc == 0x139514u) {
        ctx->pc = 0x139514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139510u;
        // 0x139514: 0x24e2ffff  addiu       $v0, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139518u;
        goto label_139518;
    }
    ctx->pc = 0x139510u;
    {
        const bool branch_taken_0x139510 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x139514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139510u;
        // 0x139514: 0x24e2ffff  addiu       $v0, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139510) {
            ctx->pc = 0x139798u;
            goto label_139798;
        }
    }
    ctx->pc = 0x139518u;
label_139518:
    // 0x139518: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x139518u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_13951c:
    // 0x13951c: 0xa7a20006  sh          $v0, 0x6($sp)
    ctx->pc = 0x13951cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 2));
label_139520:
    // 0x139520: 0xa7aa0004  sh          $t2, 0x4($sp)
    ctx->pc = 0x139520u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 10));
label_139524:
    // 0x139524: 0x3a0582d  daddu       $t3, $sp, $zero
    ctx->pc = 0x139524u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_139528:
    // 0x139528: 0x3c090033  lui         $t1, 0x33
    ctx->pc = 0x139528u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)51 << 16));
label_13952c:
    // 0x13952c: 0x8d23f400  lw          $v1, -0xC00($t1)
    ctx->pc = 0x13952cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294964224)));
label_139530:
    // 0x139530: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x139530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_139534:
    // 0x139534: 0x3c0c0033  lui         $t4, 0x33
    ctx->pc = 0x139534u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)51 << 16));
label_139538:
    // 0x139538: 0x661018  mult        $v0, $v1, $a2
    ctx->pc = 0x139538u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_13953c:
    // 0x13953c: 0x2585f408  addiu       $a1, $t4, -0xBF8
    ctx->pc = 0x13953cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 4294964232));
label_139540:
    // 0x139540: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x139540u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_139544:
    // 0x139544: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x139544u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_139548:
    // 0x139548: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x139548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_13954c:
    // 0x13954c: 0x6bad0007  ldl         $t5, 0x7($sp)
    ctx->pc = 0x13954cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
label_139550:
    // 0x139550: 0x6fad0000  ldr         $t5, 0x0($sp)
    ctx->pc = 0x139550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
label_139554:
    // 0x139554: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x139554u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_139558:
    // 0x139558: 0xb04d0007  sdl         $t5, 0x7($v0)
    ctx->pc = 0x139558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_13955c:
    // 0x13955c: 0xb44d0000  sdr         $t5, 0x0($v0)
    ctx->pc = 0x13955cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_139560:
    // 0x139560: 0x10000014  b           . + 4 + (0x14 << 2)
label_139564:
    if (ctx->pc == 0x139564u) {
        ctx->pc = 0x139564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139560u;
        // 0x139564: 0xac4e0008  sw          $t6, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139568u;
        goto label_139568;
    }
    ctx->pc = 0x139560u;
    {
        const bool branch_taken_0x139560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139560u;
        // 0x139564: 0xac4e0008  sw          $t6, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139560) {
            ctx->pc = 0x1395B4u;
            goto label_1395b4;
        }
    }
    ctx->pc = 0x139568u;
label_139568:
    // 0x139568: 0x2585f408  addiu       $a1, $t4, -0xBF8
    ctx->pc = 0x139568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 4294964232));
label_13956c:
    // 0x13956c: 0x1061018  mult        $v0, $t0, $a2
    ctx->pc = 0x13956cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_139570:
    // 0x139570: 0x864018  mult        $t0, $a0, $a2
    ctx->pc = 0x139570u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_139574:
    // 0x139574: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x139574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_139578:
    // 0x139578: 0x1051821  addu        $v1, $t0, $a1
    ctx->pc = 0x139578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_13957c:
    // 0x13957c: 0x686d0007  ldl         $t5, 0x7($v1)
    ctx->pc = 0x13957cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
label_139580:
    // 0x139580: 0x6c6d0000  ldr         $t5, 0x0($v1)
    ctx->pc = 0x139580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
label_139584:
    // 0x139584: 0x8c6e0008  lw          $t6, 0x8($v1)
    ctx->pc = 0x139584u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_139588:
    // 0x139588: 0xb04d0007  sdl         $t5, 0x7($v0)
    ctx->pc = 0x139588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_13958c:
    // 0x13958c: 0xb44d0000  sdr         $t5, 0x0($v0)
    ctx->pc = 0x13958cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_139590:
    // 0x139590: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x139590u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_139594:
    // 0x139594: 0xac4e0008  sw          $t6, 0x8($v0)
    ctx->pc = 0x139594u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 14));
label_139598:
    // 0x139598: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x139598u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_13959c:
    // 0x13959c: 0x69620007  ldl         $v0, 0x7($t3)
    ctx->pc = 0x13959cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_1395a0:
    // 0x1395a0: 0x6d620000  ldr         $v0, 0x0($t3)
    ctx->pc = 0x1395a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_1395a4:
    // 0x1395a4: 0x8d6d0008  lw          $t5, 0x8($t3)
    ctx->pc = 0x1395a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
label_1395a8:
    // 0x1395a8: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x1395a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1395ac:
    // 0x1395ac: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x1395acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1395b0:
    // 0x1395b0: 0xac6d0008  sw          $t5, 0x8($v1)
    ctx->pc = 0x1395b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 13));
label_1395b4:
    // 0x1395b4: 0x18800075  blez        $a0, . + 4 + (0x75 << 2)
label_1395b8:
    if (ctx->pc == 0x1395B8u) {
        ctx->pc = 0x1395B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395B4u;
        // 0x1395b8: 0x861818  mult        $v1, $a0, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1395BCu;
        goto label_1395bc;
    }
    ctx->pc = 0x1395B4u;
    {
        const bool branch_taken_0x1395b4 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1395B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395B4u;
        // 0x1395b8: 0x861818  mult        $v1, $a0, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1395b4) {
            ctx->pc = 0x13978Cu;
            goto label_13978c;
        }
    }
    ctx->pc = 0x1395BCu;
label_1395bc:
    // 0x1395bc: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1395bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1395c0:
    // 0x1395c0: 0x88450003  lwl         $a1, 0x3($v0)
    ctx->pc = 0x1395c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
label_1395c4:
    // 0x1395c4: 0x98450000  lwr         $a1, 0x0($v0)
    ctx->pc = 0x1395c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
label_1395c8:
    // 0x1395c8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1395c8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1395cc:
    // 0x1395cc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1395ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1395d0:
    // 0x1395d0: 0x0  nop
    ctx->pc = 0x1395d0u;
    // NOP
label_1395d4:
    // 0x1395d4: 0x4500ffe4  bc1f        . + 4 + (-0x1C << 2)
label_1395d8:
    if (ctx->pc == 0x1395D8u) {
        ctx->pc = 0x1395D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395D4u;
        // 0x1395d8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1395DCu;
        goto label_1395dc;
    }
    ctx->pc = 0x1395D4u;
    {
        const bool branch_taken_0x1395d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1395D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395D4u;
        // 0x1395d8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1395d4) {
            ctx->pc = 0x139568u;
            if (runtime->eeCheckpointDue(29u)) {
                return;
            }
            goto label_139568;
        }
    }
    ctx->pc = 0x1395DCu;
label_1395dc:
    // 0x1395dc: 0x1000006c  b           . + 4 + (0x6C << 2)
label_1395e0:
    if (ctx->pc == 0x1395E0u) {
        ctx->pc = 0x1395E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395DCu;
        // 0x1395e0: 0x8d22f400  lw          $v0, -0xC00($t1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294964224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1395E4u;
        goto label_1395e4;
    }
    ctx->pc = 0x1395DCu;
    {
        const bool branch_taken_0x1395dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1395E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395DCu;
        // 0x1395e0: 0x8d22f400  lw          $v0, -0xC00($t1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294964224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1395dc) {
            ctx->pc = 0x139790u;
            goto label_139790;
        }
    }
    ctx->pc = 0x1395E4u;
label_1395e4:
    // 0x1395e4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1395e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_1395e8:
    // 0x1395e8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x1395e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_1395ec:
    // 0x1395ec: 0x10a00034  beqz        $a1, . + 4 + (0x34 << 2)
label_1395f0:
    if (ctx->pc == 0x1395F0u) {
        ctx->pc = 0x1395F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395ECu;
        // 0x1395f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1395F4u;
        goto label_1395f4;
    }
    ctx->pc = 0x1395ECu;
    {
        const bool branch_taken_0x1395ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1395F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395ECu;
        // 0x1395f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1395ec) {
            ctx->pc = 0x1396C0u;
            goto label_1396c0;
        }
    }
    ctx->pc = 0x1395F4u;
label_1395f4:
    // 0x1395f4: 0xdba40030  lqc2        $vf4, 0x30($sp)
    ctx->pc = 0x1395f4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1395f8:
    // 0x1395f8: 0xdba30040  lqc2        $vf3, 0x40($sp)
    ctx->pc = 0x1395f8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1395fc:
    // 0x1395fc: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x1395fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
label_139600:
    // 0x139600: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x139600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_139604:
    // 0x139604: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x139604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_139608:
    // 0x139608: 0xdba500c0  lqc2        $vf5, 0xC0($sp)
    ctx->pc = 0x139608u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_13960c:
    // 0x13960c: 0xd8420000  lqc2        $vf2, 0x0($v0)
    ctx->pc = 0x13960cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_139610:
    // 0x139610: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x139610u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_139614:
    // 0x139614: 0x4be2286a  vmul.xyzw   $vf1, $vf5, $vf2
    ctx->pc = 0x139614u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139618:
    // 0x139618: 0x4b010981  vaddy.x     $vf6, $vf1, $vf1y
    ctx->pc = 0x139618u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
label_13961c:
    // 0x13961c: 0x4a210942  vaddz.w     $vf5, $vf1, $vf1z
    ctx->pc = 0x13961cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_139620:
    // 0x139620: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x139620u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_139624:
    // 0x139624: 0x4b053043  vaddw.x     $vf1, $vf6, $vf5w
    ctx->pc = 0x139624u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139628:
    // 0x139628: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x139628u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_13962c:
    // 0x13962c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x13962cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_139630:
    // 0x139630: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x139630u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_139634:
    // 0x139634: 0x0  nop
    ctx->pc = 0x139634u;
    // NOP
label_139638:
    // 0x139638: 0x4503001a  bc1tl       . + 4 + (0x1A << 2)
label_13963c:
    if (ctx->pc == 0x13963Cu) {
        ctx->pc = 0x13963Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139638u;
        // 0x13963c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139640u;
        goto label_139640;
    }
    ctx->pc = 0x139638u;
    {
        const bool branch_taken_0x139638 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x139638) {
            ctx->pc = 0x13963Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139638u;
            // 0x13963c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1396A4u;
            goto label_1396a4;
        }
    }
    ctx->pc = 0x139640u;
label_139640:
    // 0x139640: 0xdba300b0  lqc2        $vf3, 0xB0($sp)
    ctx->pc = 0x139640u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_139644:
    // 0x139644: 0x4be2186a  vmul.xyzw   $vf1, $vf3, $vf2
    ctx->pc = 0x139644u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139648:
    // 0x139648: 0x4b010901  vaddy.x     $vf4, $vf1, $vf1y
    ctx->pc = 0x139648u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_13964c:
    // 0x13964c: 0x4a2108c2  vaddz.w     $vf3, $vf1, $vf1z
    ctx->pc = 0x13964cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_139650:
    // 0x139650: 0x4b032043  vaddw.x     $vf1, $vf4, $vf3w
    ctx->pc = 0x139650u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139654:
    // 0x139654: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x139654u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_139658:
    // 0x139658: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x139658u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_13965c:
    // 0x13965c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x13965cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_139660:
    // 0x139660: 0x0  nop
    ctx->pc = 0x139660u;
    // NOP
label_139664:
    // 0x139664: 0x4503000f  bc1tl       . + 4 + (0xF << 2)
label_139668:
    if (ctx->pc == 0x139668u) {
        ctx->pc = 0x139668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139664u;
        // 0x139668: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13966Cu;
        goto label_13966c;
    }
    ctx->pc = 0x139664u;
    {
        const bool branch_taken_0x139664 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x139664) {
            ctx->pc = 0x139668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139664u;
            // 0x139668: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1396A4u;
            goto label_1396a4;
        }
    }
    ctx->pc = 0x13966Cu;
label_13966c:
    // 0x13966c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13966cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_139670:
    // 0x139670: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x139670u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_139674:
    // 0x139674: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x139674u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_139678:
    // 0x139678: 0x0  nop
    ctx->pc = 0x139678u;
    // NOP
label_13967c:
    // 0x13967c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
label_139680:
    if (ctx->pc == 0x139680u) {
        ctx->pc = 0x139680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13967Cu;
        // 0x139680: 0x24e3ffff  addiu       $v1, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139684u;
        goto label_139684;
    }
    ctx->pc = 0x13967Cu;
    {
        const bool branch_taken_0x13967c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x139680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13967Cu;
        // 0x139680: 0x24e3ffff  addiu       $v1, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13967c) {
            ctx->pc = 0x1396A0u;
            goto label_1396a0;
        }
    }
    ctx->pc = 0x139684u;
label_139684:
    // 0x139684: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x139684u;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
label_139688:
    // 0x139688: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x139688u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_13968c:
    // 0x13968c: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x13968cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_139690:
    // 0x139690: 0xa7a20008  sh          $v0, 0x8($sp)
    ctx->pc = 0x139690u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 2));
label_139694:
    // 0x139694: 0xa7aa0004  sh          $t2, 0x4($sp)
    ctx->pc = 0x139694u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 10));
label_139698:
    // 0x139698: 0xa7a30006  sh          $v1, 0x6($sp)
    ctx->pc = 0x139698u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 3));
label_13969c:
    // 0x13969c: 0x0  nop
    ctx->pc = 0x13969cu;
    // NOP
label_1396a0:
    // 0x1396a0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1396a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1396a4:
    // 0x1396a4: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x1396a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_1396a8:
    // 0x1396a8: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
label_1396ac:
    if (ctx->pc == 0x1396ACu) {
        ctx->pc = 0x1396ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1396A8u;
        // 0x1396ac: 0x71100  sll         $v0, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1396B0u;
        goto label_1396b0;
    }
    ctx->pc = 0x1396A8u;
    {
        const bool branch_taken_0x1396a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1396ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1396A8u;
        // 0x1396ac: 0x71100  sll         $v0, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1396a8) {
            ctx->pc = 0x139600u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_139600;
        }
    }
    ctx->pc = 0x1396B0u;
label_1396b0:
    // 0x1396b0: 0xfba30040  sqc2        $vf3, 0x40($sp)
    ctx->pc = 0x1396b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[3]));
label_1396b4:
    // 0x1396b4: 0xfba40030  sqc2        $vf4, 0x30($sp)
    ctx->pc = 0x1396b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[4]));
label_1396b8:
    // 0x1396b8: 0xfba50020  sqc2        $vf5, 0x20($sp)
    ctx->pc = 0x1396b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[5]));
label_1396bc:
    // 0x1396bc: 0xfba60010  sqc2        $vf6, 0x10($sp)
    ctx->pc = 0x1396bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[6]));
label_1396c0:
    // 0x1396c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1396c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1396c4:
    // 0x1396c4: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x1396c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1396c8:
    // 0x1396c8: 0x0  nop
    ctx->pc = 0x1396c8u;
    // NOP
label_1396cc:
    // 0x1396cc: 0x45000032  bc1f        . + 4 + (0x32 << 2)
label_1396d0:
    if (ctx->pc == 0x1396D0u) {
        ctx->pc = 0x1396D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1396CCu;
        // 0x1396d0: 0x3c090033  lui         $t1, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1396D4u;
        goto label_1396d4;
    }
    ctx->pc = 0x1396CCu;
    {
        const bool branch_taken_0x1396cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1396D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1396CCu;
        // 0x1396d0: 0x3c090033  lui         $t1, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1396cc) {
            ctx->pc = 0x139798u;
            goto label_139798;
        }
    }
    ctx->pc = 0x1396D4u;
label_1396d4:
    // 0x1396d4: 0x3a0582d  daddu       $t3, $sp, $zero
    ctx->pc = 0x1396d4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1396d8:
    // 0x1396d8: 0x8d23f400  lw          $v1, -0xC00($t1)
    ctx->pc = 0x1396d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294964224)));
label_1396dc:
    // 0x1396dc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1396dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1396e0:
    // 0x1396e0: 0x3c0c0033  lui         $t4, 0x33
    ctx->pc = 0x1396e0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)51 << 16));
label_1396e4:
    // 0x1396e4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x1396e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1396e8:
    // 0x1396e8: 0x661018  mult        $v0, $v1, $a2
    ctx->pc = 0x1396e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1396ec:
    // 0x1396ec: 0x2585f408  addiu       $a1, $t4, -0xBF8
    ctx->pc = 0x1396ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 4294964232));
label_1396f0:
    // 0x1396f0: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x1396f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1396f4:
    // 0x1396f4: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x1396f4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_1396f8:
    // 0x1396f8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1396f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1396fc:
    // 0x1396fc: 0x6bad0007  ldl         $t5, 0x7($sp)
    ctx->pc = 0x1396fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
label_139700:
    // 0x139700: 0x6fad0000  ldr         $t5, 0x0($sp)
    ctx->pc = 0x139700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
label_139704:
    // 0x139704: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x139704u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_139708:
    // 0x139708: 0xb04d0007  sdl         $t5, 0x7($v0)
    ctx->pc = 0x139708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_13970c:
    // 0x13970c: 0xb44d0000  sdr         $t5, 0x0($v0)
    ctx->pc = 0x13970cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_139710:
    // 0x139710: 0x10000014  b           . + 4 + (0x14 << 2)
label_139714:
    if (ctx->pc == 0x139714u) {
        ctx->pc = 0x139714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139710u;
        // 0x139714: 0xac4e0008  sw          $t6, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139718u;
        goto label_139718;
    }
    ctx->pc = 0x139710u;
    {
        const bool branch_taken_0x139710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139710u;
        // 0x139714: 0xac4e0008  sw          $t6, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139710) {
            ctx->pc = 0x139764u;
            goto label_139764;
        }
    }
    ctx->pc = 0x139718u;
label_139718:
    // 0x139718: 0x2585f408  addiu       $a1, $t4, -0xBF8
    ctx->pc = 0x139718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 4294964232));
label_13971c:
    // 0x13971c: 0x1061018  mult        $v0, $t0, $a2
    ctx->pc = 0x13971cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_139720:
    // 0x139720: 0x864018  mult        $t0, $a0, $a2
    ctx->pc = 0x139720u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_139724:
    // 0x139724: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x139724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_139728:
    // 0x139728: 0x1051821  addu        $v1, $t0, $a1
    ctx->pc = 0x139728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_13972c:
    // 0x13972c: 0x686d0007  ldl         $t5, 0x7($v1)
    ctx->pc = 0x13972cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
label_139730:
    // 0x139730: 0x6c6d0000  ldr         $t5, 0x0($v1)
    ctx->pc = 0x139730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
label_139734:
    // 0x139734: 0x8c6e0008  lw          $t6, 0x8($v1)
    ctx->pc = 0x139734u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_139738:
    // 0x139738: 0xb04d0007  sdl         $t5, 0x7($v0)
    ctx->pc = 0x139738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_13973c:
    // 0x13973c: 0xb44d0000  sdr         $t5, 0x0($v0)
    ctx->pc = 0x13973cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_139740:
    // 0x139740: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x139740u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_139744:
    // 0x139744: 0xac4e0008  sw          $t6, 0x8($v0)
    ctx->pc = 0x139744u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 14));
label_139748:
    // 0x139748: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x139748u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_13974c:
    // 0x13974c: 0x69620007  ldl         $v0, 0x7($t3)
    ctx->pc = 0x13974cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_139750:
    // 0x139750: 0x6d620000  ldr         $v0, 0x0($t3)
    ctx->pc = 0x139750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_139754:
    // 0x139754: 0x8d6d0008  lw          $t5, 0x8($t3)
    ctx->pc = 0x139754u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
label_139758:
    // 0x139758: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x139758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_13975c:
    // 0x13975c: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x13975cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_139760:
    // 0x139760: 0xac6d0008  sw          $t5, 0x8($v1)
    ctx->pc = 0x139760u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 13));
label_139764:
    // 0x139764: 0x18800009  blez        $a0, . + 4 + (0x9 << 2)
label_139768:
    if (ctx->pc == 0x139768u) {
        ctx->pc = 0x139768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139764u;
        // 0x139768: 0x861818  mult        $v1, $a0, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x13976Cu;
        goto label_13976c;
    }
    ctx->pc = 0x139764u;
    {
        const bool branch_taken_0x139764 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x139768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139764u;
        // 0x139768: 0x861818  mult        $v1, $a0, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x139764) {
            ctx->pc = 0x13978Cu;
            goto label_13978c;
        }
    }
    ctx->pc = 0x13976Cu;
label_13976c:
    // 0x13976c: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x13976cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_139770:
    // 0x139770: 0x88450003  lwl         $a1, 0x3($v0)
    ctx->pc = 0x139770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
label_139774:
    // 0x139774: 0x98450000  lwr         $a1, 0x0($v0)
    ctx->pc = 0x139774u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
label_139778:
    // 0x139778: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x139778u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_13977c:
    // 0x13977c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x13977cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_139780:
    // 0x139780: 0x0  nop
    ctx->pc = 0x139780u;
    // NOP
label_139784:
    // 0x139784: 0x4502ffe4  bc1fl       . + 4 + (-0x1C << 2)
label_139788:
    if (ctx->pc == 0x139788u) {
        ctx->pc = 0x139788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139784u;
        // 0x139788: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13978Cu;
        goto label_13978c;
    }
    ctx->pc = 0x139784u;
    {
        const bool branch_taken_0x139784 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x139784) {
            ctx->pc = 0x139788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139784u;
            // 0x139788: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139718u;
            if (runtime->eeCheckpointDue(29u)) {
                return;
            }
            goto label_139718;
        }
    }
    ctx->pc = 0x13978Cu;
label_13978c:
    // 0x13978c: 0x8d22f400  lw          $v0, -0xC00($t1)
    ctx->pc = 0x13978cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294964224)));
label_139790:
    // 0x139790: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x139790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_139794:
    // 0x139794: 0xad22f400  sw          $v0, -0xC00($t1)
    ctx->pc = 0x139794u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4294964224), GPR_U32(ctx, 2));
label_139798:
    // 0x139798: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x139798u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_13979c:
    // 0x13979c: 0x154102a  slt         $v0, $t2, $s4
    ctx->pc = 0x13979cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_1397a0:
    // 0x1397a0: 0x1440ff05  bnez        $v0, . + 4 + (-0xFB << 2)
label_1397a4:
    if (ctx->pc == 0x1397A4u) {
        ctx->pc = 0x1397A8u;
        goto label_1397a8;
    }
    ctx->pc = 0x1397A0u;
    {
        const bool branch_taken_0x1397a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1397a0) {
            ctx->pc = 0x1393B8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1393b8;
        }
    }
    ctx->pc = 0x1397A8u;
label_1397a8:
    // 0x1397a8: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x1397a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
label_1397ac:
    // 0x1397ac: 0x8cc3f400  lw          $v1, -0xC00($a2)
    ctx->pc = 0x1397acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294964224)));
label_1397b0:
    // 0x1397b0: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x1397b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_1397b4:
    // 0x1397b4: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
label_1397b8:
    if (ctx->pc == 0x1397B8u) {
        ctx->pc = 0x1397B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397B4u;
        // 0x1397b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1397BCu;
        goto label_1397bc;
    }
    ctx->pc = 0x1397B4u;
    {
        const bool branch_taken_0x1397b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1397B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397B4u;
        // 0x1397b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1397b4) {
            ctx->pc = 0x139934u;
            goto label_139934;
        }
    }
    ctx->pc = 0x1397BCu;
label_1397bc:
    // 0x1397bc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1397bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1397c0:
    // 0x1397c0: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x1397c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
label_1397c4:
    // 0x1397c4: 0xacc3f400  sw          $v1, -0xC00($a2)
    ctx->pc = 0x1397c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294964224), GPR_U32(ctx, 3));
label_1397c8:
    // 0x1397c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1397c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1397cc:
    // 0x1397cc: 0x24a9f414  addiu       $t1, $a1, -0xBEC
    ctx->pc = 0x1397ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964244));
label_1397d0:
    // 0x1397d0: 0x69260007  ldl         $a2, 0x7($t1)
    ctx->pc = 0x1397d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_1397d4:
    // 0x1397d4: 0x6d260000  ldr         $a2, 0x0($t1)
    ctx->pc = 0x1397d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_1397d8:
    // 0x1397d8: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x1397d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
label_1397dc:
    // 0x1397dc: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x1397dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1397e0:
    // 0x1397e0: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x1397e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1397e4:
    // 0x1397e4: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x1397e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
label_1397e8:
    // 0x1397e8: 0x10620052  beq         $v1, $v0, . + 4 + (0x52 << 2)
label_1397ec:
    if (ctx->pc == 0x1397ECu) {
        ctx->pc = 0x1397ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397E8u;
        // 0x1397ec: 0x24a4f414  addiu       $a0, $a1, -0xBEC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964244));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1397F0u;
        goto label_1397f0;
    }
    ctx->pc = 0x1397E8u;
    {
        const bool branch_taken_0x1397e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1397ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397E8u;
        // 0x1397ec: 0x24a4f414  addiu       $a0, $a1, -0xBEC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1397e8) {
            ctx->pc = 0x139934u;
            goto label_139934;
        }
    }
    ctx->pc = 0x1397F0u;
label_1397f0:
    // 0x1397f0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1397f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1397f4:
    // 0x1397f4: 0x2484fff4  addiu       $a0, $a0, -0xC
    ctx->pc = 0x1397f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
label_1397f8:
    // 0x1397f8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1397f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1397fc:
    // 0x1397fc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1397fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_139800:
    // 0x139800: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x139800u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_139804:
    // 0x139804: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x139804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_139808:
    // 0x139808: 0x24aff414  addiu       $t7, $a1, -0xBEC
    ctx->pc = 0x139808u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964244));
label_13980c:
    // 0x13980c: 0x684a0007  ldl         $t2, 0x7($v0)
    ctx->pc = 0x13980cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
label_139810:
    // 0x139810: 0x6c4a0000  ldr         $t2, 0x0($v0)
    ctx->pc = 0x139810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
label_139814:
    // 0x139814: 0x8c4d0008  lw          $t5, 0x8($v0)
    ctx->pc = 0x139814u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_139818:
    // 0x139818: 0xb1ea0007  sdl         $t2, 0x7($t7)
    ctx->pc = 0x139818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_13981c:
    // 0x13981c: 0xb5ea0000  sdr         $t2, 0x0($t7)
    ctx->pc = 0x13981cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_139820:
    // 0x139820: 0xaded0008  sw          $t5, 0x8($t7)
    ctx->pc = 0x139820u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 13));
label_139824:
    // 0x139824: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
label_139828:
    if (ctx->pc == 0x139828u) {
        ctx->pc = 0x139828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139824u;
        // 0x139828: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13982Cu;
        goto label_13982c;
    }
    ctx->pc = 0x139824u;
    {
        const bool branch_taken_0x139824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x139828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139824u;
        // 0x139828: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139824) {
            ctx->pc = 0x139930u;
            goto label_139930;
        }
    }
    ctx->pc = 0x13982Cu;
label_13982c:
    // 0x13982c: 0x3c080033  lui         $t0, 0x33
    ctx->pc = 0x13982cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
label_139830:
    // 0x139830: 0x24c50001  addiu       $a1, $a2, 0x1
    ctx->pc = 0x139830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_139834:
    // 0x139834: 0x8d02f400  lw          $v0, -0xC00($t0)
    ctx->pc = 0x139834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294964224)));
label_139838:
    // 0x139838: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x139838u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_13983c:
    // 0x13983c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_139840:
    if (ctx->pc == 0x139840u) {
        ctx->pc = 0x139840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13983Cu;
        // 0x139840: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139844u;
        goto label_139844;
    }
    ctx->pc = 0x13983Cu;
    {
        const bool branch_taken_0x13983c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x139840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13983Cu;
        // 0x139840: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13983c) {
            ctx->pc = 0x139884u;
            goto label_139884;
        }
    }
    ctx->pc = 0x139844u;
label_139844:
    // 0x139844: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x139844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_139848:
    // 0x139848: 0xc41018  mult        $v0, $a2, $a0
    ctx->pc = 0x139848u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_13984c:
    // 0x13984c: 0xa44818  mult        $t1, $a1, $a0
    ctx->pc = 0x13984cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
label_139850:
    // 0x139850: 0x2463f408  addiu       $v1, $v1, -0xBF8
    ctx->pc = 0x139850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964232));
label_139854:
    // 0x139854: 0x1232021  addu        $a0, $t1, $v1
    ctx->pc = 0x139854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
label_139858:
    // 0x139858: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x139858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13985c:
    // 0x13985c: 0x884a0003  lwl         $t2, 0x3($v0)
    ctx->pc = 0x13985cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
label_139860:
    // 0x139860: 0x984a0000  lwr         $t2, 0x0($v0)
    ctx->pc = 0x139860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
label_139864:
    // 0x139864: 0x888d0003  lwl         $t5, 0x3($a0)
    ctx->pc = 0x139864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 13) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 13, (int32_t)merged); }
label_139868:
    // 0x139868: 0x988d0000  lwr         $t5, 0x0($a0)
    ctx->pc = 0x139868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 13) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 13) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 13, merged64); }
label_13986c:
    // 0x13986c: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x13986cu;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_139870:
    // 0x139870: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x139870u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_139874:
    // 0x139874: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x139874u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_139878:
    // 0x139878: 0x0  nop
    ctx->pc = 0x139878u;
    // NOP
label_13987c:
    // 0x13987c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_139880:
    if (ctx->pc == 0x139880u) {
        ctx->pc = 0x139880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13987Cu;
        // 0x139880: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139884u;
        goto label_139884;
    }
    ctx->pc = 0x13987Cu;
    {
        const bool branch_taken_0x13987c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x139880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13987Cu;
        // 0x139880: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13987c) {
            ctx->pc = 0x13988Cu;
            goto label_13988c;
        }
    }
    ctx->pc = 0x139884u;
label_139884:
    // 0x139884: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x139884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_139888:
    // 0x139888: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x139888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_13988c:
    // 0x13988c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x13988cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_139890:
    // 0x139890: 0xe41818  mult        $v1, $a3, $a0
    ctx->pc = 0x139890u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_139894:
    // 0x139894: 0xa43018  mult        $a2, $a1, $a0
    ctx->pc = 0x139894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_139898:
    // 0x139898: 0x2442f408  addiu       $v0, $v0, -0xBF8
    ctx->pc = 0x139898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964232));
label_13989c:
    // 0x13989c: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x13989cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1398a0:
    // 0x1398a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1398a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1398a4:
    // 0x1398a4: 0x88670003  lwl         $a3, 0x3($v1)
    ctx->pc = 0x1398a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_1398a8:
    // 0x1398a8: 0x98670000  lwr         $a3, 0x0($v1)
    ctx->pc = 0x1398a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_1398ac:
    // 0x1398ac: 0x88890003  lwl         $t1, 0x3($a0)
    ctx->pc = 0x1398acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_1398b0:
    // 0x1398b0: 0x98890000  lwr         $t1, 0x0($a0)
    ctx->pc = 0x1398b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_1398b4:
    // 0x1398b4: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x1398b4u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1398b8:
    // 0x1398b8: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x1398b8u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1398bc:
    // 0x1398bc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1398bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1398c0:
    // 0x1398c0: 0x0  nop
    ctx->pc = 0x1398c0u;
    // NOP
label_1398c4:
    // 0x1398c4: 0x4501001b  bc1t        . + 4 + (0x1B << 2)
label_1398c8:
    if (ctx->pc == 0x1398C8u) {
        ctx->pc = 0x1398C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1398C4u;
        // 0x1398c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1398CCu;
        goto label_1398cc;
    }
    ctx->pc = 0x1398C4u;
    {
        const bool branch_taken_0x1398c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1398C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1398C4u;
        // 0x1398c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1398c4) {
            ctx->pc = 0x139934u;
            goto label_139934;
        }
    }
    ctx->pc = 0x1398CCu;
label_1398cc:
    // 0x1398cc: 0x688a0007  ldl         $t2, 0x7($a0)
    ctx->pc = 0x1398ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
label_1398d0:
    // 0x1398d0: 0x6c8a0000  ldr         $t2, 0x0($a0)
    ctx->pc = 0x1398d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
label_1398d4:
    // 0x1398d4: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x1398d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1398d8:
    // 0x1398d8: 0xb3aa0057  sdl         $t2, 0x57($sp)
    ctx->pc = 0x1398d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1398dc:
    // 0x1398dc: 0xb7aa0050  sdr         $t2, 0x50($sp)
    ctx->pc = 0x1398dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1398e0:
    // 0x1398e0: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x1398e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
label_1398e4:
    // 0x1398e4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1398e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1398e8:
    // 0x1398e8: 0x68700007  ldl         $s0, 0x7($v1)
    ctx->pc = 0x1398e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
label_1398ec:
    // 0x1398ec: 0x6c700000  ldr         $s0, 0x0($v1)
    ctx->pc = 0x1398ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem >> shift)); }
label_1398f0:
    // 0x1398f0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1398f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1398f4:
    // 0x1398f4: 0xb0900007  sdl         $s0, 0x7($a0)
    ctx->pc = 0x1398f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1398f8:
    // 0x1398f8: 0xb4900000  sdr         $s0, 0x0($a0)
    ctx->pc = 0x1398f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1398fc:
    // 0x1398fc: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x1398fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_139900:
    // 0x139900: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x139900u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_139904:
    // 0x139904: 0x6ba90057  ldl         $t1, 0x57($sp)
    ctx->pc = 0x139904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
label_139908:
    // 0x139908: 0x6fa90050  ldr         $t1, 0x50($sp)
    ctx->pc = 0x139908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_13990c:
    // 0x13990c: 0x8faa0058  lw          $t2, 0x58($sp)
    ctx->pc = 0x13990cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_139910:
    // 0x139910: 0xb0690007  sdl         $t1, 0x7($v1)
    ctx->pc = 0x139910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_139914:
    // 0x139914: 0xb4690000  sdr         $t1, 0x0($v1)
    ctx->pc = 0x139914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_139918:
    // 0x139918: 0xac6a0008  sw          $t2, 0x8($v1)
    ctx->pc = 0x139918u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 10));
label_13991c:
    // 0x13991c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_139920:
    if (ctx->pc == 0x139920u) {
        ctx->pc = 0x139920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13991Cu;
        // 0x139920: 0x8d02f400  lw          $v0, -0xC00($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294964224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139924u;
        goto label_139924;
    }
    ctx->pc = 0x13991Cu;
    {
        const bool branch_taken_0x13991c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x139920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13991Cu;
        // 0x139920: 0x8d02f400  lw          $v0, -0xC00($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294964224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13991c) {
            ctx->pc = 0x139930u;
            goto label_139930;
        }
    }
    ctx->pc = 0x139924u;
label_139924:
    // 0x139924: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x139924u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_139928:
    // 0x139928: 0x5440ffc1  bnel        $v0, $zero, . + 4 + (-0x3F << 2)
label_13992c:
    if (ctx->pc == 0x13992Cu) {
        ctx->pc = 0x13992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139928u;
        // 0x13992c: 0x3c080033  lui         $t0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139930u;
        goto label_139930;
    }
    ctx->pc = 0x139928u;
    {
        const bool branch_taken_0x139928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x139928) {
            ctx->pc = 0x13992Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139928u;
            // 0x13992c: 0x3c080033  lui         $t0, 0x33 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139830u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_139830;
        }
    }
    ctx->pc = 0x139930u;
label_139930:
    // 0x139930: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x139930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_139934:
    // 0x139934: 0x104000b3  beqz        $v0, . + 4 + (0xB3 << 2)
label_139938:
    if (ctx->pc == 0x139938u) {
        ctx->pc = 0x139938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139934u;
        // 0x139938: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13993Cu;
        goto label_13993c;
    }
    ctx->pc = 0x139934u;
    {
        const bool branch_taken_0x139934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x139938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139934u;
        // 0x139938: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139934) {
            ctx->pc = 0x139C04u;
            goto label_139c04;
        }
    }
    ctx->pc = 0x13993Cu;
label_13993c:
    // 0x13993c: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_139940:
    if (ctx->pc == 0x139940u) {
        ctx->pc = 0x139940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13993Cu;
        // 0x139940: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139944u;
        goto label_139944;
    }
    ctx->pc = 0x13993Cu;
    {
        const bool branch_taken_0x13993c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x139940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13993Cu;
        // 0x139940: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13993c) {
            ctx->pc = 0x139958u;
            goto label_139958;
        }
    }
    ctx->pc = 0x139944u;
label_139944:
    // 0x139944: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_139948:
    if (ctx->pc == 0x139948u) {
        ctx->pc = 0x139948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139944u;
        // 0x139948: 0x97a30006  lhu         $v1, 0x6($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13994Cu;
        goto label_13994c;
    }
    ctx->pc = 0x139944u;
    {
        const bool branch_taken_0x139944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x139948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139944u;
        // 0x139948: 0x97a30006  lhu         $v1, 0x6($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139944) {
            ctx->pc = 0x139960u;
            goto label_139960;
        }
    }
    ctx->pc = 0x13994Cu;
label_13994c:
    // 0x13994c: 0x10000008  b           . + 4 + (0x8 << 2)
label_139950:
    if (ctx->pc == 0x139950u) {
        ctx->pc = 0x139950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13994Cu;
        // 0x139950: 0x8e220070  lw          $v0, 0x70($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139954u;
        goto label_139954;
    }
    ctx->pc = 0x13994Cu;
    {
        const bool branch_taken_0x13994c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13994Cu;
        // 0x139950: 0x8e220070  lw          $v0, 0x70($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13994c) {
            ctx->pc = 0x139970u;
            goto label_139970;
        }
    }
    ctx->pc = 0x139954u;
label_139954:
    // 0x139954: 0x0  nop
    ctx->pc = 0x139954u;
    // NOP
label_139958:
    // 0x139958: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_13995c:
    if (ctx->pc == 0x13995Cu) {
        ctx->pc = 0x13995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139958u;
        // 0x13995c: 0x97a30006  lhu         $v1, 0x6($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139960u;
        goto label_139960;
    }
    ctx->pc = 0x139958u;
    {
        const bool branch_taken_0x139958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139958u;
        // 0x13995c: 0x97a30006  lhu         $v1, 0x6($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139958) {
            ctx->pc = 0x139968u;
            goto label_139968;
        }
    }
    ctx->pc = 0x139960u;
label_139960:
    // 0x139960: 0x10000009  b           . + 4 + (0x9 << 2)
label_139964:
    if (ctx->pc == 0x139964u) {
        ctx->pc = 0x139964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139960u;
        // 0x139964: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139968u;
        goto label_139968;
    }
    ctx->pc = 0x139960u;
    {
        const bool branch_taken_0x139960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139960u;
        // 0x139964: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139960) {
            ctx->pc = 0x139988u;
            goto label_139988;
        }
    }
    ctx->pc = 0x139968u;
label_139968:
    // 0x139968: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x139968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_13996c:
    // 0x13996c: 0x0  nop
    ctx->pc = 0x13996cu;
    // NOP
label_139970:
    // 0x139970: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x139970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_139974:
    // 0x139974: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x139974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_139978:
    // 0x139978: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x139978u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_13997c:
    // 0x13997c: 0x8e23004c  lw          $v1, 0x4C($s1)
    ctx->pc = 0x13997cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_139980:
    // 0x139980: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x139980u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_139984:
    // 0x139984: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x139984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_139988:
    // 0x139988: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
label_13998c:
    if (ctx->pc == 0x13998Cu) {
        ctx->pc = 0x13998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139988u;
        // 0x13998c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139990u;
        goto label_139990;
    }
    ctx->pc = 0x139988u;
    {
        const bool branch_taken_0x139988 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x13998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139988u;
        // 0x13998c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139988) {
            ctx->pc = 0x1399B0u;
            goto label_1399b0;
        }
    }
    ctx->pc = 0x139990u;
label_139990:
    // 0x139990: 0x8c42bcfc  lw          $v0, -0x4304($v0)
    ctx->pc = 0x139990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950140)));
label_139994:
    // 0x139994: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x139994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_139998:
    // 0x139998: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x139998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_13999c:
    // 0x13999c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13999cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1399a0:
    // 0x1399a0: 0x8c63f174  lw          $v1, -0xE8C($v1)
    ctx->pc = 0x1399a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963572)));
label_1399a4:
    // 0x1399a4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1399a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1399a8:
    // 0x1399a8: 0x5440ff80  bnel        $v0, $zero, . + 4 + (-0x80 << 2)
label_1399ac:
    if (ctx->pc == 0x1399ACu) {
        ctx->pc = 0x1399ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1399A8u;
        // 0x1399ac: 0x3c060033  lui         $a2, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1399B0u;
        goto label_1399b0;
    }
    ctx->pc = 0x1399A8u;
    {
        const bool branch_taken_0x1399a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1399a8) {
            ctx->pc = 0x1399ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1399A8u;
            // 0x1399ac: 0x3c060033  lui         $a2, 0x33 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1397ACu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1397ac;
        }
    }
    ctx->pc = 0x1399B0u;
label_1399b0:
    // 0x1399b0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x1399b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1399b4:
    // 0x1399b4: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x1399b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
label_1399b8:
    // 0x1399b8: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1399b8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
label_1399bc:
    // 0x1399bc: 0xdba100a0  lqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x1399bcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1399c0:
    // 0x1399c0: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x1399c0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1399c4:
    // 0x1399c4: 0xdba200c0  lqc2        $vf2, 0xC0($sp)
    ctx->pc = 0x1399c4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1399c8:
    // 0x1399c8: 0x4be11128  vadd.xyzw   $vf4, $vf2, $vf1
    ctx->pc = 0x1399c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_1399cc:
    // 0x1399cc: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
label_1399d0:
    if (ctx->pc == 0x1399D0u) {
        ctx->pc = 0x1399D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1399CCu;
        // 0x1399d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1399D4u;
        goto label_1399d4;
    }
    ctx->pc = 0x1399CCu;
    {
        const bool branch_taken_0x1399cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1399D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1399CCu;
        // 0x1399d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1399cc) {
            ctx->pc = 0x1399F0u;
            goto label_1399f0;
        }
    }
    ctx->pc = 0x1399D4u;
label_1399d4:
    // 0x1399d4: 0x8e220060  lw          $v0, 0x60($s1)
    ctx->pc = 0x1399d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_1399d8:
    // 0x1399d8: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x1399d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_1399dc:
    // 0x1399dc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1399dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1399e0:
    // 0x1399e0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1399e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1399e4:
    // 0x1399e4: 0x5444002b  bnel        $v0, $a0, . + 4 + (0x2B << 2)
label_1399e8:
    if (ctx->pc == 0x1399E8u) {
        ctx->pc = 0x1399E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1399E4u;
        // 0x1399e8: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1399ECu;
        goto label_1399ec;
    }
    ctx->pc = 0x1399E4u;
    {
        const bool branch_taken_0x1399e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1399e4) {
            ctx->pc = 0x1399E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1399E4u;
            // 0x1399e8: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139A94u;
            goto label_139a94;
        }
    }
    ctx->pc = 0x1399ECu;
label_1399ec:
    // 0x1399ec: 0x0  nop
    ctx->pc = 0x1399ecu;
    // NOP
label_1399f0:
    // 0x1399f0: 0x97a20006  lhu         $v0, 0x6($sp)
    ctx->pc = 0x1399f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
label_1399f4:
    // 0x1399f4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1399f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_1399f8:
    // 0x1399f8: 0x24647790  addiu       $a0, $v1, 0x7790
    ctx->pc = 0x1399f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 30608));
label_1399fc:
    // 0x1399fc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1399fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_139a00:
    // 0x139a00: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x139a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_139a04:
    // 0x139a04: 0xd8420000  lqc2        $vf2, 0x0($v0)
    ctx->pc = 0x139a04u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_139a08:
    // 0x139a08: 0x4be220ac  vsub.xyzw   $vf2, $vf4, $vf2
    ctx->pc = 0x139a08u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_139a0c:
    // 0x139a0c: 0xf8840000  sqc2        $vf4, 0x0($a0)
    ctx->pc = 0x139a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]));
label_139a10:
    // 0x139a10: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x139a10u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_139a14:
    // 0x139a14: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x139a14u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139a18:
    // 0x139a18: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x139a18u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139a1c:
    // 0x139a1c: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x139a1cu;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_139a20:
    // 0x139a20: 0x4a0003bf  vwaitq
    ctx->pc = 0x139a20u;
    // VWAITQ (Q already resolved in this runtime)
label_139a24:
    // 0x139a24: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x139a24u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_139a28:
    // 0x139a28: 0x4a0002ff  vnop
    ctx->pc = 0x139a28u;
    // NOP operation, no action needed for VU0
label_139a2c:
    // 0x139a2c: 0x4a0002ff  vnop
    ctx->pc = 0x139a2cu;
    // NOP operation, no action needed for VU0
label_139a30:
    // 0x139a30: 0xf8820010  sqc2        $vf2, 0x10($a0)
    ctx->pc = 0x139a30u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_139a34:
    // 0x139a34: 0xfba20060  sqc2        $vf2, 0x60($sp)
    ctx->pc = 0x139a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[2]));
label_139a38:
    // 0x139a38: 0x4a2210ac  vsub.w      $vf2, $vf2, $vf2
    ctx->pc = 0x139a38u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_139a3c:
    // 0x139a3c: 0xf8820010  sqc2        $vf2, 0x10($a0)
    ctx->pc = 0x139a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_139a40:
    // 0x139a40: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x139a40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_139a44:
    // 0x139a44: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x139a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_139a48:
    // 0x139a48: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_139a4c:
    if (ctx->pc == 0x139A4Cu) {
        ctx->pc = 0x139A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A48u;
        // 0x139a4c: 0xe4a00020  swc1        $f0, 0x20($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x139A50u;
        goto label_139a50;
    }
    ctx->pc = 0x139A48u;
    {
        const bool branch_taken_0x139a48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x139A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A48u;
        // 0x139a4c: 0xe4a00020  swc1        $f0, 0x20($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x139a48) {
            ctx->pc = 0x139A68u;
            goto label_139a68;
        }
    }
    ctx->pc = 0x139A50u;
label_139a50:
    // 0x139a50: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x139a50u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_139a54:
    // 0x139a54: 0x8e230064  lw          $v1, 0x64($s1)
    ctx->pc = 0x139a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_139a58:
    // 0x139a58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x139a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_139a5c:
    // 0x139a5c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x139a5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_139a60:
    // 0x139a60: 0x10000006  b           . + 4 + (0x6 << 2)
label_139a64:
    if (ctx->pc == 0x139A64u) {
        ctx->pc = 0x139A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A60u;
        // 0x139a64: 0xa4a20034  sh          $v0, 0x34($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 52), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139A68u;
        goto label_139a68;
    }
    ctx->pc = 0x139A60u;
    {
        const bool branch_taken_0x139a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A60u;
        // 0x139a64: 0xa4a20034  sh          $v0, 0x34($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 52), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139a60) {
            ctx->pc = 0x139A7Cu;
            goto label_139a7c;
        }
    }
    ctx->pc = 0x139A68u;
label_139a68:
    // 0x139a68: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x139a68u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_139a6c:
    // 0x139a6c: 0x8e230050  lw          $v1, 0x50($s1)
    ctx->pc = 0x139a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_139a70:
    // 0x139a70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x139a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_139a74:
    // 0x139a74: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x139a74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_139a78:
    // 0x139a78: 0xa4820034  sh          $v0, 0x34($a0)
    ctx->pc = 0x139a78u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 2));
label_139a7c:
    // 0x139a7c: 0x24e47790  addiu       $a0, $a3, 0x7790
    ctx->pc = 0x139a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 30608));
label_139a80:
    // 0x139a80: 0x1240004c  beqz        $s2, . + 4 + (0x4C << 2)
label_139a84:
    if (ctx->pc == 0x139A84u) {
        ctx->pc = 0x139A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A80u;
        // 0x139a84: 0xac86002c  sw          $a2, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139A88u;
        goto label_139a88;
    }
    ctx->pc = 0x139A80u;
    {
        const bool branch_taken_0x139a80 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x139A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A80u;
        // 0x139a84: 0xac86002c  sw          $a2, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139a80) {
            ctx->pc = 0x139BB4u;
            goto label_139bb4;
        }
    }
    ctx->pc = 0x139A88u;
label_139a88:
    // 0x139a88: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x139a88u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_139a8c:
    // 0x139a8c: 0x1000004b  b           . + 4 + (0x4B << 2)
label_139a90:
    if (ctx->pc == 0x139A90u) {
        ctx->pc = 0x139A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A8Cu;
        // 0x139a90: 0x8e220068  lw          $v0, 0x68($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139A94u;
        goto label_139a94;
    }
    ctx->pc = 0x139A8Cu;
    {
        const bool branch_taken_0x139a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A8Cu;
        // 0x139a90: 0x8e220068  lw          $v0, 0x68($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139a8c) {
            ctx->pc = 0x139BBCu;
            goto label_139bbc;
        }
    }
    ctx->pc = 0x139A94u;
label_139a94:
    // 0x139a94: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x139a94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_139a98:
    // 0x139a98: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
label_139a9c:
    if (ctx->pc == 0x139A9Cu) {
        ctx->pc = 0x139A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A98u;
        // 0x139a9c: 0x97a70008  lhu         $a3, 0x8($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139AA0u;
        goto label_139aa0;
    }
    ctx->pc = 0x139A98u;
    {
        const bool branch_taken_0x139a98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x139A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A98u;
        // 0x139a9c: 0x97a70008  lhu         $a3, 0x8($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139a98) {
            ctx->pc = 0x139B08u;
            goto label_139b08;
        }
    }
    ctx->pc = 0x139AA0u;
label_139aa0:
    // 0x139aa0: 0x97a20006  lhu         $v0, 0x6($sp)
    ctx->pc = 0x139aa0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
label_139aa4:
    // 0x139aa4: 0x0  nop
    ctx->pc = 0x139aa4u;
    // NOP
label_139aa8:
    // 0x139aa8: 0x10e20011  beq         $a3, $v0, . + 4 + (0x11 << 2)
label_139aac:
    if (ctx->pc == 0x139AACu) {
        ctx->pc = 0x139AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139AA8u;
        // 0x139aac: 0x71100  sll         $v0, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139AB0u;
        goto label_139ab0;
    }
    ctx->pc = 0x139AA8u;
    {
        const bool branch_taken_0x139aa8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x139AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139AA8u;
        // 0x139aac: 0x71100  sll         $v0, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139aa8) {
            ctx->pc = 0x139AF0u;
            goto label_139af0;
        }
    }
    ctx->pc = 0x139AB0u;
label_139ab0:
    // 0x139ab0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x139ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_139ab4:
    // 0x139ab4: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x139ab4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_139ab8:
    // 0x139ab8: 0x4be1206a  vmul.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x139ab8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139abc:
    // 0x139abc: 0x4b0108c1  vaddy.x     $vf3, $vf1, $vf1y
    ctx->pc = 0x139abcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_139ac0:
    // 0x139ac0: 0x4a210842  vaddz.w     $vf1, $vf1, $vf1z
    ctx->pc = 0x139ac0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139ac4:
    // 0x139ac4: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x139ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
label_139ac8:
    // 0x139ac8: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x139ac8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
label_139acc:
    // 0x139acc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x139accu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_139ad0:
    // 0x139ad0: 0x4b011883  vaddw.x     $vf2, $vf3, $vf1w
    ctx->pc = 0x139ad0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_139ad4:
    // 0x139ad4: 0xfba30070  sqc2        $vf3, 0x70($sp)
    ctx->pc = 0x139ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[3]));
label_139ad8:
    // 0x139ad8: 0x48251000  qmfc2.ni    $a1, $vf2
    ctx->pc = 0x139ad8u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
label_139adc:
    // 0x139adc: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x139adcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_139ae0:
    // 0x139ae0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x139ae0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_139ae4:
    // 0x139ae4: 0x0  nop
    ctx->pc = 0x139ae4u;
    // NOP
label_139ae8:
    // 0x139ae8: 0x4501ff2f  bc1t        . + 4 + (-0xD1 << 2)
label_139aec:
    if (ctx->pc == 0x139AECu) {
        ctx->pc = 0x139AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139AE8u;
        // 0x139aec: 0xfba10080  sqc2        $vf1, 0x80($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139AF0u;
        goto label_139af0;
    }
    ctx->pc = 0x139AE8u;
    {
        const bool branch_taken_0x139ae8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x139AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139AE8u;
        // 0x139aec: 0xfba10080  sqc2        $vf1, 0x80($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139ae8) {
            ctx->pc = 0x1397A8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1397a8;
        }
    }
    ctx->pc = 0x139AF0u;
label_139af0:
    // 0x139af0: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x139af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_139af4:
    // 0x139af4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x139af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_139af8:
    // 0x139af8: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x139af8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_139afc:
    // 0x139afc: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x139afcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_139b00:
    // 0x139b00: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
label_139b04:
    if (ctx->pc == 0x139B04u) {
        ctx->pc = 0x139B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139B00u;
        // 0x139b04: 0x97a20006  lhu         $v0, 0x6($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139B08u;
        goto label_139b08;
    }
    ctx->pc = 0x139B00u;
    {
        const bool branch_taken_0x139b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x139B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139B00u;
        // 0x139b04: 0x97a20006  lhu         $v0, 0x6($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139b00) {
            ctx->pc = 0x139AA8u;
            if (runtime->eeCheckpointDue(24u)) {
                return;
            }
            goto label_139aa8;
        }
    }
    ctx->pc = 0x139B08u;
label_139b08:
    // 0x139b08: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x139b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_139b0c:
    // 0x139b0c: 0x97a20006  lhu         $v0, 0x6($sp)
    ctx->pc = 0x139b0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
label_139b10:
    // 0x139b10: 0x24647790  addiu       $a0, $v1, 0x7790
    ctx->pc = 0x139b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 30608));
label_139b14:
    // 0x139b14: 0xf8840000  sqc2        $vf4, 0x0($a0)
    ctx->pc = 0x139b14u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]));
label_139b18:
    // 0x139b18: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x139b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_139b1c:
    // 0x139b1c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x139b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_139b20:
    // 0x139b20: 0xd8420000  lqc2        $vf2, 0x0($v0)
    ctx->pc = 0x139b20u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_139b24:
    // 0x139b24: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x139b24u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_139b28:
    // 0x139b28: 0xf8820010  sqc2        $vf2, 0x10($a0)
    ctx->pc = 0x139b28u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_139b2c:
    // 0x139b2c: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x139b2cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139b30:
    // 0x139b30: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x139b30u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139b34:
    // 0x139b34: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x139b34u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_139b38:
    // 0x139b38: 0x4a0003bf  vwaitq
    ctx->pc = 0x139b38u;
    // VWAITQ (Q already resolved in this runtime)
label_139b3c:
    // 0x139b3c: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x139b3cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_139b40:
    // 0x139b40: 0x4a0002ff  vnop
    ctx->pc = 0x139b40u;
    // NOP operation, no action needed for VU0
label_139b44:
    // 0x139b44: 0x4a0002ff  vnop
    ctx->pc = 0x139b44u;
    // NOP operation, no action needed for VU0
label_139b48:
    // 0x139b48: 0xf8820010  sqc2        $vf2, 0x10($a0)
    ctx->pc = 0x139b48u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_139b4c:
    // 0x139b4c: 0xfba20090  sqc2        $vf2, 0x90($sp)
    ctx->pc = 0x139b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[2]));
label_139b50:
    // 0x139b50: 0x4a2210ac  vsub.w      $vf2, $vf2, $vf2
    ctx->pc = 0x139b50u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_139b54:
    // 0x139b54: 0xf8820010  sqc2        $vf2, 0x10($a0)
    ctx->pc = 0x139b54u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_139b58:
    // 0x139b58: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x139b58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_139b5c:
    // 0x139b5c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x139b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_139b60:
    // 0x139b60: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x139b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_139b64:
    // 0x139b64: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
label_139b68:
    if (ctx->pc == 0x139B68u) {
        ctx->pc = 0x139B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139B64u;
        // 0x139b68: 0xe4a00020  swc1        $f0, 0x20($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x139B6Cu;
        goto label_139b6c;
    }
    ctx->pc = 0x139B64u;
    {
        const bool branch_taken_0x139b64 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x139B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139B64u;
        // 0x139b68: 0xe4a00020  swc1        $f0, 0x20($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x139b64) {
            ctx->pc = 0x139B88u;
            goto label_139b88;
        }
    }
    ctx->pc = 0x139B6Cu;
label_139b6c:
    // 0x139b6c: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x139b6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_139b70:
    // 0x139b70: 0x8e230064  lw          $v1, 0x64($s1)
    ctx->pc = 0x139b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_139b74:
    // 0x139b74: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x139b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_139b78:
    // 0x139b78: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x139b78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_139b7c:
    // 0x139b7c: 0x10000007  b           . + 4 + (0x7 << 2)
label_139b80:
    if (ctx->pc == 0x139B80u) {
        ctx->pc = 0x139B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139B7Cu;
        // 0x139b80: 0xa4a20034  sh          $v0, 0x34($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 52), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139B84u;
        goto label_139b84;
    }
    ctx->pc = 0x139B7Cu;
    {
        const bool branch_taken_0x139b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139B7Cu;
        // 0x139b80: 0xa4a20034  sh          $v0, 0x34($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 52), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139b7c) {
            ctx->pc = 0x139B9Cu;
            goto label_139b9c;
        }
    }
    ctx->pc = 0x139B84u;
label_139b84:
    // 0x139b84: 0x0  nop
    ctx->pc = 0x139b84u;
    // NOP
label_139b88:
    // 0x139b88: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x139b88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_139b8c:
    // 0x139b8c: 0x8e230050  lw          $v1, 0x50($s1)
    ctx->pc = 0x139b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_139b90:
    // 0x139b90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x139b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_139b94:
    // 0x139b94: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x139b94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_139b98:
    // 0x139b98: 0xa4820034  sh          $v0, 0x34($a0)
    ctx->pc = 0x139b98u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 2));
label_139b9c:
    // 0x139b9c: 0x24e47790  addiu       $a0, $a3, 0x7790
    ctx->pc = 0x139b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 30608));
label_139ba0:
    // 0x139ba0: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
label_139ba4:
    if (ctx->pc == 0x139BA4u) {
        ctx->pc = 0x139BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BA0u;
        // 0x139ba4: 0xac86002c  sw          $a2, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139BA8u;
        goto label_139ba8;
    }
    ctx->pc = 0x139BA0u;
    {
        const bool branch_taken_0x139ba0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x139BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BA0u;
        // 0x139ba4: 0xac86002c  sw          $a2, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139ba0) {
            ctx->pc = 0x139BB4u;
            goto label_139bb4;
        }
    }
    ctx->pc = 0x139BA8u;
label_139ba8:
    // 0x139ba8: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x139ba8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_139bac:
    // 0x139bac: 0x10000003  b           . + 4 + (0x3 << 2)
label_139bb0:
    if (ctx->pc == 0x139BB0u) {
        ctx->pc = 0x139BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BACu;
        // 0x139bb0: 0x8e220068  lw          $v0, 0x68($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139BB4u;
        goto label_139bb4;
    }
    ctx->pc = 0x139BACu;
    {
        const bool branch_taken_0x139bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BACu;
        // 0x139bb0: 0x8e220068  lw          $v0, 0x68($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139bac) {
            ctx->pc = 0x139BBCu;
            goto label_139bbc;
        }
    }
    ctx->pc = 0x139BB4u;
label_139bb4:
    // 0x139bb4: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x139bb4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_139bb8:
    // 0x139bb8: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x139bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_139bbc:
    // 0x139bbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x139bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_139bc0:
    // 0x139bc0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x139bc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_139bc4:
    // 0x139bc4: 0x12a0000c  beqz        $s5, . + 4 + (0xC << 2)
label_139bc8:
    if (ctx->pc == 0x139BC8u) {
        ctx->pc = 0x139BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BC4u;
        // 0x139bc8: 0xac820038  sw          $v0, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139BCCu;
        goto label_139bcc;
    }
    ctx->pc = 0x139BC4u;
    {
        const bool branch_taken_0x139bc4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x139BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BC4u;
        // 0x139bc8: 0xac820038  sw          $v0, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139bc4) {
            ctx->pc = 0x139BF8u;
            goto label_139bf8;
        }
    }
    ctx->pc = 0x139BCCu;
label_139bcc:
    // 0x139bcc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x139bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_139bd0:
    // 0x139bd0: 0x8c42f178  lw          $v0, -0xE88($v0)
    ctx->pc = 0x139bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963576)));
label_139bd4:
    // 0x139bd4: 0x40f809  jalr        $v0
label_139bd8:
    if (ctx->pc == 0x139BD8u) {
        ctx->pc = 0x139BDCu;
        goto label_139bdc;
    }
    ctx->pc = 0x139BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139BDCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139BD4u, 0x139BDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139BDCu;
label_139bdc:
    // 0x139bdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x139bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139be0:
    // 0x139be0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x139be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_139be4:
    // 0x139be4: 0x1082fef1  beq         $a0, $v0, . + 4 + (-0x10F << 2)
label_139be8:
    if (ctx->pc == 0x139BE8u) {
        ctx->pc = 0x139BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BE4u;
        // 0x139be8: 0x3c060033  lui         $a2, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139BECu;
        goto label_139bec;
    }
    ctx->pc = 0x139BE4u;
    {
        const bool branch_taken_0x139be4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x139BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BE4u;
        // 0x139be8: 0x3c060033  lui         $a2, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139be4) {
            ctx->pc = 0x1397ACu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1397ac;
        }
    }
    ctx->pc = 0x139BECu;
label_139bec:
    // 0x139bec: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x139becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_139bf0:
    // 0x139bf0: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
label_139bf4:
    if (ctx->pc == 0x139BF4u) {
        ctx->pc = 0x139BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BF0u;
        // 0x139bf4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139BF8u;
        goto label_139bf8;
    }
    ctx->pc = 0x139BF0u;
    {
        const bool branch_taken_0x139bf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x139BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BF0u;
        // 0x139bf4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139bf0) {
            ctx->pc = 0x139C04u;
            goto label_139c04;
        }
    }
    ctx->pc = 0x139BF8u;
label_139bf8:
    // 0x139bf8: 0x10000002  b           . + 4 + (0x2 << 2)
label_139bfc:
    if (ctx->pc == 0x139BFCu) {
        ctx->pc = 0x139BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BF8u;
        // 0x139bfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139C00u;
        goto label_139c00;
    }
    ctx->pc = 0x139BF8u;
    {
        const bool branch_taken_0x139bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BF8u;
        // 0x139bfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139bf8) {
            ctx->pc = 0x139C04u;
            goto label_139c04;
        }
    }
    ctx->pc = 0x139C00u;
label_139c00:
    // 0x139c00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x139c00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_139c04:
    // 0x139c04: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x139c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_139c08:
    // 0x139c08: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x139c08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_139c0c:
    // 0x139c0c: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x139c0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_139c10:
    // 0x139c10: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x139c10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_139c14:
    // 0x139c14: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x139c14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_139c18:
    // 0x139c18: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x139c18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_139c1c:
    // 0x139c1c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x139c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_139c20:
    // 0x139c20: 0x3e00008  jr          $ra
label_139c24:
    if (ctx->pc == 0x139C24u) {
        ctx->pc = 0x139C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C20u;
        // 0x139c24: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139C28u;
        goto label_fallthrough_0x139c20;
    }
    ctx->pc = 0x139C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C20u;
        // 0x139c24: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x139c20:
    ctx->pc = 0x139C28u;
}
