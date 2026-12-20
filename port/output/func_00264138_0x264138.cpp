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

// Function: func_00264138
// Address: 0x264138 - 0x264a00
void func_00264138_0x264138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00264138_0x264138");
#endif

    switch (ctx->pc) {
        case 0x264138u: goto label_264138;
        case 0x26413cu: goto label_26413c;
        case 0x264140u: goto label_264140;
        case 0x264144u: goto label_264144;
        case 0x264148u: goto label_264148;
        case 0x26414cu: goto label_26414c;
        case 0x264150u: goto label_264150;
        case 0x264154u: goto label_264154;
        case 0x264158u: goto label_264158;
        case 0x26415cu: goto label_26415c;
        case 0x264160u: goto label_264160;
        case 0x264164u: goto label_264164;
        case 0x264168u: goto label_264168;
        case 0x26416cu: goto label_26416c;
        case 0x264170u: goto label_264170;
        case 0x264174u: goto label_264174;
        case 0x264178u: goto label_264178;
        case 0x26417cu: goto label_26417c;
        case 0x264180u: goto label_264180;
        case 0x264184u: goto label_264184;
        case 0x264188u: goto label_264188;
        case 0x26418cu: goto label_26418c;
        case 0x264190u: goto label_264190;
        case 0x264194u: goto label_264194;
        case 0x264198u: goto label_264198;
        case 0x26419cu: goto label_26419c;
        case 0x2641a0u: goto label_2641a0;
        case 0x2641a4u: goto label_2641a4;
        case 0x2641a8u: goto label_2641a8;
        case 0x2641acu: goto label_2641ac;
        case 0x2641b0u: goto label_2641b0;
        case 0x2641b4u: goto label_2641b4;
        case 0x2641b8u: goto label_2641b8;
        case 0x2641bcu: goto label_2641bc;
        case 0x2641c0u: goto label_2641c0;
        case 0x2641c4u: goto label_2641c4;
        case 0x2641c8u: goto label_2641c8;
        case 0x2641ccu: goto label_2641cc;
        case 0x2641d0u: goto label_2641d0;
        case 0x2641d4u: goto label_2641d4;
        case 0x2641d8u: goto label_2641d8;
        case 0x2641dcu: goto label_2641dc;
        case 0x2641e0u: goto label_2641e0;
        case 0x2641e4u: goto label_2641e4;
        case 0x2641e8u: goto label_2641e8;
        case 0x2641ecu: goto label_2641ec;
        case 0x2641f0u: goto label_2641f0;
        case 0x2641f4u: goto label_2641f4;
        case 0x2641f8u: goto label_2641f8;
        case 0x2641fcu: goto label_2641fc;
        case 0x264200u: goto label_264200;
        case 0x264204u: goto label_264204;
        case 0x264208u: goto label_264208;
        case 0x26420cu: goto label_26420c;
        case 0x264210u: goto label_264210;
        case 0x264214u: goto label_264214;
        case 0x264218u: goto label_264218;
        case 0x26421cu: goto label_26421c;
        case 0x264220u: goto label_264220;
        case 0x264224u: goto label_264224;
        case 0x264228u: goto label_264228;
        case 0x26422cu: goto label_26422c;
        case 0x264230u: goto label_264230;
        case 0x264234u: goto label_264234;
        case 0x264238u: goto label_264238;
        case 0x26423cu: goto label_26423c;
        case 0x264240u: goto label_264240;
        case 0x264244u: goto label_264244;
        case 0x264248u: goto label_264248;
        case 0x26424cu: goto label_26424c;
        case 0x264250u: goto label_264250;
        case 0x264254u: goto label_264254;
        case 0x264258u: goto label_264258;
        case 0x26425cu: goto label_26425c;
        case 0x264260u: goto label_264260;
        case 0x264264u: goto label_264264;
        case 0x264268u: goto label_264268;
        case 0x26426cu: goto label_26426c;
        case 0x264270u: goto label_264270;
        case 0x264274u: goto label_264274;
        case 0x264278u: goto label_264278;
        case 0x26427cu: goto label_26427c;
        case 0x264280u: goto label_264280;
        case 0x264284u: goto label_264284;
        case 0x264288u: goto label_264288;
        case 0x26428cu: goto label_26428c;
        case 0x264290u: goto label_264290;
        case 0x264294u: goto label_264294;
        case 0x264298u: goto label_264298;
        case 0x26429cu: goto label_26429c;
        case 0x2642a0u: goto label_2642a0;
        case 0x2642a4u: goto label_2642a4;
        case 0x2642a8u: goto label_2642a8;
        case 0x2642acu: goto label_2642ac;
        case 0x2642b0u: goto label_2642b0;
        case 0x2642b4u: goto label_2642b4;
        case 0x2642b8u: goto label_2642b8;
        case 0x2642bcu: goto label_2642bc;
        case 0x2642c0u: goto label_2642c0;
        case 0x2642c4u: goto label_2642c4;
        case 0x2642c8u: goto label_2642c8;
        case 0x2642ccu: goto label_2642cc;
        case 0x2642d0u: goto label_2642d0;
        case 0x2642d4u: goto label_2642d4;
        case 0x2642d8u: goto label_2642d8;
        case 0x2642dcu: goto label_2642dc;
        case 0x2642e0u: goto label_2642e0;
        case 0x2642e4u: goto label_2642e4;
        case 0x2642e8u: goto label_2642e8;
        case 0x2642ecu: goto label_2642ec;
        case 0x2642f0u: goto label_2642f0;
        case 0x2642f4u: goto label_2642f4;
        case 0x2642f8u: goto label_2642f8;
        case 0x2642fcu: goto label_2642fc;
        case 0x264300u: goto label_264300;
        case 0x264304u: goto label_264304;
        case 0x264308u: goto label_264308;
        case 0x26430cu: goto label_26430c;
        case 0x264310u: goto label_264310;
        case 0x264314u: goto label_264314;
        case 0x264318u: goto label_264318;
        case 0x26431cu: goto label_26431c;
        case 0x264320u: goto label_264320;
        case 0x264324u: goto label_264324;
        case 0x264328u: goto label_264328;
        case 0x26432cu: goto label_26432c;
        case 0x264330u: goto label_264330;
        case 0x264334u: goto label_264334;
        case 0x264338u: goto label_264338;
        case 0x26433cu: goto label_26433c;
        case 0x264340u: goto label_264340;
        case 0x264344u: goto label_264344;
        case 0x264348u: goto label_264348;
        case 0x26434cu: goto label_26434c;
        case 0x264350u: goto label_264350;
        case 0x264354u: goto label_264354;
        case 0x264358u: goto label_264358;
        case 0x26435cu: goto label_26435c;
        case 0x264360u: goto label_264360;
        case 0x264364u: goto label_264364;
        case 0x264368u: goto label_264368;
        case 0x26436cu: goto label_26436c;
        case 0x264370u: goto label_264370;
        case 0x264374u: goto label_264374;
        case 0x264378u: goto label_264378;
        case 0x26437cu: goto label_26437c;
        case 0x264380u: goto label_264380;
        case 0x264384u: goto label_264384;
        case 0x264388u: goto label_264388;
        case 0x26438cu: goto label_26438c;
        case 0x264390u: goto label_264390;
        case 0x264394u: goto label_264394;
        case 0x264398u: goto label_264398;
        case 0x26439cu: goto label_26439c;
        case 0x2643a0u: goto label_2643a0;
        case 0x2643a4u: goto label_2643a4;
        case 0x2643a8u: goto label_2643a8;
        case 0x2643acu: goto label_2643ac;
        case 0x2643b0u: goto label_2643b0;
        case 0x2643b4u: goto label_2643b4;
        case 0x2643b8u: goto label_2643b8;
        case 0x2643bcu: goto label_2643bc;
        case 0x2643c0u: goto label_2643c0;
        case 0x2643c4u: goto label_2643c4;
        case 0x2643c8u: goto label_2643c8;
        case 0x2643ccu: goto label_2643cc;
        case 0x2643d0u: goto label_2643d0;
        case 0x2643d4u: goto label_2643d4;
        case 0x2643d8u: goto label_2643d8;
        case 0x2643dcu: goto label_2643dc;
        case 0x2643e0u: goto label_2643e0;
        case 0x2643e4u: goto label_2643e4;
        case 0x2643e8u: goto label_2643e8;
        case 0x2643ecu: goto label_2643ec;
        case 0x2643f0u: goto label_2643f0;
        case 0x2643f4u: goto label_2643f4;
        case 0x2643f8u: goto label_2643f8;
        case 0x2643fcu: goto label_2643fc;
        case 0x264400u: goto label_264400;
        case 0x264404u: goto label_264404;
        case 0x264408u: goto label_264408;
        case 0x26440cu: goto label_26440c;
        case 0x264410u: goto label_264410;
        case 0x264414u: goto label_264414;
        case 0x264418u: goto label_264418;
        case 0x26441cu: goto label_26441c;
        case 0x264420u: goto label_264420;
        case 0x264424u: goto label_264424;
        case 0x264428u: goto label_264428;
        case 0x26442cu: goto label_26442c;
        case 0x264430u: goto label_264430;
        case 0x264434u: goto label_264434;
        case 0x264438u: goto label_264438;
        case 0x26443cu: goto label_26443c;
        case 0x264440u: goto label_264440;
        case 0x264444u: goto label_264444;
        case 0x264448u: goto label_264448;
        case 0x26444cu: goto label_26444c;
        case 0x264450u: goto label_264450;
        case 0x264454u: goto label_264454;
        case 0x264458u: goto label_264458;
        case 0x26445cu: goto label_26445c;
        case 0x264460u: goto label_264460;
        case 0x264464u: goto label_264464;
        case 0x264468u: goto label_264468;
        case 0x26446cu: goto label_26446c;
        case 0x264470u: goto label_264470;
        case 0x264474u: goto label_264474;
        case 0x264478u: goto label_264478;
        case 0x26447cu: goto label_26447c;
        case 0x264480u: goto label_264480;
        case 0x264484u: goto label_264484;
        case 0x264488u: goto label_264488;
        case 0x26448cu: goto label_26448c;
        case 0x264490u: goto label_264490;
        case 0x264494u: goto label_264494;
        case 0x264498u: goto label_264498;
        case 0x26449cu: goto label_26449c;
        case 0x2644a0u: goto label_2644a0;
        case 0x2644a4u: goto label_2644a4;
        case 0x2644a8u: goto label_2644a8;
        case 0x2644acu: goto label_2644ac;
        case 0x2644b0u: goto label_2644b0;
        case 0x2644b4u: goto label_2644b4;
        case 0x2644b8u: goto label_2644b8;
        case 0x2644bcu: goto label_2644bc;
        case 0x2644c0u: goto label_2644c0;
        case 0x2644c4u: goto label_2644c4;
        case 0x2644c8u: goto label_2644c8;
        case 0x2644ccu: goto label_2644cc;
        case 0x2644d0u: goto label_2644d0;
        case 0x2644d4u: goto label_2644d4;
        case 0x2644d8u: goto label_2644d8;
        case 0x2644dcu: goto label_2644dc;
        case 0x2644e0u: goto label_2644e0;
        case 0x2644e4u: goto label_2644e4;
        case 0x2644e8u: goto label_2644e8;
        case 0x2644ecu: goto label_2644ec;
        case 0x2644f0u: goto label_2644f0;
        case 0x2644f4u: goto label_2644f4;
        case 0x2644f8u: goto label_2644f8;
        case 0x2644fcu: goto label_2644fc;
        case 0x264500u: goto label_264500;
        case 0x264504u: goto label_264504;
        case 0x264508u: goto label_264508;
        case 0x26450cu: goto label_26450c;
        case 0x264510u: goto label_264510;
        case 0x264514u: goto label_264514;
        case 0x264518u: goto label_264518;
        case 0x26451cu: goto label_26451c;
        case 0x264520u: goto label_264520;
        case 0x264524u: goto label_264524;
        case 0x264528u: goto label_264528;
        case 0x26452cu: goto label_26452c;
        case 0x264530u: goto label_264530;
        case 0x264534u: goto label_264534;
        case 0x264538u: goto label_264538;
        case 0x26453cu: goto label_26453c;
        case 0x264540u: goto label_264540;
        case 0x264544u: goto label_264544;
        case 0x264548u: goto label_264548;
        case 0x26454cu: goto label_26454c;
        case 0x264550u: goto label_264550;
        case 0x264554u: goto label_264554;
        case 0x264558u: goto label_264558;
        case 0x26455cu: goto label_26455c;
        case 0x264560u: goto label_264560;
        case 0x264564u: goto label_264564;
        case 0x264568u: goto label_264568;
        case 0x26456cu: goto label_26456c;
        case 0x264570u: goto label_264570;
        case 0x264574u: goto label_264574;
        case 0x264578u: goto label_264578;
        case 0x26457cu: goto label_26457c;
        case 0x264580u: goto label_264580;
        case 0x264584u: goto label_264584;
        case 0x264588u: goto label_264588;
        case 0x26458cu: goto label_26458c;
        case 0x264590u: goto label_264590;
        case 0x264594u: goto label_264594;
        case 0x264598u: goto label_264598;
        case 0x26459cu: goto label_26459c;
        case 0x2645a0u: goto label_2645a0;
        case 0x2645a4u: goto label_2645a4;
        case 0x2645a8u: goto label_2645a8;
        case 0x2645acu: goto label_2645ac;
        case 0x2645b0u: goto label_2645b0;
        case 0x2645b4u: goto label_2645b4;
        case 0x2645b8u: goto label_2645b8;
        case 0x2645bcu: goto label_2645bc;
        case 0x2645c0u: goto label_2645c0;
        case 0x2645c4u: goto label_2645c4;
        case 0x2645c8u: goto label_2645c8;
        case 0x2645ccu: goto label_2645cc;
        case 0x2645d0u: goto label_2645d0;
        case 0x2645d4u: goto label_2645d4;
        case 0x2645d8u: goto label_2645d8;
        case 0x2645dcu: goto label_2645dc;
        case 0x2645e0u: goto label_2645e0;
        case 0x2645e4u: goto label_2645e4;
        case 0x2645e8u: goto label_2645e8;
        case 0x2645ecu: goto label_2645ec;
        case 0x2645f0u: goto label_2645f0;
        case 0x2645f4u: goto label_2645f4;
        case 0x2645f8u: goto label_2645f8;
        case 0x2645fcu: goto label_2645fc;
        case 0x264600u: goto label_264600;
        case 0x264604u: goto label_264604;
        case 0x264608u: goto label_264608;
        case 0x26460cu: goto label_26460c;
        case 0x264610u: goto label_264610;
        case 0x264614u: goto label_264614;
        case 0x264618u: goto label_264618;
        case 0x26461cu: goto label_26461c;
        case 0x264620u: goto label_264620;
        case 0x264624u: goto label_264624;
        case 0x264628u: goto label_264628;
        case 0x26462cu: goto label_26462c;
        case 0x264630u: goto label_264630;
        case 0x264634u: goto label_264634;
        case 0x264638u: goto label_264638;
        case 0x26463cu: goto label_26463c;
        case 0x264640u: goto label_264640;
        case 0x264644u: goto label_264644;
        case 0x264648u: goto label_264648;
        case 0x26464cu: goto label_26464c;
        case 0x264650u: goto label_264650;
        case 0x264654u: goto label_264654;
        case 0x264658u: goto label_264658;
        case 0x26465cu: goto label_26465c;
        case 0x264660u: goto label_264660;
        case 0x264664u: goto label_264664;
        case 0x264668u: goto label_264668;
        case 0x26466cu: goto label_26466c;
        case 0x264670u: goto label_264670;
        case 0x264674u: goto label_264674;
        case 0x264678u: goto label_264678;
        case 0x26467cu: goto label_26467c;
        case 0x264680u: goto label_264680;
        case 0x264684u: goto label_264684;
        case 0x264688u: goto label_264688;
        case 0x26468cu: goto label_26468c;
        case 0x264690u: goto label_264690;
        case 0x264694u: goto label_264694;
        case 0x264698u: goto label_264698;
        case 0x26469cu: goto label_26469c;
        case 0x2646a0u: goto label_2646a0;
        case 0x2646a4u: goto label_2646a4;
        case 0x2646a8u: goto label_2646a8;
        case 0x2646acu: goto label_2646ac;
        case 0x2646b0u: goto label_2646b0;
        case 0x2646b4u: goto label_2646b4;
        case 0x2646b8u: goto label_2646b8;
        case 0x2646bcu: goto label_2646bc;
        case 0x2646c0u: goto label_2646c0;
        case 0x2646c4u: goto label_2646c4;
        case 0x2646c8u: goto label_2646c8;
        case 0x2646ccu: goto label_2646cc;
        case 0x2646d0u: goto label_2646d0;
        case 0x2646d4u: goto label_2646d4;
        case 0x2646d8u: goto label_2646d8;
        case 0x2646dcu: goto label_2646dc;
        case 0x2646e0u: goto label_2646e0;
        case 0x2646e4u: goto label_2646e4;
        case 0x2646e8u: goto label_2646e8;
        case 0x2646ecu: goto label_2646ec;
        case 0x2646f0u: goto label_2646f0;
        case 0x2646f4u: goto label_2646f4;
        case 0x2646f8u: goto label_2646f8;
        case 0x2646fcu: goto label_2646fc;
        case 0x264700u: goto label_264700;
        case 0x264704u: goto label_264704;
        case 0x264708u: goto label_264708;
        case 0x26470cu: goto label_26470c;
        case 0x264710u: goto label_264710;
        case 0x264714u: goto label_264714;
        case 0x264718u: goto label_264718;
        case 0x26471cu: goto label_26471c;
        case 0x264720u: goto label_264720;
        case 0x264724u: goto label_264724;
        case 0x264728u: goto label_264728;
        case 0x26472cu: goto label_26472c;
        case 0x264730u: goto label_264730;
        case 0x264734u: goto label_264734;
        case 0x264738u: goto label_264738;
        case 0x26473cu: goto label_26473c;
        case 0x264740u: goto label_264740;
        case 0x264744u: goto label_264744;
        case 0x264748u: goto label_264748;
        case 0x26474cu: goto label_26474c;
        case 0x264750u: goto label_264750;
        case 0x264754u: goto label_264754;
        case 0x264758u: goto label_264758;
        case 0x26475cu: goto label_26475c;
        case 0x264760u: goto label_264760;
        case 0x264764u: goto label_264764;
        case 0x264768u: goto label_264768;
        case 0x26476cu: goto label_26476c;
        case 0x264770u: goto label_264770;
        case 0x264774u: goto label_264774;
        case 0x264778u: goto label_264778;
        case 0x26477cu: goto label_26477c;
        case 0x264780u: goto label_264780;
        case 0x264784u: goto label_264784;
        case 0x264788u: goto label_264788;
        case 0x26478cu: goto label_26478c;
        case 0x264790u: goto label_264790;
        case 0x264794u: goto label_264794;
        case 0x264798u: goto label_264798;
        case 0x26479cu: goto label_26479c;
        case 0x2647a0u: goto label_2647a0;
        case 0x2647a4u: goto label_2647a4;
        case 0x2647a8u: goto label_2647a8;
        case 0x2647acu: goto label_2647ac;
        case 0x2647b0u: goto label_2647b0;
        case 0x2647b4u: goto label_2647b4;
        case 0x2647b8u: goto label_2647b8;
        case 0x2647bcu: goto label_2647bc;
        case 0x2647c0u: goto label_2647c0;
        case 0x2647c4u: goto label_2647c4;
        case 0x2647c8u: goto label_2647c8;
        case 0x2647ccu: goto label_2647cc;
        case 0x2647d0u: goto label_2647d0;
        case 0x2647d4u: goto label_2647d4;
        case 0x2647d8u: goto label_2647d8;
        case 0x2647dcu: goto label_2647dc;
        case 0x2647e0u: goto label_2647e0;
        case 0x2647e4u: goto label_2647e4;
        case 0x2647e8u: goto label_2647e8;
        case 0x2647ecu: goto label_2647ec;
        case 0x2647f0u: goto label_2647f0;
        case 0x2647f4u: goto label_2647f4;
        case 0x2647f8u: goto label_2647f8;
        case 0x2647fcu: goto label_2647fc;
        case 0x264800u: goto label_264800;
        case 0x264804u: goto label_264804;
        case 0x264808u: goto label_264808;
        case 0x26480cu: goto label_26480c;
        case 0x264810u: goto label_264810;
        case 0x264814u: goto label_264814;
        case 0x264818u: goto label_264818;
        case 0x26481cu: goto label_26481c;
        case 0x264820u: goto label_264820;
        case 0x264824u: goto label_264824;
        case 0x264828u: goto label_264828;
        case 0x26482cu: goto label_26482c;
        case 0x264830u: goto label_264830;
        case 0x264834u: goto label_264834;
        case 0x264838u: goto label_264838;
        case 0x26483cu: goto label_26483c;
        case 0x264840u: goto label_264840;
        case 0x264844u: goto label_264844;
        case 0x264848u: goto label_264848;
        case 0x26484cu: goto label_26484c;
        case 0x264850u: goto label_264850;
        case 0x264854u: goto label_264854;
        case 0x264858u: goto label_264858;
        case 0x26485cu: goto label_26485c;
        case 0x264860u: goto label_264860;
        case 0x264864u: goto label_264864;
        case 0x264868u: goto label_264868;
        case 0x26486cu: goto label_26486c;
        case 0x264870u: goto label_264870;
        case 0x264874u: goto label_264874;
        case 0x264878u: goto label_264878;
        case 0x26487cu: goto label_26487c;
        case 0x264880u: goto label_264880;
        case 0x264884u: goto label_264884;
        case 0x264888u: goto label_264888;
        case 0x26488cu: goto label_26488c;
        case 0x264890u: goto label_264890;
        case 0x264894u: goto label_264894;
        case 0x264898u: goto label_264898;
        case 0x26489cu: goto label_26489c;
        case 0x2648a0u: goto label_2648a0;
        case 0x2648a4u: goto label_2648a4;
        case 0x2648a8u: goto label_2648a8;
        case 0x2648acu: goto label_2648ac;
        case 0x2648b0u: goto label_2648b0;
        case 0x2648b4u: goto label_2648b4;
        case 0x2648b8u: goto label_2648b8;
        case 0x2648bcu: goto label_2648bc;
        case 0x2648c0u: goto label_2648c0;
        case 0x2648c4u: goto label_2648c4;
        case 0x2648c8u: goto label_2648c8;
        case 0x2648ccu: goto label_2648cc;
        case 0x2648d0u: goto label_2648d0;
        case 0x2648d4u: goto label_2648d4;
        case 0x2648d8u: goto label_2648d8;
        case 0x2648dcu: goto label_2648dc;
        case 0x2648e0u: goto label_2648e0;
        case 0x2648e4u: goto label_2648e4;
        case 0x2648e8u: goto label_2648e8;
        case 0x2648ecu: goto label_2648ec;
        case 0x2648f0u: goto label_2648f0;
        case 0x2648f4u: goto label_2648f4;
        case 0x2648f8u: goto label_2648f8;
        case 0x2648fcu: goto label_2648fc;
        case 0x264900u: goto label_264900;
        case 0x264904u: goto label_264904;
        case 0x264908u: goto label_264908;
        case 0x26490cu: goto label_26490c;
        case 0x264910u: goto label_264910;
        case 0x264914u: goto label_264914;
        case 0x264918u: goto label_264918;
        case 0x26491cu: goto label_26491c;
        case 0x264920u: goto label_264920;
        case 0x264924u: goto label_264924;
        case 0x264928u: goto label_264928;
        case 0x26492cu: goto label_26492c;
        case 0x264930u: goto label_264930;
        case 0x264934u: goto label_264934;
        case 0x264938u: goto label_264938;
        case 0x26493cu: goto label_26493c;
        case 0x264940u: goto label_264940;
        case 0x264944u: goto label_264944;
        case 0x264948u: goto label_264948;
        case 0x26494cu: goto label_26494c;
        case 0x264950u: goto label_264950;
        case 0x264954u: goto label_264954;
        case 0x264958u: goto label_264958;
        case 0x26495cu: goto label_26495c;
        case 0x264960u: goto label_264960;
        case 0x264964u: goto label_264964;
        case 0x264968u: goto label_264968;
        case 0x26496cu: goto label_26496c;
        case 0x264970u: goto label_264970;
        case 0x264974u: goto label_264974;
        case 0x264978u: goto label_264978;
        case 0x26497cu: goto label_26497c;
        case 0x264980u: goto label_264980;
        case 0x264984u: goto label_264984;
        case 0x264988u: goto label_264988;
        case 0x26498cu: goto label_26498c;
        case 0x264990u: goto label_264990;
        case 0x264994u: goto label_264994;
        case 0x264998u: goto label_264998;
        case 0x26499cu: goto label_26499c;
        case 0x2649a0u: goto label_2649a0;
        case 0x2649a4u: goto label_2649a4;
        case 0x2649a8u: goto label_2649a8;
        case 0x2649acu: goto label_2649ac;
        case 0x2649b0u: goto label_2649b0;
        case 0x2649b4u: goto label_2649b4;
        case 0x2649b8u: goto label_2649b8;
        case 0x2649bcu: goto label_2649bc;
        case 0x2649c0u: goto label_2649c0;
        case 0x2649c4u: goto label_2649c4;
        case 0x2649c8u: goto label_2649c8;
        case 0x2649ccu: goto label_2649cc;
        case 0x2649d0u: goto label_2649d0;
        case 0x2649d4u: goto label_2649d4;
        case 0x2649d8u: goto label_2649d8;
        case 0x2649dcu: goto label_2649dc;
        case 0x2649e0u: goto label_2649e0;
        case 0x2649e4u: goto label_2649e4;
        case 0x2649e8u: goto label_2649e8;
        case 0x2649ecu: goto label_2649ec;
        case 0x2649f0u: goto label_2649f0;
        case 0x2649f4u: goto label_2649f4;
        case 0x2649f8u: goto label_2649f8;
        case 0x2649fcu: goto label_2649fc;
        default: break;
    }

    ctx->pc = 0x264138u;

label_264138:
    // 0x264138: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x264138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_26413c:
    // 0x26413c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x26413cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_264140:
    // 0x264140: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x264140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_264144:
    // 0x264144: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x264144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_264148:
    // 0x264148: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x264148u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26414c:
    // 0x26414c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x26414cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_264150:
    // 0x264150: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x264150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_264154:
    // 0x264154: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x264154u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_264158:
    // 0x264158: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x264158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_26415c:
    // 0x26415c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x26415cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_264160:
    // 0x264160: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x264160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_264164:
    // 0x264164: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x264164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_264168:
    // 0x264168: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x264168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_26416c:
    // 0x26416c: 0x96900000  lhu         $s0, 0x0($s4)
    ctx->pc = 0x26416cu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
label_264170:
    // 0x264170: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
label_264174:
    if (ctx->pc == 0x264174u) {
        ctx->pc = 0x264174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264170u;
        // 0x264174: 0x24720010  addiu       $s2, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264178u;
        goto label_264178;
    }
    ctx->pc = 0x264170u;
    {
        const bool branch_taken_0x264170 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x264174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264170u;
        // 0x264174: 0x24720010  addiu       $s2, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264170) {
            ctx->pc = 0x264188u;
            goto label_264188;
        }
    }
    ctx->pc = 0x264178u;
label_264178:
    // 0x264178: 0xc074092  jal         func_1D0248
label_26417c:
    if (ctx->pc == 0x26417Cu) {
        ctx->pc = 0x26417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264178u;
        // 0x26417c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264180u;
        goto label_264180;
    }
    ctx->pc = 0x264178u;
    SET_GPR_U32(ctx, 31, 0x264180u);
    ctx->pc = 0x26417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264178u;
    // 0x26417c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0248u, 0x264178u, 0x264180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264180u;
label_264180:
    // 0x264180: 0x10000216  b           . + 4 + (0x216 << 2)
label_264184:
    if (ctx->pc == 0x264184u) {
        ctx->pc = 0x264184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264180u;
        // 0x264184: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264188u;
        goto label_264188;
    }
    ctx->pc = 0x264180u;
    {
        const bool branch_taken_0x264180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264180u;
        // 0x264184: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264180) {
            ctx->pc = 0x2649DCu;
            goto label_2649dc;
        }
    }
    ctx->pc = 0x264188u;
label_264188:
    // 0x264188: 0x24020412  addiu       $v0, $zero, 0x412
    ctx->pc = 0x264188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1042));
label_26418c:
    // 0x26418c: 0x56020018  bnel        $s0, $v0, . + 4 + (0x18 << 2)
label_264190:
    if (ctx->pc == 0x264190u) {
        ctx->pc = 0x264190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26418Cu;
        // 0x264190: 0x24020405  addiu       $v0, $zero, 0x405 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1029));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264194u;
        goto label_264194;
    }
    ctx->pc = 0x26418Cu;
    {
        const bool branch_taken_0x26418c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x26418c) {
            ctx->pc = 0x264190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26418Cu;
            // 0x264190: 0x24020405  addiu       $v0, $zero, 0x405 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1029));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2641F0u;
            goto label_2641f0;
        }
    }
    ctx->pc = 0x264194u;
label_264194:
    // 0x264194: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x264194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_264198:
    // 0x264198: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x264198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26419c:
    // 0x26419c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x26419cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2641a0:
    // 0x2641a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2641a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2641a4:
    // 0x2641a4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2641a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2641a8:
    // 0x2641a8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2641a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2641ac:
    // 0x2641ac: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2641acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2641b0:
    // 0x2641b0: 0x40f809  jalr        $v0
label_2641b4:
    if (ctx->pc == 0x2641B4u) {
        ctx->pc = 0x2641B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2641B0u;
        // 0x2641b4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2641B8u;
        goto label_2641b8;
    }
    ctx->pc = 0x2641B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2641B8u);
        ctx->pc = 0x2641B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2641B0u;
        // 0x2641b4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2641B0u, 0x2641B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2641B8u;
label_2641b8:
    // 0x2641b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2641b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2641bc:
    // 0x2641bc: 0xc072f2e  jal         func_1CBCB8
label_2641c0:
    if (ctx->pc == 0x2641C0u) {
        ctx->pc = 0x2641C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2641BCu;
        // 0x2641c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2641C4u;
        goto label_2641c4;
    }
    ctx->pc = 0x2641BCu;
    SET_GPR_U32(ctx, 31, 0x2641C4u);
    ctx->pc = 0x2641C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2641BCu;
    // 0x2641c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBCB8u, 0x2641BCu, 0x2641C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641C4u;
label_2641c4:
    // 0x2641c4: 0xc072f50  jal         func_1CBD40
label_2641c8:
    if (ctx->pc == 0x2641C8u) {
        ctx->pc = 0x2641C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2641C4u;
        // 0x2641c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2641CCu;
        goto label_2641cc;
    }
    ctx->pc = 0x2641C4u;
    SET_GPR_U32(ctx, 31, 0x2641CCu);
    ctx->pc = 0x2641C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2641C4u;
    // 0x2641c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBD40u, 0x2641C4u, 0x2641CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641CCu;
label_2641cc:
    // 0x2641cc: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x2641ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2641d0:
    // 0x2641d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2641d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2641d4:
    // 0x2641d4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2641d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2641d8:
    // 0x2641d8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2641d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2641dc:
    // 0x2641dc: 0xc09aa3e  jal         func_26A8F8
label_2641e0:
    if (ctx->pc == 0x2641E0u) {
        ctx->pc = 0x2641E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2641DCu;
        // 0x2641e0: 0x24840088  addiu       $a0, $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2641E4u;
        goto label_2641e4;
    }
    ctx->pc = 0x2641DCu;
    SET_GPR_U32(ctx, 31, 0x2641E4u);
    ctx->pc = 0x2641E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2641DCu;
    // 0x2641e0: 0x24840088  addiu       $a0, $a0, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A8F8u, 0x2641DCu, 0x2641E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2641E4u;
label_2641e4:
    // 0x2641e4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x2641e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2641e8:
    // 0x2641e8: 0x100001fc  b           . + 4 + (0x1FC << 2)
label_2641ec:
    if (ctx->pc == 0x2641ECu) {
        ctx->pc = 0x2641ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2641E8u;
        // 0x2641ec: 0x24420088  addiu       $v0, $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2641F0u;
        goto label_2641f0;
    }
    ctx->pc = 0x2641E8u;
    {
        const bool branch_taken_0x2641e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2641ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2641E8u;
        // 0x2641ec: 0x24420088  addiu       $v0, $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2641e8) {
            ctx->pc = 0x2649DCu;
            goto label_2649dc;
        }
    }
    ctx->pc = 0x2641F0u;
label_2641f0:
    // 0x2641f0: 0x56020018  bnel        $s0, $v0, . + 4 + (0x18 << 2)
label_2641f4:
    if (ctx->pc == 0x2641F4u) {
        ctx->pc = 0x2641F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2641F0u;
        // 0x2641f4: 0x240203ec  addiu       $v0, $zero, 0x3EC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1004));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2641F8u;
        goto label_2641f8;
    }
    ctx->pc = 0x2641F0u;
    {
        const bool branch_taken_0x2641f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2641f0) {
            ctx->pc = 0x2641F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2641F0u;
            // 0x2641f4: 0x240203ec  addiu       $v0, $zero, 0x3EC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1004));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264254u;
            goto label_264254;
        }
    }
    ctx->pc = 0x2641F8u;
label_2641f8:
    // 0x2641f8: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x2641f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_2641fc:
    // 0x2641fc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2641fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264200:
    // 0x264200: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x264200u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_264204:
    // 0x264204: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x264204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_264208:
    // 0x264208: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26420c:
    // 0x26420c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26420cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_264210:
    // 0x264210: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x264210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_264214:
    // 0x264214: 0x40f809  jalr        $v0
label_264218:
    if (ctx->pc == 0x264218u) {
        ctx->pc = 0x264218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264214u;
        // 0x264218: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26421Cu;
        goto label_26421c;
    }
    ctx->pc = 0x264214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26421Cu);
        ctx->pc = 0x264218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264214u;
        // 0x264218: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264214u, 0x26421Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26421Cu;
label_26421c:
    // 0x26421c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26421cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_264220:
    // 0x264220: 0xc072f2e  jal         func_1CBCB8
label_264224:
    if (ctx->pc == 0x264224u) {
        ctx->pc = 0x264224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264220u;
        // 0x264224: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264228u;
        goto label_264228;
    }
    ctx->pc = 0x264220u;
    SET_GPR_U32(ctx, 31, 0x264228u);
    ctx->pc = 0x264224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264220u;
    // 0x264224: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBCB8u, 0x264220u, 0x264228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264228u;
label_264228:
    // 0x264228: 0xc072f50  jal         func_1CBD40
label_26422c:
    if (ctx->pc == 0x26422Cu) {
        ctx->pc = 0x26422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264228u;
        // 0x26422c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264230u;
        goto label_264230;
    }
    ctx->pc = 0x264228u;
    SET_GPR_U32(ctx, 31, 0x264230u);
    ctx->pc = 0x26422Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264228u;
    // 0x26422c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBD40u, 0x264228u, 0x264230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264230u;
label_264230:
    // 0x264230: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x264230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_264234:
    // 0x264234: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x264234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264238:
    // 0x264238: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x264238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26423c:
    // 0x26423c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x26423cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_264240:
    // 0x264240: 0xc09aa58  jal         func_26A960
label_264244:
    if (ctx->pc == 0x264244u) {
        ctx->pc = 0x264244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264240u;
        // 0x264244: 0x24840090  addiu       $a0, $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264248u;
        goto label_264248;
    }
    ctx->pc = 0x264240u;
    SET_GPR_U32(ctx, 31, 0x264248u);
    ctx->pc = 0x264244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264240u;
    // 0x264244: 0x24840090  addiu       $a0, $a0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A960u, 0x264240u, 0x264248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264248u;
label_264248:
    // 0x264248: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x264248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_26424c:
    // 0x26424c: 0x100001e3  b           . + 4 + (0x1E3 << 2)
label_264250:
    if (ctx->pc == 0x264250u) {
        ctx->pc = 0x264250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26424Cu;
        // 0x264250: 0x24420090  addiu       $v0, $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264254u;
        goto label_264254;
    }
    ctx->pc = 0x26424Cu;
    {
        const bool branch_taken_0x26424c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26424Cu;
        // 0x264250: 0x24420090  addiu       $v0, $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26424c) {
            ctx->pc = 0x2649DCu;
            goto label_2649dc;
        }
    }
    ctx->pc = 0x264254u;
label_264254:
    // 0x264254: 0x16020046  bne         $s0, $v0, . + 4 + (0x46 << 2)
label_264258:
    if (ctx->pc == 0x264258u) {
        ctx->pc = 0x264258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264254u;
        // 0x264258: 0x240203f4  addiu       $v0, $zero, 0x3F4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1012));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26425Cu;
        goto label_26425c;
    }
    ctx->pc = 0x264254u;
    {
        const bool branch_taken_0x264254 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x264258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264254u;
        // 0x264258: 0x240203f4  addiu       $v0, $zero, 0x3F4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1012));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264254) {
            ctx->pc = 0x264370u;
            goto label_264370;
        }
    }
    ctx->pc = 0x26425Cu;
label_26425c:
    // 0x26425c: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x26425cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_264260:
    // 0x264260: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
label_264264:
    if (ctx->pc == 0x264264u) {
        ctx->pc = 0x264264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264260u;
        // 0x264264: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264268u;
        goto label_264268;
    }
    ctx->pc = 0x264260u;
    {
        const bool branch_taken_0x264260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x264264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264260u;
        // 0x264264: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264260) {
            ctx->pc = 0x26436Cu;
            goto label_26436c;
        }
    }
    ctx->pc = 0x264268u;
label_264268:
    // 0x264268: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x264268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_26426c:
    // 0x26426c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26426cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264270:
    // 0x264270: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x264270u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_264274:
    // 0x264274: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264278:
    // 0x264278: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x264278u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_26427c:
    // 0x26427c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26427cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_264280:
    // 0x264280: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x264280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_264284:
    // 0x264284: 0x40f809  jalr        $v0
label_264288:
    if (ctx->pc == 0x264288u) {
        ctx->pc = 0x264288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264284u;
        // 0x264288: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26428Cu;
        goto label_26428c;
    }
    ctx->pc = 0x264284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26428Cu);
        ctx->pc = 0x264288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264284u;
        // 0x264288: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264284u, 0x26428Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26428Cu;
label_26428c:
    // 0x26428c: 0x8e30000c  lw          $s0, 0xC($s1)
    ctx->pc = 0x26428cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_264290:
    // 0x264290: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x264290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264294:
    // 0x264294: 0xa655007c  sh          $s5, 0x7C($s2)
    ctx->pc = 0x264294u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 124), (uint16_t)GPR_U32(ctx, 21));
label_264298:
    // 0x264298: 0x240507d0  addiu       $a1, $zero, 0x7D0
    ctx->pc = 0x264298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
label_26429c:
    // 0x26429c: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x26429cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_2642a0:
    // 0x2642a0: 0xc047086  jal         func_11C218
label_2642a4:
    if (ctx->pc == 0x2642A4u) {
        ctx->pc = 0x2642A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2642A0u;
        // 0x2642a4: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2642A8u;
        goto label_2642a8;
    }
    ctx->pc = 0x2642A0u;
    SET_GPR_U32(ctx, 31, 0x2642A8u);
    ctx->pc = 0x2642A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2642A0u;
    // 0x2642a4: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C218u, 0x2642A0u, 0x2642A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2642A8u;
label_2642a8:
    // 0x2642a8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x2642a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2642ac:
    // 0x2642ac: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2642acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2642b0:
    // 0x2642b0: 0x2490000c  addiu       $s0, $a0, 0xC
    ctx->pc = 0x2642b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_2642b4:
    // 0x2642b4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x2642b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2642b8:
    // 0x2642b8: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x2642b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
label_2642bc:
    // 0x2642bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2642c0:
    if (ctx->pc == 0x2642C0u) {
        ctx->pc = 0x2642C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2642BCu;
        // 0x2642c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2642C4u;
        goto label_2642c4;
    }
    ctx->pc = 0x2642BCu;
    {
        const bool branch_taken_0x2642bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2642C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2642BCu;
        // 0x2642c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2642bc) {
            ctx->pc = 0x2642D0u;
            goto label_2642d0;
        }
    }
    ctx->pc = 0x2642C4u;
label_2642c4:
    // 0x2642c4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2642c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2642c8:
    // 0x2642c8: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x2642c8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_2642cc:
    // 0x2642cc: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2642ccu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2642d0:
    // 0x2642d0: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
label_2642d4:
    if (ctx->pc == 0x2642D4u) {
        ctx->pc = 0x2642D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2642D0u;
        // 0x2642d4: 0x8e420024  lw          $v0, 0x24($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2642D8u;
        goto label_2642d8;
    }
    ctx->pc = 0x2642D0u;
    {
        const bool branch_taken_0x2642d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2642d0) {
            ctx->pc = 0x2642D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2642D0u;
            // 0x2642d4: 0x8e420024  lw          $v0, 0x24($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2642FCu;
            goto label_2642fc;
        }
    }
    ctx->pc = 0x2642D8u;
label_2642d8:
    // 0x2642d8: 0x2490001c  addiu       $s0, $a0, 0x1C
    ctx->pc = 0x2642d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_2642dc:
    // 0x2642dc: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x2642dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
label_2642e0:
    // 0x2642e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2642e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2642e4:
    // 0x2642e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2642e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2642e8:
    // 0x2642e8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2642e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2642ec:
    // 0x2642ec: 0xc091420  jal         func_245080
label_2642f0:
    if (ctx->pc == 0x2642F0u) {
        ctx->pc = 0x2642F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2642ECu;
        // 0x2642f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2642F4u;
        goto label_2642f4;
    }
    ctx->pc = 0x2642ECu;
    SET_GPR_U32(ctx, 31, 0x2642F4u);
    ctx->pc = 0x2642F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2642ECu;
    // 0x2642f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245080u, 0x2642ECu, 0x2642F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2642F4u;
label_2642f4:
    // 0x2642f4: 0x100001b9  b           . + 4 + (0x1B9 << 2)
label_2642f8:
    if (ctx->pc == 0x2642F8u) {
        ctx->pc = 0x2642F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2642F4u;
        // 0x2642f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2642FCu;
        goto label_2642fc;
    }
    ctx->pc = 0x2642F4u;
    {
        const bool branch_taken_0x2642f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2642F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2642F4u;
        // 0x2642f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2642f4) {
            ctx->pc = 0x2649DCu;
            goto label_2649dc;
        }
    }
    ctx->pc = 0x2642FCu;
label_2642fc:
    // 0x2642fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2642fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264300:
    // 0x264300: 0x84420044  lh          $v0, 0x44($v0)
    ctx->pc = 0x264300u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_264304:
    // 0x264304: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
label_264308:
    if (ctx->pc == 0x264308u) {
        ctx->pc = 0x264308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264304u;
        // 0x264308: 0x9643007c  lhu         $v1, 0x7C($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26430Cu;
        goto label_26430c;
    }
    ctx->pc = 0x264304u;
    {
        const bool branch_taken_0x264304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x264304) {
            ctx->pc = 0x264308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264304u;
            // 0x264308: 0x9643007c  lhu         $v1, 0x7C($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264314u;
            goto label_264314;
        }
    }
    ctx->pc = 0x26430Cu;
label_26430c:
    // 0x26430c: 0x1000000e  b           . + 4 + (0xE << 2)
label_264310:
    if (ctx->pc == 0x264310u) {
        ctx->pc = 0x264310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26430Cu;
        // 0x264310: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264314u;
        goto label_264314;
    }
    ctx->pc = 0x26430Cu;
    {
        const bool branch_taken_0x26430c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26430Cu;
        // 0x264310: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26430c) {
            ctx->pc = 0x264348u;
            goto label_264348;
        }
    }
    ctx->pc = 0x264314u;
label_264314:
    // 0x264314: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_264318:
    if (ctx->pc == 0x264318u) {
        ctx->pc = 0x264318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264314u;
        // 0x264318: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26431Cu;
        goto label_26431c;
    }
    ctx->pc = 0x264314u;
    {
        const bool branch_taken_0x264314 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x264318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264314u;
        // 0x264318: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264314) {
            ctx->pc = 0x264340u;
            goto label_264340;
        }
    }
    ctx->pc = 0x26431Cu;
label_26431c:
    // 0x26431c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x26431cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_264320:
    // 0x264320: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
label_264324:
    if (ctx->pc == 0x264324u) {
        ctx->pc = 0x264324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264320u;
        // 0x264324: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264328u;
        goto label_264328;
    }
    ctx->pc = 0x264320u;
    {
        const bool branch_taken_0x264320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x264320) {
            ctx->pc = 0x264324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264320u;
            // 0x264324: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264344u;
            goto label_264344;
        }
    }
    ctx->pc = 0x264328u;
label_264328:
    // 0x264328: 0x10750005  beq         $v1, $s5, . + 4 + (0x5 << 2)
label_26432c:
    if (ctx->pc == 0x26432Cu) {
        ctx->pc = 0x26432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264328u;
        // 0x26432c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264330u;
        goto label_264330;
    }
    ctx->pc = 0x264328u;
    {
        const bool branch_taken_0x264328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x26432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264328u;
        // 0x26432c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264328) {
            ctx->pc = 0x264340u;
            goto label_264340;
        }
    }
    ctx->pc = 0x264330u;
label_264330:
    // 0x264330: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
label_264334:
    if (ctx->pc == 0x264334u) {
        ctx->pc = 0x264334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264330u;
        // 0x264334: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264338u;
        goto label_264338;
    }
    ctx->pc = 0x264330u;
    {
        const bool branch_taken_0x264330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x264330) {
            ctx->pc = 0x264334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264330u;
            // 0x264334: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264344u;
            goto label_264344;
        }
    }
    ctx->pc = 0x264338u;
label_264338:
    // 0x264338: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
label_26433c:
    if (ctx->pc == 0x26433Cu) {
        ctx->pc = 0x26433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264338u;
        // 0x26433c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264340u;
        goto label_264340;
    }
    ctx->pc = 0x264338u;
    {
        const bool branch_taken_0x264338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x26433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264338u;
        // 0x26433c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264338) {
            ctx->pc = 0x264348u;
            goto label_264348;
        }
    }
    ctx->pc = 0x264340u;
label_264340:
    // 0x264340: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x264340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264344:
    // 0x264344: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x264344u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_264348:
    // 0x264348: 0x104001a4  beqz        $v0, . + 4 + (0x1A4 << 2)
label_26434c:
    if (ctx->pc == 0x26434Cu) {
        ctx->pc = 0x26434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264348u;
        // 0x26434c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264350u;
        goto label_264350;
    }
    ctx->pc = 0x264348u;
    {
        const bool branch_taken_0x264348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264348u;
        // 0x26434c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264348) {
            ctx->pc = 0x2649DCu;
            goto label_2649dc;
        }
    }
    ctx->pc = 0x264350u;
label_264350:
    // 0x264350: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x264350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_264354:
    // 0x264354: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x264354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264358:
    // 0x264358: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x264358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26435c:
    // 0x26435c: 0xc091450  jal         func_245140
label_264360:
    if (ctx->pc == 0x264360u) {
        ctx->pc = 0x264360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26435Cu;
        // 0x264360: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264364u;
        goto label_264364;
    }
    ctx->pc = 0x26435Cu;
    SET_GPR_U32(ctx, 31, 0x264364u);
    ctx->pc = 0x264360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26435Cu;
    // 0x264360: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245140u, 0x26435Cu, 0x264364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264364u;
label_264364:
    // 0x264364: 0x1000019e  b           . + 4 + (0x19E << 2)
label_264368:
    if (ctx->pc == 0x264368u) {
        ctx->pc = 0x264368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264364u;
        // 0x264368: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26436Cu;
        goto label_26436c;
    }
    ctx->pc = 0x264364u;
    {
        const bool branch_taken_0x264364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264364u;
        // 0x264368: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264364) {
            ctx->pc = 0x2649E0u;
            goto label_2649e0;
        }
    }
    ctx->pc = 0x26436Cu;
label_26436c:
    // 0x26436c: 0x240203f4  addiu       $v0, $zero, 0x3F4
    ctx->pc = 0x26436cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1012));
label_264370:
    // 0x264370: 0x16020052  bne         $s0, $v0, . + 4 + (0x52 << 2)
label_264374:
    if (ctx->pc == 0x264374u) {
        ctx->pc = 0x264374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264370u;
        // 0x264374: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264378u;
        goto label_264378;
    }
    ctx->pc = 0x264370u;
    {
        const bool branch_taken_0x264370 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x264374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264370u;
        // 0x264374: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264370) {
            ctx->pc = 0x2644BCu;
            goto label_2644bc;
        }
    }
    ctx->pc = 0x264378u;
label_264378:
    // 0x264378: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x264378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_26437c:
    // 0x26437c: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x26437cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_264380:
    // 0x264380: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
label_264384:
    if (ctx->pc == 0x264384u) {
        ctx->pc = 0x264384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264380u;
        // 0x264384: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264388u;
        goto label_264388;
    }
    ctx->pc = 0x264380u;
    {
        const bool branch_taken_0x264380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x264384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264380u;
        // 0x264384: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264380) {
            ctx->pc = 0x2643C8u;
            goto label_2643c8;
        }
    }
    ctx->pc = 0x264388u;
label_264388:
    // 0x264388: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x264388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_26438c:
    // 0x26438c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x26438cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_264390:
    // 0x264390: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x264390u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_264394:
    // 0x264394: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x264394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_264398:
    // 0x264398: 0x40f809  jalr        $v0
label_26439c:
    if (ctx->pc == 0x26439Cu) {
        ctx->pc = 0x26439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264398u;
        // 0x26439c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2643A0u;
        goto label_2643a0;
    }
    ctx->pc = 0x264398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2643A0u);
        ctx->pc = 0x26439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264398u;
        // 0x26439c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264398u, 0x2643A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2643A0u;
label_2643a0:
    // 0x2643a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2643a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2643a4:
    // 0x2643a4: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x2643a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_2643a8:
    // 0x2643a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2643ac:
    if (ctx->pc == 0x2643ACu) {
        ctx->pc = 0x2643ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2643A8u;
        // 0x2643ac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2643B0u;
        goto label_2643b0;
    }
    ctx->pc = 0x2643A8u;
    {
        const bool branch_taken_0x2643a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2643ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2643A8u;
        // 0x2643ac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2643a8) {
            ctx->pc = 0x2643C4u;
            goto label_2643c4;
        }
    }
    ctx->pc = 0x2643B0u;
label_2643b0:
    // 0x2643b0: 0xc090d56  jal         func_243558
label_2643b4:
    if (ctx->pc == 0x2643B4u) {
        ctx->pc = 0x2643B8u;
        goto label_2643b8;
    }
    ctx->pc = 0x2643B0u;
    SET_GPR_U32(ctx, 31, 0x2643B8u);
    ctx->pc = 0x243558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243558u, 0x2643B0u, 0x2643B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2643B8u;
label_2643b8:
    // 0x2643b8: 0x9442000e  lhu         $v0, 0xE($v0)
    ctx->pc = 0x2643b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
label_2643bc:
    // 0x2643bc: 0x30420060  andi        $v0, $v0, 0x60
    ctx->pc = 0x2643bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)96);
label_2643c0:
    // 0x2643c0: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2643c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2643c4:
    // 0x2643c4: 0x38640001  xori        $a0, $v1, 0x1
    ctx->pc = 0x2643c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_2643c8:
    // 0x2643c8: 0x1080003b  beqz        $a0, . + 4 + (0x3B << 2)
label_2643cc:
    if (ctx->pc == 0x2643CCu) {
        ctx->pc = 0x2643CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2643C8u;
        // 0x2643cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2643D0u;
        goto label_2643d0;
    }
    ctx->pc = 0x2643C8u;
    {
        const bool branch_taken_0x2643c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2643CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2643C8u;
        // 0x2643cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2643c8) {
            ctx->pc = 0x2644B8u;
            goto label_2644b8;
        }
    }
    ctx->pc = 0x2643D0u;
label_2643d0:
    // 0x2643d0: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x2643d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_2643d4:
    // 0x2643d4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2643d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2643d8:
    // 0x2643d8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2643d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2643dc:
    // 0x2643dc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2643dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2643e0:
    // 0x2643e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2643e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2643e4:
    // 0x2643e4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2643e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2643e8:
    // 0x2643e8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2643e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2643ec:
    // 0x2643ec: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2643ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2643f0:
    // 0x2643f0: 0x40f809  jalr        $v0
label_2643f4:
    if (ctx->pc == 0x2643F4u) {
        ctx->pc = 0x2643F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2643F0u;
        // 0x2643f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2643F8u;
        goto label_2643f8;
    }
    ctx->pc = 0x2643F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2643F8u);
        ctx->pc = 0x2643F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2643F0u;
        // 0x2643f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2643F0u, 0x2643F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2643F8u;
label_2643f8:
    // 0x2643f8: 0xc072f40  jal         func_1CBD00
label_2643fc:
    if (ctx->pc == 0x2643FCu) {
        ctx->pc = 0x2643FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2643F8u;
        // 0x2643fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264400u;
        goto label_264400;
    }
    ctx->pc = 0x2643F8u;
    SET_GPR_U32(ctx, 31, 0x264400u);
    ctx->pc = 0x2643FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2643F8u;
    // 0x2643fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBD00u, 0x2643F8u, 0x264400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264400u;
label_264400:
    // 0x264400: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x264400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_264404:
    // 0x264404: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x264404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_264408:
    // 0x264408: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x264408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_26440c:
    // 0x26440c: 0x84450044  lh          $a1, 0x44($v0)
    ctx->pc = 0x26440cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_264410:
    // 0x264410: 0x10a30026  beq         $a1, $v1, . + 4 + (0x26 << 2)
label_264414:
    if (ctx->pc == 0x264414u) {
        ctx->pc = 0x264414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264410u;
        // 0x264414: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264418u;
        goto label_264418;
    }
    ctx->pc = 0x264410u;
    {
        const bool branch_taken_0x264410 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x264414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264410u;
        // 0x264414: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264410) {
            ctx->pc = 0x2644ACu;
            goto label_2644ac;
        }
    }
    ctx->pc = 0x264418u;
label_264418:
    // 0x264418: 0x50a20025  beql        $a1, $v0, . + 4 + (0x25 << 2)
label_26441c:
    if (ctx->pc == 0x26441Cu) {
        ctx->pc = 0x26441Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264418u;
        // 0x26441c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264420u;
        goto label_264420;
    }
    ctx->pc = 0x264418u;
    {
        const bool branch_taken_0x264418 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x264418) {
            ctx->pc = 0x26441Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264418u;
            // 0x26441c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2644B0u;
            goto label_2644b0;
        }
    }
    ctx->pc = 0x264420u;
label_264420:
    // 0x264420: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_264424:
    if (ctx->pc == 0x264424u) {
        ctx->pc = 0x264424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264420u;
        // 0x264424: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264428u;
        goto label_264428;
    }
    ctx->pc = 0x264420u;
    {
        const bool branch_taken_0x264420 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x264424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264420u;
        // 0x264424: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264420) {
            ctx->pc = 0x264448u;
            goto label_264448;
        }
    }
    ctx->pc = 0x264428u;
label_264428:
    // 0x264428: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x264428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_26442c:
    // 0x26442c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x26442cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_264430:
    // 0x264430: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x264430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_264434:
    // 0x264434: 0x8c4200f4  lw          $v0, 0xF4($v0)
    ctx->pc = 0x264434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 244)));
label_264438:
    // 0x264438: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x264438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_26443c:
    // 0x26443c: 0xc06d5ae  jal         func_1B56B8
label_264440:
    if (ctx->pc == 0x264440u) {
        ctx->pc = 0x264440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26443Cu;
        // 0x264440: 0x62280b  movn        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264444u;
        goto label_264444;
    }
    ctx->pc = 0x26443Cu;
    SET_GPR_U32(ctx, 31, 0x264444u);
    ctx->pc = 0x264440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26443Cu;
    // 0x264440: 0x62280b  movn        $a1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B56B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B56B8u, 0x26443Cu, 0x264444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264444u;
label_264444:
    // 0x264444: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x264444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_264448:
    // 0x264448: 0x56000006  bnel        $s0, $zero, . + 4 + (0x6 << 2)
label_26444c:
    if (ctx->pc == 0x26444Cu) {
        ctx->pc = 0x26444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264448u;
        // 0x26444c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264450u;
        goto label_264450;
    }
    ctx->pc = 0x264448u;
    {
        const bool branch_taken_0x264448 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x264448) {
            ctx->pc = 0x26444Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264448u;
            // 0x26444c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264464u;
            goto label_264464;
        }
    }
    ctx->pc = 0x264450u;
label_264450:
    // 0x264450: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x264450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_264454:
    // 0x264454: 0xc0742c4  jal         func_1D0B10
label_264458:
    if (ctx->pc == 0x264458u) {
        ctx->pc = 0x264458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264454u;
        // 0x264458: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26445Cu;
        goto label_26445c;
    }
    ctx->pc = 0x264454u;
    SET_GPR_U32(ctx, 31, 0x26445Cu);
    ctx->pc = 0x264458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264454u;
    // 0x264458: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0B10u, 0x264454u, 0x26445Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26445Cu;
label_26445c:
    // 0x26445c: 0x10000014  b           . + 4 + (0x14 << 2)
label_264460:
    if (ctx->pc == 0x264460u) {
        ctx->pc = 0x264460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26445Cu;
        // 0x264460: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264464u;
        goto label_264464;
    }
    ctx->pc = 0x26445Cu;
    {
        const bool branch_taken_0x26445c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26445Cu;
        // 0x264460: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26445c) {
            ctx->pc = 0x2644B0u;
            goto label_2644b0;
        }
    }
    ctx->pc = 0x264464u;
label_264464:
    // 0x264464: 0x8c4300fc  lw          $v1, 0xFC($v0)
    ctx->pc = 0x264464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 252)));
label_264468:
    // 0x264468: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_26446c:
    if (ctx->pc == 0x26446Cu) {
        ctx->pc = 0x26446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264468u;
        // 0x26446c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264470u;
        goto label_264470;
    }
    ctx->pc = 0x264468u;
    {
        const bool branch_taken_0x264468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x26446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264468u;
        // 0x26446c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264468) {
            ctx->pc = 0x2644A8u;
            goto label_2644a8;
        }
    }
    ctx->pc = 0x264470u;
label_264470:
    // 0x264470: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x264470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_264474:
    // 0x264474: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264478:
    // 0x264478: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_26447c:
    if (ctx->pc == 0x26447Cu) {
        ctx->pc = 0x26447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264478u;
        // 0x26447c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264480u;
        goto label_264480;
    }
    ctx->pc = 0x264478u;
    {
        const bool branch_taken_0x264478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x26447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264478u;
        // 0x26447c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264478) {
            ctx->pc = 0x2644A8u;
            goto label_2644a8;
        }
    }
    ctx->pc = 0x264480u;
label_264480:
    // 0x264480: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x264480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_264484:
    // 0x264484: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x264484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_264488:
    // 0x264488: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x264488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_26448c:
    // 0x26448c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_264490:
    if (ctx->pc == 0x264490u) {
        ctx->pc = 0x264490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26448Cu;
        // 0x264490: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264494u;
        goto label_264494;
    }
    ctx->pc = 0x26448Cu;
    {
        const bool branch_taken_0x26448c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x264490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26448Cu;
        // 0x264490: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26448c) {
            ctx->pc = 0x2644A8u;
            goto label_2644a8;
        }
    }
    ctx->pc = 0x264494u;
label_264494:
    // 0x264494: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x264494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_264498:
    // 0x264498: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x264498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_26449c:
    // 0x26449c: 0x1443fff8  bne         $v0, $v1, . + 4 + (-0x8 << 2)
label_2644a0:
    if (ctx->pc == 0x2644A0u) {
        ctx->pc = 0x2644A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26449Cu;
        // 0x2644a0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2644A4u;
        goto label_2644a4;
    }
    ctx->pc = 0x26449Cu;
    {
        const bool branch_taken_0x26449c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2644A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26449Cu;
        // 0x2644a0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26449c) {
            ctx->pc = 0x264480u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_264480;
        }
    }
    ctx->pc = 0x2644A4u;
label_2644a4:
    // 0x2644a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2644a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2644a8:
    // 0x2644a8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2644a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2644ac:
    // 0x2644ac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2644acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2644b0:
    // 0x2644b0: 0x10000089  b           . + 4 + (0x89 << 2)
label_2644b4:
    if (ctx->pc == 0x2644B4u) {
        ctx->pc = 0x2644B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644B0u;
        // 0x2644b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2644B8u;
        goto label_2644b8;
    }
    ctx->pc = 0x2644B0u;
    {
        const bool branch_taken_0x2644b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2644B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644B0u;
        // 0x2644b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2644b0) {
            ctx->pc = 0x2646D8u;
            goto label_2646d8;
        }
    }
    ctx->pc = 0x2644B8u;
label_2644b8:
    // 0x2644b8: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x2644b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
label_2644bc:
    // 0x2644bc: 0x16020044  bne         $s0, $v0, . + 4 + (0x44 << 2)
label_2644c0:
    if (ctx->pc == 0x2644C0u) {
        ctx->pc = 0x2644C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644BCu;
        // 0x2644c0: 0x24020074  addiu       $v0, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2644C4u;
        goto label_2644c4;
    }
    ctx->pc = 0x2644BCu;
    {
        const bool branch_taken_0x2644bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2644C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644BCu;
        // 0x2644c0: 0x24020074  addiu       $v0, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2644bc) {
            ctx->pc = 0x2645D0u;
            goto label_2645d0;
        }
    }
    ctx->pc = 0x2644C4u;
label_2644c4:
    // 0x2644c4: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x2644c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2644c8:
    // 0x2644c8: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
label_2644cc:
    if (ctx->pc == 0x2644CCu) {
        ctx->pc = 0x2644CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644C8u;
        // 0x2644cc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2644D0u;
        goto label_2644d0;
    }
    ctx->pc = 0x2644C8u;
    {
        const bool branch_taken_0x2644c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2644CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644C8u;
        // 0x2644cc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2644c8) {
            ctx->pc = 0x2645CCu;
            goto label_2645cc;
        }
    }
    ctx->pc = 0x2644D0u;
label_2644d0:
    // 0x2644d0: 0x8e860010  lw          $a2, 0x10($s4)
    ctx->pc = 0x2644d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_2644d4:
    // 0x2644d4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2644d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_2644d8:
    // 0x2644d8: 0x615c2  srl         $v0, $a2, 23
    ctx->pc = 0x2644d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
label_2644dc:
    // 0x2644dc: 0x8c63d2ac  lw          $v1, -0x2D54($v1)
    ctx->pc = 0x2644dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
label_2644e0:
    // 0x2644e0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x2644e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2644e4:
    // 0x2644e4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x2644e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_2644e8:
    // 0x2644e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2644e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2644ec:
    // 0x2644ec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2644ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2644f0:
    // 0x2644f0: 0x14460002  bne         $v0, $a2, . + 4 + (0x2 << 2)
label_2644f4:
    if (ctx->pc == 0x2644F4u) {
        ctx->pc = 0x2644F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644F0u;
        // 0x2644f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2644F8u;
        goto label_2644f8;
    }
    ctx->pc = 0x2644F0u;
    {
        const bool branch_taken_0x2644f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x2644F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2644F0u;
        // 0x2644f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2644f0) {
            ctx->pc = 0x2644FCu;
            goto label_2644fc;
        }
    }
    ctx->pc = 0x2644F8u;
label_2644f8:
    // 0x2644f8: 0x8c700004  lw          $s0, 0x4($v1)
    ctx->pc = 0x2644f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2644fc:
    // 0x2644fc: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x2644fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_264500:
    // 0x264500: 0x8c820084  lw          $v0, 0x84($a0)
    ctx->pc = 0x264500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
label_264504:
    // 0x264504: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x264504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
label_264508:
    // 0x264508: 0x14400134  bnez        $v0, . + 4 + (0x134 << 2)
label_26450c:
    if (ctx->pc == 0x26450Cu) {
        ctx->pc = 0x26450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264508u;
        // 0x26450c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264510u;
        goto label_264510;
    }
    ctx->pc = 0x264508u;
    {
        const bool branch_taken_0x264508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264508u;
        // 0x26450c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264508) {
            ctx->pc = 0x2649DCu;
            goto label_2649dc;
        }
    }
    ctx->pc = 0x264510u;
label_264510:
    // 0x264510: 0x52000133  beql        $s0, $zero, . + 4 + (0x133 << 2)
label_264514:
    if (ctx->pc == 0x264514u) {
        ctx->pc = 0x264514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264510u;
        // 0x264514: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264518u;
        goto label_264518;
    }
    ctx->pc = 0x264510u;
    {
        const bool branch_taken_0x264510 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x264510) {
            ctx->pc = 0x264514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264510u;
            // 0x264514: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2649E0u;
            goto label_2649e0;
        }
    }
    ctx->pc = 0x264518u;
label_264518:
    // 0x264518: 0x8e420034  lw          $v0, 0x34($s2)
    ctx->pc = 0x264518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_26451c:
    // 0x26451c: 0x50c2012f  beql        $a2, $v0, . + 4 + (0x12F << 2)
label_264520:
    if (ctx->pc == 0x264520u) {
        ctx->pc = 0x264520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26451Cu;
        // 0x264520: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264524u;
        goto label_264524;
    }
    ctx->pc = 0x26451Cu;
    {
        const bool branch_taken_0x26451c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x26451c) {
            ctx->pc = 0x264520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26451Cu;
            // 0x264520: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2649DCu;
            goto label_2649dc;
        }
    }
    ctx->pc = 0x264524u;
label_264524:
    // 0x264524: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x264524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_264528:
    // 0x264528: 0x8e0300f4  lw          $v1, 0xF4($s0)
    ctx->pc = 0x264528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 244)));
label_26452c:
    // 0x26452c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x26452cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_264530:
    // 0x264530: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x264530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_264534:
    // 0x264534: 0x8c4200f4  lw          $v0, 0xF4($v0)
    ctx->pc = 0x264534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 244)));
label_264538:
    // 0x264538: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_26453c:
    if (ctx->pc == 0x26453Cu) {
        ctx->pc = 0x26453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264538u;
        // 0x26453c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x264540u;
        goto label_264540;
    }
    ctx->pc = 0x264538u;
    {
        const bool branch_taken_0x264538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x26453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264538u;
        // 0x26453c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x264538) {
            ctx->pc = 0x264548u;
            goto label_264548;
        }
    }
    ctx->pc = 0x264540u;
label_264540:
    // 0x264540: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_264544:
    if (ctx->pc == 0x264544u) {
        ctx->pc = 0x264544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264540u;
        // 0x264544: 0x84830044  lh          $v1, 0x44($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264548u;
        goto label_264548;
    }
    ctx->pc = 0x264540u;
    {
        const bool branch_taken_0x264540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x264540) {
            ctx->pc = 0x264544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264540u;
            // 0x264544: 0x84830044  lh          $v1, 0x44($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26455Cu;
            goto label_26455c;
        }
    }
    ctx->pc = 0x264548u;
label_264548:
    // 0x264548: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
label_26454c:
    if (ctx->pc == 0x26454Cu) {
        ctx->pc = 0x26454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264548u;
        // 0x26454c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264550u;
        goto label_264550;
    }
    ctx->pc = 0x264548u;
    {
        const bool branch_taken_0x264548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264548u;
        // 0x26454c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264548) {
            ctx->pc = 0x2649DCu;
            goto label_2649dc;
        }
    }
    ctx->pc = 0x264550u;
label_264550:
    // 0x264550: 0x54600123  bnel        $v1, $zero, . + 4 + (0x123 << 2)
label_264554:
    if (ctx->pc == 0x264554u) {
        ctx->pc = 0x264554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264550u;
        // 0x264554: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264558u;
        goto label_264558;
    }
    ctx->pc = 0x264550u;
    {
        const bool branch_taken_0x264550 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x264550) {
            ctx->pc = 0x264554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264550u;
            // 0x264554: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2649E0u;
            goto label_2649e0;
        }
    }
    ctx->pc = 0x264558u;
label_264558:
    // 0x264558: 0x84830044  lh          $v1, 0x44($a0)
    ctx->pc = 0x264558u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 68)));
label_26455c:
    // 0x26455c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x26455cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_264560:
    // 0x264560: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_264564:
    if (ctx->pc == 0x264564u) {
        ctx->pc = 0x264564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264560u;
        // 0x264564: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264568u;
        goto label_264568;
    }
    ctx->pc = 0x264560u;
    {
        const bool branch_taken_0x264560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x264564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264560u;
        // 0x264564: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264560) {
            ctx->pc = 0x264570u;
            goto label_264570;
        }
    }
    ctx->pc = 0x264568u;
label_264568:
    // 0x264568: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
label_26456c:
    if (ctx->pc == 0x26456Cu) {
        ctx->pc = 0x26456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264568u;
        // 0x26456c: 0x8e0300fc  lw          $v1, 0xFC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264570u;
        goto label_264570;
    }
    ctx->pc = 0x264568u;
    {
        const bool branch_taken_0x264568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x264568) {
            ctx->pc = 0x26456Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264568u;
            // 0x26456c: 0x8e0300fc  lw          $v1, 0xFC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26457Cu;
            goto label_26457c;
        }
    }
    ctx->pc = 0x264570u;
label_264570:
    // 0x264570: 0xc073062  jal         func_1CC188
label_264574:
    if (ctx->pc == 0x264574u) {
        ctx->pc = 0x264574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264570u;
        // 0x264574: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264578u;
        goto label_264578;
    }
    ctx->pc = 0x264570u;
    SET_GPR_U32(ctx, 31, 0x264578u);
    ctx->pc = 0x264574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264570u;
    // 0x264574: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC188u, 0x264570u, 0x264578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264578u;
label_264578:
    // 0x264578: 0x8e0300fc  lw          $v1, 0xFC($s0)
    ctx->pc = 0x264578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
label_26457c:
    // 0x26457c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_264580:
    if (ctx->pc == 0x264580u) {
        ctx->pc = 0x264580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26457Cu;
        // 0x264580: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264584u;
        goto label_264584;
    }
    ctx->pc = 0x26457Cu;
    {
        const bool branch_taken_0x26457c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x264580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26457Cu;
        // 0x264580: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26457c) {
            ctx->pc = 0x2645B8u;
            goto label_2645b8;
        }
    }
    ctx->pc = 0x264584u;
label_264584:
    // 0x264584: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x264584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_264588:
    // 0x264588: 0x10000007  b           . + 4 + (0x7 << 2)
label_26458c:
    if (ctx->pc == 0x26458Cu) {
        ctx->pc = 0x26458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264588u;
        // 0x26458c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264590u;
        goto label_264590;
    }
    ctx->pc = 0x264588u;
    {
        const bool branch_taken_0x264588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264588u;
        // 0x26458c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264588) {
            ctx->pc = 0x2645A8u;
            goto label_2645a8;
        }
    }
    ctx->pc = 0x264590u;
label_264590:
    // 0x264590: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x264590u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_264594:
    // 0x264594: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x264594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_264598:
    // 0x264598: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_26459c:
    if (ctx->pc == 0x26459Cu) {
        ctx->pc = 0x2645A0u;
        goto label_2645a0;
    }
    ctx->pc = 0x264598u;
    {
        const bool branch_taken_0x264598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x264598) {
            ctx->pc = 0x2645BCu;
            goto label_2645bc;
        }
    }
    ctx->pc = 0x2645A0u;
label_2645a0:
    // 0x2645a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2645a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2645a4:
    // 0x2645a4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2645a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2645a8:
    // 0x2645a8: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x2645a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_2645ac:
    // 0x2645ac: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x2645acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2645b0:
    // 0x2645b0: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
label_2645b4:
    if (ctx->pc == 0x2645B4u) {
        ctx->pc = 0x2645B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2645B0u;
        // 0x2645b4: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2645B8u;
        goto label_2645b8;
    }
    ctx->pc = 0x2645B0u;
    {
        const bool branch_taken_0x2645b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2645B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2645B0u;
        // 0x2645b4: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2645b0) {
            ctx->pc = 0x264590u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_264590;
        }
    }
    ctx->pc = 0x2645B8u;
label_2645b8:
    // 0x2645b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2645b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2645bc:
    // 0x2645bc: 0xc074944  jal         func_1D2510
label_2645c0:
    if (ctx->pc == 0x2645C0u) {
        ctx->pc = 0x2645C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2645BCu;
        // 0x2645c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2645C4u;
        goto label_2645c4;
    }
    ctx->pc = 0x2645BCu;
    SET_GPR_U32(ctx, 31, 0x2645C4u);
    ctx->pc = 0x2645C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2645BCu;
    // 0x2645c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2510u, 0x2645BCu, 0x2645C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2645C4u;
label_2645c4:
    // 0x2645c4: 0x10000105  b           . + 4 + (0x105 << 2)
label_2645c8:
    if (ctx->pc == 0x2645C8u) {
        ctx->pc = 0x2645C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2645C4u;
        // 0x2645c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2645CCu;
        goto label_2645cc;
    }
    ctx->pc = 0x2645C4u;
    {
        const bool branch_taken_0x2645c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2645C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2645C4u;
        // 0x2645c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2645c4) {
            ctx->pc = 0x2649DCu;
            goto label_2649dc;
        }
    }
    ctx->pc = 0x2645CCu;
label_2645cc:
    // 0x2645cc: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x2645ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_2645d0:
    // 0x2645d0: 0x16020028  bne         $s0, $v0, . + 4 + (0x28 << 2)
label_2645d4:
    if (ctx->pc == 0x2645D4u) {
        ctx->pc = 0x2645D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2645D0u;
        // 0x2645d4: 0x24020414  addiu       $v0, $zero, 0x414 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1044));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2645D8u;
        goto label_2645d8;
    }
    ctx->pc = 0x2645D0u;
    {
        const bool branch_taken_0x2645d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2645D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2645D0u;
        // 0x2645d4: 0x24020414  addiu       $v0, $zero, 0x414 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1044));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2645d0) {
            ctx->pc = 0x264674u;
            goto label_264674;
        }
    }
    ctx->pc = 0x2645D8u;
label_2645d8:
    // 0x2645d8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2645d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2645dc:
    // 0x2645dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2645e0:
    if (ctx->pc == 0x2645E0u) {
        ctx->pc = 0x2645E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2645DCu;
        // 0x2645e0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2645E4u;
        goto label_2645e4;
    }
    ctx->pc = 0x2645DCu;
    {
        const bool branch_taken_0x2645dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2645E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2645DCu;
        // 0x2645e0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2645dc) {
            ctx->pc = 0x2645F4u;
            goto label_2645f4;
        }
    }
    ctx->pc = 0x2645E4u;
label_2645e4:
    // 0x2645e4: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x2645e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2645e8:
    // 0x2645e8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2645e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2645ec:
    // 0x2645ec: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2645ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_2645f0:
    // 0x2645f0: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x2645f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2645f4:
    // 0x2645f4: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
label_2645f8:
    if (ctx->pc == 0x2645F8u) {
        ctx->pc = 0x2645F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2645F4u;
        // 0x2645f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2645FCu;
        goto label_2645fc;
    }
    ctx->pc = 0x2645F4u;
    {
        const bool branch_taken_0x2645f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2645F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2645F4u;
        // 0x2645f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2645f4) {
            ctx->pc = 0x264648u;
            goto label_264648;
        }
    }
    ctx->pc = 0x2645FCu;
label_2645fc:
    // 0x2645fc: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x2645fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_264600:
    // 0x264600: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x264600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264604:
    // 0x264604: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x264604u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_264608:
    // 0x264608: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26460c:
    // 0x26460c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26460cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_264610:
    // 0x264610: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x264610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_264614:
    // 0x264614: 0x40f809  jalr        $v0
label_264618:
    if (ctx->pc == 0x264618u) {
        ctx->pc = 0x264618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264614u;
        // 0x264618: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26461Cu;
        goto label_26461c;
    }
    ctx->pc = 0x264614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26461Cu);
        ctx->pc = 0x264618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264614u;
        // 0x264618: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264614u, 0x26461Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26461Cu;
label_26461c:
    // 0x26461c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x26461cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_264620:
    // 0x264620: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x264620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264624:
    // 0x264624: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x264624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_264628:
    // 0x264628: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x264628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26462c:
    // 0x26462c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x26462cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_264630:
    // 0x264630: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x264630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_264634:
    // 0x264634: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x264634u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_264638:
    // 0x264638: 0xae400044  sw          $zero, 0x44($s2)
    ctx->pc = 0x264638u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
label_26463c:
    // 0x26463c: 0x24840078  addiu       $a0, $a0, 0x78
    ctx->pc = 0x26463cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 120));
label_264640:
    // 0x264640: 0x100000e2  b           . + 4 + (0xE2 << 2)
label_264644:
    if (ctx->pc == 0x264644u) {
        ctx->pc = 0x264644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264640u;
        // 0x264644: 0xe440016c  swc1        $f0, 0x16C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 364), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x264648u;
        goto label_264648;
    }
    ctx->pc = 0x264640u;
    {
        const bool branch_taken_0x264640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264640u;
        // 0x264644: 0xe440016c  swc1        $f0, 0x16C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 364), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x264640) {
            ctx->pc = 0x2649CCu;
            goto label_2649cc;
        }
    }
    ctx->pc = 0x264648u;
label_264648:
    // 0x264648: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x264648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_26464c:
    // 0x26464c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x26464cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_264650:
    // 0x264650: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
label_264654:
    if (ctx->pc == 0x264654u) {
        ctx->pc = 0x264654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264650u;
        // 0x264654: 0x24020414  addiu       $v0, $zero, 0x414 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1044));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264658u;
        goto label_264658;
    }
    ctx->pc = 0x264650u;
    {
        const bool branch_taken_0x264650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x264654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264650u;
        // 0x264654: 0x24020414  addiu       $v0, $zero, 0x414 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1044));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264650) {
            ctx->pc = 0x264674u;
            goto label_264674;
        }
    }
    ctx->pc = 0x264658u;
label_264658:
    // 0x264658: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x264658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_26465c:
    // 0x26465c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26465cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_264660:
    // 0x264660: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x264660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_264664:
    // 0x264664: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x264664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_264668:
    // 0x264668: 0xae400044  sw          $zero, 0x44($s2)
    ctx->pc = 0x264668u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
label_26466c:
    // 0x26466c: 0x100000db  b           . + 4 + (0xDB << 2)
label_264670:
    if (ctx->pc == 0x264670u) {
        ctx->pc = 0x264670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26466Cu;
        // 0x264670: 0xe460016c  swc1        $f0, 0x16C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 364), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x264674u;
        goto label_264674;
    }
    ctx->pc = 0x26466Cu;
    {
        const bool branch_taken_0x26466c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26466Cu;
        // 0x264670: 0xe460016c  swc1        $f0, 0x16C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 364), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26466c) {
            ctx->pc = 0x2649DCu;
            goto label_2649dc;
        }
    }
    ctx->pc = 0x264674u;
label_264674:
    // 0x264674: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
label_264678:
    if (ctx->pc == 0x264678u) {
        ctx->pc = 0x264678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264674u;
        // 0x264678: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26467Cu;
        goto label_26467c;
    }
    ctx->pc = 0x264674u;
    {
        const bool branch_taken_0x264674 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x264678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264674u;
        // 0x264678: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264674) {
            ctx->pc = 0x2646A4u;
            goto label_2646a4;
        }
    }
    ctx->pc = 0x26467Cu;
label_26467c:
    // 0x26467c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x26467cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_264680:
    // 0x264680: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x264680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264684:
    // 0x264684: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x264684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_264688:
    // 0x264688: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x264688u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_26468c:
    // 0x26468c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x26468cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_264690:
    // 0x264690: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x264690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_264694:
    // 0x264694: 0xc047086  jal         func_11C218
label_264698:
    if (ctx->pc == 0x264698u) {
        ctx->pc = 0x264698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264694u;
        // 0x264698: 0xe440016c  swc1        $f0, 0x16C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 364), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x26469Cu;
        goto label_26469c;
    }
    ctx->pc = 0x264694u;
    SET_GPR_U32(ctx, 31, 0x26469Cu);
    ctx->pc = 0x264698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264694u;
    // 0x264698: 0xe440016c  swc1        $f0, 0x16C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 364), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C218u, 0x264694u, 0x26469Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26469Cu;
label_26469c:
    // 0x26469c: 0x1000feb8  b           . + 4 + (-0x148 << 2)
label_2646a0:
    if (ctx->pc == 0x2646A0u) {
        ctx->pc = 0x2646A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26469Cu;
        // 0x2646a0: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2646A4u;
        goto label_2646a4;
    }
    ctx->pc = 0x26469Cu;
    {
        const bool branch_taken_0x26469c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2646A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26469Cu;
        // 0x2646a0: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26469c) {
            ctx->pc = 0x264180u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_264180;
        }
    }
    ctx->pc = 0x2646A4u;
label_2646a4:
    // 0x2646a4: 0x16020027  bne         $s0, $v0, . + 4 + (0x27 << 2)
label_2646a8:
    if (ctx->pc == 0x2646A8u) {
        ctx->pc = 0x2646A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2646A4u;
        // 0x2646a8: 0x240203f9  addiu       $v0, $zero, 0x3F9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2646ACu;
        goto label_2646ac;
    }
    ctx->pc = 0x2646A4u;
    {
        const bool branch_taken_0x2646a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2646A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2646A4u;
        // 0x2646a8: 0x240203f9  addiu       $v0, $zero, 0x3F9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2646a4) {
            ctx->pc = 0x264744u;
            goto label_264744;
        }
    }
    ctx->pc = 0x2646ACu;
label_2646ac:
    // 0x2646ac: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x2646acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_2646b0:
    // 0x2646b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2646b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2646b4:
    // 0x2646b4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2646b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2646b8:
    // 0x2646b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2646b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2646bc:
    // 0x2646bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2646bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2646c0:
    // 0x2646c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2646c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2646c4:
    // 0x2646c4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2646c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2646c8:
    // 0x2646c8: 0x40f809  jalr        $v0
label_2646cc:
    if (ctx->pc == 0x2646CCu) {
        ctx->pc = 0x2646CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2646C8u;
        // 0x2646cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2646D0u;
        goto label_2646d0;
    }
    ctx->pc = 0x2646C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2646D0u);
        ctx->pc = 0x2646CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2646C8u;
        // 0x2646cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2646C8u, 0x2646D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2646D0u;
label_2646d0:
    // 0x2646d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2646d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2646d4:
    // 0x2646d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2646d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2646d8:
    // 0x2646d8: 0xc074944  jal         func_1D2510
label_2646dc:
    if (ctx->pc == 0x2646DCu) {
        ctx->pc = 0x2646E0u;
        goto label_2646e0;
    }
    ctx->pc = 0x2646D8u;
    SET_GPR_U32(ctx, 31, 0x2646E0u);
    ctx->pc = 0x1D2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2510u, 0x2646D8u, 0x2646E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2646E0u;
label_2646e0:
    // 0x2646e0: 0x8e30000c  lw          $s0, 0xC($s1)
    ctx->pc = 0x2646e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2646e4:
    // 0x2646e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2646e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2646e8:
    // 0x2646e8: 0x240507d0  addiu       $a1, $zero, 0x7D0
    ctx->pc = 0x2646e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
label_2646ec:
    // 0x2646ec: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x2646ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_2646f0:
    // 0x2646f0: 0xc047086  jal         func_11C218
label_2646f4:
    if (ctx->pc == 0x2646F4u) {
        ctx->pc = 0x2646F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2646F0u;
        // 0x2646f4: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2646F8u;
        goto label_2646f8;
    }
    ctx->pc = 0x2646F0u;
    SET_GPR_U32(ctx, 31, 0x2646F8u);
    ctx->pc = 0x2646F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2646F0u;
    // 0x2646f4: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C218u, 0x2646F0u, 0x2646F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2646F8u;
label_2646f8:
    // 0x2646f8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x2646f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2646fc:
    // 0x2646fc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2646fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_264700:
    // 0x264700: 0x2490000c  addiu       $s0, $a0, 0xC
    ctx->pc = 0x264700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_264704:
    // 0x264704: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x264704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_264708:
    // 0x264708: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x264708u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
label_26470c:
    // 0x26470c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_264710:
    if (ctx->pc == 0x264710u) {
        ctx->pc = 0x264710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26470Cu;
        // 0x264710: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264714u;
        goto label_264714;
    }
    ctx->pc = 0x26470Cu;
    {
        const bool branch_taken_0x26470c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x264710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26470Cu;
        // 0x264710: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26470c) {
            ctx->pc = 0x264720u;
            goto label_264720;
        }
    }
    ctx->pc = 0x264714u;
label_264714:
    // 0x264714: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x264714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_264718:
    // 0x264718: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x264718u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_26471c:
    // 0x26471c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x26471cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_264720:
    // 0x264720: 0x54a0feee  bnel        $a1, $zero, . + 4 + (-0x112 << 2)
label_264724:
    if (ctx->pc == 0x264724u) {
        ctx->pc = 0x264724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264720u;
        // 0x264724: 0x2490001c  addiu       $s0, $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264728u;
        goto label_264728;
    }
    ctx->pc = 0x264720u;
    {
        const bool branch_taken_0x264720 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x264720) {
            ctx->pc = 0x264724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264720u;
            // 0x264724: 0x2490001c  addiu       $s0, $a0, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2642DCu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2642dc;
        }
    }
    ctx->pc = 0x264728u;
label_264728:
    // 0x264728: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x264728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_26472c:
    // 0x26472c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x26472cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264730:
    // 0x264730: 0x84420044  lh          $v0, 0x44($v0)
    ctx->pc = 0x264730u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_264734:
    // 0x264734: 0x10450084  beq         $v0, $a1, . + 4 + (0x84 << 2)
label_264738:
    if (ctx->pc == 0x264738u) {
        ctx->pc = 0x264738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264734u;
        // 0x264738: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26473Cu;
        goto label_26473c;
    }
    ctx->pc = 0x264734u;
    {
        const bool branch_taken_0x264734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x264738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264734u;
        // 0x264738: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264734) {
            ctx->pc = 0x264948u;
            goto label_264948;
        }
    }
    ctx->pc = 0x26473Cu;
label_26473c:
    // 0x26473c: 0x10000075  b           . + 4 + (0x75 << 2)
label_264740:
    if (ctx->pc == 0x264740u) {
        ctx->pc = 0x264740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26473Cu;
        // 0x264740: 0x9643007c  lhu         $v1, 0x7C($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264744u;
        goto label_264744;
    }
    ctx->pc = 0x26473Cu;
    {
        const bool branch_taken_0x26473c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26473Cu;
        // 0x264740: 0x9643007c  lhu         $v1, 0x7C($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26473c) {
            ctx->pc = 0x264914u;
            goto label_264914;
        }
    }
    ctx->pc = 0x264744u;
label_264744:
    // 0x264744: 0x56020013  bnel        $s0, $v0, . + 4 + (0x13 << 2)
label_264748:
    if (ctx->pc == 0x264748u) {
        ctx->pc = 0x264748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264744u;
        // 0x264748: 0x24020407  addiu       $v0, $zero, 0x407 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1031));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26474Cu;
        goto label_26474c;
    }
    ctx->pc = 0x264744u;
    {
        const bool branch_taken_0x264744 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x264744) {
            ctx->pc = 0x264748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264744u;
            // 0x264748: 0x24020407  addiu       $v0, $zero, 0x407 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1031));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264794u;
            goto label_264794;
        }
    }
    ctx->pc = 0x26474Cu;
label_26474c:
    // 0x26474c: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x26474cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_264750:
    // 0x264750: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x264750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_264754:
    // 0x264754: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x264754u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264758:
    // 0x264758: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x264758u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26475c:
    // 0x26475c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26475cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264760:
    // 0x264760: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x264760u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_264764:
    // 0x264764: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x264764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_264768:
    // 0x264768: 0x40f809  jalr        $v0
label_26476c:
    if (ctx->pc == 0x26476Cu) {
        ctx->pc = 0x26476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264768u;
        // 0x26476c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264770u;
        goto label_264770;
    }
    ctx->pc = 0x264768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x264770u);
        ctx->pc = 0x26476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264768u;
        // 0x26476c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264768u, 0x264770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264770u;
label_264770:
    // 0x264770: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x264770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_264774:
    // 0x264774: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x264774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264778:
    // 0x264778: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x264778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26477c:
    // 0x26477c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x26477cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_264780:
    // 0x264780: 0xc09aa22  jal         func_26A888
label_264784:
    if (ctx->pc == 0x264784u) {
        ctx->pc = 0x264784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264780u;
        // 0x264784: 0x24840070  addiu       $a0, $a0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264788u;
        goto label_264788;
    }
    ctx->pc = 0x264780u;
    SET_GPR_U32(ctx, 31, 0x264788u);
    ctx->pc = 0x264784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264780u;
    // 0x264784: 0x24840070  addiu       $a0, $a0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A888u, 0x264780u, 0x264788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264788u;
label_264788:
    // 0x264788: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x264788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_26478c:
    // 0x26478c: 0x10000093  b           . + 4 + (0x93 << 2)
label_264790:
    if (ctx->pc == 0x264790u) {
        ctx->pc = 0x264790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26478Cu;
        // 0x264790: 0x24420070  addiu       $v0, $v0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264794u;
        goto label_264794;
    }
    ctx->pc = 0x26478Cu;
    {
        const bool branch_taken_0x26478c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26478Cu;
        // 0x264790: 0x24420070  addiu       $v0, $v0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26478c) {
            ctx->pc = 0x2649DCu;
            goto label_2649dc;
        }
    }
    ctx->pc = 0x264794u;
label_264794:
    // 0x264794: 0x1602001d  bne         $s0, $v0, . + 4 + (0x1D << 2)
label_264798:
    if (ctx->pc == 0x264798u) {
        ctx->pc = 0x264798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264794u;
        // 0x264798: 0x24020401  addiu       $v0, $zero, 0x401 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1025));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26479Cu;
        goto label_26479c;
    }
    ctx->pc = 0x264794u;
    {
        const bool branch_taken_0x264794 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x264798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264794u;
        // 0x264798: 0x24020401  addiu       $v0, $zero, 0x401 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1025));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264794) {
            ctx->pc = 0x26480Cu;
            goto label_26480c;
        }
    }
    ctx->pc = 0x26479Cu;
label_26479c:
    // 0x26479c: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x26479cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2647a0:
    // 0x2647a0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_2647a4:
    if (ctx->pc == 0x2647A4u) {
        ctx->pc = 0x2647A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2647A0u;
        // 0x2647a4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2647A8u;
        goto label_2647a8;
    }
    ctx->pc = 0x2647A0u;
    {
        const bool branch_taken_0x2647a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2647A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2647A0u;
        // 0x2647a4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2647a0) {
            ctx->pc = 0x264808u;
            goto label_264808;
        }
    }
    ctx->pc = 0x2647A8u;
label_2647a8:
    // 0x2647a8: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x2647a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_2647ac:
    // 0x2647ac: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2647acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2647b0:
    // 0x2647b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2647b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2647b4:
    // 0x2647b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2647b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2647b8:
    // 0x2647b8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2647b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2647bc:
    // 0x2647bc: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2647bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2647c0:
    // 0x2647c0: 0x40f809  jalr        $v0
label_2647c4:
    if (ctx->pc == 0x2647C4u) {
        ctx->pc = 0x2647C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2647C0u;
        // 0x2647c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2647C8u;
        goto label_2647c8;
    }
    ctx->pc = 0x2647C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2647C8u);
        ctx->pc = 0x2647C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2647C0u;
        // 0x2647c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2647C0u, 0x2647C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2647C8u;
label_2647c8:
    // 0x2647c8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2647c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2647cc:
    // 0x2647cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2647ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2647d0:
    // 0x2647d0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2647d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_2647d4:
    // 0x2647d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2647d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2647d8:
    // 0x2647d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2647d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2647dc:
    // 0x2647dc: 0xe460016c  swc1        $f0, 0x16C($v1)
    ctx->pc = 0x2647dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 364), bits); }
label_2647e0:
    // 0x2647e0: 0x8c420104  lw          $v0, 0x104($v0)
    ctx->pc = 0x2647e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
label_2647e4:
    // 0x2647e4: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x2647e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_2647e8:
    // 0x2647e8: 0xc074c14  jal         func_1D3050
label_2647ec:
    if (ctx->pc == 0x2647ECu) {
        ctx->pc = 0x2647ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2647E8u;
        // 0x2647ec: 0xe440003c  swc1        $f0, 0x3C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 60), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2647F0u;
        goto label_2647f0;
    }
    ctx->pc = 0x2647E8u;
    SET_GPR_U32(ctx, 31, 0x2647F0u);
    ctx->pc = 0x2647ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2647E8u;
    // 0x2647ec: 0xe440003c  swc1        $f0, 0x3C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3050u, 0x2647E8u, 0x2647F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2647F0u;
label_2647f0:
    // 0x2647f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2647f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2647f4:
    // 0x2647f4: 0xc074944  jal         func_1D2510
label_2647f8:
    if (ctx->pc == 0x2647F8u) {
        ctx->pc = 0x2647F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2647F4u;
        // 0x2647f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2647FCu;
        goto label_2647fc;
    }
    ctx->pc = 0x2647F4u;
    SET_GPR_U32(ctx, 31, 0x2647FCu);
    ctx->pc = 0x2647F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2647F4u;
    // 0x2647f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2510u, 0x2647F4u, 0x2647FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2647FCu;
label_2647fc:
    // 0x2647fc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x2647fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_264800:
    // 0x264800: 0x10000076  b           . + 4 + (0x76 << 2)
label_264804:
    if (ctx->pc == 0x264804u) {
        ctx->pc = 0x264804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264800u;
        // 0x264804: 0x24420080  addiu       $v0, $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264808u;
        goto label_264808;
    }
    ctx->pc = 0x264800u;
    {
        const bool branch_taken_0x264800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264800u;
        // 0x264804: 0x24420080  addiu       $v0, $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264800) {
            ctx->pc = 0x2649DCu;
            goto label_2649dc;
        }
    }
    ctx->pc = 0x264808u;
label_264808:
    // 0x264808: 0x24020401  addiu       $v0, $zero, 0x401
    ctx->pc = 0x264808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1025));
label_26480c:
    // 0x26480c: 0x1602001a  bne         $s0, $v0, . + 4 + (0x1A << 2)
label_264810:
    if (ctx->pc == 0x264810u) {
        ctx->pc = 0x264810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26480Cu;
        // 0x264810: 0x24020402  addiu       $v0, $zero, 0x402 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1026));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264814u;
        goto label_264814;
    }
    ctx->pc = 0x26480Cu;
    {
        const bool branch_taken_0x26480c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x264810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26480Cu;
        // 0x264810: 0x24020402  addiu       $v0, $zero, 0x402 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1026));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26480c) {
            ctx->pc = 0x264878u;
            goto label_264878;
        }
    }
    ctx->pc = 0x264814u;
label_264814:
    // 0x264814: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x264814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_264818:
    // 0x264818: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x264818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26481c:
    // 0x26481c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26481cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264820:
    // 0x264820: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x264820u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_264824:
    // 0x264824: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264828:
    // 0x264828: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x264828u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26482c:
    // 0x26482c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26482cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_264830:
    // 0x264830: 0x40f809  jalr        $v0
label_264834:
    if (ctx->pc == 0x264834u) {
        ctx->pc = 0x264834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264830u;
        // 0x264834: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264838u;
        goto label_264838;
    }
    ctx->pc = 0x264830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x264838u);
        ctx->pc = 0x264834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264830u;
        // 0x264834: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264830u, 0x264838u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264838u;
label_264838:
    // 0x264838: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x264838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26483c:
    // 0x26483c: 0xc074944  jal         func_1D2510
label_264840:
    if (ctx->pc == 0x264840u) {
        ctx->pc = 0x264840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26483Cu;
        // 0x264840: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264844u;
        goto label_264844;
    }
    ctx->pc = 0x26483Cu;
    SET_GPR_U32(ctx, 31, 0x264844u);
    ctx->pc = 0x264840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26483Cu;
    // 0x264840: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2510u, 0x26483Cu, 0x264844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264844u;
label_264844:
    // 0x264844: 0x96820004  lhu         $v0, 0x4($s4)
    ctx->pc = 0x264844u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_264848:
    // 0x264848: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x264848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_26484c:
    // 0x26484c: 0xae400020  sw          $zero, 0x20($s2)
    ctx->pc = 0x26484cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
label_264850:
    // 0x264850: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x264850u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_264854:
    // 0x264854: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
label_264858:
    if (ctx->pc == 0x264858u) {
        ctx->pc = 0x264858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264854u;
        // 0x264858: 0xa642007c  sh          $v0, 0x7C($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 124), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26485Cu;
        goto label_26485c;
    }
    ctx->pc = 0x264854u;
    {
        const bool branch_taken_0x264854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x264858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264854u;
        // 0x264858: 0xa642007c  sh          $v0, 0x7C($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 124), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264854) {
            ctx->pc = 0x264868u;
            goto label_264868;
        }
    }
    ctx->pc = 0x26485Cu;
label_26485c:
    // 0x26485c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x26485cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_264860:
    // 0x264860: 0x5482ffa0  bnel        $a0, $v0, . + 4 + (-0x60 << 2)
label_264864:
    if (ctx->pc == 0x264864u) {
        ctx->pc = 0x264864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264860u;
        // 0x264864: 0x8e30000c  lw          $s0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264868u;
        goto label_264868;
    }
    ctx->pc = 0x264860u;
    {
        const bool branch_taken_0x264860 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x264860) {
            ctx->pc = 0x264864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264860u;
            // 0x264864: 0x8e30000c  lw          $s0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2646E4u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2646e4;
        }
    }
    ctx->pc = 0x264868u;
label_264868:
    // 0x264868: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x264868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_26486c:
    // 0x26486c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x26486cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_264870:
    // 0x264870: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
label_264874:
    if (ctx->pc == 0x264874u) {
        ctx->pc = 0x264874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264870u;
        // 0x264874: 0xa443000a  sh          $v1, 0xA($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264878u;
        goto label_264878;
    }
    ctx->pc = 0x264870u;
    {
        const bool branch_taken_0x264870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264870u;
        // 0x264874: 0xa443000a  sh          $v1, 0xA($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264870) {
            ctx->pc = 0x2646E0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2646e0;
        }
    }
    ctx->pc = 0x264878u;
label_264878:
    // 0x264878: 0x16020037  bne         $s0, $v0, . + 4 + (0x37 << 2)
label_26487c:
    if (ctx->pc == 0x26487Cu) {
        ctx->pc = 0x26487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264878u;
        // 0x26487c: 0x2402040a  addiu       $v0, $zero, 0x40A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1034));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264880u;
        goto label_264880;
    }
    ctx->pc = 0x264878u;
    {
        const bool branch_taken_0x264878 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x26487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264878u;
        // 0x26487c: 0x2402040a  addiu       $v0, $zero, 0x40A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1034));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264878) {
            ctx->pc = 0x264958u;
            goto label_264958;
        }
    }
    ctx->pc = 0x264880u;
label_264880:
    // 0x264880: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x264880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_264884:
    // 0x264884: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x264884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264888:
    // 0x264888: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x264888u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26488c:
    // 0x26488c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26488cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_264890:
    // 0x264890: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264894:
    // 0x264894: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x264894u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_264898:
    // 0x264898: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x264898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26489c:
    // 0x26489c: 0x40f809  jalr        $v0
label_2648a0:
    if (ctx->pc == 0x2648A0u) {
        ctx->pc = 0x2648A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26489Cu;
        // 0x2648a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2648A4u;
        goto label_2648a4;
    }
    ctx->pc = 0x26489Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2648A4u);
        ctx->pc = 0x2648A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26489Cu;
        // 0x2648a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26489Cu, 0x2648A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2648A4u;
label_2648a4:
    // 0x2648a4: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x2648a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2648a8:
    // 0x2648a8: 0xc0736da  jal         func_1CDB68
label_2648ac:
    if (ctx->pc == 0x2648ACu) {
        ctx->pc = 0x2648ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2648A8u;
        // 0x2648ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2648B0u;
        goto label_2648b0;
    }
    ctx->pc = 0x2648A8u;
    SET_GPR_U32(ctx, 31, 0x2648B0u);
    ctx->pc = 0x2648ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2648A8u;
    // 0x2648ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB68u, 0x2648A8u, 0x2648B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2648B0u;
label_2648b0:
    // 0x2648b0: 0x8e30000c  lw          $s0, 0xC($s1)
    ctx->pc = 0x2648b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2648b4:
    // 0x2648b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2648b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2648b8:
    // 0x2648b8: 0x240507d0  addiu       $a1, $zero, 0x7D0
    ctx->pc = 0x2648b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
label_2648bc:
    // 0x2648bc: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x2648bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_2648c0:
    // 0x2648c0: 0xc047086  jal         func_11C218
label_2648c4:
    if (ctx->pc == 0x2648C4u) {
        ctx->pc = 0x2648C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2648C0u;
        // 0x2648c4: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2648C8u;
        goto label_2648c8;
    }
    ctx->pc = 0x2648C0u;
    SET_GPR_U32(ctx, 31, 0x2648C8u);
    ctx->pc = 0x2648C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2648C0u;
    // 0x2648c4: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C218u, 0x2648C0u, 0x2648C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2648C8u;
label_2648c8:
    // 0x2648c8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x2648c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2648cc:
    // 0x2648cc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2648ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2648d0:
    // 0x2648d0: 0x2490000c  addiu       $s0, $a0, 0xC
    ctx->pc = 0x2648d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_2648d4:
    // 0x2648d4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x2648d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2648d8:
    // 0x2648d8: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x2648d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
label_2648dc:
    // 0x2648dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2648e0:
    if (ctx->pc == 0x2648E0u) {
        ctx->pc = 0x2648E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2648DCu;
        // 0x2648e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2648E4u;
        goto label_2648e4;
    }
    ctx->pc = 0x2648DCu;
    {
        const bool branch_taken_0x2648dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2648E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2648DCu;
        // 0x2648e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2648dc) {
            ctx->pc = 0x2648F0u;
            goto label_2648f0;
        }
    }
    ctx->pc = 0x2648E4u;
label_2648e4:
    // 0x2648e4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2648e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2648e8:
    // 0x2648e8: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x2648e8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_2648ec:
    // 0x2648ec: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2648ecu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2648f0:
    // 0x2648f0: 0x54a0fe7a  bnel        $a1, $zero, . + 4 + (-0x186 << 2)
label_2648f4:
    if (ctx->pc == 0x2648F4u) {
        ctx->pc = 0x2648F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2648F0u;
        // 0x2648f4: 0x2490001c  addiu       $s0, $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2648F8u;
        goto label_2648f8;
    }
    ctx->pc = 0x2648F0u;
    {
        const bool branch_taken_0x2648f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2648f0) {
            ctx->pc = 0x2648F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2648F0u;
            // 0x2648f4: 0x2490001c  addiu       $s0, $a0, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2642DCu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2642dc;
        }
    }
    ctx->pc = 0x2648F8u;
label_2648f8:
    // 0x2648f8: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x2648f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_2648fc:
    // 0x2648fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2648fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264900:
    // 0x264900: 0x84420044  lh          $v0, 0x44($v0)
    ctx->pc = 0x264900u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_264904:
    // 0x264904: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
label_264908:
    if (ctx->pc == 0x264908u) {
        ctx->pc = 0x264908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264904u;
        // 0x264908: 0x9643007c  lhu         $v1, 0x7C($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26490Cu;
        goto label_26490c;
    }
    ctx->pc = 0x264904u;
    {
        const bool branch_taken_0x264904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x264904) {
            ctx->pc = 0x264908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264904u;
            // 0x264908: 0x9643007c  lhu         $v1, 0x7C($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264914u;
            goto label_264914;
        }
    }
    ctx->pc = 0x26490Cu;
label_26490c:
    // 0x26490c: 0x1000000e  b           . + 4 + (0xE << 2)
label_264910:
    if (ctx->pc == 0x264910u) {
        ctx->pc = 0x264910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26490Cu;
        // 0x264910: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264914u;
        goto label_264914;
    }
    ctx->pc = 0x26490Cu;
    {
        const bool branch_taken_0x26490c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26490Cu;
        // 0x264910: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26490c) {
            ctx->pc = 0x264948u;
            goto label_264948;
        }
    }
    ctx->pc = 0x264914u;
label_264914:
    // 0x264914: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_264918:
    if (ctx->pc == 0x264918u) {
        ctx->pc = 0x264918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264914u;
        // 0x264918: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26491Cu;
        goto label_26491c;
    }
    ctx->pc = 0x264914u;
    {
        const bool branch_taken_0x264914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x264918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264914u;
        // 0x264918: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264914) {
            ctx->pc = 0x264940u;
            goto label_264940;
        }
    }
    ctx->pc = 0x26491Cu;
label_26491c:
    // 0x26491c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x26491cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_264920:
    // 0x264920: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_264924:
    if (ctx->pc == 0x264924u) {
        ctx->pc = 0x264924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264920u;
        // 0x264924: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264928u;
        goto label_264928;
    }
    ctx->pc = 0x264920u;
    {
        const bool branch_taken_0x264920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x264924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264920u;
        // 0x264924: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264920) {
            ctx->pc = 0x264940u;
            goto label_264940;
        }
    }
    ctx->pc = 0x264928u;
label_264928:
    // 0x264928: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_26492c:
    if (ctx->pc == 0x26492Cu) {
        ctx->pc = 0x26492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264928u;
        // 0x26492c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264930u;
        goto label_264930;
    }
    ctx->pc = 0x264928u;
    {
        const bool branch_taken_0x264928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x26492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264928u;
        // 0x26492c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264928) {
            ctx->pc = 0x264940u;
            goto label_264940;
        }
    }
    ctx->pc = 0x264930u;
label_264930:
    // 0x264930: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
label_264934:
    if (ctx->pc == 0x264934u) {
        ctx->pc = 0x264934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264930u;
        // 0x264934: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264938u;
        goto label_264938;
    }
    ctx->pc = 0x264930u;
    {
        const bool branch_taken_0x264930 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x264930) {
            ctx->pc = 0x264934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264930u;
            // 0x264934: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264944u;
            goto label_264944;
        }
    }
    ctx->pc = 0x264938u;
label_264938:
    // 0x264938: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
label_26493c:
    if (ctx->pc == 0x26493Cu) {
        ctx->pc = 0x26493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264938u;
        // 0x26493c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264940u;
        goto label_264940;
    }
    ctx->pc = 0x264938u;
    {
        const bool branch_taken_0x264938 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x26493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264938u;
        // 0x26493c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264938) {
            ctx->pc = 0x264948u;
            goto label_264948;
        }
    }
    ctx->pc = 0x264940u;
label_264940:
    // 0x264940: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x264940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264944:
    // 0x264944: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x264944u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_264948:
    // 0x264948: 0x1440fe82  bnez        $v0, . + 4 + (-0x17E << 2)
label_26494c:
    if (ctx->pc == 0x26494Cu) {
        ctx->pc = 0x26494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264948u;
        // 0x26494c: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264950u;
        goto label_264950;
    }
    ctx->pc = 0x264948u;
    {
        const bool branch_taken_0x264948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264948u;
        // 0x26494c: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264948) {
            ctx->pc = 0x264354u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_264354;
        }
    }
    ctx->pc = 0x264950u;
label_264950:
    // 0x264950: 0x10000022  b           . + 4 + (0x22 << 2)
label_264954:
    if (ctx->pc == 0x264954u) {
        ctx->pc = 0x264954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264950u;
        // 0x264954: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264958u;
        goto label_264958;
    }
    ctx->pc = 0x264950u;
    {
        const bool branch_taken_0x264950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264950u;
        // 0x264954: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264950) {
            ctx->pc = 0x2649DCu;
            goto label_2649dc;
        }
    }
    ctx->pc = 0x264958u;
label_264958:
    // 0x264958: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
label_26495c:
    if (ctx->pc == 0x26495Cu) {
        ctx->pc = 0x26495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264958u;
        // 0x26495c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264960u;
        goto label_264960;
    }
    ctx->pc = 0x264958u;
    {
        const bool branch_taken_0x264958 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x26495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264958u;
        // 0x26495c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264958) {
            ctx->pc = 0x264984u;
            goto label_264984;
        }
    }
    ctx->pc = 0x264960u;
label_264960:
    // 0x264960: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x264960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_264964:
    // 0x264964: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x264964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_264968:
    // 0x264968: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26496c:
    // 0x26496c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x26496cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_264970:
    // 0x264970: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x264970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_264974:
    // 0x264974: 0x40f809  jalr        $v0
label_264978:
    if (ctx->pc == 0x264978u) {
        ctx->pc = 0x264978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264974u;
        // 0x264978: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26497Cu;
        goto label_26497c;
    }
    ctx->pc = 0x264974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26497Cu);
        ctx->pc = 0x264978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264974u;
        // 0x264978: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264974u, 0x26497Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26497Cu;
label_26497c:
    // 0x26497c: 0x10000018  b           . + 4 + (0x18 << 2)
label_264980:
    if (ctx->pc == 0x264980u) {
        ctx->pc = 0x264980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26497Cu;
        // 0x264980: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264984u;
        goto label_264984;
    }
    ctx->pc = 0x26497Cu;
    {
        const bool branch_taken_0x26497c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26497Cu;
        // 0x264980: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26497c) {
            ctx->pc = 0x2649E0u;
            goto label_2649e0;
        }
    }
    ctx->pc = 0x264984u;
label_264984:
    // 0x264984: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x264984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_264988:
    // 0x264988: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x264988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26498c:
    // 0x26498c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26498cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_264990:
    // 0x264990: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x264990u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264994:
    // 0x264994: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264998:
    // 0x264998: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x264998u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26499c:
    // 0x26499c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26499cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2649a0:
    // 0x2649a0: 0x40f809  jalr        $v0
label_2649a4:
    if (ctx->pc == 0x2649A4u) {
        ctx->pc = 0x2649A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2649A0u;
        // 0x2649a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2649A8u;
        goto label_2649a8;
    }
    ctx->pc = 0x2649A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2649A8u);
        ctx->pc = 0x2649A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2649A0u;
        // 0x2649a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2649A0u, 0x2649A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2649A8u;
label_2649a8:
    // 0x2649a8: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x2649a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2649ac:
    // 0x2649ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2649acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2649b0:
    // 0x2649b0: 0xc074a5c  jal         func_1D2970
label_2649b4:
    if (ctx->pc == 0x2649B4u) {
        ctx->pc = 0x2649B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2649B0u;
        // 0x2649b4: 0x8e860008  lw          $a2, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2649B8u;
        goto label_2649b8;
    }
    ctx->pc = 0x2649B0u;
    SET_GPR_U32(ctx, 31, 0x2649B8u);
    ctx->pc = 0x2649B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2649B0u;
    // 0x2649b4: 0x8e860008  lw          $a2, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2970u, 0x2649B0u, 0x2649B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2649B8u;
label_2649b8:
    // 0x2649b8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x2649b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2649bc:
    // 0x2649bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2649bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2649c0:
    // 0x2649c0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2649c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2649c4:
    // 0x2649c4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2649c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2649c8:
    // 0x2649c8: 0x24840078  addiu       $a0, $a0, 0x78
    ctx->pc = 0x2649c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 120));
label_2649cc:
    // 0x2649cc: 0xc09aa30  jal         func_26A8C0
label_2649d0:
    if (ctx->pc == 0x2649D0u) {
        ctx->pc = 0x2649D4u;
        goto label_2649d4;
    }
    ctx->pc = 0x2649CCu;
    SET_GPR_U32(ctx, 31, 0x2649D4u);
    ctx->pc = 0x26A8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A8C0u, 0x2649CCu, 0x2649D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2649D4u;
label_2649d4:
    // 0x2649d4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x2649d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2649d8:
    // 0x2649d8: 0x24420078  addiu       $v0, $v0, 0x78
    ctx->pc = 0x2649d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 120));
label_2649dc:
    // 0x2649dc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2649dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2649e0:
    // 0x2649e0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2649e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2649e4:
    // 0x2649e4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2649e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2649e8:
    // 0x2649e8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2649e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2649ec:
    // 0x2649ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2649ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2649f0:
    // 0x2649f0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2649f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2649f4:
    // 0x2649f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2649f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2649f8:
    // 0x2649f8: 0x3e00008  jr          $ra
label_2649fc:
    if (ctx->pc == 0x2649FCu) {
        ctx->pc = 0x2649FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2649F8u;
        // 0x2649fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264A00u;
        goto label_fallthrough_0x2649f8;
    }
    ctx->pc = 0x2649F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2649FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2649F8u;
        // 0x2649fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2649F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2649f8:
    ctx->pc = 0x264A00u;
}
