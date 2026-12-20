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

// Function: func_001902C8
// Address: 0x1902c8 - 0x190938
void func_001902C8_0x1902c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001902C8_0x1902c8");
#endif

    switch (ctx->pc) {
        case 0x1902c8u: goto label_1902c8;
        case 0x1902ccu: goto label_1902cc;
        case 0x1902d0u: goto label_1902d0;
        case 0x1902d4u: goto label_1902d4;
        case 0x1902d8u: goto label_1902d8;
        case 0x1902dcu: goto label_1902dc;
        case 0x1902e0u: goto label_1902e0;
        case 0x1902e4u: goto label_1902e4;
        case 0x1902e8u: goto label_1902e8;
        case 0x1902ecu: goto label_1902ec;
        case 0x1902f0u: goto label_1902f0;
        case 0x1902f4u: goto label_1902f4;
        case 0x1902f8u: goto label_1902f8;
        case 0x1902fcu: goto label_1902fc;
        case 0x190300u: goto label_190300;
        case 0x190304u: goto label_190304;
        case 0x190308u: goto label_190308;
        case 0x19030cu: goto label_19030c;
        case 0x190310u: goto label_190310;
        case 0x190314u: goto label_190314;
        case 0x190318u: goto label_190318;
        case 0x19031cu: goto label_19031c;
        case 0x190320u: goto label_190320;
        case 0x190324u: goto label_190324;
        case 0x190328u: goto label_190328;
        case 0x19032cu: goto label_19032c;
        case 0x190330u: goto label_190330;
        case 0x190334u: goto label_190334;
        case 0x190338u: goto label_190338;
        case 0x19033cu: goto label_19033c;
        case 0x190340u: goto label_190340;
        case 0x190344u: goto label_190344;
        case 0x190348u: goto label_190348;
        case 0x19034cu: goto label_19034c;
        case 0x190350u: goto label_190350;
        case 0x190354u: goto label_190354;
        case 0x190358u: goto label_190358;
        case 0x19035cu: goto label_19035c;
        case 0x190360u: goto label_190360;
        case 0x190364u: goto label_190364;
        case 0x190368u: goto label_190368;
        case 0x19036cu: goto label_19036c;
        case 0x190370u: goto label_190370;
        case 0x190374u: goto label_190374;
        case 0x190378u: goto label_190378;
        case 0x19037cu: goto label_19037c;
        case 0x190380u: goto label_190380;
        case 0x190384u: goto label_190384;
        case 0x190388u: goto label_190388;
        case 0x19038cu: goto label_19038c;
        case 0x190390u: goto label_190390;
        case 0x190394u: goto label_190394;
        case 0x190398u: goto label_190398;
        case 0x19039cu: goto label_19039c;
        case 0x1903a0u: goto label_1903a0;
        case 0x1903a4u: goto label_1903a4;
        case 0x1903a8u: goto label_1903a8;
        case 0x1903acu: goto label_1903ac;
        case 0x1903b0u: goto label_1903b0;
        case 0x1903b4u: goto label_1903b4;
        case 0x1903b8u: goto label_1903b8;
        case 0x1903bcu: goto label_1903bc;
        case 0x1903c0u: goto label_1903c0;
        case 0x1903c4u: goto label_1903c4;
        case 0x1903c8u: goto label_1903c8;
        case 0x1903ccu: goto label_1903cc;
        case 0x1903d0u: goto label_1903d0;
        case 0x1903d4u: goto label_1903d4;
        case 0x1903d8u: goto label_1903d8;
        case 0x1903dcu: goto label_1903dc;
        case 0x1903e0u: goto label_1903e0;
        case 0x1903e4u: goto label_1903e4;
        case 0x1903e8u: goto label_1903e8;
        case 0x1903ecu: goto label_1903ec;
        case 0x1903f0u: goto label_1903f0;
        case 0x1903f4u: goto label_1903f4;
        case 0x1903f8u: goto label_1903f8;
        case 0x1903fcu: goto label_1903fc;
        case 0x190400u: goto label_190400;
        case 0x190404u: goto label_190404;
        case 0x190408u: goto label_190408;
        case 0x19040cu: goto label_19040c;
        case 0x190410u: goto label_190410;
        case 0x190414u: goto label_190414;
        case 0x190418u: goto label_190418;
        case 0x19041cu: goto label_19041c;
        case 0x190420u: goto label_190420;
        case 0x190424u: goto label_190424;
        case 0x190428u: goto label_190428;
        case 0x19042cu: goto label_19042c;
        case 0x190430u: goto label_190430;
        case 0x190434u: goto label_190434;
        case 0x190438u: goto label_190438;
        case 0x19043cu: goto label_19043c;
        case 0x190440u: goto label_190440;
        case 0x190444u: goto label_190444;
        case 0x190448u: goto label_190448;
        case 0x19044cu: goto label_19044c;
        case 0x190450u: goto label_190450;
        case 0x190454u: goto label_190454;
        case 0x190458u: goto label_190458;
        case 0x19045cu: goto label_19045c;
        case 0x190460u: goto label_190460;
        case 0x190464u: goto label_190464;
        case 0x190468u: goto label_190468;
        case 0x19046cu: goto label_19046c;
        case 0x190470u: goto label_190470;
        case 0x190474u: goto label_190474;
        case 0x190478u: goto label_190478;
        case 0x19047cu: goto label_19047c;
        case 0x190480u: goto label_190480;
        case 0x190484u: goto label_190484;
        case 0x190488u: goto label_190488;
        case 0x19048cu: goto label_19048c;
        case 0x190490u: goto label_190490;
        case 0x190494u: goto label_190494;
        case 0x190498u: goto label_190498;
        case 0x19049cu: goto label_19049c;
        case 0x1904a0u: goto label_1904a0;
        case 0x1904a4u: goto label_1904a4;
        case 0x1904a8u: goto label_1904a8;
        case 0x1904acu: goto label_1904ac;
        case 0x1904b0u: goto label_1904b0;
        case 0x1904b4u: goto label_1904b4;
        case 0x1904b8u: goto label_1904b8;
        case 0x1904bcu: goto label_1904bc;
        case 0x1904c0u: goto label_1904c0;
        case 0x1904c4u: goto label_1904c4;
        case 0x1904c8u: goto label_1904c8;
        case 0x1904ccu: goto label_1904cc;
        case 0x1904d0u: goto label_1904d0;
        case 0x1904d4u: goto label_1904d4;
        case 0x1904d8u: goto label_1904d8;
        case 0x1904dcu: goto label_1904dc;
        case 0x1904e0u: goto label_1904e0;
        case 0x1904e4u: goto label_1904e4;
        case 0x1904e8u: goto label_1904e8;
        case 0x1904ecu: goto label_1904ec;
        case 0x1904f0u: goto label_1904f0;
        case 0x1904f4u: goto label_1904f4;
        case 0x1904f8u: goto label_1904f8;
        case 0x1904fcu: goto label_1904fc;
        case 0x190500u: goto label_190500;
        case 0x190504u: goto label_190504;
        case 0x190508u: goto label_190508;
        case 0x19050cu: goto label_19050c;
        case 0x190510u: goto label_190510;
        case 0x190514u: goto label_190514;
        case 0x190518u: goto label_190518;
        case 0x19051cu: goto label_19051c;
        case 0x190520u: goto label_190520;
        case 0x190524u: goto label_190524;
        case 0x190528u: goto label_190528;
        case 0x19052cu: goto label_19052c;
        case 0x190530u: goto label_190530;
        case 0x190534u: goto label_190534;
        case 0x190538u: goto label_190538;
        case 0x19053cu: goto label_19053c;
        case 0x190540u: goto label_190540;
        case 0x190544u: goto label_190544;
        case 0x190548u: goto label_190548;
        case 0x19054cu: goto label_19054c;
        case 0x190550u: goto label_190550;
        case 0x190554u: goto label_190554;
        case 0x190558u: goto label_190558;
        case 0x19055cu: goto label_19055c;
        case 0x190560u: goto label_190560;
        case 0x190564u: goto label_190564;
        case 0x190568u: goto label_190568;
        case 0x19056cu: goto label_19056c;
        case 0x190570u: goto label_190570;
        case 0x190574u: goto label_190574;
        case 0x190578u: goto label_190578;
        case 0x19057cu: goto label_19057c;
        case 0x190580u: goto label_190580;
        case 0x190584u: goto label_190584;
        case 0x190588u: goto label_190588;
        case 0x19058cu: goto label_19058c;
        case 0x190590u: goto label_190590;
        case 0x190594u: goto label_190594;
        case 0x190598u: goto label_190598;
        case 0x19059cu: goto label_19059c;
        case 0x1905a0u: goto label_1905a0;
        case 0x1905a4u: goto label_1905a4;
        case 0x1905a8u: goto label_1905a8;
        case 0x1905acu: goto label_1905ac;
        case 0x1905b0u: goto label_1905b0;
        case 0x1905b4u: goto label_1905b4;
        case 0x1905b8u: goto label_1905b8;
        case 0x1905bcu: goto label_1905bc;
        case 0x1905c0u: goto label_1905c0;
        case 0x1905c4u: goto label_1905c4;
        case 0x1905c8u: goto label_1905c8;
        case 0x1905ccu: goto label_1905cc;
        case 0x1905d0u: goto label_1905d0;
        case 0x1905d4u: goto label_1905d4;
        case 0x1905d8u: goto label_1905d8;
        case 0x1905dcu: goto label_1905dc;
        case 0x1905e0u: goto label_1905e0;
        case 0x1905e4u: goto label_1905e4;
        case 0x1905e8u: goto label_1905e8;
        case 0x1905ecu: goto label_1905ec;
        case 0x1905f0u: goto label_1905f0;
        case 0x1905f4u: goto label_1905f4;
        case 0x1905f8u: goto label_1905f8;
        case 0x1905fcu: goto label_1905fc;
        case 0x190600u: goto label_190600;
        case 0x190604u: goto label_190604;
        case 0x190608u: goto label_190608;
        case 0x19060cu: goto label_19060c;
        case 0x190610u: goto label_190610;
        case 0x190614u: goto label_190614;
        case 0x190618u: goto label_190618;
        case 0x19061cu: goto label_19061c;
        case 0x190620u: goto label_190620;
        case 0x190624u: goto label_190624;
        case 0x190628u: goto label_190628;
        case 0x19062cu: goto label_19062c;
        case 0x190630u: goto label_190630;
        case 0x190634u: goto label_190634;
        case 0x190638u: goto label_190638;
        case 0x19063cu: goto label_19063c;
        case 0x190640u: goto label_190640;
        case 0x190644u: goto label_190644;
        case 0x190648u: goto label_190648;
        case 0x19064cu: goto label_19064c;
        case 0x190650u: goto label_190650;
        case 0x190654u: goto label_190654;
        case 0x190658u: goto label_190658;
        case 0x19065cu: goto label_19065c;
        case 0x190660u: goto label_190660;
        case 0x190664u: goto label_190664;
        case 0x190668u: goto label_190668;
        case 0x19066cu: goto label_19066c;
        case 0x190670u: goto label_190670;
        case 0x190674u: goto label_190674;
        case 0x190678u: goto label_190678;
        case 0x19067cu: goto label_19067c;
        case 0x190680u: goto label_190680;
        case 0x190684u: goto label_190684;
        case 0x190688u: goto label_190688;
        case 0x19068cu: goto label_19068c;
        case 0x190690u: goto label_190690;
        case 0x190694u: goto label_190694;
        case 0x190698u: goto label_190698;
        case 0x19069cu: goto label_19069c;
        case 0x1906a0u: goto label_1906a0;
        case 0x1906a4u: goto label_1906a4;
        case 0x1906a8u: goto label_1906a8;
        case 0x1906acu: goto label_1906ac;
        case 0x1906b0u: goto label_1906b0;
        case 0x1906b4u: goto label_1906b4;
        case 0x1906b8u: goto label_1906b8;
        case 0x1906bcu: goto label_1906bc;
        case 0x1906c0u: goto label_1906c0;
        case 0x1906c4u: goto label_1906c4;
        case 0x1906c8u: goto label_1906c8;
        case 0x1906ccu: goto label_1906cc;
        case 0x1906d0u: goto label_1906d0;
        case 0x1906d4u: goto label_1906d4;
        case 0x1906d8u: goto label_1906d8;
        case 0x1906dcu: goto label_1906dc;
        case 0x1906e0u: goto label_1906e0;
        case 0x1906e4u: goto label_1906e4;
        case 0x1906e8u: goto label_1906e8;
        case 0x1906ecu: goto label_1906ec;
        case 0x1906f0u: goto label_1906f0;
        case 0x1906f4u: goto label_1906f4;
        case 0x1906f8u: goto label_1906f8;
        case 0x1906fcu: goto label_1906fc;
        case 0x190700u: goto label_190700;
        case 0x190704u: goto label_190704;
        case 0x190708u: goto label_190708;
        case 0x19070cu: goto label_19070c;
        case 0x190710u: goto label_190710;
        case 0x190714u: goto label_190714;
        case 0x190718u: goto label_190718;
        case 0x19071cu: goto label_19071c;
        case 0x190720u: goto label_190720;
        case 0x190724u: goto label_190724;
        case 0x190728u: goto label_190728;
        case 0x19072cu: goto label_19072c;
        case 0x190730u: goto label_190730;
        case 0x190734u: goto label_190734;
        case 0x190738u: goto label_190738;
        case 0x19073cu: goto label_19073c;
        case 0x190740u: goto label_190740;
        case 0x190744u: goto label_190744;
        case 0x190748u: goto label_190748;
        case 0x19074cu: goto label_19074c;
        case 0x190750u: goto label_190750;
        case 0x190754u: goto label_190754;
        case 0x190758u: goto label_190758;
        case 0x19075cu: goto label_19075c;
        case 0x190760u: goto label_190760;
        case 0x190764u: goto label_190764;
        case 0x190768u: goto label_190768;
        case 0x19076cu: goto label_19076c;
        case 0x190770u: goto label_190770;
        case 0x190774u: goto label_190774;
        case 0x190778u: goto label_190778;
        case 0x19077cu: goto label_19077c;
        case 0x190780u: goto label_190780;
        case 0x190784u: goto label_190784;
        case 0x190788u: goto label_190788;
        case 0x19078cu: goto label_19078c;
        case 0x190790u: goto label_190790;
        case 0x190794u: goto label_190794;
        case 0x190798u: goto label_190798;
        case 0x19079cu: goto label_19079c;
        case 0x1907a0u: goto label_1907a0;
        case 0x1907a4u: goto label_1907a4;
        case 0x1907a8u: goto label_1907a8;
        case 0x1907acu: goto label_1907ac;
        case 0x1907b0u: goto label_1907b0;
        case 0x1907b4u: goto label_1907b4;
        case 0x1907b8u: goto label_1907b8;
        case 0x1907bcu: goto label_1907bc;
        case 0x1907c0u: goto label_1907c0;
        case 0x1907c4u: goto label_1907c4;
        case 0x1907c8u: goto label_1907c8;
        case 0x1907ccu: goto label_1907cc;
        case 0x1907d0u: goto label_1907d0;
        case 0x1907d4u: goto label_1907d4;
        case 0x1907d8u: goto label_1907d8;
        case 0x1907dcu: goto label_1907dc;
        case 0x1907e0u: goto label_1907e0;
        case 0x1907e4u: goto label_1907e4;
        case 0x1907e8u: goto label_1907e8;
        case 0x1907ecu: goto label_1907ec;
        case 0x1907f0u: goto label_1907f0;
        case 0x1907f4u: goto label_1907f4;
        case 0x1907f8u: goto label_1907f8;
        case 0x1907fcu: goto label_1907fc;
        case 0x190800u: goto label_190800;
        case 0x190804u: goto label_190804;
        case 0x190808u: goto label_190808;
        case 0x19080cu: goto label_19080c;
        case 0x190810u: goto label_190810;
        case 0x190814u: goto label_190814;
        case 0x190818u: goto label_190818;
        case 0x19081cu: goto label_19081c;
        case 0x190820u: goto label_190820;
        case 0x190824u: goto label_190824;
        case 0x190828u: goto label_190828;
        case 0x19082cu: goto label_19082c;
        case 0x190830u: goto label_190830;
        case 0x190834u: goto label_190834;
        case 0x190838u: goto label_190838;
        case 0x19083cu: goto label_19083c;
        case 0x190840u: goto label_190840;
        case 0x190844u: goto label_190844;
        case 0x190848u: goto label_190848;
        case 0x19084cu: goto label_19084c;
        case 0x190850u: goto label_190850;
        case 0x190854u: goto label_190854;
        case 0x190858u: goto label_190858;
        case 0x19085cu: goto label_19085c;
        case 0x190860u: goto label_190860;
        case 0x190864u: goto label_190864;
        case 0x190868u: goto label_190868;
        case 0x19086cu: goto label_19086c;
        case 0x190870u: goto label_190870;
        case 0x190874u: goto label_190874;
        case 0x190878u: goto label_190878;
        case 0x19087cu: goto label_19087c;
        case 0x190880u: goto label_190880;
        case 0x190884u: goto label_190884;
        case 0x190888u: goto label_190888;
        case 0x19088cu: goto label_19088c;
        case 0x190890u: goto label_190890;
        case 0x190894u: goto label_190894;
        case 0x190898u: goto label_190898;
        case 0x19089cu: goto label_19089c;
        case 0x1908a0u: goto label_1908a0;
        case 0x1908a4u: goto label_1908a4;
        case 0x1908a8u: goto label_1908a8;
        case 0x1908acu: goto label_1908ac;
        case 0x1908b0u: goto label_1908b0;
        case 0x1908b4u: goto label_1908b4;
        case 0x1908b8u: goto label_1908b8;
        case 0x1908bcu: goto label_1908bc;
        case 0x1908c0u: goto label_1908c0;
        case 0x1908c4u: goto label_1908c4;
        case 0x1908c8u: goto label_1908c8;
        case 0x1908ccu: goto label_1908cc;
        case 0x1908d0u: goto label_1908d0;
        case 0x1908d4u: goto label_1908d4;
        case 0x1908d8u: goto label_1908d8;
        case 0x1908dcu: goto label_1908dc;
        case 0x1908e0u: goto label_1908e0;
        case 0x1908e4u: goto label_1908e4;
        case 0x1908e8u: goto label_1908e8;
        case 0x1908ecu: goto label_1908ec;
        case 0x1908f0u: goto label_1908f0;
        case 0x1908f4u: goto label_1908f4;
        case 0x1908f8u: goto label_1908f8;
        case 0x1908fcu: goto label_1908fc;
        case 0x190900u: goto label_190900;
        case 0x190904u: goto label_190904;
        case 0x190908u: goto label_190908;
        case 0x19090cu: goto label_19090c;
        case 0x190910u: goto label_190910;
        case 0x190914u: goto label_190914;
        case 0x190918u: goto label_190918;
        case 0x19091cu: goto label_19091c;
        case 0x190920u: goto label_190920;
        case 0x190924u: goto label_190924;
        case 0x190928u: goto label_190928;
        case 0x19092cu: goto label_19092c;
        case 0x190930u: goto label_190930;
        case 0x190934u: goto label_190934;
        default: break;
    }

    ctx->pc = 0x1902c8u;

label_1902c8:
    // 0x1902c8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x1902c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_1902cc:
    // 0x1902cc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1902ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1902d0:
    // 0x1902d0: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x1902d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
label_1902d4:
    // 0x1902d4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1902d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_1902d8:
    // 0x1902d8: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x1902d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_1902dc:
    // 0x1902dc: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x1902dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
label_1902e0:
    // 0x1902e0: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x1902e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
label_1902e4:
    // 0x1902e4: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x1902e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
label_1902e8:
    // 0x1902e8: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x1902e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
label_1902ec:
    // 0x1902ec: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x1902ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
label_1902f0:
    // 0x1902f0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1902f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_1902f4:
    // 0x1902f4: 0xe7b40130  swc1        $f20, 0x130($sp)
    ctx->pc = 0x1902f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
label_1902f8:
    // 0x1902f8: 0x8c45f190  lw          $a1, -0xE70($v0)
    ctx->pc = 0x1902f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963600)));
label_1902fc:
    // 0x1902fc: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x1902fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_190300:
    // 0x190300: 0x8cb1004c  lw          $s1, 0x4C($a1)
    ctx->pc = 0x190300u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
label_190304:
    // 0x190304: 0x8c7477b4  lw          $s4, 0x77B4($v1)
    ctx->pc = 0x190304u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30644)));
label_190308:
    // 0x190308: 0x8cb30064  lw          $s3, 0x64($a1)
    ctx->pc = 0x190308u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 100)));
label_19030c:
    // 0x19030c: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
label_190310:
    if (ctx->pc == 0x190310u) {
        ctx->pc = 0x190310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19030Cu;
        // 0x190310: 0x9624005c  lhu         $a0, 0x5C($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190314u;
        goto label_190314;
    }
    ctx->pc = 0x19030Cu;
    {
        const bool branch_taken_0x19030c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x190310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19030Cu;
        // 0x190310: 0x9624005c  lhu         $a0, 0x5C($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19030c) {
            ctx->pc = 0x190320u;
            goto label_190320;
        }
    }
    ctx->pc = 0x190314u;
label_190314:
    // 0x190314: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x190314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_190318:
    // 0x190318: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_19031c:
    if (ctx->pc == 0x19031Cu) {
        ctx->pc = 0x190320u;
        goto label_190320;
    }
    ctx->pc = 0x190318u;
    {
        const bool branch_taken_0x190318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x190318) {
            ctx->pc = 0x190328u;
            goto label_190328;
        }
    }
    ctx->pc = 0x190320u;
label_190320:
    // 0x190320: 0x10000178  b           . + 4 + (0x178 << 2)
label_190324:
    if (ctx->pc == 0x190324u) {
        ctx->pc = 0x190324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190320u;
        // 0x190324: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190328u;
        goto label_190328;
    }
    ctx->pc = 0x190320u;
    {
        const bool branch_taken_0x190320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190320u;
        // 0x190324: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190320) {
            ctx->pc = 0x190904u;
            goto label_190904;
        }
    }
    ctx->pc = 0x190328u;
label_190328:
    // 0x190328: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_19032c:
    if (ctx->pc == 0x19032Cu) {
        ctx->pc = 0x19032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190328u;
        // 0x19032c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190330u;
        goto label_190330;
    }
    ctx->pc = 0x190328u;
    {
        const bool branch_taken_0x190328 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190328u;
        // 0x19032c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190328) {
            ctx->pc = 0x190354u;
            goto label_190354;
        }
    }
    ctx->pc = 0x190330u;
label_190330:
    // 0x190330: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x190330u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_190334:
    // 0x190334: 0x0  nop
    ctx->pc = 0x190334u;
    // NOP
label_190338:
    // 0x190338: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x190338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_19033c:
    // 0x19033c: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x19033cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_190340:
    // 0x190340: 0x10540152  beq         $v0, $s4, . + 4 + (0x152 << 2)
label_190344:
    if (ctx->pc == 0x190344u) {
        ctx->pc = 0x190344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190340u;
        // 0x190344: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190348u;
        goto label_190348;
    }
    ctx->pc = 0x190340u;
    {
        const bool branch_taken_0x190340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x190344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190340u;
        // 0x190344: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190340) {
            ctx->pc = 0x19088Cu;
            goto label_19088c;
        }
    }
    ctx->pc = 0x190348u;
label_190348:
    // 0x190348: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x190348u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_19034c:
    // 0x19034c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_190350:
    if (ctx->pc == 0x190350u) {
        ctx->pc = 0x190350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19034Cu;
        // 0x190350: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190354u;
        goto label_190354;
    }
    ctx->pc = 0x19034Cu;
    {
        const bool branch_taken_0x19034c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x190350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19034Cu;
        // 0x190350: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19034c) {
            ctx->pc = 0x190338u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_190338;
        }
    }
    ctx->pc = 0x190354u;
label_190354:
    // 0x190354: 0x8ca40068  lw          $a0, 0x68($a1)
    ctx->pc = 0x190354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 104)));
label_190358:
    // 0x190358: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x190358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_19035c:
    // 0x19035c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_190360:
    if (ctx->pc == 0x190360u) {
        ctx->pc = 0x190360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19035Cu;
        // 0x190360: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190364u;
        goto label_190364;
    }
    ctx->pc = 0x19035Cu;
    {
        const bool branch_taken_0x19035c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x190360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19035Cu;
        // 0x190360: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19035c) {
            ctx->pc = 0x190394u;
            goto label_190394;
        }
    }
    ctx->pc = 0x190364u;
label_190364:
    // 0x190364: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x190364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_190368:
    // 0x190368: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x190368u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_19036c:
    // 0x19036c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19036cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_190370:
    // 0x190370: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x190370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_190374:
    // 0x190374: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x190374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_190378:
    // 0x190378: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x190378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19037c:
    // 0x19037c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19037cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_190380:
    // 0x190380: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x190380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_190384:
    // 0x190384: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
label_190388:
    if (ctx->pc == 0x190388u) {
        ctx->pc = 0x190388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190384u;
        // 0x190388: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19038Cu;
        goto label_19038c;
    }
    ctx->pc = 0x190384u;
    {
        const bool branch_taken_0x190384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x190388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190384u;
        // 0x190388: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190384) {
            ctx->pc = 0x190390u;
            goto label_190390;
        }
    }
    ctx->pc = 0x19038Cu;
label_19038c:
    // 0x19038c: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x19038cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_190390:
    // 0x190390: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x190390u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_190394:
    // 0x190394: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
label_190398:
    if (ctx->pc == 0x190398u) {
        ctx->pc = 0x190398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190394u;
        // 0x190398: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19039Cu;
        goto label_19039c;
    }
    ctx->pc = 0x190394u;
    {
        const bool branch_taken_0x190394 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x190398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190394u;
        // 0x190398: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190394) {
            ctx->pc = 0x1903A8u;
            goto label_1903a8;
        }
    }
    ctx->pc = 0x19039Cu;
label_19039c:
    // 0x19039c: 0x8ea30174  lw          $v1, 0x174($s5)
    ctx->pc = 0x19039cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 372)));
label_1903a0:
    // 0x1903a0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1903a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_1903a4:
    // 0x1903a4: 0x62b824  and         $s7, $v1, $v0
    ctx->pc = 0x1903a4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1903a8:
    // 0x1903a8: 0x8e8200f4  lw          $v0, 0xF4($s4)
    ctx->pc = 0x1903a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 244)));
label_1903ac:
    // 0x1903ac: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1903acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
label_1903b0:
    // 0x1903b0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1903b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1903b4:
    // 0x1903b4: 0x50400137  beql        $v0, $zero, . + 4 + (0x137 << 2)
label_1903b8:
    if (ctx->pc == 0x1903B8u) {
        ctx->pc = 0x1903B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1903B4u;
        // 0x1903b8: 0xc6200028  lwc1        $f0, 0x28($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1903BCu;
        goto label_1903bc;
    }
    ctx->pc = 0x1903B4u;
    {
        const bool branch_taken_0x1903b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1903b4) {
            ctx->pc = 0x1903B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1903B4u;
            // 0x1903b8: 0xc6200028  lwc1        $f0, 0x28($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x190894u;
            goto label_190894;
        }
    }
    ctx->pc = 0x1903BCu;
label_1903bc:
    // 0x1903bc: 0x8e8300fc  lw          $v1, 0xFC($s4)
    ctx->pc = 0x1903bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 252)));
label_1903c0:
    // 0x1903c0: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_1903c4:
    if (ctx->pc == 0x1903C4u) {
        ctx->pc = 0x1903C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1903C0u;
        // 0x1903c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1903C8u;
        goto label_1903c8;
    }
    ctx->pc = 0x1903C0u;
    {
        const bool branch_taken_0x1903c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1903C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1903C0u;
        // 0x1903c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1903c0) {
            ctx->pc = 0x190400u;
            goto label_190400;
        }
    }
    ctx->pc = 0x1903C8u;
label_1903c8:
    // 0x1903c8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1903c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_1903cc:
    // 0x1903cc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1903ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1903d0:
    // 0x1903d0: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_1903d4:
    if (ctx->pc == 0x1903D4u) {
        ctx->pc = 0x1903D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1903D0u;
        // 0x1903d4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1903D8u;
        goto label_1903d8;
    }
    ctx->pc = 0x1903D0u;
    {
        const bool branch_taken_0x1903d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1903D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1903D0u;
        // 0x1903d4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1903d0) {
            ctx->pc = 0x190400u;
            goto label_190400;
        }
    }
    ctx->pc = 0x1903D8u;
label_1903d8:
    // 0x1903d8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1903d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1903dc:
    // 0x1903dc: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1903dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1903e0:
    // 0x1903e0: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x1903e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_1903e4:
    // 0x1903e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1903e8:
    if (ctx->pc == 0x1903E8u) {
        ctx->pc = 0x1903E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1903E4u;
        // 0x1903e8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1903ECu;
        goto label_1903ec;
    }
    ctx->pc = 0x1903E4u;
    {
        const bool branch_taken_0x1903e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1903E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1903E4u;
        // 0x1903e8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1903e4) {
            ctx->pc = 0x190400u;
            goto label_190400;
        }
    }
    ctx->pc = 0x1903ECu;
label_1903ec:
    // 0x1903ec: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1903ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1903f0:
    // 0x1903f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1903f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1903f4:
    // 0x1903f4: 0x1443fff8  bne         $v0, $v1, . + 4 + (-0x8 << 2)
label_1903f8:
    if (ctx->pc == 0x1903F8u) {
        ctx->pc = 0x1903F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1903F4u;
        // 0x1903f8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1903FCu;
        goto label_1903fc;
    }
    ctx->pc = 0x1903F4u;
    {
        const bool branch_taken_0x1903f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1903F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1903F4u;
        // 0x1903f8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1903f4) {
            ctx->pc = 0x1903D8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_1903d8;
        }
    }
    ctx->pc = 0x1903FCu;
label_1903fc:
    // 0x1903fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1903fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_190400:
    // 0x190400: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x190400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_190404:
    // 0x190404: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_190408:
    if (ctx->pc == 0x190408u) {
        ctx->pc = 0x190408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190404u;
        // 0x190408: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19040Cu;
        goto label_19040c;
    }
    ctx->pc = 0x190404u;
    {
        const bool branch_taken_0x190404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x190408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190404u;
        // 0x190408: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190404) {
            ctx->pc = 0x19043Cu;
            goto label_19043c;
        }
    }
    ctx->pc = 0x19040Cu;
label_19040c:
    // 0x19040c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19040cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_190410:
    // 0x190410: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x190410u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_190414:
    // 0x190414: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x190414u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_190418:
    // 0x190418: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x190418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19041c:
    // 0x19041c: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19041cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_190420:
    // 0x190420: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x190420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_190424:
    // 0x190424: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x190424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_190428:
    // 0x190428: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x190428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19042c:
    // 0x19042c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_190430:
    if (ctx->pc == 0x190430u) {
        ctx->pc = 0x190430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19042Cu;
        // 0x190430: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190434u;
        goto label_190434;
    }
    ctx->pc = 0x19042Cu;
    {
        const bool branch_taken_0x19042c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x190430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19042Cu;
        // 0x190430: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19042c) {
            ctx->pc = 0x190438u;
            goto label_190438;
        }
    }
    ctx->pc = 0x190434u;
label_190434:
    // 0x190434: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x190434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_190438:
    // 0x190438: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x190438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19043c:
    // 0x19043c: 0x12400130  beqz        $s2, . + 4 + (0x130 << 2)
label_190440:
    if (ctx->pc == 0x190440u) {
        ctx->pc = 0x190440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19043Cu;
        // 0x190440: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190444u;
        goto label_190444;
    }
    ctx->pc = 0x19043Cu;
    {
        const bool branch_taken_0x19043c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x190440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19043Cu;
        // 0x190440: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19043c) {
            ctx->pc = 0x190900u;
            goto label_190900;
        }
    }
    ctx->pc = 0x190444u;
label_190444:
    // 0x190444: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x190444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_190448:
    // 0x190448: 0x844400e8  lh          $a0, 0xE8($v0)
    ctx->pc = 0x190448u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 232)));
label_19044c:
    // 0x19044c: 0x8c4200ec  lw          $v0, 0xEC($v0)
    ctx->pc = 0x19044cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
label_190450:
    // 0x190450: 0x40f809  jalr        $v0
label_190454:
    if (ctx->pc == 0x190454u) {
        ctx->pc = 0x190454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190450u;
        // 0x190454: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190458u;
        goto label_190458;
    }
    ctx->pc = 0x190450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x190458u);
        ctx->pc = 0x190454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190450u;
        // 0x190454: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190450u, 0x190458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x190458u;
label_190458:
    // 0x190458: 0x7fa20070  sq          $v0, 0x70($sp)
    ctx->pc = 0x190458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
label_19045c:
    // 0x19045c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x19045cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_190460:
    // 0x190460: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x190460u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_190464:
    // 0x190464: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x190464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_190468:
    // 0x190468: 0x40f809  jalr        $v0
label_19046c:
    if (ctx->pc == 0x19046Cu) {
        ctx->pc = 0x19046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190468u;
        // 0x19046c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190470u;
        goto label_190470;
    }
    ctx->pc = 0x190468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x190470u);
        ctx->pc = 0x19046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190468u;
        // 0x19046c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190468u, 0x190470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x190470u;
label_190470:
    // 0x190470: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x190470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_190474:
    // 0x190474: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x190474u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
label_190478:
    // 0x190478: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x190478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_19047c:
    // 0x19047c: 0xdba10070  lqc2        $vf1, 0x70($sp)
    ctx->pc = 0x19047cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_190480:
    // 0x190480: 0x460700c2  mul.s       $f3, $f0, $f7
    ctx->pc = 0x190480u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
label_190484:
    // 0x190484: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x190484u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_190488:
    // 0x190488: 0x4be408ec  vsub.xyzw   $vf3, $vf1, $vf4
    ctx->pc = 0x190488u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19048c:
    // 0x19048c: 0xfba30080  sqc2        $vf3, 0x80($sp)
    ctx->pc = 0x19048cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[3]));
label_190490:
    // 0x190490: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x190490u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_190494:
    // 0x190494: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x190494u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_190498:
    // 0x190498: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x190498u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19049c:
    // 0x19049c: 0x86630058  lh          $v1, 0x58($s3)
    ctx->pc = 0x19049cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 88)));
label_1904a0:
    // 0x1904a0: 0xdba20080  lqc2        $vf2, 0x80($sp)
    ctx->pc = 0x1904a0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1904a4:
    // 0x1904a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1904a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1904a8:
    // 0x1904a8: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1904a8u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_1904ac:
    // 0x1904ac: 0x4a0003bf  vwaitq
    ctx->pc = 0x1904acu;
    // VWAITQ (Q already resolved in this runtime)
label_1904b0:
    // 0x1904b0: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x1904b0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1904b4:
    // 0x1904b4: 0x4a0002ff  vnop
    ctx->pc = 0x1904b4u;
    // NOP operation, no action needed for VU0
label_1904b8:
    // 0x1904b8: 0x4a0002ff  vnop
    ctx->pc = 0x1904b8u;
    // NOP operation, no action needed for VU0
label_1904bc:
    // 0x1904bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1904bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1904c0:
    // 0x1904c0: 0x4be1133c  vmove.xyzw  $vf1, $vf2
    ctx->pc = 0x1904c0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
label_1904c4:
    // 0x1904c4: 0xfba10080  sqc2        $vf1, 0x80($sp)
    ctx->pc = 0x1904c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[1]));
label_1904c8:
    // 0x1904c8: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
label_1904cc:
    if (ctx->pc == 0x1904CCu) {
        ctx->pc = 0x1904CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1904C8u;
        // 0x1904cc: 0xfba10010  sqc2        $vf1, 0x10($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1904D0u;
        goto label_1904d0;
    }
    ctx->pc = 0x1904C8u;
    {
        const bool branch_taken_0x1904c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1904CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1904C8u;
        // 0x1904cc: 0xfba10010  sqc2        $vf1, 0x10($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1904c8) {
            ctx->pc = 0x1905B8u;
            goto label_1905b8;
        }
    }
    ctx->pc = 0x1904D0u;
label_1904d0:
    // 0x1904d0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x1904d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1904d4:
    // 0x1904d4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_1904d8:
    if (ctx->pc == 0x1904D8u) {
        ctx->pc = 0x1904D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1904D4u;
        // 0x1904d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1904DCu;
        goto label_1904dc;
    }
    ctx->pc = 0x1904D4u;
    {
        const bool branch_taken_0x1904d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1904D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1904D4u;
        // 0x1904d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1904d4) {
            ctx->pc = 0x1904F0u;
            goto label_1904f0;
        }
    }
    ctx->pc = 0x1904DCu;
label_1904dc:
    // 0x1904dc: 0x10620058  beq         $v1, $v0, . + 4 + (0x58 << 2)
label_1904e0:
    if (ctx->pc == 0x1904E0u) {
        ctx->pc = 0x1904E4u;
        goto label_1904e4;
    }
    ctx->pc = 0x1904DCu;
    {
        const bool branch_taken_0x1904dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1904dc) {
            ctx->pc = 0x190640u;
            goto label_190640;
        }
    }
    ctx->pc = 0x1904E4u;
label_1904e4:
    // 0x1904e4: 0x100000a2  b           . + 4 + (0xA2 << 2)
label_1904e8:
    if (ctx->pc == 0x1904E8u) {
        ctx->pc = 0x1904ECu;
        goto label_1904ec;
    }
    ctx->pc = 0x1904E4u;
    {
        const bool branch_taken_0x1904e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1904e4) {
            ctx->pc = 0x190770u;
            goto label_190770;
        }
    }
    ctx->pc = 0x1904ECu;
label_1904ec:
    // 0x1904ec: 0x0  nop
    ctx->pc = 0x1904ecu;
    // NOP
label_1904f0:
    // 0x1904f0: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x1904f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1904f4:
    // 0x1904f4: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1904f4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1904f8:
    // 0x1904f8: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1904f8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1904fc:
    // 0x1904fc: 0xc6640038  lwc1        $f4, 0x38($s3)
    ctx->pc = 0x1904fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_190500:
    // 0x190500: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x190500u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_190504:
    // 0x190504: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x190504u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_190508:
    // 0x190508: 0x46000084  c1          0x84
    ctx->pc = 0x190508u;
    ctx->f[2] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_19050c:
    // 0x19050c: 0x46072002  mul.s       $f0, $f4, $f7
    ctx->pc = 0x19050cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[7]);
label_190510:
    // 0x190510: 0x46031180  add.s       $f6, $f2, $f3
    ctx->pc = 0x190510u;
    ctx->f[6] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
label_190514:
    // 0x190514: 0x46060036  c.le.s      $f0, $f6
    ctx->pc = 0x190514u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_190518:
    // 0x190518: 0x45000095  bc1f        . + 4 + (0x95 << 2)
label_19051c:
    if (ctx->pc == 0x19051Cu) {
        ctx->pc = 0x190520u;
        goto label_190520;
    }
    ctx->pc = 0x190518u;
    {
        const bool branch_taken_0x190518 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x190518) {
            ctx->pc = 0x190770u;
            goto label_190770;
        }
    }
    ctx->pc = 0x190520u;
label_190520:
    // 0x190520: 0xc661003c  lwc1        $f1, 0x3C($s3)
    ctx->pc = 0x190520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_190524:
    // 0x190524: 0x46031141  sub.s       $f5, $f2, $f3
    ctx->pc = 0x190524u;
    ctx->f[5] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
label_190528:
    // 0x190528: 0x46070802  mul.s       $f0, $f1, $f7
    ctx->pc = 0x190528u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[7]);
label_19052c:
    // 0x19052c: 0x46002836  c.le.s      $f5, $f0
    ctx->pc = 0x19052cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_190530:
    // 0x190530: 0x0  nop
    ctx->pc = 0x190530u;
    // NOP
label_190534:
    // 0x190534: 0x4500008e  bc1f        . + 4 + (0x8E << 2)
label_190538:
    if (ctx->pc == 0x190538u) {
        ctx->pc = 0x190538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190534u;
        // 0x190538: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19053Cu;
        goto label_19053c;
    }
    ctx->pc = 0x190534u;
    {
        const bool branch_taken_0x190534 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x190538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190534u;
        // 0x190538: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190534) {
            ctx->pc = 0x190770u;
            goto label_190770;
        }
    }
    ctx->pc = 0x19053Cu;
label_19053c:
    // 0x19053c: 0x46040801  sub.s       $f0, $f1, $f4
    ctx->pc = 0x19053cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
label_190540:
    // 0x190540: 0xc6620040  lwc1        $f2, 0x40($s3)
    ctx->pc = 0x190540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_190544:
    // 0x190544: 0xc623002c  lwc1        $f3, 0x2C($s1)
    ctx->pc = 0x190544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_190548:
    // 0x190548: 0xc441c658  lwc1        $f1, -0x39A8($v0)
    ctx->pc = 0x190548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_19054c:
    // 0x19054c: 0x46070002  mul.s       $f0, $f0, $f7
    ctx->pc = 0x19054cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
label_190550:
    // 0x190550: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x190550u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
label_190554:
    // 0x190554: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x190554u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_190558:
    // 0x190558: 0x46000040  add.s       $f1, $f0, $f0
    ctx->pc = 0x190558u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_19055c:
    // 0x19055c: 0x46011801  sub.s       $f0, $f3, $f1
    ctx->pc = 0x19055cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
label_190560:
    // 0x190560: 0x46060036  c.le.s      $f0, $f6
    ctx->pc = 0x190560u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_190564:
    // 0x190564: 0x45000082  bc1f        . + 4 + (0x82 << 2)
label_190568:
    if (ctx->pc == 0x190568u) {
        ctx->pc = 0x19056Cu;
        goto label_19056c;
    }
    ctx->pc = 0x190564u;
    {
        const bool branch_taken_0x190564 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x190564) {
            ctx->pc = 0x190770u;
            goto label_190770;
        }
    }
    ctx->pc = 0x19056Cu;
label_19056c:
    // 0x19056c: 0x46011800  add.s       $f0, $f3, $f1
    ctx->pc = 0x19056cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
label_190570:
    // 0x190570: 0x46002836  c.le.s      $f5, $f0
    ctx->pc = 0x190570u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_190574:
    // 0x190574: 0x0  nop
    ctx->pc = 0x190574u;
    // NOP
label_190578:
    // 0x190578: 0x4500007d  bc1f        . + 4 + (0x7D << 2)
label_19057c:
    if (ctx->pc == 0x19057Cu) {
        ctx->pc = 0x19057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190578u;
        // 0x19057c: 0xdba20070  lqc2        $vf2, 0x70($sp) (Delay Slot)
        ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190580u;
        goto label_190580;
    }
    ctx->pc = 0x190578u;
    {
        const bool branch_taken_0x190578 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x19057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190578u;
        // 0x19057c: 0xdba20070  lqc2        $vf2, 0x70($sp) (Delay Slot)
        ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190578) {
            ctx->pc = 0x190770u;
            goto label_190770;
        }
    }
    ctx->pc = 0x190580u;
label_190580:
    // 0x190580: 0x4a841045  vsuby.y     $vf1, $vf2, $vf4y
    ctx->pc = 0x190580u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_190584:
    // 0x190584: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x190584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
label_190588:
    // 0x190588: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x190588u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19058c:
    // 0x19058c: 0x4be109fd  vabs.xyzw   $vf1, $vf1
    ctx->pc = 0x19058cu;
    { const __m128i bits = _mm_castps_si128(ctx->vu0_vf[1]); const __m128i denormal = _mm_cmpeq_epi32(_mm_and_si128(bits, _mm_set1_epi32(0x7F800000)), _mm_setzero_si128()); __m128 res = _mm_castsi128_ps(_mm_andnot_si128(denormal, _mm_and_si128(bits, _mm_set1_epi32(0x7FFFFFFF)))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_190590:
    // 0x190590: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x190590u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_190594:
    // 0x190594: 0x700317c9  prot3w      $v0, $v1
    ctx->pc = 0x190594u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 3)));
label_190598:
    // 0x190598: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x190598u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19059c:
    // 0x19059c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x19059cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1905a0:
    // 0x1905a0: 0x0  nop
    ctx->pc = 0x1905a0u;
    // NOP
label_1905a4:
    // 0x1905a4: 0x45030072  bc1tl       . + 4 + (0x72 << 2)
label_1905a8:
    if (ctx->pc == 0x1905A8u) {
        ctx->pc = 0x1905A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1905A4u;
        // 0x1905a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1905ACu;
        goto label_1905ac;
    }
    ctx->pc = 0x1905A4u;
    {
        const bool branch_taken_0x1905a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1905a4) {
            ctx->pc = 0x1905A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1905A4u;
            // 0x1905a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x190770u;
            goto label_190770;
        }
    }
    ctx->pc = 0x1905ACu;
label_1905ac:
    // 0x1905ac: 0x10000070  b           . + 4 + (0x70 << 2)
label_1905b0:
    if (ctx->pc == 0x1905B0u) {
        ctx->pc = 0x1905B4u;
        goto label_1905b4;
    }
    ctx->pc = 0x1905ACu;
    {
        const bool branch_taken_0x1905ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1905ac) {
            ctx->pc = 0x190770u;
            goto label_190770;
        }
    }
    ctx->pc = 0x1905B4u;
label_1905b4:
    // 0x1905b4: 0x0  nop
    ctx->pc = 0x1905b4u;
    // NOP
label_1905b8:
    // 0x1905b8: 0xfba30050  sqc2        $vf3, 0x50($sp)
    ctx->pc = 0x1905b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[3]));
label_1905bc:
    // 0x1905bc: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x1905bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1905c0:
    // 0x1905c0: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1905c0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1905c4:
    // 0x1905c4: 0x4a8100c0  vaddx.y     $vf3, $vf0, $vf1x
    ctx->pc = 0x1905c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1905c8:
    // 0x1905c8: 0x4be11b3c  vmove.xyzw  $vf1, $vf3
    ctx->pc = 0x1905c8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
label_1905cc:
    // 0x1905cc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1905ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1905d0:
    // 0x1905d0: 0x4be108aa  vmul.xyzw   $vf2, $vf1, $vf1
    ctx->pc = 0x1905d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1905d4:
    // 0x1905d4: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x1905d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
label_1905d8:
    // 0x1905d8: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1905d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1905dc:
    // 0x1905dc: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1905dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1905e0:
    // 0x1905e0: 0xc6610038  lwc1        $f1, 0x38($s3)
    ctx->pc = 0x1905e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1905e4:
    // 0x1905e4: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x1905e4u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_1905e8:
    // 0x1905e8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1905e8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1905ec:
    // 0x1905ec: 0x46070842  mul.s       $f1, $f1, $f7
    ctx->pc = 0x1905ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[7]);
label_1905f0:
    // 0x1905f0: 0x46000004  c1          0x4
    ctx->pc = 0x1905f0u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_1905f4:
    // 0x1905f4: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1905f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
label_1905f8:
    // 0x1905f8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1905f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1905fc:
    // 0x1905fc: 0x0  nop
    ctx->pc = 0x1905fcu;
    // NOP
label_190600:
    // 0x190600: 0x4500005a  bc1f        . + 4 + (0x5A << 2)
label_190604:
    if (ctx->pc == 0x190604u) {
        ctx->pc = 0x190604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190600u;
        // 0x190604: 0xdba20070  lqc2        $vf2, 0x70($sp) (Delay Slot)
        ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190608u;
        goto label_190608;
    }
    ctx->pc = 0x190600u;
    {
        const bool branch_taken_0x190600 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x190604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190600u;
        // 0x190604: 0xdba20070  lqc2        $vf2, 0x70($sp) (Delay Slot)
        ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190600) {
            ctx->pc = 0x19076Cu;
            goto label_19076c;
        }
    }
    ctx->pc = 0x190608u;
label_190608:
    // 0x190608: 0x4a841045  vsuby.y     $vf1, $vf2, $vf4y
    ctx->pc = 0x190608u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19060c:
    // 0x19060c: 0x44041800  mfc1        $a0, $f3
    ctx->pc = 0x19060cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_190610:
    // 0x190610: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x190610u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_190614:
    // 0x190614: 0x4be109fd  vabs.xyzw   $vf1, $vf1
    ctx->pc = 0x190614u;
    { const __m128i bits = _mm_castps_si128(ctx->vu0_vf[1]); const __m128i denormal = _mm_cmpeq_epi32(_mm_and_si128(bits, _mm_set1_epi32(0x7F800000)), _mm_setzero_si128()); __m128 res = _mm_castsi128_ps(_mm_andnot_si128(denormal, _mm_and_si128(bits, _mm_set1_epi32(0x7FFFFFFF)))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_190618:
    // 0x190618: 0x4a820844  vsubx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x190618u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19061c:
    // 0x19061c: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x19061cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
label_190620:
    // 0x190620: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x190620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_190624:
    // 0x190624: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x190624u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_190628:
    // 0x190628: 0x700417c9  prot3w      $v0, $a0
    ctx->pc = 0x190628u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 4)));
label_19062c:
    // 0x19062c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19062cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_190630:
    // 0x190630: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x190630u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_190634:
    // 0x190634: 0x1000004b  b           . + 4 + (0x4B << 2)
label_190638:
    if (ctx->pc == 0x190638u) {
        ctx->pc = 0x19063Cu;
        goto label_19063c;
    }
    ctx->pc = 0x190634u;
    {
        const bool branch_taken_0x190634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190634) {
            ctx->pc = 0x190764u;
            goto label_190764;
        }
    }
    ctx->pc = 0x19063Cu;
label_19063c:
    // 0x19063c: 0x0  nop
    ctx->pc = 0x19063cu;
    // NOP
label_190640:
    // 0x190640: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x190640u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_190644:
    // 0x190644: 0xfba30060  sqc2        $vf3, 0x60($sp)
    ctx->pc = 0x190644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[3]));
label_190648:
    // 0x190648: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x190648u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19064c:
    // 0x19064c: 0xc66c0044  lwc1        $f12, 0x44($s3)
    ctx->pc = 0x19064cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_190650:
    // 0x190650: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x190650u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_190654:
    // 0x190654: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x190654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
label_190658:
    // 0x190658: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x190658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_19065c:
    // 0x19065c: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x19065cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_190660:
    // 0x190660: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x190660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
label_190664:
    // 0x190664: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x190664u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
label_190668:
    // 0x190668: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x190668u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19066c:
    // 0x19066c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19066cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_190670:
    // 0x190670: 0x46026303  div.s       $f12, $f12, $f2
    ctx->pc = 0x190670u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[12], ctx->f[2]);
label_190674:
    // 0x190674: 0x46000504  c1          0x504
    ctx->pc = 0x190674u;
    ctx->f[20] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_190678:
    // 0x190678: 0xfba40090  sqc2        $vf4, 0x90($sp)
    ctx->pc = 0x190678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[4]));
label_19067c:
    // 0x19067c: 0xc060e52  jal         func_183948
label_190680:
    if (ctx->pc == 0x190680u) {
        ctx->pc = 0x190680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19067Cu;
        // 0x190680: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x190684u;
        goto label_190684;
    }
    ctx->pc = 0x19067Cu;
    SET_GPR_U32(ctx, 31, 0x190684u);
    ctx->pc = 0x190680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19067Cu;
    // 0x190680: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x183948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183948u, 0x19067Cu, 0x190684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190684u;
label_190684:
    // 0x190684: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x190684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_190688:
    // 0x190688: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x190688u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_19068c:
    // 0x19068c: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x19068cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_190690:
    // 0x190690: 0xdba20060  lqc2        $vf2, 0x60($sp)
    ctx->pc = 0x190690u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_190694:
    // 0x190694: 0x4a810080  vaddx.y     $vf2, $vf0, $vf1x
    ctx->pc = 0x190694u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_190698:
    // 0x190698: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x190698u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19069c:
    // 0x19069c: 0xfba20060  sqc2        $vf2, 0x60($sp)
    ctx->pc = 0x19069cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[2]));
label_1906a0:
    // 0x1906a0: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1906a0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1906a4:
    // 0x1906a4: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1906a4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1906a8:
    // 0x1906a8: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x1906a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
label_1906ac:
    // 0x1906ac: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x1906acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
label_1906b0:
    // 0x1906b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1906b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1906b4:
    // 0x1906b4: 0x4be3133c  vmove.xyzw  $vf3, $vf2
    ctx->pc = 0x1906b4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
label_1906b8:
    // 0x1906b8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1906b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1906bc:
    // 0x1906bc: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1906bcu;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_1906c0:
    // 0x1906c0: 0x4a0003bf  vwaitq
    ctx->pc = 0x1906c0u;
    // VWAITQ (Q already resolved in this runtime)
label_1906c4:
    // 0x1906c4: 0x4bc018dc  vmulq.xyz   $vf3, $vf3, $Q
    ctx->pc = 0x1906c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1906c8:
    // 0x1906c8: 0x4a0002ff  vnop
    ctx->pc = 0x1906c8u;
    // NOP operation, no action needed for VU0
label_1906cc:
    // 0x1906cc: 0x4a0002ff  vnop
    ctx->pc = 0x1906ccu;
    // NOP operation, no action needed for VU0
label_1906d0:
    // 0x1906d0: 0xdba40090  lqc2        $vf4, 0x90($sp)
    ctx->pc = 0x1906d0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1906d4:
    // 0x1906d4: 0xfba30060  sqc2        $vf3, 0x60($sp)
    ctx->pc = 0x1906d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[3]));
label_1906d8:
    // 0x1906d8: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x1906d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_1906dc:
    // 0x1906dc: 0xc621002c  lwc1        $f1, 0x2C($s1)
    ctx->pc = 0x1906dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1906e0:
    // 0x1906e0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1906e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1906e4:
    // 0x1906e4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1906e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1906e8:
    // 0x1906e8: 0x0  nop
    ctx->pc = 0x1906e8u;
    // NOP
label_1906ec:
    // 0x1906ec: 0x45000020  bc1f        . + 4 + (0x20 << 2)
label_1906f0:
    if (ctx->pc == 0x1906F0u) {
        ctx->pc = 0x1906F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1906ECu;
        // 0x1906f0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1906F4u;
        goto label_1906f4;
    }
    ctx->pc = 0x1906ECu;
    {
        const bool branch_taken_0x1906ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1906F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1906ECu;
        // 0x1906f0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1906ec) {
            ctx->pc = 0x190770u;
            goto label_190770;
        }
    }
    ctx->pc = 0x1906F4u;
label_1906f4:
    // 0x1906f4: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x1906f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
label_1906f8:
    // 0x1906f8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1906f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_1906fc:
    // 0x1906fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1906fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_190700:
    // 0x190700: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x190700u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_190704:
    // 0x190704: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x190704u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_190708:
    // 0x190708: 0x0  nop
    ctx->pc = 0x190708u;
    // NOP
label_19070c:
    // 0x19070c: 0x45000018  bc1f        . + 4 + (0x18 << 2)
label_190710:
    if (ctx->pc == 0x190710u) {
        ctx->pc = 0x190710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19070Cu;
        // 0x190710: 0xdba20070  lqc2        $vf2, 0x70($sp) (Delay Slot)
        ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190714u;
        goto label_190714;
    }
    ctx->pc = 0x19070Cu;
    {
        const bool branch_taken_0x19070c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x190710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19070Cu;
        // 0x190710: 0xdba20070  lqc2        $vf2, 0x70($sp) (Delay Slot)
        ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19070c) {
            ctx->pc = 0x190770u;
            goto label_190770;
        }
    }
    ctx->pc = 0x190714u;
label_190714:
    // 0x190714: 0x4a841045  vsuby.y     $vf1, $vf2, $vf4y
    ctx->pc = 0x190714u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_190718:
    // 0x190718: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x190718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
label_19071c:
    // 0x19071c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x19071cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_190720:
    // 0x190720: 0x4be109fd  vabs.xyzw   $vf1, $vf1
    ctx->pc = 0x190720u;
    { const __m128i bits = _mm_castps_si128(ctx->vu0_vf[1]); const __m128i denormal = _mm_cmpeq_epi32(_mm_and_si128(bits, _mm_set1_epi32(0x7F800000)), _mm_setzero_si128()); __m128 res = _mm_castsi128_ps(_mm_andnot_si128(denormal, _mm_and_si128(bits, _mm_set1_epi32(0x7FFFFFFF)))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_190724:
    // 0x190724: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x190724u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_190728:
    // 0x190728: 0x700417c9  prot3w      $v0, $a0
    ctx->pc = 0x190728u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 4)));
label_19072c:
    // 0x19072c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19072cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_190730:
    // 0x190730: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x190730u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_190734:
    // 0x190734: 0x0  nop
    ctx->pc = 0x190734u;
    // NOP
label_190738:
    // 0x190738: 0x4500000d  bc1f        . + 4 + (0xD << 2)
label_19073c:
    if (ctx->pc == 0x19073Cu) {
        ctx->pc = 0x19073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190738u;
        // 0x19073c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190740u;
        goto label_190740;
    }
    ctx->pc = 0x190738u;
    {
        const bool branch_taken_0x190738 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x19073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190738u;
        // 0x19073c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190738) {
            ctx->pc = 0x190770u;
            goto label_190770;
        }
    }
    ctx->pc = 0x190740u;
label_190740:
    // 0x190740: 0xda220000  lqc2        $vf2, 0x0($s1)
    ctx->pc = 0x190740u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
label_190744:
    // 0x190744: 0x4be218aa  vmul.xyzw   $vf2, $vf3, $vf2
    ctx->pc = 0x190744u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_190748:
    // 0x190748: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x190748u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19074c:
    // 0x19074c: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x19074cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_190750:
    // 0x190750: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x190750u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_190754:
    // 0x190754: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x190754u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_190758:
    // 0x190758: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x190758u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19075c:
    // 0x19075c: 0x0  nop
    ctx->pc = 0x19075cu;
    // NOP
label_190760:
    // 0x190760: 0x0  nop
    ctx->pc = 0x190760u;
    // NOP
label_190764:
    // 0x190764: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_190768:
    if (ctx->pc == 0x190768u) {
        ctx->pc = 0x190768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190764u;
        // 0x190768: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19076Cu;
        goto label_19076c;
    }
    ctx->pc = 0x190764u;
    {
        const bool branch_taken_0x190764 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x190764) {
            ctx->pc = 0x190768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x190764u;
            // 0x190768: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19076Cu;
            goto label_19076c;
        }
    }
    ctx->pc = 0x19076Cu;
label_19076c:
    // 0x19076c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x19076cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_190770:
    // 0x190770: 0x10800064  beqz        $a0, . + 4 + (0x64 << 2)
label_190774:
    if (ctx->pc == 0x190774u) {
        ctx->pc = 0x190774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190770u;
        // 0x190774: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190778u;
        goto label_190778;
    }
    ctx->pc = 0x190770u;
    {
        const bool branch_taken_0x190770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x190774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190770u;
        // 0x190774: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190770) {
            ctx->pc = 0x190904u;
            goto label_190904;
        }
    }
    ctx->pc = 0x190778u;
label_190778:
    // 0x190778: 0x8e620054  lw          $v0, 0x54($s3)
    ctx->pc = 0x190778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_19077c:
    // 0x19077c: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x19077cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_190780:
    // 0x190780: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x190780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_190784:
    // 0x190784: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
label_190788:
    if (ctx->pc == 0x190788u) {
        ctx->pc = 0x190788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190784u;
        // 0x190788: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19078Cu;
        goto label_19078c;
    }
    ctx->pc = 0x190784u;
    {
        const bool branch_taken_0x190784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x190788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190784u;
        // 0x190788: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190784) {
            ctx->pc = 0x190810u;
            goto label_190810;
        }
    }
    ctx->pc = 0x19078Cu;
label_19078c:
    // 0x19078c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x19078cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_190790:
    // 0x190790: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x190790u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_190794:
    // 0x190794: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x190794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_190798:
    // 0x190798: 0x40f809  jalr        $v0
label_19079c:
    if (ctx->pc == 0x19079Cu) {
        ctx->pc = 0x19079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190798u;
        // 0x19079c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1907A0u;
        goto label_1907a0;
    }
    ctx->pc = 0x190798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1907A0u);
        ctx->pc = 0x19079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190798u;
        // 0x19079c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190798u, 0x1907A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1907A0u;
label_1907a0:
    // 0x1907a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1907a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1907a4:
    // 0x1907a4: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_1907a8:
    if (ctx->pc == 0x1907A8u) {
        ctx->pc = 0x1907ACu;
        goto label_1907ac;
    }
    ctx->pc = 0x1907A4u;
    {
        const bool branch_taken_0x1907a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1907a4) {
            ctx->pc = 0x190810u;
            goto label_190810;
        }
    }
    ctx->pc = 0x1907ACu;
label_1907ac:
    // 0x1907ac: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x1907acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_1907b0:
    // 0x1907b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1907b4:
    if (ctx->pc == 0x1907B4u) {
        ctx->pc = 0x1907B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1907B0u;
        // 0x1907b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1907B8u;
        goto label_1907b8;
    }
    ctx->pc = 0x1907B0u;
    {
        const bool branch_taken_0x1907b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1907B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1907B0u;
        // 0x1907b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1907b0) {
            ctx->pc = 0x1907CCu;
            goto label_1907cc;
        }
    }
    ctx->pc = 0x1907B8u;
label_1907b8:
    // 0x1907b8: 0xc090d56  jal         func_243558
label_1907bc:
    if (ctx->pc == 0x1907BCu) {
        ctx->pc = 0x1907BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1907B8u;
        // 0x1907bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1907C0u;
        goto label_1907c0;
    }
    ctx->pc = 0x1907B8u;
    SET_GPR_U32(ctx, 31, 0x1907C0u);
    ctx->pc = 0x1907BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1907B8u;
    // 0x1907bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243558u, 0x1907B8u, 0x1907C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1907C0u;
label_1907c0:
    // 0x1907c0: 0x80420013  lb          $v0, 0x13($v0)
    ctx->pc = 0x1907c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
label_1907c4:
    // 0x1907c4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1907c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1907c8:
    // 0x1907c8: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x1907c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1907cc:
    // 0x1907cc: 0x54600010  bnel        $v1, $zero, . + 4 + (0x10 << 2)
label_1907d0:
    if (ctx->pc == 0x1907D0u) {
        ctx->pc = 0x1907D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1907CCu;
        // 0x1907d0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1907D4u;
        goto label_1907d4;
    }
    ctx->pc = 0x1907CCu;
    {
        const bool branch_taken_0x1907cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1907cc) {
            ctx->pc = 0x1907D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1907CCu;
            // 0x1907d0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x190810u;
            goto label_190810;
        }
    }
    ctx->pc = 0x1907D4u;
label_1907d4:
    // 0x1907d4: 0x8e0201ac  lw          $v0, 0x1AC($s0)
    ctx->pc = 0x1907d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 428)));
label_1907d8:
    // 0x1907d8: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x1907d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_1907dc:
    // 0x1907dc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1907dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1907e0:
    // 0x1907e0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1907e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1907e4:
    // 0x1907e4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1907e8:
    if (ctx->pc == 0x1907E8u) {
        ctx->pc = 0x1907ECu;
        goto label_1907ec;
    }
    ctx->pc = 0x1907E4u;
    {
        const bool branch_taken_0x1907e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1907e4) {
            ctx->pc = 0x190810u;
            goto label_190810;
        }
    }
    ctx->pc = 0x1907ECu;
label_1907ec:
    // 0x1907ec: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
label_1907f0:
    if (ctx->pc == 0x1907F0u) {
        ctx->pc = 0x1907F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1907ECu;
        // 0x1907f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1907F4u;
        goto label_1907f4;
    }
    ctx->pc = 0x1907ECu;
    {
        const bool branch_taken_0x1907ec = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1907F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1907ECu;
        // 0x1907f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1907ec) {
            ctx->pc = 0x1907F8u;
            goto label_1907f8;
        }
    }
    ctx->pc = 0x1907F4u;
label_1907f4:
    // 0x1907f4: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x1907f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1907f8:
    // 0x1907f8: 0x9667004c  lhu         $a3, 0x4C($s3)
    ctx->pc = 0x1907f8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 76)));
label_1907fc:
    // 0x1907fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1907fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_190800:
    // 0x190800: 0xc0809a8  jal         func_2026A0
label_190804:
    if (ctx->pc == 0x190804u) {
        ctx->pc = 0x190804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190800u;
        // 0x190804: 0x3406ffff  ori         $a2, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x190808u;
        goto label_190808;
    }
    ctx->pc = 0x190800u;
    SET_GPR_U32(ctx, 31, 0x190808u);
    ctx->pc = 0x190804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190800u;
    // 0x190804: 0x3406ffff  ori         $a2, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2026A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2026A0u, 0x190800u, 0x190808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190808u;
label_190808:
    // 0x190808: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_19080c:
    if (ctx->pc == 0x19080Cu) {
        ctx->pc = 0x19080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190808u;
        // 0x19080c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190810u;
        goto label_190810;
    }
    ctx->pc = 0x190808u;
    {
        const bool branch_taken_0x190808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x190808) {
            ctx->pc = 0x19080Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x190808u;
            // 0x19080c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x190810u;
            goto label_190810;
        }
    }
    ctx->pc = 0x190810u;
label_190810:
    // 0x190810: 0x12c00006  beqz        $s6, . + 4 + (0x6 << 2)
label_190814:
    if (ctx->pc == 0x190814u) {
        ctx->pc = 0x190814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190810u;
        // 0x190814: 0x7ba60080  lq          $a2, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190818u;
        goto label_190818;
    }
    ctx->pc = 0x190810u;
    {
        const bool branch_taken_0x190810 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x190814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190810u;
        // 0x190814: 0x7ba60080  lq          $a2, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190810) {
            ctx->pc = 0x19082Cu;
            goto label_19082c;
        }
    }
    ctx->pc = 0x190818u;
label_190818:
    // 0x190818: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x190818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19081c:
    // 0x19081c: 0xc064034  jal         func_1900D0
label_190820:
    if (ctx->pc == 0x190820u) {
        ctx->pc = 0x190820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19081Cu;
        // 0x190820: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190824u;
        goto label_190824;
    }
    ctx->pc = 0x19081Cu;
    SET_GPR_U32(ctx, 31, 0x190824u);
    ctx->pc = 0x190820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19081Cu;
    // 0x190820: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1900D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1900D0u, 0x19081Cu, 0x190824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190824u;
label_190824:
    // 0x190824: 0x10000037  b           . + 4 + (0x37 << 2)
label_190828:
    if (ctx->pc == 0x190828u) {
        ctx->pc = 0x190828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190824u;
        // 0x190828: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19082Cu;
        goto label_19082c;
    }
    ctx->pc = 0x190824u;
    {
        const bool branch_taken_0x190824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190824u;
        // 0x190828: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190824) {
            ctx->pc = 0x190904u;
            goto label_190904;
        }
    }
    ctx->pc = 0x19082Cu;
label_19082c:
    // 0x19082c: 0x7ba70080  lq          $a3, 0x80($sp)
    ctx->pc = 0x19082cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_190830:
    // 0x190830: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x190830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_190834:
    // 0x190834: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x190834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_190838:
    // 0x190838: 0xc064050  jal         func_190140
label_19083c:
    if (ctx->pc == 0x19083Cu) {
        ctx->pc = 0x19083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190838u;
        // 0x19083c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190840u;
        goto label_190840;
    }
    ctx->pc = 0x190838u;
    SET_GPR_U32(ctx, 31, 0x190840u);
    ctx->pc = 0x19083Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190838u;
    // 0x19083c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190140u, 0x190838u, 0x190840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190840u;
label_190840:
    // 0x190840: 0x9622005c  lhu         $v0, 0x5C($s1)
    ctx->pc = 0x190840u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 92)));
label_190844:
    // 0x190844: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x190844u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_190848:
    // 0x190848: 0x9623005c  lhu         $v1, 0x5C($s1)
    ctx->pc = 0x190848u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 92)));
label_19084c:
    // 0x19084c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19084cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_190850:
    // 0x190850: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x190850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_190854:
    // 0x190854: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x190854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_190858:
    // 0x190858: 0xac540034  sw          $s4, 0x34($v0)
    ctx->pc = 0x190858u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 20));
label_19085c:
    // 0x19085c: 0x12e00028  beqz        $s7, . + 4 + (0x28 << 2)
label_190860:
    if (ctx->pc == 0x190860u) {
        ctx->pc = 0x190860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19085Cu;
        // 0x190860: 0xa623005c  sh          $v1, 0x5C($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 92), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190864u;
        goto label_190864;
    }
    ctx->pc = 0x19085Cu;
    {
        const bool branch_taken_0x19085c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x190860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19085Cu;
        // 0x190860: 0xa623005c  sh          $v1, 0x5C($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 92), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19085c) {
            ctx->pc = 0x190900u;
            goto label_190900;
        }
    }
    ctx->pc = 0x190864u;
label_190864:
    // 0x190864: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x190864u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_190868:
    // 0x190868: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x190868u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19086c:
    // 0x19086c: 0x0  nop
    ctx->pc = 0x19086cu;
    // NOP
label_190870:
    // 0x190870: 0x45010024  bc1t        . + 4 + (0x24 << 2)
label_190874:
    if (ctx->pc == 0x190874u) {
        ctx->pc = 0x190874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190870u;
        // 0x190874: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190878u;
        goto label_190878;
    }
    ctx->pc = 0x190870u;
    {
        const bool branch_taken_0x190870 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x190874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190870u;
        // 0x190874: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190870) {
            ctx->pc = 0x190904u;
            goto label_190904;
        }
    }
    ctx->pc = 0x190878u;
label_190878:
    // 0x190878: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x190878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19087c:
    // 0x19087c: 0xc076a7e  jal         func_1DA9F8
label_190880:
    if (ctx->pc == 0x190880u) {
        ctx->pc = 0x190880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19087Cu;
        // 0x190880: 0x8c44cd58  lw          $a0, -0x32A8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190884u;
        goto label_190884;
    }
    ctx->pc = 0x19087Cu;
    SET_GPR_U32(ctx, 31, 0x190884u);
    ctx->pc = 0x190880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19087Cu;
    // 0x190880: 0x8c44cd58  lw          $a0, -0x32A8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA9F8u, 0x19087Cu, 0x190884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190884u;
label_190884:
    // 0x190884: 0x1000001f  b           . + 4 + (0x1F << 2)
label_190888:
    if (ctx->pc == 0x190888u) {
        ctx->pc = 0x190888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190884u;
        // 0x190888: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19088Cu;
        goto label_19088c;
    }
    ctx->pc = 0x190884u;
    {
        const bool branch_taken_0x190884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190884u;
        // 0x190888: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190884) {
            ctx->pc = 0x190904u;
            goto label_190904;
        }
    }
    ctx->pc = 0x19088Cu;
label_19088c:
    // 0x19088c: 0x1000001d  b           . + 4 + (0x1D << 2)
label_190890:
    if (ctx->pc == 0x190890u) {
        ctx->pc = 0x190890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19088Cu;
        // 0x190890: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190894u;
        goto label_190894;
    }
    ctx->pc = 0x19088Cu;
    {
        const bool branch_taken_0x19088c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19088Cu;
        // 0x190890: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19088c) {
            ctx->pc = 0x190904u;
            goto label_190904;
        }
    }
    ctx->pc = 0x190894u;
label_190894:
    // 0x190894: 0x2402040f  addiu       $v0, $zero, 0x40F
    ctx->pc = 0x190894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1039));
label_190898:
    // 0x190898: 0xa7a20030  sh          $v0, 0x30($sp)
    ctx->pc = 0x190898u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 2));
label_19089c:
    // 0x19089c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x19089cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1908a0:
    // 0x1908a0: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1908a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
label_1908a4:
    // 0x1908a4: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x1908a4u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_1908a8:
    // 0x1908a8: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1908a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
label_1908ac:
    // 0x1908ac: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1908acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1908b0:
    // 0x1908b0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1908b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_1908b4:
    // 0x1908b4: 0x9623005c  lhu         $v1, 0x5C($s1)
    ctx->pc = 0x1908b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 92)));
label_1908b8:
    // 0x1908b8: 0x9622005c  lhu         $v0, 0x5C($s1)
    ctx->pc = 0x1908b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 92)));
label_1908bc:
    // 0x1908bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1908bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1908c0:
    // 0x1908c0: 0xafa40034  sw          $a0, 0x34($sp)
    ctx->pc = 0x1908c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
label_1908c4:
    // 0x1908c4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1908c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_1908c8:
    // 0x1908c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1908c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1908cc:
    // 0x1908cc: 0xa622005c  sh          $v0, 0x5C($s1)
    ctx->pc = 0x1908ccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 92), (uint16_t)GPR_U32(ctx, 2));
label_1908d0:
    // 0x1908d0: 0xac740034  sw          $s4, 0x34($v1)
    ctx->pc = 0x1908d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 20));
label_1908d4:
    // 0x1908d4: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
label_1908d8:
    if (ctx->pc == 0x1908D8u) {
        ctx->pc = 0x1908D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1908D4u;
        // 0x1908d8: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1908DCu;
        goto label_1908dc;
    }
    ctx->pc = 0x1908D4u;
    {
        const bool branch_taken_0x1908d4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1908D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1908D4u;
        // 0x1908d8: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1908d4) {
            ctx->pc = 0x1908E8u;
            goto label_1908e8;
        }
    }
    ctx->pc = 0x1908DCu;
label_1908dc:
    // 0x1908dc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1908dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1908e0:
    // 0x1908e0: 0xc076a7e  jal         func_1DA9F8
label_1908e4:
    if (ctx->pc == 0x1908E4u) {
        ctx->pc = 0x1908E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1908E0u;
        // 0x1908e4: 0x8c44cd58  lw          $a0, -0x32A8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1908E8u;
        goto label_1908e8;
    }
    ctx->pc = 0x1908E0u;
    SET_GPR_U32(ctx, 31, 0x1908E8u);
    ctx->pc = 0x1908E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1908E0u;
    // 0x1908e4: 0x8c44cd58  lw          $a0, -0x32A8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA9F8u, 0x1908E0u, 0x1908E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1908E8u;
label_1908e8:
    // 0x1908e8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1908e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1908ec:
    // 0x1908ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1908ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1908f0:
    // 0x1908f0: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x1908f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
label_1908f4:
    // 0x1908f4: 0xc047d6a  jal         func_11F5A8
label_1908f8:
    if (ctx->pc == 0x1908F8u) {
        ctx->pc = 0x1908F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1908F4u;
        // 0x1908f8: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1908FCu;
        goto label_1908fc;
    }
    ctx->pc = 0x1908F4u;
    SET_GPR_U32(ctx, 31, 0x1908FCu);
    ctx->pc = 0x1908F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1908F4u;
    // 0x1908f8: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x1908F4u, 0x1908FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1908FCu;
label_1908fc:
    // 0x1908fc: 0x0  nop
    ctx->pc = 0x1908fcu;
    // NOP
label_190900:
    // 0x190900: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x190900u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_190904:
    // 0x190904: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x190904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_190908:
    // 0x190908: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x190908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_19090c:
    // 0x19090c: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x19090cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_190910:
    // 0x190910: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x190910u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_190914:
    // 0x190914: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x190914u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_190918:
    // 0x190918: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x190918u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_19091c:
    // 0x19091c: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x19091cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_190920:
    // 0x190920: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x190920u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_190924:
    // 0x190924: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x190924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_190928:
    // 0x190928: 0xc7b40130  lwc1        $f20, 0x130($sp)
    ctx->pc = 0x190928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_19092c:
    // 0x19092c: 0x3e00008  jr          $ra
label_190930:
    if (ctx->pc == 0x190930u) {
        ctx->pc = 0x190930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19092Cu;
        // 0x190930: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190934u;
        goto label_190934;
    }
    ctx->pc = 0x19092Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19092Cu;
        // 0x190930: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19092Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190934u;
label_190934:
    // 0x190934: 0x0  nop
    ctx->pc = 0x190934u;
    // NOP
    ctx->pc = 0x190938u;
}
