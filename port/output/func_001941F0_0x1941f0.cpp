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

// Function: func_001941F0
// Address: 0x1941f0 - 0x195018
void func_001941F0_0x1941f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001941F0_0x1941f0");
#endif

    switch (ctx->pc) {
        case 0x1941f0u: goto label_1941f0;
        case 0x1941f4u: goto label_1941f4;
        case 0x1941f8u: goto label_1941f8;
        case 0x1941fcu: goto label_1941fc;
        case 0x194200u: goto label_194200;
        case 0x194204u: goto label_194204;
        case 0x194208u: goto label_194208;
        case 0x19420cu: goto label_19420c;
        case 0x194210u: goto label_194210;
        case 0x194214u: goto label_194214;
        case 0x194218u: goto label_194218;
        case 0x19421cu: goto label_19421c;
        case 0x194220u: goto label_194220;
        case 0x194224u: goto label_194224;
        case 0x194228u: goto label_194228;
        case 0x19422cu: goto label_19422c;
        case 0x194230u: goto label_194230;
        case 0x194234u: goto label_194234;
        case 0x194238u: goto label_194238;
        case 0x19423cu: goto label_19423c;
        case 0x194240u: goto label_194240;
        case 0x194244u: goto label_194244;
        case 0x194248u: goto label_194248;
        case 0x19424cu: goto label_19424c;
        case 0x194250u: goto label_194250;
        case 0x194254u: goto label_194254;
        case 0x194258u: goto label_194258;
        case 0x19425cu: goto label_19425c;
        case 0x194260u: goto label_194260;
        case 0x194264u: goto label_194264;
        case 0x194268u: goto label_194268;
        case 0x19426cu: goto label_19426c;
        case 0x194270u: goto label_194270;
        case 0x194274u: goto label_194274;
        case 0x194278u: goto label_194278;
        case 0x19427cu: goto label_19427c;
        case 0x194280u: goto label_194280;
        case 0x194284u: goto label_194284;
        case 0x194288u: goto label_194288;
        case 0x19428cu: goto label_19428c;
        case 0x194290u: goto label_194290;
        case 0x194294u: goto label_194294;
        case 0x194298u: goto label_194298;
        case 0x19429cu: goto label_19429c;
        case 0x1942a0u: goto label_1942a0;
        case 0x1942a4u: goto label_1942a4;
        case 0x1942a8u: goto label_1942a8;
        case 0x1942acu: goto label_1942ac;
        case 0x1942b0u: goto label_1942b0;
        case 0x1942b4u: goto label_1942b4;
        case 0x1942b8u: goto label_1942b8;
        case 0x1942bcu: goto label_1942bc;
        case 0x1942c0u: goto label_1942c0;
        case 0x1942c4u: goto label_1942c4;
        case 0x1942c8u: goto label_1942c8;
        case 0x1942ccu: goto label_1942cc;
        case 0x1942d0u: goto label_1942d0;
        case 0x1942d4u: goto label_1942d4;
        case 0x1942d8u: goto label_1942d8;
        case 0x1942dcu: goto label_1942dc;
        case 0x1942e0u: goto label_1942e0;
        case 0x1942e4u: goto label_1942e4;
        case 0x1942e8u: goto label_1942e8;
        case 0x1942ecu: goto label_1942ec;
        case 0x1942f0u: goto label_1942f0;
        case 0x1942f4u: goto label_1942f4;
        case 0x1942f8u: goto label_1942f8;
        case 0x1942fcu: goto label_1942fc;
        case 0x194300u: goto label_194300;
        case 0x194304u: goto label_194304;
        case 0x194308u: goto label_194308;
        case 0x19430cu: goto label_19430c;
        case 0x194310u: goto label_194310;
        case 0x194314u: goto label_194314;
        case 0x194318u: goto label_194318;
        case 0x19431cu: goto label_19431c;
        case 0x194320u: goto label_194320;
        case 0x194324u: goto label_194324;
        case 0x194328u: goto label_194328;
        case 0x19432cu: goto label_19432c;
        case 0x194330u: goto label_194330;
        case 0x194334u: goto label_194334;
        case 0x194338u: goto label_194338;
        case 0x19433cu: goto label_19433c;
        case 0x194340u: goto label_194340;
        case 0x194344u: goto label_194344;
        case 0x194348u: goto label_194348;
        case 0x19434cu: goto label_19434c;
        case 0x194350u: goto label_194350;
        case 0x194354u: goto label_194354;
        case 0x194358u: goto label_194358;
        case 0x19435cu: goto label_19435c;
        case 0x194360u: goto label_194360;
        case 0x194364u: goto label_194364;
        case 0x194368u: goto label_194368;
        case 0x19436cu: goto label_19436c;
        case 0x194370u: goto label_194370;
        case 0x194374u: goto label_194374;
        case 0x194378u: goto label_194378;
        case 0x19437cu: goto label_19437c;
        case 0x194380u: goto label_194380;
        case 0x194384u: goto label_194384;
        case 0x194388u: goto label_194388;
        case 0x19438cu: goto label_19438c;
        case 0x194390u: goto label_194390;
        case 0x194394u: goto label_194394;
        case 0x194398u: goto label_194398;
        case 0x19439cu: goto label_19439c;
        case 0x1943a0u: goto label_1943a0;
        case 0x1943a4u: goto label_1943a4;
        case 0x1943a8u: goto label_1943a8;
        case 0x1943acu: goto label_1943ac;
        case 0x1943b0u: goto label_1943b0;
        case 0x1943b4u: goto label_1943b4;
        case 0x1943b8u: goto label_1943b8;
        case 0x1943bcu: goto label_1943bc;
        case 0x1943c0u: goto label_1943c0;
        case 0x1943c4u: goto label_1943c4;
        case 0x1943c8u: goto label_1943c8;
        case 0x1943ccu: goto label_1943cc;
        case 0x1943d0u: goto label_1943d0;
        case 0x1943d4u: goto label_1943d4;
        case 0x1943d8u: goto label_1943d8;
        case 0x1943dcu: goto label_1943dc;
        case 0x1943e0u: goto label_1943e0;
        case 0x1943e4u: goto label_1943e4;
        case 0x1943e8u: goto label_1943e8;
        case 0x1943ecu: goto label_1943ec;
        case 0x1943f0u: goto label_1943f0;
        case 0x1943f4u: goto label_1943f4;
        case 0x1943f8u: goto label_1943f8;
        case 0x1943fcu: goto label_1943fc;
        case 0x194400u: goto label_194400;
        case 0x194404u: goto label_194404;
        case 0x194408u: goto label_194408;
        case 0x19440cu: goto label_19440c;
        case 0x194410u: goto label_194410;
        case 0x194414u: goto label_194414;
        case 0x194418u: goto label_194418;
        case 0x19441cu: goto label_19441c;
        case 0x194420u: goto label_194420;
        case 0x194424u: goto label_194424;
        case 0x194428u: goto label_194428;
        case 0x19442cu: goto label_19442c;
        case 0x194430u: goto label_194430;
        case 0x194434u: goto label_194434;
        case 0x194438u: goto label_194438;
        case 0x19443cu: goto label_19443c;
        case 0x194440u: goto label_194440;
        case 0x194444u: goto label_194444;
        case 0x194448u: goto label_194448;
        case 0x19444cu: goto label_19444c;
        case 0x194450u: goto label_194450;
        case 0x194454u: goto label_194454;
        case 0x194458u: goto label_194458;
        case 0x19445cu: goto label_19445c;
        case 0x194460u: goto label_194460;
        case 0x194464u: goto label_194464;
        case 0x194468u: goto label_194468;
        case 0x19446cu: goto label_19446c;
        case 0x194470u: goto label_194470;
        case 0x194474u: goto label_194474;
        case 0x194478u: goto label_194478;
        case 0x19447cu: goto label_19447c;
        case 0x194480u: goto label_194480;
        case 0x194484u: goto label_194484;
        case 0x194488u: goto label_194488;
        case 0x19448cu: goto label_19448c;
        case 0x194490u: goto label_194490;
        case 0x194494u: goto label_194494;
        case 0x194498u: goto label_194498;
        case 0x19449cu: goto label_19449c;
        case 0x1944a0u: goto label_1944a0;
        case 0x1944a4u: goto label_1944a4;
        case 0x1944a8u: goto label_1944a8;
        case 0x1944acu: goto label_1944ac;
        case 0x1944b0u: goto label_1944b0;
        case 0x1944b4u: goto label_1944b4;
        case 0x1944b8u: goto label_1944b8;
        case 0x1944bcu: goto label_1944bc;
        case 0x1944c0u: goto label_1944c0;
        case 0x1944c4u: goto label_1944c4;
        case 0x1944c8u: goto label_1944c8;
        case 0x1944ccu: goto label_1944cc;
        case 0x1944d0u: goto label_1944d0;
        case 0x1944d4u: goto label_1944d4;
        case 0x1944d8u: goto label_1944d8;
        case 0x1944dcu: goto label_1944dc;
        case 0x1944e0u: goto label_1944e0;
        case 0x1944e4u: goto label_1944e4;
        case 0x1944e8u: goto label_1944e8;
        case 0x1944ecu: goto label_1944ec;
        case 0x1944f0u: goto label_1944f0;
        case 0x1944f4u: goto label_1944f4;
        case 0x1944f8u: goto label_1944f8;
        case 0x1944fcu: goto label_1944fc;
        case 0x194500u: goto label_194500;
        case 0x194504u: goto label_194504;
        case 0x194508u: goto label_194508;
        case 0x19450cu: goto label_19450c;
        case 0x194510u: goto label_194510;
        case 0x194514u: goto label_194514;
        case 0x194518u: goto label_194518;
        case 0x19451cu: goto label_19451c;
        case 0x194520u: goto label_194520;
        case 0x194524u: goto label_194524;
        case 0x194528u: goto label_194528;
        case 0x19452cu: goto label_19452c;
        case 0x194530u: goto label_194530;
        case 0x194534u: goto label_194534;
        case 0x194538u: goto label_194538;
        case 0x19453cu: goto label_19453c;
        case 0x194540u: goto label_194540;
        case 0x194544u: goto label_194544;
        case 0x194548u: goto label_194548;
        case 0x19454cu: goto label_19454c;
        case 0x194550u: goto label_194550;
        case 0x194554u: goto label_194554;
        case 0x194558u: goto label_194558;
        case 0x19455cu: goto label_19455c;
        case 0x194560u: goto label_194560;
        case 0x194564u: goto label_194564;
        case 0x194568u: goto label_194568;
        case 0x19456cu: goto label_19456c;
        case 0x194570u: goto label_194570;
        case 0x194574u: goto label_194574;
        case 0x194578u: goto label_194578;
        case 0x19457cu: goto label_19457c;
        case 0x194580u: goto label_194580;
        case 0x194584u: goto label_194584;
        case 0x194588u: goto label_194588;
        case 0x19458cu: goto label_19458c;
        case 0x194590u: goto label_194590;
        case 0x194594u: goto label_194594;
        case 0x194598u: goto label_194598;
        case 0x19459cu: goto label_19459c;
        case 0x1945a0u: goto label_1945a0;
        case 0x1945a4u: goto label_1945a4;
        case 0x1945a8u: goto label_1945a8;
        case 0x1945acu: goto label_1945ac;
        case 0x1945b0u: goto label_1945b0;
        case 0x1945b4u: goto label_1945b4;
        case 0x1945b8u: goto label_1945b8;
        case 0x1945bcu: goto label_1945bc;
        case 0x1945c0u: goto label_1945c0;
        case 0x1945c4u: goto label_1945c4;
        case 0x1945c8u: goto label_1945c8;
        case 0x1945ccu: goto label_1945cc;
        case 0x1945d0u: goto label_1945d0;
        case 0x1945d4u: goto label_1945d4;
        case 0x1945d8u: goto label_1945d8;
        case 0x1945dcu: goto label_1945dc;
        case 0x1945e0u: goto label_1945e0;
        case 0x1945e4u: goto label_1945e4;
        case 0x1945e8u: goto label_1945e8;
        case 0x1945ecu: goto label_1945ec;
        case 0x1945f0u: goto label_1945f0;
        case 0x1945f4u: goto label_1945f4;
        case 0x1945f8u: goto label_1945f8;
        case 0x1945fcu: goto label_1945fc;
        case 0x194600u: goto label_194600;
        case 0x194604u: goto label_194604;
        case 0x194608u: goto label_194608;
        case 0x19460cu: goto label_19460c;
        case 0x194610u: goto label_194610;
        case 0x194614u: goto label_194614;
        case 0x194618u: goto label_194618;
        case 0x19461cu: goto label_19461c;
        case 0x194620u: goto label_194620;
        case 0x194624u: goto label_194624;
        case 0x194628u: goto label_194628;
        case 0x19462cu: goto label_19462c;
        case 0x194630u: goto label_194630;
        case 0x194634u: goto label_194634;
        case 0x194638u: goto label_194638;
        case 0x19463cu: goto label_19463c;
        case 0x194640u: goto label_194640;
        case 0x194644u: goto label_194644;
        case 0x194648u: goto label_194648;
        case 0x19464cu: goto label_19464c;
        case 0x194650u: goto label_194650;
        case 0x194654u: goto label_194654;
        case 0x194658u: goto label_194658;
        case 0x19465cu: goto label_19465c;
        case 0x194660u: goto label_194660;
        case 0x194664u: goto label_194664;
        case 0x194668u: goto label_194668;
        case 0x19466cu: goto label_19466c;
        case 0x194670u: goto label_194670;
        case 0x194674u: goto label_194674;
        case 0x194678u: goto label_194678;
        case 0x19467cu: goto label_19467c;
        case 0x194680u: goto label_194680;
        case 0x194684u: goto label_194684;
        case 0x194688u: goto label_194688;
        case 0x19468cu: goto label_19468c;
        case 0x194690u: goto label_194690;
        case 0x194694u: goto label_194694;
        case 0x194698u: goto label_194698;
        case 0x19469cu: goto label_19469c;
        case 0x1946a0u: goto label_1946a0;
        case 0x1946a4u: goto label_1946a4;
        case 0x1946a8u: goto label_1946a8;
        case 0x1946acu: goto label_1946ac;
        case 0x1946b0u: goto label_1946b0;
        case 0x1946b4u: goto label_1946b4;
        case 0x1946b8u: goto label_1946b8;
        case 0x1946bcu: goto label_1946bc;
        case 0x1946c0u: goto label_1946c0;
        case 0x1946c4u: goto label_1946c4;
        case 0x1946c8u: goto label_1946c8;
        case 0x1946ccu: goto label_1946cc;
        case 0x1946d0u: goto label_1946d0;
        case 0x1946d4u: goto label_1946d4;
        case 0x1946d8u: goto label_1946d8;
        case 0x1946dcu: goto label_1946dc;
        case 0x1946e0u: goto label_1946e0;
        case 0x1946e4u: goto label_1946e4;
        case 0x1946e8u: goto label_1946e8;
        case 0x1946ecu: goto label_1946ec;
        case 0x1946f0u: goto label_1946f0;
        case 0x1946f4u: goto label_1946f4;
        case 0x1946f8u: goto label_1946f8;
        case 0x1946fcu: goto label_1946fc;
        case 0x194700u: goto label_194700;
        case 0x194704u: goto label_194704;
        case 0x194708u: goto label_194708;
        case 0x19470cu: goto label_19470c;
        case 0x194710u: goto label_194710;
        case 0x194714u: goto label_194714;
        case 0x194718u: goto label_194718;
        case 0x19471cu: goto label_19471c;
        case 0x194720u: goto label_194720;
        case 0x194724u: goto label_194724;
        case 0x194728u: goto label_194728;
        case 0x19472cu: goto label_19472c;
        case 0x194730u: goto label_194730;
        case 0x194734u: goto label_194734;
        case 0x194738u: goto label_194738;
        case 0x19473cu: goto label_19473c;
        case 0x194740u: goto label_194740;
        case 0x194744u: goto label_194744;
        case 0x194748u: goto label_194748;
        case 0x19474cu: goto label_19474c;
        case 0x194750u: goto label_194750;
        case 0x194754u: goto label_194754;
        case 0x194758u: goto label_194758;
        case 0x19475cu: goto label_19475c;
        case 0x194760u: goto label_194760;
        case 0x194764u: goto label_194764;
        case 0x194768u: goto label_194768;
        case 0x19476cu: goto label_19476c;
        case 0x194770u: goto label_194770;
        case 0x194774u: goto label_194774;
        case 0x194778u: goto label_194778;
        case 0x19477cu: goto label_19477c;
        case 0x194780u: goto label_194780;
        case 0x194784u: goto label_194784;
        case 0x194788u: goto label_194788;
        case 0x19478cu: goto label_19478c;
        case 0x194790u: goto label_194790;
        case 0x194794u: goto label_194794;
        case 0x194798u: goto label_194798;
        case 0x19479cu: goto label_19479c;
        case 0x1947a0u: goto label_1947a0;
        case 0x1947a4u: goto label_1947a4;
        case 0x1947a8u: goto label_1947a8;
        case 0x1947acu: goto label_1947ac;
        case 0x1947b0u: goto label_1947b0;
        case 0x1947b4u: goto label_1947b4;
        case 0x1947b8u: goto label_1947b8;
        case 0x1947bcu: goto label_1947bc;
        case 0x1947c0u: goto label_1947c0;
        case 0x1947c4u: goto label_1947c4;
        case 0x1947c8u: goto label_1947c8;
        case 0x1947ccu: goto label_1947cc;
        case 0x1947d0u: goto label_1947d0;
        case 0x1947d4u: goto label_1947d4;
        case 0x1947d8u: goto label_1947d8;
        case 0x1947dcu: goto label_1947dc;
        case 0x1947e0u: goto label_1947e0;
        case 0x1947e4u: goto label_1947e4;
        case 0x1947e8u: goto label_1947e8;
        case 0x1947ecu: goto label_1947ec;
        case 0x1947f0u: goto label_1947f0;
        case 0x1947f4u: goto label_1947f4;
        case 0x1947f8u: goto label_1947f8;
        case 0x1947fcu: goto label_1947fc;
        case 0x194800u: goto label_194800;
        case 0x194804u: goto label_194804;
        case 0x194808u: goto label_194808;
        case 0x19480cu: goto label_19480c;
        case 0x194810u: goto label_194810;
        case 0x194814u: goto label_194814;
        case 0x194818u: goto label_194818;
        case 0x19481cu: goto label_19481c;
        case 0x194820u: goto label_194820;
        case 0x194824u: goto label_194824;
        case 0x194828u: goto label_194828;
        case 0x19482cu: goto label_19482c;
        case 0x194830u: goto label_194830;
        case 0x194834u: goto label_194834;
        case 0x194838u: goto label_194838;
        case 0x19483cu: goto label_19483c;
        case 0x194840u: goto label_194840;
        case 0x194844u: goto label_194844;
        case 0x194848u: goto label_194848;
        case 0x19484cu: goto label_19484c;
        case 0x194850u: goto label_194850;
        case 0x194854u: goto label_194854;
        case 0x194858u: goto label_194858;
        case 0x19485cu: goto label_19485c;
        case 0x194860u: goto label_194860;
        case 0x194864u: goto label_194864;
        case 0x194868u: goto label_194868;
        case 0x19486cu: goto label_19486c;
        case 0x194870u: goto label_194870;
        case 0x194874u: goto label_194874;
        case 0x194878u: goto label_194878;
        case 0x19487cu: goto label_19487c;
        case 0x194880u: goto label_194880;
        case 0x194884u: goto label_194884;
        case 0x194888u: goto label_194888;
        case 0x19488cu: goto label_19488c;
        case 0x194890u: goto label_194890;
        case 0x194894u: goto label_194894;
        case 0x194898u: goto label_194898;
        case 0x19489cu: goto label_19489c;
        case 0x1948a0u: goto label_1948a0;
        case 0x1948a4u: goto label_1948a4;
        case 0x1948a8u: goto label_1948a8;
        case 0x1948acu: goto label_1948ac;
        case 0x1948b0u: goto label_1948b0;
        case 0x1948b4u: goto label_1948b4;
        case 0x1948b8u: goto label_1948b8;
        case 0x1948bcu: goto label_1948bc;
        case 0x1948c0u: goto label_1948c0;
        case 0x1948c4u: goto label_1948c4;
        case 0x1948c8u: goto label_1948c8;
        case 0x1948ccu: goto label_1948cc;
        case 0x1948d0u: goto label_1948d0;
        case 0x1948d4u: goto label_1948d4;
        case 0x1948d8u: goto label_1948d8;
        case 0x1948dcu: goto label_1948dc;
        case 0x1948e0u: goto label_1948e0;
        case 0x1948e4u: goto label_1948e4;
        case 0x1948e8u: goto label_1948e8;
        case 0x1948ecu: goto label_1948ec;
        case 0x1948f0u: goto label_1948f0;
        case 0x1948f4u: goto label_1948f4;
        case 0x1948f8u: goto label_1948f8;
        case 0x1948fcu: goto label_1948fc;
        case 0x194900u: goto label_194900;
        case 0x194904u: goto label_194904;
        case 0x194908u: goto label_194908;
        case 0x19490cu: goto label_19490c;
        case 0x194910u: goto label_194910;
        case 0x194914u: goto label_194914;
        case 0x194918u: goto label_194918;
        case 0x19491cu: goto label_19491c;
        case 0x194920u: goto label_194920;
        case 0x194924u: goto label_194924;
        case 0x194928u: goto label_194928;
        case 0x19492cu: goto label_19492c;
        case 0x194930u: goto label_194930;
        case 0x194934u: goto label_194934;
        case 0x194938u: goto label_194938;
        case 0x19493cu: goto label_19493c;
        case 0x194940u: goto label_194940;
        case 0x194944u: goto label_194944;
        case 0x194948u: goto label_194948;
        case 0x19494cu: goto label_19494c;
        case 0x194950u: goto label_194950;
        case 0x194954u: goto label_194954;
        case 0x194958u: goto label_194958;
        case 0x19495cu: goto label_19495c;
        case 0x194960u: goto label_194960;
        case 0x194964u: goto label_194964;
        case 0x194968u: goto label_194968;
        case 0x19496cu: goto label_19496c;
        case 0x194970u: goto label_194970;
        case 0x194974u: goto label_194974;
        case 0x194978u: goto label_194978;
        case 0x19497cu: goto label_19497c;
        case 0x194980u: goto label_194980;
        case 0x194984u: goto label_194984;
        case 0x194988u: goto label_194988;
        case 0x19498cu: goto label_19498c;
        case 0x194990u: goto label_194990;
        case 0x194994u: goto label_194994;
        case 0x194998u: goto label_194998;
        case 0x19499cu: goto label_19499c;
        case 0x1949a0u: goto label_1949a0;
        case 0x1949a4u: goto label_1949a4;
        case 0x1949a8u: goto label_1949a8;
        case 0x1949acu: goto label_1949ac;
        case 0x1949b0u: goto label_1949b0;
        case 0x1949b4u: goto label_1949b4;
        case 0x1949b8u: goto label_1949b8;
        case 0x1949bcu: goto label_1949bc;
        case 0x1949c0u: goto label_1949c0;
        case 0x1949c4u: goto label_1949c4;
        case 0x1949c8u: goto label_1949c8;
        case 0x1949ccu: goto label_1949cc;
        case 0x1949d0u: goto label_1949d0;
        case 0x1949d4u: goto label_1949d4;
        case 0x1949d8u: goto label_1949d8;
        case 0x1949dcu: goto label_1949dc;
        case 0x1949e0u: goto label_1949e0;
        case 0x1949e4u: goto label_1949e4;
        case 0x1949e8u: goto label_1949e8;
        case 0x1949ecu: goto label_1949ec;
        case 0x1949f0u: goto label_1949f0;
        case 0x1949f4u: goto label_1949f4;
        case 0x1949f8u: goto label_1949f8;
        case 0x1949fcu: goto label_1949fc;
        case 0x194a00u: goto label_194a00;
        case 0x194a04u: goto label_194a04;
        case 0x194a08u: goto label_194a08;
        case 0x194a0cu: goto label_194a0c;
        case 0x194a10u: goto label_194a10;
        case 0x194a14u: goto label_194a14;
        case 0x194a18u: goto label_194a18;
        case 0x194a1cu: goto label_194a1c;
        case 0x194a20u: goto label_194a20;
        case 0x194a24u: goto label_194a24;
        case 0x194a28u: goto label_194a28;
        case 0x194a2cu: goto label_194a2c;
        case 0x194a30u: goto label_194a30;
        case 0x194a34u: goto label_194a34;
        case 0x194a38u: goto label_194a38;
        case 0x194a3cu: goto label_194a3c;
        case 0x194a40u: goto label_194a40;
        case 0x194a44u: goto label_194a44;
        case 0x194a48u: goto label_194a48;
        case 0x194a4cu: goto label_194a4c;
        case 0x194a50u: goto label_194a50;
        case 0x194a54u: goto label_194a54;
        case 0x194a58u: goto label_194a58;
        case 0x194a5cu: goto label_194a5c;
        case 0x194a60u: goto label_194a60;
        case 0x194a64u: goto label_194a64;
        case 0x194a68u: goto label_194a68;
        case 0x194a6cu: goto label_194a6c;
        case 0x194a70u: goto label_194a70;
        case 0x194a74u: goto label_194a74;
        case 0x194a78u: goto label_194a78;
        case 0x194a7cu: goto label_194a7c;
        case 0x194a80u: goto label_194a80;
        case 0x194a84u: goto label_194a84;
        case 0x194a88u: goto label_194a88;
        case 0x194a8cu: goto label_194a8c;
        case 0x194a90u: goto label_194a90;
        case 0x194a94u: goto label_194a94;
        case 0x194a98u: goto label_194a98;
        case 0x194a9cu: goto label_194a9c;
        case 0x194aa0u: goto label_194aa0;
        case 0x194aa4u: goto label_194aa4;
        case 0x194aa8u: goto label_194aa8;
        case 0x194aacu: goto label_194aac;
        case 0x194ab0u: goto label_194ab0;
        case 0x194ab4u: goto label_194ab4;
        case 0x194ab8u: goto label_194ab8;
        case 0x194abcu: goto label_194abc;
        case 0x194ac0u: goto label_194ac0;
        case 0x194ac4u: goto label_194ac4;
        case 0x194ac8u: goto label_194ac8;
        case 0x194accu: goto label_194acc;
        case 0x194ad0u: goto label_194ad0;
        case 0x194ad4u: goto label_194ad4;
        case 0x194ad8u: goto label_194ad8;
        case 0x194adcu: goto label_194adc;
        case 0x194ae0u: goto label_194ae0;
        case 0x194ae4u: goto label_194ae4;
        case 0x194ae8u: goto label_194ae8;
        case 0x194aecu: goto label_194aec;
        case 0x194af0u: goto label_194af0;
        case 0x194af4u: goto label_194af4;
        case 0x194af8u: goto label_194af8;
        case 0x194afcu: goto label_194afc;
        case 0x194b00u: goto label_194b00;
        case 0x194b04u: goto label_194b04;
        case 0x194b08u: goto label_194b08;
        case 0x194b0cu: goto label_194b0c;
        case 0x194b10u: goto label_194b10;
        case 0x194b14u: goto label_194b14;
        case 0x194b18u: goto label_194b18;
        case 0x194b1cu: goto label_194b1c;
        case 0x194b20u: goto label_194b20;
        case 0x194b24u: goto label_194b24;
        case 0x194b28u: goto label_194b28;
        case 0x194b2cu: goto label_194b2c;
        case 0x194b30u: goto label_194b30;
        case 0x194b34u: goto label_194b34;
        case 0x194b38u: goto label_194b38;
        case 0x194b3cu: goto label_194b3c;
        case 0x194b40u: goto label_194b40;
        case 0x194b44u: goto label_194b44;
        case 0x194b48u: goto label_194b48;
        case 0x194b4cu: goto label_194b4c;
        case 0x194b50u: goto label_194b50;
        case 0x194b54u: goto label_194b54;
        case 0x194b58u: goto label_194b58;
        case 0x194b5cu: goto label_194b5c;
        case 0x194b60u: goto label_194b60;
        case 0x194b64u: goto label_194b64;
        case 0x194b68u: goto label_194b68;
        case 0x194b6cu: goto label_194b6c;
        case 0x194b70u: goto label_194b70;
        case 0x194b74u: goto label_194b74;
        case 0x194b78u: goto label_194b78;
        case 0x194b7cu: goto label_194b7c;
        case 0x194b80u: goto label_194b80;
        case 0x194b84u: goto label_194b84;
        case 0x194b88u: goto label_194b88;
        case 0x194b8cu: goto label_194b8c;
        case 0x194b90u: goto label_194b90;
        case 0x194b94u: goto label_194b94;
        case 0x194b98u: goto label_194b98;
        case 0x194b9cu: goto label_194b9c;
        case 0x194ba0u: goto label_194ba0;
        case 0x194ba4u: goto label_194ba4;
        case 0x194ba8u: goto label_194ba8;
        case 0x194bacu: goto label_194bac;
        case 0x194bb0u: goto label_194bb0;
        case 0x194bb4u: goto label_194bb4;
        case 0x194bb8u: goto label_194bb8;
        case 0x194bbcu: goto label_194bbc;
        case 0x194bc0u: goto label_194bc0;
        case 0x194bc4u: goto label_194bc4;
        case 0x194bc8u: goto label_194bc8;
        case 0x194bccu: goto label_194bcc;
        case 0x194bd0u: goto label_194bd0;
        case 0x194bd4u: goto label_194bd4;
        case 0x194bd8u: goto label_194bd8;
        case 0x194bdcu: goto label_194bdc;
        case 0x194be0u: goto label_194be0;
        case 0x194be4u: goto label_194be4;
        case 0x194be8u: goto label_194be8;
        case 0x194becu: goto label_194bec;
        case 0x194bf0u: goto label_194bf0;
        case 0x194bf4u: goto label_194bf4;
        case 0x194bf8u: goto label_194bf8;
        case 0x194bfcu: goto label_194bfc;
        case 0x194c00u: goto label_194c00;
        case 0x194c04u: goto label_194c04;
        case 0x194c08u: goto label_194c08;
        case 0x194c0cu: goto label_194c0c;
        case 0x194c10u: goto label_194c10;
        case 0x194c14u: goto label_194c14;
        case 0x194c18u: goto label_194c18;
        case 0x194c1cu: goto label_194c1c;
        case 0x194c20u: goto label_194c20;
        case 0x194c24u: goto label_194c24;
        case 0x194c28u: goto label_194c28;
        case 0x194c2cu: goto label_194c2c;
        case 0x194c30u: goto label_194c30;
        case 0x194c34u: goto label_194c34;
        case 0x194c38u: goto label_194c38;
        case 0x194c3cu: goto label_194c3c;
        case 0x194c40u: goto label_194c40;
        case 0x194c44u: goto label_194c44;
        case 0x194c48u: goto label_194c48;
        case 0x194c4cu: goto label_194c4c;
        case 0x194c50u: goto label_194c50;
        case 0x194c54u: goto label_194c54;
        case 0x194c58u: goto label_194c58;
        case 0x194c5cu: goto label_194c5c;
        case 0x194c60u: goto label_194c60;
        case 0x194c64u: goto label_194c64;
        case 0x194c68u: goto label_194c68;
        case 0x194c6cu: goto label_194c6c;
        case 0x194c70u: goto label_194c70;
        case 0x194c74u: goto label_194c74;
        case 0x194c78u: goto label_194c78;
        case 0x194c7cu: goto label_194c7c;
        case 0x194c80u: goto label_194c80;
        case 0x194c84u: goto label_194c84;
        case 0x194c88u: goto label_194c88;
        case 0x194c8cu: goto label_194c8c;
        case 0x194c90u: goto label_194c90;
        case 0x194c94u: goto label_194c94;
        case 0x194c98u: goto label_194c98;
        case 0x194c9cu: goto label_194c9c;
        case 0x194ca0u: goto label_194ca0;
        case 0x194ca4u: goto label_194ca4;
        case 0x194ca8u: goto label_194ca8;
        case 0x194cacu: goto label_194cac;
        case 0x194cb0u: goto label_194cb0;
        case 0x194cb4u: goto label_194cb4;
        case 0x194cb8u: goto label_194cb8;
        case 0x194cbcu: goto label_194cbc;
        case 0x194cc0u: goto label_194cc0;
        case 0x194cc4u: goto label_194cc4;
        case 0x194cc8u: goto label_194cc8;
        case 0x194cccu: goto label_194ccc;
        case 0x194cd0u: goto label_194cd0;
        case 0x194cd4u: goto label_194cd4;
        case 0x194cd8u: goto label_194cd8;
        case 0x194cdcu: goto label_194cdc;
        case 0x194ce0u: goto label_194ce0;
        case 0x194ce4u: goto label_194ce4;
        case 0x194ce8u: goto label_194ce8;
        case 0x194cecu: goto label_194cec;
        case 0x194cf0u: goto label_194cf0;
        case 0x194cf4u: goto label_194cf4;
        case 0x194cf8u: goto label_194cf8;
        case 0x194cfcu: goto label_194cfc;
        case 0x194d00u: goto label_194d00;
        case 0x194d04u: goto label_194d04;
        case 0x194d08u: goto label_194d08;
        case 0x194d0cu: goto label_194d0c;
        case 0x194d10u: goto label_194d10;
        case 0x194d14u: goto label_194d14;
        case 0x194d18u: goto label_194d18;
        case 0x194d1cu: goto label_194d1c;
        case 0x194d20u: goto label_194d20;
        case 0x194d24u: goto label_194d24;
        case 0x194d28u: goto label_194d28;
        case 0x194d2cu: goto label_194d2c;
        case 0x194d30u: goto label_194d30;
        case 0x194d34u: goto label_194d34;
        case 0x194d38u: goto label_194d38;
        case 0x194d3cu: goto label_194d3c;
        case 0x194d40u: goto label_194d40;
        case 0x194d44u: goto label_194d44;
        case 0x194d48u: goto label_194d48;
        case 0x194d4cu: goto label_194d4c;
        case 0x194d50u: goto label_194d50;
        case 0x194d54u: goto label_194d54;
        case 0x194d58u: goto label_194d58;
        case 0x194d5cu: goto label_194d5c;
        case 0x194d60u: goto label_194d60;
        case 0x194d64u: goto label_194d64;
        case 0x194d68u: goto label_194d68;
        case 0x194d6cu: goto label_194d6c;
        case 0x194d70u: goto label_194d70;
        case 0x194d74u: goto label_194d74;
        case 0x194d78u: goto label_194d78;
        case 0x194d7cu: goto label_194d7c;
        case 0x194d80u: goto label_194d80;
        case 0x194d84u: goto label_194d84;
        case 0x194d88u: goto label_194d88;
        case 0x194d8cu: goto label_194d8c;
        case 0x194d90u: goto label_194d90;
        case 0x194d94u: goto label_194d94;
        case 0x194d98u: goto label_194d98;
        case 0x194d9cu: goto label_194d9c;
        case 0x194da0u: goto label_194da0;
        case 0x194da4u: goto label_194da4;
        case 0x194da8u: goto label_194da8;
        case 0x194dacu: goto label_194dac;
        case 0x194db0u: goto label_194db0;
        case 0x194db4u: goto label_194db4;
        case 0x194db8u: goto label_194db8;
        case 0x194dbcu: goto label_194dbc;
        case 0x194dc0u: goto label_194dc0;
        case 0x194dc4u: goto label_194dc4;
        case 0x194dc8u: goto label_194dc8;
        case 0x194dccu: goto label_194dcc;
        case 0x194dd0u: goto label_194dd0;
        case 0x194dd4u: goto label_194dd4;
        case 0x194dd8u: goto label_194dd8;
        case 0x194ddcu: goto label_194ddc;
        case 0x194de0u: goto label_194de0;
        case 0x194de4u: goto label_194de4;
        case 0x194de8u: goto label_194de8;
        case 0x194decu: goto label_194dec;
        case 0x194df0u: goto label_194df0;
        case 0x194df4u: goto label_194df4;
        case 0x194df8u: goto label_194df8;
        case 0x194dfcu: goto label_194dfc;
        case 0x194e00u: goto label_194e00;
        case 0x194e04u: goto label_194e04;
        case 0x194e08u: goto label_194e08;
        case 0x194e0cu: goto label_194e0c;
        case 0x194e10u: goto label_194e10;
        case 0x194e14u: goto label_194e14;
        case 0x194e18u: goto label_194e18;
        case 0x194e1cu: goto label_194e1c;
        case 0x194e20u: goto label_194e20;
        case 0x194e24u: goto label_194e24;
        case 0x194e28u: goto label_194e28;
        case 0x194e2cu: goto label_194e2c;
        case 0x194e30u: goto label_194e30;
        case 0x194e34u: goto label_194e34;
        case 0x194e38u: goto label_194e38;
        case 0x194e3cu: goto label_194e3c;
        case 0x194e40u: goto label_194e40;
        case 0x194e44u: goto label_194e44;
        case 0x194e48u: goto label_194e48;
        case 0x194e4cu: goto label_194e4c;
        case 0x194e50u: goto label_194e50;
        case 0x194e54u: goto label_194e54;
        case 0x194e58u: goto label_194e58;
        case 0x194e5cu: goto label_194e5c;
        case 0x194e60u: goto label_194e60;
        case 0x194e64u: goto label_194e64;
        case 0x194e68u: goto label_194e68;
        case 0x194e6cu: goto label_194e6c;
        case 0x194e70u: goto label_194e70;
        case 0x194e74u: goto label_194e74;
        case 0x194e78u: goto label_194e78;
        case 0x194e7cu: goto label_194e7c;
        case 0x194e80u: goto label_194e80;
        case 0x194e84u: goto label_194e84;
        case 0x194e88u: goto label_194e88;
        case 0x194e8cu: goto label_194e8c;
        case 0x194e90u: goto label_194e90;
        case 0x194e94u: goto label_194e94;
        case 0x194e98u: goto label_194e98;
        case 0x194e9cu: goto label_194e9c;
        case 0x194ea0u: goto label_194ea0;
        case 0x194ea4u: goto label_194ea4;
        case 0x194ea8u: goto label_194ea8;
        case 0x194eacu: goto label_194eac;
        case 0x194eb0u: goto label_194eb0;
        case 0x194eb4u: goto label_194eb4;
        case 0x194eb8u: goto label_194eb8;
        case 0x194ebcu: goto label_194ebc;
        case 0x194ec0u: goto label_194ec0;
        case 0x194ec4u: goto label_194ec4;
        case 0x194ec8u: goto label_194ec8;
        case 0x194eccu: goto label_194ecc;
        case 0x194ed0u: goto label_194ed0;
        case 0x194ed4u: goto label_194ed4;
        case 0x194ed8u: goto label_194ed8;
        case 0x194edcu: goto label_194edc;
        case 0x194ee0u: goto label_194ee0;
        case 0x194ee4u: goto label_194ee4;
        case 0x194ee8u: goto label_194ee8;
        case 0x194eecu: goto label_194eec;
        case 0x194ef0u: goto label_194ef0;
        case 0x194ef4u: goto label_194ef4;
        case 0x194ef8u: goto label_194ef8;
        case 0x194efcu: goto label_194efc;
        case 0x194f00u: goto label_194f00;
        case 0x194f04u: goto label_194f04;
        case 0x194f08u: goto label_194f08;
        case 0x194f0cu: goto label_194f0c;
        case 0x194f10u: goto label_194f10;
        case 0x194f14u: goto label_194f14;
        case 0x194f18u: goto label_194f18;
        case 0x194f1cu: goto label_194f1c;
        case 0x194f20u: goto label_194f20;
        case 0x194f24u: goto label_194f24;
        case 0x194f28u: goto label_194f28;
        case 0x194f2cu: goto label_194f2c;
        case 0x194f30u: goto label_194f30;
        case 0x194f34u: goto label_194f34;
        case 0x194f38u: goto label_194f38;
        case 0x194f3cu: goto label_194f3c;
        case 0x194f40u: goto label_194f40;
        case 0x194f44u: goto label_194f44;
        case 0x194f48u: goto label_194f48;
        case 0x194f4cu: goto label_194f4c;
        case 0x194f50u: goto label_194f50;
        case 0x194f54u: goto label_194f54;
        case 0x194f58u: goto label_194f58;
        case 0x194f5cu: goto label_194f5c;
        case 0x194f60u: goto label_194f60;
        case 0x194f64u: goto label_194f64;
        case 0x194f68u: goto label_194f68;
        case 0x194f6cu: goto label_194f6c;
        case 0x194f70u: goto label_194f70;
        case 0x194f74u: goto label_194f74;
        case 0x194f78u: goto label_194f78;
        case 0x194f7cu: goto label_194f7c;
        case 0x194f80u: goto label_194f80;
        case 0x194f84u: goto label_194f84;
        case 0x194f88u: goto label_194f88;
        case 0x194f8cu: goto label_194f8c;
        case 0x194f90u: goto label_194f90;
        case 0x194f94u: goto label_194f94;
        case 0x194f98u: goto label_194f98;
        case 0x194f9cu: goto label_194f9c;
        case 0x194fa0u: goto label_194fa0;
        case 0x194fa4u: goto label_194fa4;
        case 0x194fa8u: goto label_194fa8;
        case 0x194facu: goto label_194fac;
        case 0x194fb0u: goto label_194fb0;
        case 0x194fb4u: goto label_194fb4;
        case 0x194fb8u: goto label_194fb8;
        case 0x194fbcu: goto label_194fbc;
        case 0x194fc0u: goto label_194fc0;
        case 0x194fc4u: goto label_194fc4;
        case 0x194fc8u: goto label_194fc8;
        case 0x194fccu: goto label_194fcc;
        case 0x194fd0u: goto label_194fd0;
        case 0x194fd4u: goto label_194fd4;
        case 0x194fd8u: goto label_194fd8;
        case 0x194fdcu: goto label_194fdc;
        case 0x194fe0u: goto label_194fe0;
        case 0x194fe4u: goto label_194fe4;
        case 0x194fe8u: goto label_194fe8;
        case 0x194fecu: goto label_194fec;
        case 0x194ff0u: goto label_194ff0;
        case 0x194ff4u: goto label_194ff4;
        case 0x194ff8u: goto label_194ff8;
        case 0x194ffcu: goto label_194ffc;
        case 0x195000u: goto label_195000;
        case 0x195004u: goto label_195004;
        case 0x195008u: goto label_195008;
        case 0x19500cu: goto label_19500c;
        case 0x195010u: goto label_195010;
        case 0x195014u: goto label_195014;
        default: break;
    }

    ctx->pc = 0x1941f0u;

label_1941f0:
    // 0x1941f0: 0x27bdfb60  addiu       $sp, $sp, -0x4A0
    ctx->pc = 0x1941f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966112));
label_1941f4:
    // 0x1941f4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1941f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1941f8:
    // 0x1941f8: 0x7fb20440  sq          $s2, 0x440($sp)
    ctx->pc = 0x1941f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 18));
label_1941fc:
    // 0x1941fc: 0x7fbe03e0  sq          $fp, 0x3E0($sp)
    ctx->pc = 0x1941fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 992), GPR_VEC(ctx, 30));
label_194200:
    // 0x194200: 0x3c12002a  lui         $s2, 0x2A
    ctx->pc = 0x194200u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
label_194204:
    // 0x194204: 0x7fb00460  sq          $s0, 0x460($sp)
    ctx->pc = 0x194204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1120), GPR_VEC(ctx, 16));
label_194208:
    // 0x194208: 0x7fb10450  sq          $s1, 0x450($sp)
    ctx->pc = 0x194208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1104), GPR_VEC(ctx, 17));
label_19420c:
    // 0x19420c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19420cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_194210:
    // 0x194210: 0x7fb30430  sq          $s3, 0x430($sp)
    ctx->pc = 0x194210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 19));
label_194214:
    // 0x194214: 0x7fb40420  sq          $s4, 0x420($sp)
    ctx->pc = 0x194214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 20));
label_194218:
    // 0x194218: 0x7fb60400  sq          $s6, 0x400($sp)
    ctx->pc = 0x194218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1024), GPR_VEC(ctx, 22));
label_19421c:
    // 0x19421c: 0x7fb703f0  sq          $s7, 0x3F0($sp)
    ctx->pc = 0x19421cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1008), GPR_VEC(ctx, 23));
label_194220:
    // 0x194220: 0xffbf03d0  sd          $ra, 0x3D0($sp)
    ctx->pc = 0x194220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 976), GPR_U64(ctx, 31));
label_194224:
    // 0x194224: 0xe7b80490  swc1        $f24, 0x490($sp)
    ctx->pc = 0x194224u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1168), bits); }
label_194228:
    // 0x194228: 0xe7b70488  swc1        $f23, 0x488($sp)
    ctx->pc = 0x194228u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1160), bits); }
label_19422c:
    // 0x19422c: 0xe7b60480  swc1        $f22, 0x480($sp)
    ctx->pc = 0x19422cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1152), bits); }
label_194230:
    // 0x194230: 0xe7b50478  swc1        $f21, 0x478($sp)
    ctx->pc = 0x194230u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1144), bits); }
label_194234:
    // 0x194234: 0xe7b40470  swc1        $f20, 0x470($sp)
    ctx->pc = 0x194234u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1136), bits); }
label_194238:
    // 0x194238: 0x8e5ecd58  lw          $fp, -0x32A8($s2)
    ctx->pc = 0x194238u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294954328)));
label_19423c:
    // 0x19423c: 0x7fb50410  sq          $s5, 0x410($sp)
    ctx->pc = 0x19423cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 21));
label_194240:
    // 0x194240: 0x8c42c90c  lw          $v0, -0x36F4($v0)
    ctx->pc = 0x194240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953228)));
label_194244:
    // 0x194244: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_194248:
    if (ctx->pc == 0x194248u) {
        ctx->pc = 0x194248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194244u;
        // 0x194248: 0x8fd50000  lw          $s5, 0x0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19424Cu;
        goto label_19424c;
    }
    ctx->pc = 0x194244u;
    {
        const bool branch_taken_0x194244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194244u;
        // 0x194248: 0x8fd50000  lw          $s5, 0x0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194244) {
            ctx->pc = 0x194260u;
            goto label_194260;
        }
    }
    ctx->pc = 0x19424Cu;
label_19424c:
    // 0x19424c: 0xc0783be  jal         func_1E0EF8
label_194250:
    if (ctx->pc == 0x194250u) {
        ctx->pc = 0x194250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19424Cu;
        // 0x194250: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194254u;
        goto label_194254;
    }
    ctx->pc = 0x19424Cu;
    SET_GPR_U32(ctx, 31, 0x194254u);
    ctx->pc = 0x194250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19424Cu;
    // 0x194250: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0EF8u, 0x19424Cu, 0x194254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194254u;
label_194254:
    // 0x194254: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x194254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_194258:
    // 0x194258: 0x1000035e  b           . + 4 + (0x35E << 2)
label_19425c:
    if (ctx->pc == 0x19425Cu) {
        ctx->pc = 0x19425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194258u;
        // 0x19425c: 0xa602002a  sh          $v0, 0x2A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194260u;
        goto label_194260;
    }
    ctx->pc = 0x194258u;
    {
        const bool branch_taken_0x194258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194258u;
        // 0x19425c: 0xa602002a  sh          $v0, 0x2A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194258) {
            ctx->pc = 0x194FD4u;
            goto label_194fd4;
        }
    }
    ctx->pc = 0x194260u;
label_194260:
    // 0x194260: 0xc065042  jal         func_194108
label_194264:
    if (ctx->pc == 0x194264u) {
        ctx->pc = 0x194268u;
        goto label_194268;
    }
    ctx->pc = 0x194260u;
    SET_GPR_U32(ctx, 31, 0x194268u);
    ctx->pc = 0x194108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194108u, 0x194260u, 0x194268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194268u;
label_194268:
    // 0x194268: 0x8e44cd58  lw          $a0, -0x32A8($s2)
    ctx->pc = 0x194268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294954328)));
label_19426c:
    // 0x19426c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19426cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194270:
    // 0x194270: 0xc0761e2  jal         func_1D8788
label_194274:
    if (ctx->pc == 0x194274u) {
        ctx->pc = 0x194274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194270u;
        // 0x194274: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194278u;
        goto label_194278;
    }
    ctx->pc = 0x194270u;
    SET_GPR_U32(ctx, 31, 0x194278u);
    ctx->pc = 0x194274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194270u;
    // 0x194274: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8788u, 0x194270u, 0x194278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194278u;
label_194278:
    // 0x194278: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x194278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_19427c:
    // 0x19427c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x19427cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_194280:
    // 0x194280: 0x96040044  lhu         $a0, 0x44($s0)
    ctx->pc = 0x194280u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
label_194284:
    // 0x194284: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x194284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
label_194288:
    // 0x194288: 0x2463deb8  addiu       $v1, $v1, -0x2148
    ctx->pc = 0x194288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958776));
label_19428c:
    // 0x19428c: 0x30844000  andi        $a0, $a0, 0x4000
    ctx->pc = 0x19428cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
label_194290:
    // 0x194290: 0x1480005f  bnez        $a0, . + 4 + (0x5F << 2)
label_194294:
    if (ctx->pc == 0x194294u) {
        ctx->pc = 0x194294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194290u;
        // 0x194294: 0x43a021  addu        $s4, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194298u;
        goto label_194298;
    }
    ctx->pc = 0x194290u;
    {
        const bool branch_taken_0x194290 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x194294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194290u;
        // 0x194294: 0x43a021  addu        $s4, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194290) {
            ctx->pc = 0x194410u;
            goto label_194410;
        }
    }
    ctx->pc = 0x194298u;
label_194298:
    // 0x194298: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x194298u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_19429c:
    // 0x19429c: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x19429cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_1942a0:
    // 0x1942a0: 0x8ca3c944  lw          $v1, -0x36BC($a1)
    ctx->pc = 0x1942a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294953284)));
label_1942a4:
    // 0x1942a4: 0x24424158  addiu       $v0, $v0, 0x4158
    ctx->pc = 0x1942a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16728));
label_1942a8:
    // 0x1942a8: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x1942a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_1942ac:
    // 0x1942ac: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1942acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_1942b0:
    // 0x1942b0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1942b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1942b4:
    // 0x1942b4: 0xa6040044  sh          $a0, 0x44($s0)
    ctx->pc = 0x1942b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 4));
label_1942b8:
    // 0x1942b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1942b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1942bc:
    // 0x1942bc: 0x14620054  bne         $v1, $v0, . + 4 + (0x54 << 2)
label_1942c0:
    if (ctx->pc == 0x1942C0u) {
        ctx->pc = 0x1942C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942BCu;
        // 0x1942c0: 0xaca3c944  sw          $v1, -0x36BC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294953284), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1942C4u;
        goto label_1942c4;
    }
    ctx->pc = 0x1942BCu;
    {
        const bool branch_taken_0x1942bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1942C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942BCu;
        // 0x1942c0: 0xaca3c944  sw          $v1, -0x36BC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294953284), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1942bc) {
            ctx->pc = 0x194410u;
            goto label_194410;
        }
    }
    ctx->pc = 0x1942C4u;
label_1942c4:
    // 0x1942c4: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x1942c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_1942c8:
    // 0x1942c8: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x1942c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_1942cc:
    // 0x1942cc: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x1942ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_1942d0:
    // 0x1942d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1942d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1942d4:
    // 0x1942d4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1942d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1942d8:
    // 0x1942d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1942d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1942dc:
    // 0x1942dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1942dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1942e0:
    // 0x1942e0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1942e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1942e4:
    // 0x1942e4: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1942e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1942e8:
    // 0x1942e8: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1942e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1942ec:
    // 0x1942ec: 0x40f809  jalr        $v0
label_1942f0:
    if (ctx->pc == 0x1942F0u) {
        ctx->pc = 0x1942F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942ECu;
        // 0x1942f0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1942F4u;
        goto label_1942f4;
    }
    ctx->pc = 0x1942ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1942F4u);
        ctx->pc = 0x1942F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942ECu;
        // 0x1942f0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1942ECu, 0x1942F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1942F4u;
label_1942f4:
    // 0x1942f4: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1942f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1942f8:
    // 0x1942f8: 0xc04c992  jal         func_132648
label_1942fc:
    if (ctx->pc == 0x1942FCu) {
        ctx->pc = 0x1942FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942F8u;
        // 0x1942fc: 0x24843660  addiu       $a0, $a0, 0x3660 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13920));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194300u;
        goto label_194300;
    }
    ctx->pc = 0x1942F8u;
    SET_GPR_U32(ctx, 31, 0x194300u);
    ctx->pc = 0x1942FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1942F8u;
    // 0x1942fc: 0x24843660  addiu       $a0, $a0, 0x3660 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x1942F8u, 0x194300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194300u;
label_194300:
    // 0x194300: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x194300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_194304:
    // 0x194304: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x194304u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_194308:
    // 0x194308: 0xac625020  sw          $v0, 0x5020($v1)
    ctx->pc = 0x194308u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20512), GPR_U32(ctx, 2));
label_19430c:
    // 0x19430c: 0xc04c992  jal         func_132648
label_194310:
    if (ctx->pc == 0x194310u) {
        ctx->pc = 0x194310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19430Cu;
        // 0x194310: 0x24843678  addiu       $a0, $a0, 0x3678 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13944));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194314u;
        goto label_194314;
    }
    ctx->pc = 0x19430Cu;
    SET_GPR_U32(ctx, 31, 0x194314u);
    ctx->pc = 0x194310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19430Cu;
    // 0x194310: 0x24843678  addiu       $a0, $a0, 0x3678 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x19430Cu, 0x194314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194314u;
label_194314:
    // 0x194314: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x194314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_194318:
    // 0x194318: 0xac625024  sw          $v0, 0x5024($v1)
    ctx->pc = 0x194318u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20516), GPR_U32(ctx, 2));
label_19431c:
    // 0x19431c: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x19431cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_194320:
    // 0x194320: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x194320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_194324:
    // 0x194324: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x194324u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_194328:
    // 0x194328: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x194328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_19432c:
    // 0x19432c: 0x40f809  jalr        $v0
label_194330:
    if (ctx->pc == 0x194330u) {
        ctx->pc = 0x194330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19432Cu;
        // 0x194330: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194334u;
        goto label_194334;
    }
    ctx->pc = 0x19432Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x194334u);
        ctx->pc = 0x194330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19432Cu;
        // 0x194330: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19432Cu, 0x194334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194334u;
label_194334:
    // 0x194334: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_194338:
    // 0x194338: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x194338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19433c:
    // 0x19433c: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x19433cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
label_194340:
    // 0x194340: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x194340u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_194344:
    // 0x194344: 0x2463df70  addiu       $v1, $v1, -0x2090
    ctx->pc = 0x194344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958960));
label_194348:
    // 0x194348: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x194348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_19434c:
    // 0x19434c: 0x28a40005  slti        $a0, $a1, 0x5
    ctx->pc = 0x19434cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
label_194350:
    // 0x194350: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x194350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_194354:
    // 0x194354: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x194354u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_194358:
    // 0x194358: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x194358u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_19435c:
    // 0x19435c: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
label_194360:
    if (ctx->pc == 0x194360u) {
        ctx->pc = 0x194360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19435Cu;
        // 0x194360: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194364u;
        goto label_194364;
    }
    ctx->pc = 0x19435Cu;
    {
        const bool branch_taken_0x19435c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x194360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19435Cu;
        // 0x194360: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19435c) {
            ctx->pc = 0x194338u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_194338;
        }
    }
    ctx->pc = 0x194364u;
label_194364:
    // 0x194364: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x194364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_194368:
    // 0x194368: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x194368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_19436c:
    // 0x19436c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x19436cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_194370:
    // 0x194370: 0x24425010  addiu       $v0, $v0, 0x5010
    ctx->pc = 0x194370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20496));
label_194374:
    // 0x194374: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x194374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_194378:
    // 0x194378: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x194378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19437c:
    // 0x19437c: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x19437cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
label_194380:
    // 0x194380: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_194384:
    if (ctx->pc == 0x194384u) {
        ctx->pc = 0x194384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194380u;
        // 0x194384: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194388u;
        goto label_194388;
    }
    ctx->pc = 0x194380u;
    {
        const bool branch_taken_0x194380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x194384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194380u;
        // 0x194384: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194380) {
            ctx->pc = 0x194368u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_194368;
        }
    }
    ctx->pc = 0x194388u;
label_194388:
    // 0x194388: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x194388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_19438c:
    // 0x19438c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x19438cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_194390:
    // 0x194390: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x194390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_194394:
    // 0x194394: 0xc68c0004  lwc1        $f12, 0x4($s4)
    ctx->pc = 0x194394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_194398:
    // 0x194398: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x194398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
label_19439c:
    // 0x19439c: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x19439cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
label_1943a0:
    // 0x1943a0: 0x3c070033  lui         $a3, 0x33
    ctx->pc = 0x1943a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)51 << 16));
label_1943a4:
    // 0x1943a4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1943a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1943a8:
    // 0x1943a8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1943a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1943ac:
    // 0x1943ac: 0xe4405038  swc1        $f0, 0x5038($v0)
    ctx->pc = 0x1943acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20536), bits); }
label_1943b0:
    // 0x1943b0: 0xe4605028  swc1        $f0, 0x5028($v1)
    ctx->pc = 0x1943b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20520), bits); }
label_1943b4:
    // 0x1943b4: 0xa4a0502c  sh          $zero, 0x502C($a1)
    ctx->pc = 0x1943b4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 20524), (uint16_t)GPR_U32(ctx, 0));
label_1943b8:
    // 0x1943b8: 0xacc05030  sw          $zero, 0x5030($a2)
    ctx->pc = 0x1943b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20528), GPR_U32(ctx, 0));
label_1943bc:
    // 0x1943bc: 0xc076fa6  jal         func_1DBE98
label_1943c0:
    if (ctx->pc == 0x1943C0u) {
        ctx->pc = 0x1943C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1943BCu;
        // 0x1943c0: 0xace05034  sw          $zero, 0x5034($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20532), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1943C4u;
        goto label_1943c4;
    }
    ctx->pc = 0x1943BCu;
    SET_GPR_U32(ctx, 31, 0x1943C4u);
    ctx->pc = 0x1943C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1943BCu;
    // 0x1943c0: 0xace05034  sw          $zero, 0x5034($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 20532), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBE98u, 0x1943BCu, 0x1943C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1943C4u;
label_1943c4:
    // 0x1943c4: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x1943c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_1943c8:
    // 0x1943c8: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x1943c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
label_1943cc:
    // 0x1943cc: 0x8e860024  lw          $a2, 0x24($s4)
    ctx->pc = 0x1943ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_1943d0:
    // 0x1943d0: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x1943d0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
label_1943d4:
    // 0x1943d4: 0x8e88002c  lw          $t0, 0x2C($s4)
    ctx->pc = 0x1943d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
label_1943d8:
    // 0x1943d8: 0x70e81389  pcpyld      $v0, $a3, $t0
    ctx->pc = 0x1943d8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 8)));
label_1943dc:
    // 0x1943dc: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1943dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1943e0:
    // 0x1943e0: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x1943e0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_1943e4:
    // 0x1943e4: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x1943e4u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_1943e8:
    // 0x1943e8: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x1943e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_1943ec:
    // 0x1943ec: 0xc077e00  jal         func_1DF800
label_1943f0:
    if (ctx->pc == 0x1943F0u) {
        ctx->pc = 0x1943F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1943ECu;
        // 0x1943f0: 0x7fa202d0  sq          $v0, 0x2D0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1943F4u;
        goto label_1943f4;
    }
    ctx->pc = 0x1943ECu;
    SET_GPR_U32(ctx, 31, 0x1943F4u);
    ctx->pc = 0x1943F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1943ECu;
    // 0x1943f0: 0x7fa202d0  sq          $v0, 0x2D0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF800u, 0x1943ECu, 0x1943F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1943F4u;
label_1943f4:
    // 0x1943f4: 0x86840036  lh          $a0, 0x36($s4)
    ctx->pc = 0x1943f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 54)));
label_1943f8:
    // 0x1943f8: 0x86850030  lh          $a1, 0x30($s4)
    ctx->pc = 0x1943f8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 48)));
label_1943fc:
    // 0x1943fc: 0x86860032  lh          $a2, 0x32($s4)
    ctx->pc = 0x1943fcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 50)));
label_194400:
    // 0x194400: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x194400u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_194404:
    // 0x194404: 0xc06552a  jal         func_1954A8
label_194408:
    if (ctx->pc == 0x194408u) {
        ctx->pc = 0x194408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194404u;
        // 0x194408: 0x86870034  lh          $a3, 0x34($s4) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19440Cu;
        goto label_19440c;
    }
    ctx->pc = 0x194404u;
    SET_GPR_U32(ctx, 31, 0x19440Cu);
    ctx->pc = 0x194408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194404u;
    // 0x194408: 0x86870034  lh          $a3, 0x34($s4) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1954A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1954A8u, 0x194404u, 0x19440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19440Cu;
label_19440c:
    // 0x19440c: 0x0  nop
    ctx->pc = 0x19440cu;
    // NOP
label_194410:
    // 0x194410: 0xc06503e  jal         func_1940F8
label_194414:
    if (ctx->pc == 0x194414u) {
        ctx->pc = 0x194418u;
        goto label_194418;
    }
    ctx->pc = 0x194410u;
    SET_GPR_U32(ctx, 31, 0x194418u);
    ctx->pc = 0x1940F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1940F8u, 0x194410u, 0x194418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194418u;
label_194418:
    // 0x194418: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_19441c:
    if (ctx->pc == 0x19441Cu) {
        ctx->pc = 0x194420u;
        goto label_194420;
    }
    ctx->pc = 0x194418u;
    {
        const bool branch_taken_0x194418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194418) {
            ctx->pc = 0x194430u;
            goto label_194430;
        }
    }
    ctx->pc = 0x194420u;
label_194420:
    // 0x194420: 0xc0783be  jal         func_1E0EF8
label_194424:
    if (ctx->pc == 0x194424u) {
        ctx->pc = 0x194424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194420u;
        // 0x194424: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194428u;
        goto label_194428;
    }
    ctx->pc = 0x194420u;
    SET_GPR_U32(ctx, 31, 0x194428u);
    ctx->pc = 0x194424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194420u;
    // 0x194424: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0EF8u, 0x194420u, 0x194428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194428u;
label_194428:
    // 0x194428: 0x100002eb  b           . + 4 + (0x2EB << 2)
label_19442c:
    if (ctx->pc == 0x19442Cu) {
        ctx->pc = 0x19442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194428u;
        // 0x19442c: 0x7bb00460  lq          $s0, 0x460($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194430u;
        goto label_194430;
    }
    ctx->pc = 0x194428u;
    {
        const bool branch_taken_0x194428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194428u;
        // 0x19442c: 0x7bb00460  lq          $s0, 0x460($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194428) {
            ctx->pc = 0x194FD8u;
            goto label_194fd8;
        }
    }
    ctx->pc = 0x194430u;
label_194430:
    // 0x194430: 0xc065564  jal         func_195590
label_194434:
    if (ctx->pc == 0x194434u) {
        ctx->pc = 0x194438u;
        goto label_194438;
    }
    ctx->pc = 0x194430u;
    SET_GPR_U32(ctx, 31, 0x194438u);
    ctx->pc = 0x195590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195590u, 0x194430u, 0x194438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194438u;
label_194438:
    // 0x194438: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x194438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_19443c:
    // 0x19443c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_194440:
    if (ctx->pc == 0x194440u) {
        ctx->pc = 0x194440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19443Cu;
        // 0x194440: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194444u;
        goto label_194444;
    }
    ctx->pc = 0x19443Cu;
    {
        const bool branch_taken_0x19443c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19443Cu;
        // 0x194440: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19443c) {
            ctx->pc = 0x1944C0u;
            goto label_1944c0;
        }
    }
    ctx->pc = 0x194444u;
label_194444:
    // 0x194444: 0x8c42cb94  lw          $v0, -0x346C($v0)
    ctx->pc = 0x194444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953876)));
label_194448:
    // 0x194448: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_19444c:
    if (ctx->pc == 0x19444Cu) {
        ctx->pc = 0x19444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194448u;
        // 0x19444c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194450u;
        goto label_194450;
    }
    ctx->pc = 0x194448u;
    {
        const bool branch_taken_0x194448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194448u;
        // 0x19444c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194448) {
            ctx->pc = 0x194458u;
            goto label_194458;
        }
    }
    ctx->pc = 0x194450u;
label_194450:
    // 0x194450: 0xc0873a6  jal         func_21CE98
label_194454:
    if (ctx->pc == 0x194454u) {
        ctx->pc = 0x194454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194450u;
        // 0x194454: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194458u;
        goto label_194458;
    }
    ctx->pc = 0x194450u;
    SET_GPR_U32(ctx, 31, 0x194458u);
    ctx->pc = 0x194454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194450u;
    // 0x194454: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x194450u, 0x194458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194458u;
label_194458:
    // 0x194458: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x194458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19445c:
    // 0x19445c: 0xc6810018  lwc1        $f1, 0x18($s4)
    ctx->pc = 0x19445cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_194460:
    // 0x194460: 0xc442c658  lwc1        $f2, -0x39A8($v0)
    ctx->pc = 0x194460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_194464:
    // 0x194464: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x194464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_194468:
    // 0x194468: 0xc4805030  lwc1        $f0, 0x5030($a0)
    ctx->pc = 0x194468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19446c:
    // 0x19446c: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x19446cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
label_194470:
    // 0x194470: 0xc683001c  lwc1        $f3, 0x1C($s4)
    ctx->pc = 0x194470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_194474:
    // 0x194474: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x194474u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_194478:
    // 0x194478: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x194478u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_19447c:
    // 0x19447c: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x19447cu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_194480:
    // 0x194480: 0x8e42cd58  lw          $v0, -0x32A8($s2)
    ctx->pc = 0x194480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294954328)));
label_194484:
    // 0x194484: 0x46030069  min.s       $f1, $f0, $f3
    ctx->pc = 0x194484u;
    ctx->f[1] = std::min(ctx->f[0], ctx->f[3]);
label_194488:
    // 0x194488: 0xe4815030  swc1        $f1, 0x5030($a0)
    ctx->pc = 0x194488u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20528), bits); }
label_19448c:
    // 0x19448c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x19448cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_194490:
    // 0x194490: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x194490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_194494:
    // 0x194494: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x194494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_194498:
    // 0x194498: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x194498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_19449c:
    // 0x19449c: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x19449cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_1944a0:
    // 0x1944a0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1944a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1944a4:
    // 0x1944a4: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x1944a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
label_1944a8:
    // 0x1944a8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_1944ac:
    if (ctx->pc == 0x1944ACu) {
        ctx->pc = 0x1944ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1944A8u;
        // 0x1944ac: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1944B0u;
        goto label_1944b0;
    }
    ctx->pc = 0x1944A8u;
    {
        const bool branch_taken_0x1944a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1944ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1944A8u;
        // 0x1944ac: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1944a8) {
            ctx->pc = 0x1944C4u;
            goto label_1944c4;
        }
    }
    ctx->pc = 0x1944B0u;
label_1944b0:
    // 0x1944b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1944b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1944b4:
    // 0x1944b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1944b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1944b8:
    // 0x1944b8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1944b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1944bc:
    // 0x1944bc: 0xe4805030  swc1        $f0, 0x5030($a0)
    ctx->pc = 0x1944bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20528), bits); }
label_1944c0:
    // 0x1944c0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1944c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1944c4:
    // 0x1944c4: 0xc681001c  lwc1        $f1, 0x1C($s4)
    ctx->pc = 0x1944c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1944c8:
    // 0x1944c8: 0xc4405030  lwc1        $f0, 0x5030($v0)
    ctx->pc = 0x1944c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1944cc:
    // 0x1944cc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1944ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1944d0:
    // 0x1944d0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x1944d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_1944d4:
    // 0x1944d4: 0x46010583  div.s       $f22, $f0, $f1
    ctx->pc = 0x1944d4u;
    ctx->f[22] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_1944d8:
    // 0x1944d8: 0xc6830000  lwc1        $f3, 0x0($s4)
    ctx->pc = 0x1944d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1944dc:
    // 0x1944dc: 0xc6800010  lwc1        $f0, 0x10($s4)
    ctx->pc = 0x1944dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1944e0:
    // 0x1944e0: 0xc6810014  lwc1        $f1, 0x14($s4)
    ctx->pc = 0x1944e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1944e4:
    // 0x1944e4: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x1944e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
label_1944e8:
    // 0x1944e8: 0xc682000c  lwc1        $f2, 0xC($s4)
    ctx->pc = 0x1944e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1944ec:
    // 0x1944ec: 0x46150841  sub.s       $f1, $f1, $f21
    ctx->pc = 0x1944ecu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
label_1944f0:
    // 0x1944f0: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x1944f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
label_1944f4:
    // 0x1944f4: 0x4601b042  mul.s       $f1, $f22, $f1
    ctx->pc = 0x1944f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
label_1944f8:
    // 0x1944f8: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x1944f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
label_1944fc:
    // 0x1944fc: 0x46150840  add.s       $f1, $f1, $f21
    ctx->pc = 0x1944fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[21]);
label_194500:
    // 0x194500: 0x46030602  mul.s       $f24, $f0, $f3
    ctx->pc = 0x194500u;
    ctx->f[24] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_194504:
    // 0x194504: 0x46020dc2  mul.s       $f23, $f1, $f2
    ctx->pc = 0x194504u;
    ctx->f[23] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_194508:
    // 0x194508: 0x4be2033c  vmove.xyzw  $vf2, $vf0
    ctx->pc = 0x194508u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_19450c:
    // 0x19450c: 0x4be3133d  vmr32.xyzw  $vf3, $vf2
    ctx->pc = 0x19450cu;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_194510:
    // 0x194510: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x194510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
label_194514:
    // 0x194514: 0x4be11b3d  vmr32.xyzw  $vf1, $vf3
    ctx->pc = 0x194514u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194518:
    // 0x194518: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x194518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
label_19451c:
    // 0x19451c: 0x4be40b3d  vmr32.xyzw  $vf4, $vf1
    ctx->pc = 0x19451cu;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_194520:
    // 0x194520: 0xfba10020  sqc2        $vf1, 0x20($sp)
    ctx->pc = 0x194520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
label_194524:
    // 0x194524: 0xfba40010  sqc2        $vf4, 0x10($sp)
    ctx->pc = 0x194524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]));
label_194528:
    // 0x194528: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x194528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_19452c:
    // 0x19452c: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x19452cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
label_194530:
    // 0x194530: 0xfba30060  sqc2        $vf3, 0x60($sp)
    ctx->pc = 0x194530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[3]));
label_194534:
    // 0x194534: 0xfba10070  sqc2        $vf1, 0x70($sp)
    ctx->pc = 0x194534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[1]));
label_194538:
    // 0x194538: 0xc0909c4  jal         func_242710
label_19453c:
    if (ctx->pc == 0x19453Cu) {
        ctx->pc = 0x19453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194538u;
        // 0x19453c: 0xfba40080  sqc2        $vf4, 0x80($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[4]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194540u;
        goto label_194540;
    }
    ctx->pc = 0x194538u;
    SET_GPR_U32(ctx, 31, 0x194540u);
    ctx->pc = 0x19453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194538u;
    // 0x19453c: 0xfba40080  sqc2        $vf4, 0x80($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[4]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x194538u, 0x194540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194540u;
label_194540:
    // 0x194540: 0x78430030  lq          $v1, 0x30($v0)
    ctx->pc = 0x194540u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_194544:
    // 0x194544: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x194544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_194548:
    // 0x194548: 0x8c465020  lw          $a2, 0x5020($v0)
    ctx->pc = 0x194548u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20512)));
label_19454c:
    // 0x19454c: 0x10c00014  beqz        $a2, . + 4 + (0x14 << 2)
label_194550:
    if (ctx->pc == 0x194550u) {
        ctx->pc = 0x194550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19454Cu;
        // 0x194550: 0x7fa30040  sq          $v1, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194554u;
        goto label_194554;
    }
    ctx->pc = 0x19454Cu;
    {
        const bool branch_taken_0x19454c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x194550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19454Cu;
        // 0x194550: 0x7fa30040  sq          $v1, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19454c) {
            ctx->pc = 0x1945A0u;
            goto label_1945a0;
        }
    }
    ctx->pc = 0x194554u;
label_194554:
    // 0x194554: 0x7ba20010  lq          $v0, 0x10($sp)
    ctx->pc = 0x194554u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_194558:
    // 0x194558: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x194558u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_19455c:
    // 0x19455c: 0xdca4bdf8  ld          $a0, -0x4208($a1)
    ctx->pc = 0x19455cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 4294950392)));
label_194560:
    // 0x194560: 0x7cc20020  sq          $v0, 0x20($a2)
    ctx->pc = 0x194560u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 2));
label_194564:
    // 0x194564: 0x84c30060  lh          $v1, 0x60($a2)
    ctx->pc = 0x194564u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 96)));
label_194568:
    // 0x194568: 0x64840001  daddiu      $a0, $a0, 0x1
    ctx->pc = 0x194568u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)1);
label_19456c:
    // 0x19456c: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x19456cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_194570:
    // 0x194570: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x194570u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_194574:
    // 0x194574: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x194574u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
label_194578:
    // 0x194578: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x194578u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19457c:
    // 0x19457c: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x19457cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_194580:
    // 0x194580: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x194580u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194584:
    // 0x194584: 0x7ba20030  lq          $v0, 0x30($sp)
    ctx->pc = 0x194584u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_194588:
    // 0x194588: 0x7cc20040  sq          $v0, 0x40($a2)
    ctx->pc = 0x194588u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 64), GPR_VEC(ctx, 2));
label_19458c:
    // 0x19458c: 0x7ba20040  lq          $v0, 0x40($sp)
    ctx->pc = 0x19458cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_194590:
    // 0x194590: 0x7cc20050  sq          $v0, 0x50($a2)
    ctx->pc = 0x194590u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 80), GPR_VEC(ctx, 2));
label_194594:
    // 0x194594: 0xfca4bdf8  sd          $a0, -0x4208($a1)
    ctx->pc = 0x194594u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 4294950392), GPR_U64(ctx, 4));
label_194598:
    // 0x194598: 0xfcc30068  sd          $v1, 0x68($a2)
    ctx->pc = 0x194598u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 104), GPR_U64(ctx, 3));
label_19459c:
    // 0x19459c: 0x0  nop
    ctx->pc = 0x19459cu;
    // NOP
label_1945a0:
    // 0x1945a0: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x1945a0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
label_1945a4:
    // 0x1945a4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1945a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1945a8:
    // 0x1945a8: 0x8442c920  lh          $v0, -0x36E0($v0)
    ctx->pc = 0x1945a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294953248)));
label_1945ac:
    // 0x1945ac: 0x3c130033  lui         $s3, 0x33
    ctx->pc = 0x1945acu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
label_1945b0:
    // 0x1945b0: 0xc6c0c658  lwc1        $f0, -0x39A8($s6)
    ctx->pc = 0x1945b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1945b4:
    // 0x1945b4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1945b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_1945b8:
    // 0x1945b8: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1945b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
label_1945bc:
    // 0x1945bc: 0xc6615028  lwc1        $f1, 0x5028($s3)
    ctx->pc = 0x1945bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1945c0:
    // 0x1945c0: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x1945c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
label_1945c4:
    // 0x1945c4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1945c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1945c8:
    // 0x1945c8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x1945c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_1945cc:
    // 0x1945cc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1945ccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1945d0:
    // 0x1945d0: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x1945d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1945d4:
    // 0x1945d4: 0x0  nop
    ctx->pc = 0x1945d4u;
    // NOP
label_1945d8:
    // 0x1945d8: 0x45000058  bc1f        . + 4 + (0x58 << 2)
label_1945dc:
    if (ctx->pc == 0x1945DCu) {
        ctx->pc = 0x1945DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1945D8u;
        // 0x1945dc: 0xe6615028  swc1        $f1, 0x5028($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20520), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1945E0u;
        goto label_1945e0;
    }
    ctx->pc = 0x1945D8u;
    {
        const bool branch_taken_0x1945d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1945DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1945D8u;
        // 0x1945dc: 0xe6615028  swc1        $f1, 0x5028($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1945d8) {
            ctx->pc = 0x19473Cu;
            goto label_19473c;
        }
    }
    ctx->pc = 0x1945E0u;
label_1945e0:
    // 0x1945e0: 0x3c120033  lui         $s2, 0x33
    ctx->pc = 0x1945e0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
label_1945e4:
    // 0x1945e4: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1945e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_1945e8:
    // 0x1945e8: 0x8642502c  lh          $v0, 0x502C($s2)
    ctx->pc = 0x1945e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 20524)));
label_1945ec:
    // 0x1945ec: 0x24635010  addiu       $v1, $v1, 0x5010
    ctx->pc = 0x1945ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20496));
label_1945f0:
    // 0x1945f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1945f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1945f4:
    // 0x1945f4: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1945f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1945f8:
    // 0x1945f8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1945f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1945fc:
    // 0x1945fc: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_194600:
    if (ctx->pc == 0x194600u) {
        ctx->pc = 0x194600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1945FCu;
        // 0x194600: 0x3c04002b  lui         $a0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194604u;
        goto label_194604;
    }
    ctx->pc = 0x1945FCu;
    {
        const bool branch_taken_0x1945fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1945fc) {
            ctx->pc = 0x194600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1945FCu;
            // 0x194600: 0x3c04002b  lui         $a0, 0x2B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194614u;
            goto label_194614;
        }
    }
    ctx->pc = 0x194604u;
label_194604:
    // 0x194604: 0xc04c9da  jal         func_132768
label_194608:
    if (ctx->pc == 0x194608u) {
        ctx->pc = 0x19460Cu;
        goto label_19460c;
    }
    ctx->pc = 0x194604u;
    SET_GPR_U32(ctx, 31, 0x19460Cu);
    ctx->pc = 0x132768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132768u, 0x194604u, 0x19460Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19460Cu;
label_19460c:
    // 0x19460c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x19460cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_194610:
    // 0x194610: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x194610u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_194614:
    // 0x194614: 0xc04c992  jal         func_132648
label_194618:
    if (ctx->pc == 0x194618u) {
        ctx->pc = 0x194618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194614u;
        // 0x194618: 0x24843690  addiu       $a0, $a0, 0x3690 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13968));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19461Cu;
        goto label_19461c;
    }
    ctx->pc = 0x194614u;
    SET_GPR_U32(ctx, 31, 0x19461Cu);
    ctx->pc = 0x194618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194614u;
    // 0x194618: 0x24843690  addiu       $a0, $a0, 0x3690 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x194614u, 0x19461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19461Cu;
label_19461c:
    // 0x19461c: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
label_194620:
    if (ctx->pc == 0x194620u) {
        ctx->pc = 0x194620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19461Cu;
        // 0x194620: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194624u;
        goto label_194624;
    }
    ctx->pc = 0x19461Cu;
    {
        const bool branch_taken_0x19461c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19461Cu;
        // 0x194620: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19461c) {
            ctx->pc = 0x194718u;
            goto label_194718;
        }
    }
    ctx->pc = 0x194624u;
label_194624:
    // 0x194624: 0x3c10002d  lui         $s0, 0x2D
    ctx->pc = 0x194624u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)45 << 16));
label_194628:
    // 0x194628: 0x2610b950  addiu       $s0, $s0, -0x46B0
    ctx->pc = 0x194628u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949200));
label_19462c:
    // 0x19462c: 0xc04f970  jal         func_13E5C0
label_194630:
    if (ctx->pc == 0x194630u) {
        ctx->pc = 0x194630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19462Cu;
        // 0x194630: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194634u;
        goto label_194634;
    }
    ctx->pc = 0x19462Cu;
    SET_GPR_U32(ctx, 31, 0x194634u);
    ctx->pc = 0x194630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19462Cu;
    // 0x194630: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5C0u, 0x19462Cu, 0x194634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194634u;
label_194634:
    // 0x194634: 0x46000502  mul.s       $f20, $f0, $f0
    ctx->pc = 0x194634u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
label_194638:
    // 0x194638: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x194638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19463c:
    // 0x19463c: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x19463cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_194640:
    // 0x194640: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x194640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_194644:
    // 0x194644: 0x4614ad01  sub.s       $f20, $f21, $f20
    ctx->pc = 0x194644u;
    ctx->f[20] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
label_194648:
    // 0x194648: 0x4617a502  mul.s       $f20, $f20, $f23
    ctx->pc = 0x194648u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[23]);
label_19464c:
    // 0x19464c: 0xc04f970  jal         func_13E5C0
label_194650:
    if (ctx->pc == 0x194650u) {
        ctx->pc = 0x194650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19464Cu;
        // 0x194650: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x194654u;
        goto label_194654;
    }
    ctx->pc = 0x19464Cu;
    SET_GPR_U32(ctx, 31, 0x194654u);
    ctx->pc = 0x194650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19464Cu;
    // 0x194650: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5C0u, 0x19464Cu, 0x194654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194654u;
label_194654:
    // 0x194654: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x194654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
label_194658:
    // 0x194658: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x194658u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
label_19465c:
    // 0x19465c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x19465cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_194660:
    // 0x194660: 0x27a402e0  addiu       $a0, $sp, 0x2E0
    ctx->pc = 0x194660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
label_194664:
    // 0x194664: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x194664u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_194668:
    // 0x194668: 0xc060ee2  jal         func_183B88
label_19466c:
    if (ctx->pc == 0x19466Cu) {
        ctx->pc = 0x19466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194668u;
        // 0x19466c: 0x46000300  add.s       $f12, $f0, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x194670u;
        goto label_194670;
    }
    ctx->pc = 0x194668u;
    SET_GPR_U32(ctx, 31, 0x194670u);
    ctx->pc = 0x19466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194668u;
    // 0x19466c: 0x46000300  add.s       $f12, $f0, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B88u, 0x194668u, 0x194670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194670u;
label_194670:
    // 0x194670: 0xc7a102e0  lwc1        $f1, 0x2E0($sp)
    ctx->pc = 0x194670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 736)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_194674:
    // 0x194674: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x194674u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_194678:
    // 0x194678: 0xdba10040  lqc2        $vf1, 0x40($sp)
    ctx->pc = 0x194678u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_19467c:
    // 0x19467c: 0x7ba50010  lq          $a1, 0x10($sp)
    ctx->pc = 0x19467cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_194680:
    // 0x194680: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x194680u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
label_194684:
    // 0x194684: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x194684u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_194688:
    // 0x194688: 0x7ba30030  lq          $v1, 0x30($sp)
    ctx->pc = 0x194688u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_19468c:
    // 0x19468c: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x19468cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_194690:
    // 0x194690: 0x7fa300b0  sq          $v1, 0xB0($sp)
    ctx->pc = 0x194690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 3));
label_194694:
    // 0x194694: 0x7fa50090  sq          $a1, 0x90($sp)
    ctx->pc = 0x194694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 5));
label_194698:
    // 0x194698: 0xfba100c0  sqc2        $vf1, 0xC0($sp)
    ctx->pc = 0x194698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[1]));
label_19469c:
    // 0x19469c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19469cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1946a0:
    // 0x1946a0: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x1946a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
label_1946a4:
    // 0x1946a4: 0x70e81b89  pcpyld      $v1, $a3, $t0
    ctx->pc = 0x1946a4u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 8)));
label_1946a8:
    // 0x1946a8: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x1946a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
label_1946ac:
    // 0x1946ac: 0x70e81389  pcpyld      $v0, $a3, $t0
    ctx->pc = 0x1946acu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 8)));
label_1946b0:
    // 0x1946b0: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x1946b0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_1946b4:
    // 0x1946b4: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x1946b4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1946b8:
    // 0x1946b8: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x1946b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
label_1946bc:
    // 0x1946bc: 0x4a2210ac  vsub.w      $vf2, $vf2, $vf2
    ctx->pc = 0x1946bcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1946c0:
    // 0x1946c0: 0x7fa202f0  sq          $v0, 0x2F0($sp)
    ctx->pc = 0x1946c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 2));
label_1946c4:
    // 0x1946c4: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1946c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1946c8:
    // 0x1946c8: 0xfba100c0  sqc2        $vf1, 0xC0($sp)
    ctx->pc = 0x1946c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[1]));
label_1946cc:
    // 0x1946cc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1946ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1946d0:
    // 0x1946d0: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1946d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
label_1946d4:
    // 0x1946d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1946d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1946d8:
    // 0x1946d8: 0x7c850020  sq          $a1, 0x20($a0)
    ctx->pc = 0x1946d8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 5));
label_1946dc:
    // 0x1946dc: 0xdcc5bdf8  ld          $a1, -0x4208($a2)
    ctx->pc = 0x1946dcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 4294950392)));
label_1946e0:
    // 0x1946e0: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1946e0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1946e4:
    // 0x1946e4: 0x84830060  lh          $v1, 0x60($a0)
    ctx->pc = 0x1946e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 96)));
label_1946e8:
    // 0x1946e8: 0x64a50001  daddiu      $a1, $a1, 0x1
    ctx->pc = 0x1946e8u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)1);
label_1946ec:
    // 0x1946ec: 0x7c820030  sq          $v0, 0x30($a0)
    ctx->pc = 0x1946ecu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 2));
label_1946f0:
    // 0x1946f0: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x1946f0u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_1946f4:
    // 0x1946f4: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1946f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1946f8:
    // 0x1946f8: 0xa3380a  movz        $a3, $a1, $v1
    ctx->pc = 0x1946f8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 5));
label_1946fc:
    // 0x1946fc: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x1946fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_194700:
    // 0x194700: 0x7c820040  sq          $v0, 0x40($a0)
    ctx->pc = 0x194700u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 64), GPR_VEC(ctx, 2));
label_194704:
    // 0x194704: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x194704u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_194708:
    // 0x194708: 0x7c820050  sq          $v0, 0x50($a0)
    ctx->pc = 0x194708u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 80), GPR_VEC(ctx, 2));
label_19470c:
    // 0x19470c: 0xfcc5bdf8  sd          $a1, -0x4208($a2)
    ctx->pc = 0x19470cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 4294950392), GPR_U64(ctx, 5));
label_194710:
    // 0x194710: 0xfc830068  sd          $v1, 0x68($a0)
    ctx->pc = 0x194710u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 104), GPR_U64(ctx, 3));
label_194714:
    // 0x194714: 0x0  nop
    ctx->pc = 0x194714u;
    // NOP
label_194718:
    // 0x194718: 0x9643502c  lhu         $v1, 0x502C($s2)
    ctx->pc = 0x194718u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20524)));
label_19471c:
    // 0x19471c: 0xe6755028  swc1        $f21, 0x5028($s3)
    ctx->pc = 0x19471cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20520), bits); }
label_194720:
    // 0x194720: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x194720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_194724:
    // 0x194724: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x194724u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_194728:
    // 0x194728: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x194728u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_19472c:
    // 0x19472c: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x19472cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
label_194730:
    // 0x194730: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_194734:
    if (ctx->pc == 0x194734u) {
        ctx->pc = 0x194734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194730u;
        // 0x194734: 0xa643502c  sh          $v1, 0x502C($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20524), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194738u;
        goto label_194738;
    }
    ctx->pc = 0x194730u;
    {
        const bool branch_taken_0x194730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x194734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194730u;
        // 0x194734: 0xa643502c  sh          $v1, 0x502C($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20524), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194730) {
            ctx->pc = 0x19473Cu;
            goto label_19473c;
        }
    }
    ctx->pc = 0x194738u;
label_194738:
    // 0x194738: 0xa640502c  sh          $zero, 0x502C($s2)
    ctx->pc = 0x194738u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20524), (uint16_t)GPR_U32(ctx, 0));
label_19473c:
    // 0x19473c: 0x7aa20050  lq          $v0, 0x50($s5)
    ctx->pc = 0x19473cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 80)));
label_194740:
    // 0x194740: 0x26b00050  addiu       $s0, $s5, 0x50
    ctx->pc = 0x194740u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
label_194744:
    // 0x194744: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x194744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_194748:
    // 0x194748: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x194748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
label_19474c:
    // 0x19474c: 0x8c63c918  lw          $v1, -0x36E8($v1)
    ctx->pc = 0x19474cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953240)));
label_194750:
    // 0x194750: 0x7a020010  lq          $v0, 0x10($s0)
    ctx->pc = 0x194750u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 16)));
label_194754:
    // 0x194754: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x194754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
label_194758:
    // 0x194758: 0xda030020  lqc2        $vf3, 0x20($s0)
    ctx->pc = 0x194758u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
label_19475c:
    // 0x19475c: 0xfba30100  sqc2        $vf3, 0x100($sp)
    ctx->pc = 0x19475cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[3]));
label_194760:
    // 0x194760: 0x7a020030  lq          $v0, 0x30($s0)
    ctx->pc = 0x194760u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 48)));
label_194764:
    // 0x194764: 0x106000b8  beqz        $v1, . + 4 + (0xB8 << 2)
label_194768:
    if (ctx->pc == 0x194768u) {
        ctx->pc = 0x194768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194764u;
        // 0x194768: 0x7fa20110  sq          $v0, 0x110($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19476Cu;
        goto label_19476c;
    }
    ctx->pc = 0x194764u;
    {
        const bool branch_taken_0x194764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x194768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194764u;
        // 0x194768: 0x7fa20110  sq          $v0, 0x110($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194764) {
            ctx->pc = 0x194A48u;
            goto label_194a48;
        }
    }
    ctx->pc = 0x19476Cu;
label_19476c:
    // 0x19476c: 0x8ea20174  lw          $v0, 0x174($s5)
    ctx->pc = 0x19476cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 372)));
label_194770:
    // 0x194770: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x194770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_194774:
    // 0x194774: 0x104000b4  beqz        $v0, . + 4 + (0xB4 << 2)
label_194778:
    if (ctx->pc == 0x194778u) {
        ctx->pc = 0x194778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194774u;
        // 0x194778: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19477Cu;
        goto label_19477c;
    }
    ctx->pc = 0x194774u;
    {
        const bool branch_taken_0x194774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194774u;
        // 0x194778: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194774) {
            ctx->pc = 0x194A48u;
            goto label_194a48;
        }
    }
    ctx->pc = 0x19477Cu;
label_19477c:
    // 0x19477c: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x19477cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_194780:
    // 0x194780: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x194780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_194784:
    // 0x194784: 0xd84100f0  lqc2        $vf1, 0xF0($v0)
    ctx->pc = 0x194784u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 240)));
label_194788:
    // 0x194788: 0x4b010083  vaddw.x     $vf2, $vf0, $vf1w
    ctx->pc = 0x194788u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19478c:
    // 0x19478c: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x19478cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
label_194790:
    // 0x194790: 0x4be40b3c  vmove.xyzw  $vf4, $vf1
    ctx->pc = 0x194790u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[1], _mm_castsi128_ps(mask)); }
label_194794:
    // 0x194794: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x194794u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_194798:
    // 0x194798: 0x4a24212c  vsub.w      $vf4, $vf4, $vf4
    ctx->pc = 0x194798u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_19479c:
    // 0x19479c: 0xfba10320  sqc2        $vf1, 0x320($sp)
    ctx->pc = 0x19479cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), _mm_castps_si128(ctx->vu0_vf[1]));
label_1947a0:
    // 0x1947a0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1947a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_1947a4:
    // 0x1947a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1947a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1947a8:
    // 0x1947a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1947a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1947ac:
    // 0x1947ac: 0x0  nop
    ctx->pc = 0x1947acu;
    // NOP
label_1947b0:
    // 0x1947b0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1947b4:
    if (ctx->pc == 0x1947B4u) {
        ctx->pc = 0x1947B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1947B0u;
        // 0x1947b4: 0xfba40320  sqc2        $vf4, 0x320($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 800), _mm_castps_si128(ctx->vu0_vf[4]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1947B8u;
        goto label_1947b8;
    }
    ctx->pc = 0x1947B0u;
    {
        const bool branch_taken_0x1947b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1947B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1947B0u;
        // 0x1947b4: 0xfba40320  sqc2        $vf4, 0x320($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 800), _mm_castps_si128(ctx->vu0_vf[4]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1947b0) {
            ctx->pc = 0x1947C0u;
            goto label_1947c0;
        }
    }
    ctx->pc = 0x1947B8u;
label_1947b8:
    // 0x1947b8: 0x10000005  b           . + 4 + (0x5 << 2)
label_1947bc:
    if (ctx->pc == 0x1947BCu) {
        ctx->pc = 0x1947BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1947B8u;
        // 0x1947bc: 0xfba40310  sqc2        $vf4, 0x310($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 784), _mm_castps_si128(ctx->vu0_vf[4]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1947C0u;
        goto label_1947c0;
    }
    ctx->pc = 0x1947B8u;
    {
        const bool branch_taken_0x1947b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1947BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1947B8u;
        // 0x1947bc: 0xfba40310  sqc2        $vf4, 0x310($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 784), _mm_castps_si128(ctx->vu0_vf[4]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1947b8) {
            ctx->pc = 0x1947D0u;
            goto label_1947d0;
        }
    }
    ctx->pc = 0x1947C0u;
label_1947c0:
    // 0x1947c0: 0xfba30300  sqc2        $vf3, 0x300($sp)
    ctx->pc = 0x1947c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), _mm_castps_si128(ctx->vu0_vf[3]));
label_1947c4:
    // 0x1947c4: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1947c4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1947c8:
    // 0x1947c8: 0x4be3086c  vsub.xyzw   $vf1, $vf1, $vf3
    ctx->pc = 0x1947c8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1947cc:
    // 0x1947cc: 0xfba10310  sqc2        $vf1, 0x310($sp)
    ctx->pc = 0x1947ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), _mm_castps_si128(ctx->vu0_vf[1]));
label_1947d0:
    // 0x1947d0: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1947d0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1947d4:
    // 0x1947d4: 0xdba20310  lqc2        $vf2, 0x310($sp)
    ctx->pc = 0x1947d4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 784)));
label_1947d8:
    // 0x1947d8: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x1947d8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1947dc:
    // 0x1947dc: 0xfba20100  sqc2        $vf2, 0x100($sp)
    ctx->pc = 0x1947dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[2]));
label_1947e0:
    // 0x1947e0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1947e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1947e4:
    // 0x1947e4: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x1947e4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1947e8:
    // 0x1947e8: 0xfba303b0  sqc2        $vf3, 0x3B0($sp)
    ctx->pc = 0x1947e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 944), _mm_castps_si128(ctx->vu0_vf[3]));
label_1947ec:
    // 0x1947ec: 0x4a830840  vaddx.y     $vf1, $vf1, $vf3x
    ctx->pc = 0x1947ecu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1947f0:
    // 0x1947f0: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    ctx->pc = 0x1947f0u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
label_1947f4:
    // 0x1947f4: 0xfba100f0  sqc2        $vf1, 0xF0($sp)
    ctx->pc = 0x1947f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[1]));
label_1947f8:
    // 0x1947f8: 0x4bc1106e  vopmsub.xyz $vf1, $vf2, $vf1
    ctx->pc = 0x1947f8u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1947fc:
    // 0x1947fc: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x1947fcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194800:
    // 0x194800: 0x4be108ea  vmul.xyzw   $vf3, $vf1, $vf1
    ctx->pc = 0x194800u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_194804:
    // 0x194804: 0x4b031881  vaddy.x     $vf2, $vf3, $vf3y
    ctx->pc = 0x194804u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_194808:
    // 0x194808: 0x4b031082  vaddz.x     $vf2, $vf2, $vf3z
    ctx->pc = 0x194808u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19480c:
    // 0x19480c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19480cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_194810:
    // 0x194810: 0x4a6203be  vrsqrt      $Q, $vf0w, $vf2x
    ctx->pc = 0x194810u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_194814:
    // 0x194814: 0x4a0003bf  vwaitq
    ctx->pc = 0x194814u;
    // VWAITQ (Q already resolved in this runtime)
label_194818:
    // 0x194818: 0x4bc0085c  vmulq.xyz   $vf1, $vf1, $Q
    ctx->pc = 0x194818u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19481c:
    // 0x19481c: 0x4a0002ff  vnop
    ctx->pc = 0x19481cu;
    // NOP operation, no action needed for VU0
label_194820:
    // 0x194820: 0x4a0002ff  vnop
    ctx->pc = 0x194820u;
    // NOP operation, no action needed for VU0
label_194824:
    // 0x194824: 0x8c44c91c  lw          $a0, -0x36E4($v0)
    ctx->pc = 0x194824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953244)));
label_194828:
    // 0x194828: 0x48a41800  qmtc2.ni    $a0, $vf3
    ctx->pc = 0x194828u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_19482c:
    // 0x19482c: 0xfba100e0  sqc2        $vf1, 0xE0($sp)
    ctx->pc = 0x19482cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[1]));
label_194830:
    // 0x194830: 0xfba10120  sqc2        $vf1, 0x120($sp)
    ctx->pc = 0x194830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), _mm_castps_si128(ctx->vu0_vf[1]));
label_194834:
    // 0x194834: 0xdba20320  lqc2        $vf2, 0x320($sp)
    ctx->pc = 0x194834u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 800)));
label_194838:
    // 0x194838: 0x4be31098  vmulx.xyzw  $vf2, $vf2, $vf3x
    ctx->pc = 0x194838u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19483c:
    // 0x19483c: 0xfba20330  sqc2        $vf2, 0x330($sp)
    ctx->pc = 0x19483cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), _mm_castps_si128(ctx->vu0_vf[2]));
label_194840:
    // 0x194840: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x194840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
label_194844:
    // 0x194844: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x194844u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_194848:
    // 0x194848: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x194848u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19484c:
    // 0x19484c: 0xfba20340  sqc2        $vf2, 0x340($sp)
    ctx->pc = 0x19484cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), _mm_castps_si128(ctx->vu0_vf[2]));
label_194850:
    // 0x194850: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x194850u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_194854:
    // 0x194854: 0x48a50800  qmtc2.ni    $a1, $vf1
    ctx->pc = 0x194854u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
label_194858:
    // 0x194858: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x194858u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19485c:
    // 0x19485c: 0xfba20350  sqc2        $vf2, 0x350($sp)
    ctx->pc = 0x19485cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), _mm_castps_si128(ctx->vu0_vf[2]));
label_194860:
    // 0x194860: 0xc6d4c658  lwc1        $f20, -0x39A8($s6)
    ctx->pc = 0x194860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_194864:
    // 0x194864: 0x4406a000  mfc1        $a2, $f20
    ctx->pc = 0x194864u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
label_194868:
    // 0x194868: 0x48a60800  qmtc2.ni    $a2, $vf1
    ctx->pc = 0x194868u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
label_19486c:
    // 0x19486c: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x19486cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_194870:
    // 0x194870: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x194870u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_194874:
    // 0x194874: 0x4a2210ac  vsub.w      $vf2, $vf2, $vf2
    ctx->pc = 0x194874u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_194878:
    // 0x194878: 0xdba10110  lqc2        $vf1, 0x110($sp)
    ctx->pc = 0x194878u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_19487c:
    // 0x19487c: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x19487cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194880:
    // 0x194880: 0xfba10110  sqc2        $vf1, 0x110($sp)
    ctx->pc = 0x194880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[1]));
label_194884:
    // 0x194884: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x194884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_194888:
    // 0x194888: 0x844400c8  lh          $a0, 0xC8($v0)
    ctx->pc = 0x194888u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 200)));
label_19488c:
    // 0x19488c: 0x8c4200cc  lw          $v0, 0xCC($v0)
    ctx->pc = 0x19488cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
label_194890:
    // 0x194890: 0x40f809  jalr        $v0
label_194894:
    if (ctx->pc == 0x194894u) {
        ctx->pc = 0x194894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194890u;
        // 0x194894: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194898u;
        goto label_194898;
    }
    ctx->pc = 0x194890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x194898u);
        ctx->pc = 0x194894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194890u;
        // 0x194894: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194890u, 0x194898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194898u;
label_194898:
    // 0x194898: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x194898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
label_19489c:
    // 0x19489c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x19489cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1948a0:
    // 0x1948a0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x1948a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
label_1948a4:
    // 0x1948a4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x1948a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_1948a8:
    // 0x1948a8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1948a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1948ac:
    // 0x1948ac: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x1948acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
label_1948b0:
    // 0x1948b0: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x1948b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
label_1948b4:
    // 0x1948b4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x1948b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_1948b8:
    // 0x1948b8: 0xc6a1016c  lwc1        $f1, 0x16C($s5)
    ctx->pc = 0x1948b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1948bc:
    // 0x1948bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1948bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1948c0:
    // 0x1948c0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1948c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1948c4:
    // 0x1948c4: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1948c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
label_1948c8:
    // 0x1948c8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1948c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1948cc:
    // 0x1948cc: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1948ccu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_1948d0:
    // 0x1948d0: 0x4604a503  div.s       $f20, $f20, $f4
    ctx->pc = 0x1948d0u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[20], ctx->f[4]);
label_1948d4:
    // 0x1948d4: 0x4615a528  max.s       $f20, $f20, $f21
    ctx->pc = 0x1948d4u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[21]);
label_1948d8:
    // 0x1948d8: 0x7ba500e0  lq          $a1, 0xE0($sp)
    ctx->pc = 0x1948d8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1948dc:
    // 0x1948dc: 0x4602a529  min.s       $f20, $f20, $f2
    ctx->pc = 0x1948dcu;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[2]);
label_1948e0:
    // 0x1948e0: 0x7ba600f0  lq          $a2, 0xF0($sp)
    ctx->pc = 0x1948e0u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1948e4:
    // 0x1948e4: 0x27a40360  addiu       $a0, $sp, 0x360
    ctx->pc = 0x1948e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 864));
label_1948e8:
    // 0x1948e8: 0xc060fd8  jal         func_183F60
label_1948ec:
    if (ctx->pc == 0x1948ECu) {
        ctx->pc = 0x1948ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1948E8u;
        // 0x1948ec: 0x7ba70100  lq          $a3, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1948F0u;
        goto label_1948f0;
    }
    ctx->pc = 0x1948E8u;
    SET_GPR_U32(ctx, 31, 0x1948F0u);
    ctx->pc = 0x1948ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1948E8u;
    // 0x1948ec: 0x7ba70100  lq          $a3, 0x100($sp) (Delay Slot)
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F60u, 0x1948E8u, 0x1948F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1948F0u;
label_1948f0:
    // 0x1948f0: 0x7a070020  lq          $a3, 0x20($s0)
    ctx->pc = 0x1948f0u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 16), 32)));
label_1948f4:
    // 0x1948f4: 0x27a40370  addiu       $a0, $sp, 0x370
    ctx->pc = 0x1948f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 880));
label_1948f8:
    // 0x1948f8: 0x7a060010  lq          $a2, 0x10($s0)
    ctx->pc = 0x1948f8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 16), 16)));
label_1948fc:
    // 0x1948fc: 0x7aa50050  lq          $a1, 0x50($s5)
    ctx->pc = 0x1948fcu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 21), 80)));
label_194900:
    // 0x194900: 0xc060fd8  jal         func_183F60
label_194904:
    if (ctx->pc == 0x194904u) {
        ctx->pc = 0x194904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194900u;
        // 0x194904: 0x7bb00360  lq          $s0, 0x360($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 864)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194908u;
        goto label_194908;
    }
    ctx->pc = 0x194900u;
    SET_GPR_U32(ctx, 31, 0x194908u);
    ctx->pc = 0x194904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194900u;
    // 0x194904: 0x7bb00360  lq          $s0, 0x360($sp) (Delay Slot)
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183F60u, 0x194900u, 0x194908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194908u;
label_194908:
    // 0x194908: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x194908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
label_19490c:
    // 0x19490c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x19490cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_194910:
    // 0x194910: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x194910u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_194914:
    // 0x194914: 0x70102ca9  por         $a1, $zero, $s0
    ctx->pc = 0x194914u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
label_194918:
    // 0x194918: 0x7ba40370  lq          $a0, 0x370($sp)
    ctx->pc = 0x194918u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 880)));
label_19491c:
    // 0x19491c: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x19491cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
label_194920:
    // 0x194920: 0xc061084  jal         func_184210
label_194924:
    if (ctx->pc == 0x194924u) {
        ctx->pc = 0x194924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194920u;
        // 0x194924: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x194928u;
        goto label_194928;
    }
    ctx->pc = 0x194920u;
    SET_GPR_U32(ctx, 31, 0x194928u);
    ctx->pc = 0x194924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194920u;
    // 0x194924: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x184210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184210u, 0x194920u, 0x194928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194928u;
label_194928:
    // 0x194928: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x194928u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_19492c:
    // 0x19492c: 0x4be3186a  vmul.xyzw   $vf1, $vf3, $vf3
    ctx->pc = 0x19492cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194930:
    // 0x194930: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x194930u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_194934:
    // 0x194934: 0x4a210842  vaddz.w     $vf1, $vf1, $vf1z
    ctx->pc = 0x194934u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194938:
    // 0x194938: 0xfba20130  sqc2        $vf2, 0x130($sp)
    ctx->pc = 0x194938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), _mm_castps_si128(ctx->vu0_vf[2]));
label_19493c:
    // 0x19493c: 0x4b011083  vaddw.x     $vf2, $vf2, $vf1w
    ctx->pc = 0x19493cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_194940:
    // 0x194940: 0xfba10140  sqc2        $vf1, 0x140($sp)
    ctx->pc = 0x194940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), _mm_castps_si128(ctx->vu0_vf[1]));
label_194944:
    // 0x194944: 0x4a6203be  vrsqrt      $Q, $vf0w, $vf2x
    ctx->pc = 0x194944u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_194948:
    // 0x194948: 0x4a0003bf  vwaitq
    ctx->pc = 0x194948u;
    // VWAITQ (Q already resolved in this runtime)
label_19494c:
    // 0x19494c: 0x4be0191c  vmulq.xyzw  $vf4, $vf3, $Q
    ctx->pc = 0x19494cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_194950:
    // 0x194950: 0x4a0002ff  vnop
    ctx->pc = 0x194950u;
    // NOP operation, no action needed for VU0
label_194954:
    // 0x194954: 0x4a0002ff  vnop
    ctx->pc = 0x194954u;
    // NOP operation, no action needed for VU0
label_194958:
    // 0x194958: 0xfba40380  sqc2        $vf4, 0x380($sp)
    ctx->pc = 0x194958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 896), _mm_castps_si128(ctx->vu0_vf[4]));
label_19495c:
    // 0x19495c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x19495cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_194960:
    // 0x194960: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x194960u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_194964:
    // 0x194964: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x194964u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194968:
    // 0x194968: 0x4be120da  vmulz.xyzw  $vf3, $vf4, $vf1z
    ctx->pc = 0x194968u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19496c:
    // 0x19496c: 0x4be12159  vmuly.xyzw  $vf5, $vf4, $vf1y
    ctx->pc = 0x19496cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_194970:
    // 0x194970: 0x4be12118  vmulx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x194970u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_194974:
    // 0x194974: 0x4a832842  vaddz.y     $vf1, $vf5, $vf3z
    ctx->pc = 0x194974u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194978:
    // 0x194978: 0xdba203b0  lqc2        $vf2, 0x3B0($sp)
    ctx->pc = 0x194978u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 944)));
label_19497c:
    // 0x19497c: 0x4b011045  vsuby.x     $vf1, $vf2, $vf1y
    ctx->pc = 0x19497cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194980:
    // 0x194980: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x194980u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_194984:
    // 0x194984: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x194984u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194988:
    // 0x194988: 0x4b032883  vaddw.x     $vf2, $vf5, $vf3w
    ctx->pc = 0x194988u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19498c:
    // 0x19498c: 0x48241000  qmfc2.ni    $a0, $vf2
    ctx->pc = 0x19498cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[2]));
label_194990:
    // 0x194990: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x194990u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_194994:
    // 0x194994: 0x4b051847  vsubw.x     $vf1, $vf3, $vf5w
    ctx->pc = 0x194994u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194998:
    // 0x194998: 0x70431b89  pcpyld      $v1, $v0, $v1
    ctx->pc = 0x194998u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_19499c:
    // 0x19499c: 0x4406a800  mfc1        $a2, $f21
    ctx->pc = 0x19499cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
label_1949a0:
    // 0x1949a0: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x1949a0u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_1949a4:
    // 0x1949a4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1949a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1949a8:
    // 0x1949a8: 0x70c22b89  pcpyld      $a1, $a2, $v0
    ctx->pc = 0x1949a8u;
    SET_GPR_VEC(ctx, 5, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 2)));
label_1949ac:
    // 0x1949ac: 0x4b032847  vsubw.x     $vf1, $vf5, $vf3w
    ctx->pc = 0x1949acu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1949b0:
    // 0x1949b0: 0x70a32cc8  ppacw       $a1, $a1, $v1
    ctx->pc = 0x1949b0u;
    SET_GPR_VEC(ctx, 5, PS2_PPACW(GPR_VEC(ctx, 5), GPR_VEC(ctx, 3)));
label_1949b4:
    // 0x1949b4: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x1949b4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_1949b8:
    // 0x1949b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1949b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1949bc:
    // 0x1949bc: 0x7fa50150  sq          $a1, 0x150($sp)
    ctx->pc = 0x1949bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 5));
label_1949c0:
    // 0x1949c0: 0x4b032042  vaddz.x     $vf1, $vf4, $vf3z
    ctx->pc = 0x1949c0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1949c4:
    // 0x1949c4: 0xdba203b0  lqc2        $vf2, 0x3B0($sp)
    ctx->pc = 0x1949c4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 944)));
label_1949c8:
    // 0x1949c8: 0x4b011044  vsubx.x     $vf1, $vf2, $vf1x
    ctx->pc = 0x1949c8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1949cc:
    // 0x1949cc: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x1949ccu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_1949d0:
    // 0x1949d0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1949d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1949d4:
    // 0x1949d4: 0x70431b89  pcpyld      $v1, $v0, $v1
    ctx->pc = 0x1949d4u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_1949d8:
    // 0x1949d8: 0x4a841843  vaddw.y     $vf1, $vf3, $vf4w
    ctx->pc = 0x1949d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1949dc:
    // 0x1949dc: 0x4b010041  vaddy.x     $vf1, $vf0, $vf1y
    ctx->pc = 0x1949dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1949e0:
    // 0x1949e0: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x1949e0u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_1949e4:
    // 0x1949e4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1949e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1949e8:
    // 0x1949e8: 0x4407a800  mfc1        $a3, $f21
    ctx->pc = 0x1949e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
label_1949ec:
    // 0x1949ec: 0x70e22389  pcpyld      $a0, $a3, $v0
    ctx->pc = 0x1949ecu;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
label_1949f0:
    // 0x1949f0: 0x4a841847  vsubw.y     $vf1, $vf3, $vf4w
    ctx->pc = 0x1949f0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1949f4:
    // 0x1949f4: 0x708324c8  ppacw       $a0, $a0, $v1
    ctx->pc = 0x1949f4u;
    SET_GPR_VEC(ctx, 4, PS2_PPACW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
label_1949f8:
    // 0x1949f8: 0x4b0518c3  vaddw.x     $vf3, $vf3, $vf5w
    ctx->pc = 0x1949f8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1949fc:
    // 0x1949fc: 0x48221800  qmfc2.ni    $v0, $vf3
    ctx->pc = 0x1949fcu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[3]));
label_194a00:
    // 0x194a00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x194a00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194a04:
    // 0x194a04: 0x4b052101  vaddy.x     $vf4, $vf4, $vf5y
    ctx->pc = 0x194a04u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_194a08:
    // 0x194a08: 0x4b010041  vaddy.x     $vf1, $vf0, $vf1y
    ctx->pc = 0x194a08u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194a0c:
    // 0x194a0c: 0x48260800  qmfc2.ni    $a2, $vf1
    ctx->pc = 0x194a0cu;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[1]));
label_194a10:
    // 0x194a10: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x194a10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_194a14:
    // 0x194a14: 0x7fa40160  sq          $a0, 0x160($sp)
    ctx->pc = 0x194a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 4));
label_194a18:
    // 0x194a18: 0x4b041044  vsubx.x     $vf1, $vf2, $vf4x
    ctx->pc = 0x194a18u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194a1c:
    // 0x194a1c: 0x70431b89  pcpyld      $v1, $v0, $v1
    ctx->pc = 0x194a1cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_194a20:
    // 0x194a20: 0x4408a800  mfc1        $t0, $f21
    ctx->pc = 0x194a20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
label_194a24:
    // 0x194a24: 0x48260800  qmfc2.ni    $a2, $vf1
    ctx->pc = 0x194a24u;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[1]));
label_194a28:
    // 0x194a28: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x194a28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_194a2c:
    // 0x194a2c: 0x7fa500e0  sq          $a1, 0xE0($sp)
    ctx->pc = 0x194a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 5));
label_194a30:
    // 0x194a30: 0x71021389  pcpyld      $v0, $t0, $v0
    ctx->pc = 0x194a30u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 2)));
label_194a34:
    // 0x194a34: 0x7fa400f0  sq          $a0, 0xF0($sp)
    ctx->pc = 0x194a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 4));
label_194a38:
    // 0x194a38: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x194a38u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_194a3c:
    // 0x194a3c: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x194a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
label_194a40:
    // 0x194a40: 0x10000007  b           . + 4 + (0x7 << 2)
label_194a44:
    if (ctx->pc == 0x194A44u) {
        ctx->pc = 0x194A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A40u;
        // 0x194a44: 0x7fa20170  sq          $v0, 0x170($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194A48u;
        goto label_194a48;
    }
    ctx->pc = 0x194A40u;
    {
        const bool branch_taken_0x194a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A40u;
        // 0x194a44: 0x7fa20170  sq          $v0, 0x170($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a40) {
            ctx->pc = 0x194A60u;
            goto label_194a60;
        }
    }
    ctx->pc = 0x194A48u;
label_194a48:
    // 0x194a48: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x194a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_194a4c:
    // 0x194a4c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x194a4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_194a50:
    // 0x194a50: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x194a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_194a54:
    // 0x194a54: 0x40f809  jalr        $v0
label_194a58:
    if (ctx->pc == 0x194A58u) {
        ctx->pc = 0x194A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A54u;
        // 0x194a58: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194A5Cu;
        goto label_194a5c;
    }
    ctx->pc = 0x194A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x194A5Cu);
        ctx->pc = 0x194A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A54u;
        // 0x194a58: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194A54u, 0x194A5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194A5Cu;
label_194a5c:
    // 0x194a5c: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x194a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_194a60:
    // 0x194a60: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x194a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_194a64:
    // 0x194a64: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x194a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
label_194a68:
    // 0x194a68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x194a68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_194a6c:
    // 0x194a6c: 0xc44dc914  lwc1        $f13, -0x36EC($v0)
    ctx->pc = 0x194a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294953236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_194a70:
    // 0x194a70: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x194a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
label_194a74:
    // 0x194a74: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x194a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
label_194a78:
    // 0x194a78: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x194a78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
label_194a7c:
    // 0x194a7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x194a7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_194a80:
    // 0x194a80: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x194a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_194a84:
    // 0x194a84: 0x46006b43  div.s       $f13, $f13, $f0
    ctx->pc = 0x194a84u;
    ctx->f[13] = ps2FpuDivide(ctx->fcr31, ctx->f[13], ctx->f[0]);
label_194a88:
    // 0x194a88: 0xc440c658  lwc1        $f0, -0x39A8($v0)
    ctx->pc = 0x194a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_194a8c:
    // 0x194a8c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x194a8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_194a90:
    // 0x194a90: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x194a90u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
label_194a94:
    // 0x194a94: 0x46016b42  mul.s       $f13, $f13, $f1
    ctx->pc = 0x194a94u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[1]);
label_194a98:
    // 0x194a98: 0x46166b42  mul.s       $f13, $f13, $f22
    ctx->pc = 0x194a98u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[22]);
label_194a9c:
    // 0x194a9c: 0xc061248  jal         func_184920
label_194aa0:
    if (ctx->pc == 0x194AA0u) {
        ctx->pc = 0x194AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A9Cu;
        // 0x194aa0: 0x46006b42  mul.s       $f13, $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x194AA4u;
        goto label_194aa4;
    }
    ctx->pc = 0x194A9Cu;
    SET_GPR_U32(ctx, 31, 0x194AA4u);
    ctx->pc = 0x194AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194A9Cu;
    // 0x194aa0: 0x46006b42  mul.s       $f13, $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x184920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184920u, 0x194A9Cu, 0x194AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194AA4u;
label_194aa4:
    // 0x194aa4: 0xdba600e0  lqc2        $vf6, 0xE0($sp)
    ctx->pc = 0x194aa4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_194aa8:
    // 0x194aa8: 0xdba700f0  lqc2        $vf7, 0xF0($sp)
    ctx->pc = 0x194aa8u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_194aac:
    // 0x194aac: 0xdba80100  lqc2        $vf8, 0x100($sp)
    ctx->pc = 0x194aacu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_194ab0:
    // 0x194ab0: 0xdba40110  lqc2        $vf4, 0x110($sp)
    ctx->pc = 0x194ab0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_194ab4:
    // 0x194ab4: 0xdba30180  lqc2        $vf3, 0x180($sp)
    ctx->pc = 0x194ab4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_194ab8:
    // 0x194ab8: 0xdba10190  lqc2        $vf1, 0x190($sp)
    ctx->pc = 0x194ab8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_194abc:
    // 0x194abc: 0xdba201a0  lqc2        $vf2, 0x1A0($sp)
    ctx->pc = 0x194abcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_194ac0:
    // 0x194ac0: 0xdba501b0  lqc2        $vf5, 0x1B0($sp)
    ctx->pc = 0x194ac0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_194ac4:
    // 0x194ac4: 0x4be331bc  vmulax.xyzw $ACC, $vf6, $vf3x
    ctx->pc = 0x194ac4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_194ac8:
    // 0x194ac8: 0x4be338bd  vmadday.xyzw $ACC, $vf7, $vf3y
    ctx->pc = 0x194ac8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_194acc:
    // 0x194acc: 0x4be340be  vmaddaz.xyzw $ACC, $vf8, $vf3z
    ctx->pc = 0x194accu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_194ad0:
    // 0x194ad0: 0x4be320cb  vmaddw.xyzw $vf3, $vf4, $vf3w
    ctx->pc = 0x194ad0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_194ad4:
    // 0x194ad4: 0x4be131bc  vmulax.xyzw $ACC, $vf6, $vf1x
    ctx->pc = 0x194ad4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_194ad8:
    // 0x194ad8: 0xfba30200  sqc2        $vf3, 0x200($sp)
    ctx->pc = 0x194ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), _mm_castps_si128(ctx->vu0_vf[3]));
label_194adc:
    // 0x194adc: 0x4be138bd  vmadday.xyzw $ACC, $vf7, $vf1y
    ctx->pc = 0x194adcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_194ae0:
    // 0x194ae0: 0x4be140be  vmaddaz.xyzw $ACC, $vf8, $vf1z
    ctx->pc = 0x194ae0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_194ae4:
    // 0x194ae4: 0x4be1204b  vmaddw.xyzw $vf1, $vf4, $vf1w
    ctx->pc = 0x194ae4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194ae8:
    // 0x194ae8: 0x4be231bc  vmulax.xyzw $ACC, $vf6, $vf2x
    ctx->pc = 0x194ae8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_194aec:
    // 0x194aec: 0xfba10210  sqc2        $vf1, 0x210($sp)
    ctx->pc = 0x194aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), _mm_castps_si128(ctx->vu0_vf[1]));
label_194af0:
    // 0x194af0: 0x4be238bd  vmadday.xyzw $ACC, $vf7, $vf2y
    ctx->pc = 0x194af0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_194af4:
    // 0x194af4: 0x4be240be  vmaddaz.xyzw $ACC, $vf8, $vf2z
    ctx->pc = 0x194af4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_194af8:
    // 0x194af8: 0x4be2208b  vmaddw.xyzw $vf2, $vf4, $vf2w
    ctx->pc = 0x194af8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_194afc:
    // 0x194afc: 0x4be531bc  vmulax.xyzw $ACC, $vf6, $vf5x
    ctx->pc = 0x194afcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_194b00:
    // 0x194b00: 0xfba20220  sqc2        $vf2, 0x220($sp)
    ctx->pc = 0x194b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), _mm_castps_si128(ctx->vu0_vf[2]));
label_194b04:
    // 0x194b04: 0x4be538bd  vmadday.xyzw $ACC, $vf7, $vf5y
    ctx->pc = 0x194b04u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_194b08:
    // 0x194b08: 0x4be540be  vmaddaz.xyzw $ACC, $vf8, $vf5z
    ctx->pc = 0x194b08u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_194b0c:
    // 0x194b0c: 0x4be5210b  vmaddw.xyzw $vf4, $vf4, $vf5w
    ctx->pc = 0x194b0cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_194b10:
    // 0x194b10: 0xfba40230  sqc2        $vf4, 0x230($sp)
    ctx->pc = 0x194b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), _mm_castps_si128(ctx->vu0_vf[4]));
label_194b14:
    // 0x194b14: 0xfba301c0  sqc2        $vf3, 0x1C0($sp)
    ctx->pc = 0x194b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), _mm_castps_si128(ctx->vu0_vf[3]));
label_194b18:
    // 0x194b18: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x194b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_194b1c:
    // 0x194b1c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x194b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_194b20:
    // 0x194b20: 0x8c44cd58  lw          $a0, -0x32A8($v0)
    ctx->pc = 0x194b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_194b24:
    // 0x194b24: 0x34a50002  ori         $a1, $a1, 0x2
    ctx->pc = 0x194b24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
label_194b28:
    // 0x194b28: 0xfba100f0  sqc2        $vf1, 0xF0($sp)
    ctx->pc = 0x194b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[1]));
label_194b2c:
    // 0x194b2c: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x194b2cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
label_194b30:
    // 0x194b30: 0xfba20100  sqc2        $vf2, 0x100($sp)
    ctx->pc = 0x194b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[2]));
label_194b34:
    // 0x194b34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x194b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_194b38:
    // 0x194b38: 0xfba40110  sqc2        $vf4, 0x110($sp)
    ctx->pc = 0x194b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[4]));
label_194b3c:
    // 0x194b3c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x194b3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_194b40:
    // 0x194b40: 0xfba101d0  sqc2        $vf1, 0x1D0($sp)
    ctx->pc = 0x194b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), _mm_castps_si128(ctx->vu0_vf[1]));
label_194b44:
    // 0x194b44: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x194b44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_194b48:
    // 0x194b48: 0xfba201e0  sqc2        $vf2, 0x1E0($sp)
    ctx->pc = 0x194b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), _mm_castps_si128(ctx->vu0_vf[2]));
label_194b4c:
    // 0x194b4c: 0xfba401f0  sqc2        $vf4, 0x1F0($sp)
    ctx->pc = 0x194b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), _mm_castps_si128(ctx->vu0_vf[4]));
label_194b50:
    // 0x194b50: 0xfba300e0  sqc2        $vf3, 0xE0($sp)
    ctx->pc = 0x194b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[3]));
label_194b54:
    // 0x194b54: 0xfaa30050  sqc2        $vf3, 0x50($s5)
    ctx->pc = 0x194b54u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 80), _mm_castps_si128(ctx->vu0_vf[3]));
label_194b58:
    // 0x194b58: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x194b58u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_194b5c:
    // 0x194b5c: 0x7ea20060  sq          $v0, 0x60($s5)
    ctx->pc = 0x194b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 21), 96), GPR_VEC(ctx, 2));
label_194b60:
    // 0x194b60: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x194b60u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_194b64:
    // 0x194b64: 0x7ea20070  sq          $v0, 0x70($s5)
    ctx->pc = 0x194b64u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 112), GPR_VEC(ctx, 2));
label_194b68:
    // 0x194b68: 0x7ba20110  lq          $v0, 0x110($sp)
    ctx->pc = 0x194b68u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_194b6c:
    // 0x194b6c: 0xc076798  jal         func_1D9E60
label_194b70:
    if (ctx->pc == 0x194B70u) {
        ctx->pc = 0x194B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B6Cu;
        // 0x194b70: 0x7ea20080  sq          $v0, 0x80($s5) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 21), 128), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194B74u;
        goto label_194b74;
    }
    ctx->pc = 0x194B6Cu;
    SET_GPR_U32(ctx, 31, 0x194B74u);
    ctx->pc = 0x194B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194B6Cu;
    // 0x194b70: 0x7ea20080  sq          $v0, 0x80($s5) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 21), 128), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9E60u, 0x194B6Cu, 0x194B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194B74u;
label_194b74:
    // 0x194b74: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x194b74u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194b78:
    // 0x194b78: 0x1ae00095  blez        $s7, . + 4 + (0x95 << 2)
label_194b7c:
    if (ctx->pc == 0x194B7Cu) {
        ctx->pc = 0x194B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B78u;
        // 0x194b7c: 0x2a220005  slti        $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x194B80u;
        goto label_194b80;
    }
    ctx->pc = 0x194B78u;
    {
        const bool branch_taken_0x194b78 = (GPR_S64(ctx, 23) <= 0);
        ctx->pc = 0x194B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B78u;
        // 0x194b7c: 0x2a220005  slti        $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194b78) {
            ctx->pc = 0x194DD0u;
            goto label_194dd0;
        }
    }
    ctx->pc = 0x194B80u;
label_194b80:
    // 0x194b80: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x194b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_194b84:
    // 0x194b84: 0x0  nop
    ctx->pc = 0x194b84u;
    // NOP
label_194b88:
    // 0x194b88: 0xc0767cc  jal         func_1D9F30
label_194b8c:
    if (ctx->pc == 0x194B8Cu) {
        ctx->pc = 0x194B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B88u;
        // 0x194b8c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194B90u;
        goto label_194b90;
    }
    ctx->pc = 0x194B88u;
    SET_GPR_U32(ctx, 31, 0x194B90u);
    ctx->pc = 0x194B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194B88u;
    // 0x194b8c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9F30u, 0x194B88u, 0x194B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194B90u;
label_194b90:
    // 0x194b90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x194b90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194b94:
    // 0x194b94: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x194b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_194b98:
    // 0x194b98: 0x1215c2  srl         $v0, $s2, 23
    ctx->pc = 0x194b98u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 23));
label_194b9c:
    // 0x194b9c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x194b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_194ba0:
    // 0x194ba0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x194ba0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_194ba4:
    // 0x194ba4: 0x8c63d2ac  lw          $v1, -0x2D54($v1)
    ctx->pc = 0x194ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
label_194ba8:
    // 0x194ba8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x194ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_194bac:
    // 0x194bac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x194bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_194bb0:
    // 0x194bb0: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x194bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_194bb4:
    // 0x194bb4: 0x14d20002  bne         $a2, $s2, . + 4 + (0x2 << 2)
label_194bb8:
    if (ctx->pc == 0x194BB8u) {
        ctx->pc = 0x194BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BB4u;
        // 0x194bb8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194BBCu;
        goto label_194bbc;
    }
    ctx->pc = 0x194BB4u;
    {
        const bool branch_taken_0x194bb4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 18));
        ctx->pc = 0x194BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BB4u;
        // 0x194bb8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194bb4) {
            ctx->pc = 0x194BC0u;
            goto label_194bc0;
        }
    }
    ctx->pc = 0x194BBCu;
label_194bbc:
    // 0x194bbc: 0x8c730004  lw          $s3, 0x4($v1)
    ctx->pc = 0x194bbcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_194bc0:
    // 0x194bc0: 0x32420007  andi        $v0, $s2, 0x7
    ctx->pc = 0x194bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)7);
label_194bc4:
    // 0x194bc4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_194bc8:
    if (ctx->pc == 0x194BC8u) {
        ctx->pc = 0x194BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BC4u;
        // 0x194bc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194BCCu;
        goto label_194bcc;
    }
    ctx->pc = 0x194BC4u;
    {
        const bool branch_taken_0x194bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x194BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BC4u;
        // 0x194bc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194bc4) {
            ctx->pc = 0x194BDCu;
            goto label_194bdc;
        }
    }
    ctx->pc = 0x194BCCu;
label_194bcc:
    // 0x194bcc: 0x14d20002  bne         $a2, $s2, . + 4 + (0x2 << 2)
label_194bd0:
    if (ctx->pc == 0x194BD0u) {
        ctx->pc = 0x194BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BCCu;
        // 0x194bd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194BD4u;
        goto label_194bd4;
    }
    ctx->pc = 0x194BCCu;
    {
        const bool branch_taken_0x194bcc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 18));
        ctx->pc = 0x194BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BCCu;
        // 0x194bd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194bcc) {
            ctx->pc = 0x194BD8u;
            goto label_194bd8;
        }
    }
    ctx->pc = 0x194BD4u;
label_194bd4:
    // 0x194bd4: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x194bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_194bd8:
    // 0x194bd8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x194bd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_194bdc:
    // 0x194bdc: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
label_194be0:
    if (ctx->pc == 0x194BE0u) {
        ctx->pc = 0x194BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BDCu;
        // 0x194be0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194BE4u;
        goto label_194be4;
    }
    ctx->pc = 0x194BDCu;
    {
        const bool branch_taken_0x194bdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x194BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BDCu;
        // 0x194be0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194bdc) {
            ctx->pc = 0x194C18u;
            goto label_194c18;
        }
    }
    ctx->pc = 0x194BE4u;
label_194be4:
    // 0x194be4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x194be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_194be8:
    // 0x194be8: 0x844400e8  lh          $a0, 0xE8($v0)
    ctx->pc = 0x194be8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 232)));
label_194bec:
    // 0x194bec: 0x8c4200ec  lw          $v0, 0xEC($v0)
    ctx->pc = 0x194becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
label_194bf0:
    // 0x194bf0: 0x40f809  jalr        $v0
label_194bf4:
    if (ctx->pc == 0x194BF4u) {
        ctx->pc = 0x194BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BF0u;
        // 0x194bf4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194BF8u;
        goto label_194bf8;
    }
    ctx->pc = 0x194BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x194BF8u);
        ctx->pc = 0x194BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BF0u;
        // 0x194bf4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194BF0u, 0x194BF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194BF8u;
label_194bf8:
    // 0x194bf8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x194bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_194bfc:
    // 0x194bfc: 0x7fa203c0  sq          $v0, 0x3C0($sp)
    ctx->pc = 0x194bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 960), GPR_VEC(ctx, 2));
label_194c00:
    // 0x194c00: 0x8c6200c4  lw          $v0, 0xC4($v1)
    ctx->pc = 0x194c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_194c04:
    // 0x194c04: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x194c04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_194c08:
    // 0x194c08: 0x40f809  jalr        $v0
label_194c0c:
    if (ctx->pc == 0x194C0Cu) {
        ctx->pc = 0x194C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C08u;
        // 0x194c0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194C10u;
        goto label_194c10;
    }
    ctx->pc = 0x194C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x194C10u);
        ctx->pc = 0x194C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C08u;
        // 0x194c0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194C08u, 0x194C10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194C10u;
label_194c10:
    // 0x194c10: 0x10000007  b           . + 4 + (0x7 << 2)
label_194c14:
    if (ctx->pc == 0x194C14u) {
        ctx->pc = 0x194C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C10u;
        // 0x194c14: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x194C18u;
        goto label_194c18;
    }
    ctx->pc = 0x194C10u;
    {
        const bool branch_taken_0x194c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C10u;
        // 0x194c14: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194c10) {
            ctx->pc = 0x194C30u;
            goto label_194c30;
        }
    }
    ctx->pc = 0x194C18u;
label_194c18:
    // 0x194c18: 0x27a40240  addiu       $a0, $sp, 0x240
    ctx->pc = 0x194c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
label_194c1c:
    // 0x194c1c: 0xc04c612  jal         func_131848
label_194c20:
    if (ctx->pc == 0x194C20u) {
        ctx->pc = 0x194C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C1Cu;
        // 0x194c20: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194C24u;
        goto label_194c24;
    }
    ctx->pc = 0x194C1Cu;
    SET_GPR_U32(ctx, 31, 0x194C24u);
    ctx->pc = 0x194C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194C1Cu;
    // 0x194c20: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131848u, 0x194C1Cu, 0x194C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194C24u;
label_194c24:
    // 0x194c24: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x194c24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_194c28:
    // 0x194c28: 0x7ba30270  lq          $v1, 0x270($sp)
    ctx->pc = 0x194c28u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 624)));
label_194c2c:
    // 0x194c2c: 0x7fa303c0  sq          $v1, 0x3C0($sp)
    ctx->pc = 0x194c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 960), GPR_VEC(ctx, 3));
label_194c30:
    // 0x194c30: 0xc0909c4  jal         func_242710
label_194c34:
    if (ctx->pc == 0x194C34u) {
        ctx->pc = 0x194C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C30u;
        // 0x194c34: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194C38u;
        goto label_194c38;
    }
    ctx->pc = 0x194C30u;
    SET_GPR_U32(ctx, 31, 0x194C38u);
    ctx->pc = 0x194C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194C30u;
    // 0x194c34: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x194C30u, 0x194C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194C38u;
label_194c38:
    // 0x194c38: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x194c38u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_194c3c:
    // 0x194c3c: 0xdba203c0  lqc2        $vf2, 0x3C0($sp)
    ctx->pc = 0x194c3cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 960)));
label_194c40:
    // 0x194c40: 0x4be1106c  vsub.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x194c40u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194c44:
    // 0x194c44: 0xfba10390  sqc2        $vf1, 0x390($sp)
    ctx->pc = 0x194c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), _mm_castps_si128(ctx->vu0_vf[1]));
label_194c48:
    // 0x194c48: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x194c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_194c4c:
    // 0x194c4c: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x194c4cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_194c50:
    // 0x194c50: 0x4a820040  vaddx.y     $vf1, $vf0, $vf2x
    ctx->pc = 0x194c50u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194c54:
    // 0x194c54: 0x4be108aa  vmul.xyzw   $vf2, $vf1, $vf1
    ctx->pc = 0x194c54u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_194c58:
    // 0x194c58: 0xfba10390  sqc2        $vf1, 0x390($sp)
    ctx->pc = 0x194c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), _mm_castps_si128(ctx->vu0_vf[1]));
label_194c5c:
    // 0x194c5c: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x194c5cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194c60:
    // 0x194c60: 0x4614b840  add.s       $f1, $f23, $f20
    ctx->pc = 0x194c60u;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[20]);
label_194c64:
    // 0x194c64: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x194c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_194c68:
    // 0x194c68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x194c68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_194c6c:
    // 0x194c6c: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x194c6cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194c70:
    // 0x194c70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x194c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_194c74:
    // 0x194c74: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x194c74u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_194c78:
    // 0x194c78: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x194c78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_194c7c:
    // 0x194c7c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x194c7cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_194c80:
    // 0x194c80: 0x46000004  c1          0x4
    ctx->pc = 0x194c80u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_194c84:
    // 0x194c84: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x194c84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_194c88:
    // 0x194c88: 0x0  nop
    ctx->pc = 0x194c88u;
    // NOP
label_194c8c:
    // 0x194c8c: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
label_194c90:
    if (ctx->pc == 0x194C90u) {
        ctx->pc = 0x194C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C8Cu;
        // 0x194c90: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194C94u;
        goto label_194c94;
    }
    ctx->pc = 0x194C8Cu;
    {
        const bool branch_taken_0x194c8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x194c8c) {
            ctx->pc = 0x194C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194C8Cu;
            // 0x194c90: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194C98u;
            goto label_194c98;
        }
    }
    ctx->pc = 0x194C94u;
label_194c94:
    // 0x194c94: 0x0  nop
    ctx->pc = 0x194c94u;
    // NOP
label_194c98:
    // 0x194c98: 0x50600024  beql        $v1, $zero, . + 4 + (0x24 << 2)
label_194c9c:
    if (ctx->pc == 0x194C9Cu) {
        ctx->pc = 0x194C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C98u;
        // 0x194c9c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194CA0u;
        goto label_194ca0;
    }
    ctx->pc = 0x194C98u;
    {
        const bool branch_taken_0x194c98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x194c98) {
            ctx->pc = 0x194C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194C98u;
            // 0x194c9c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194D2Cu;
            goto label_194d2c;
        }
    }
    ctx->pc = 0x194CA0u;
label_194ca0:
    // 0x194ca0: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
label_194ca4:
    if (ctx->pc == 0x194CA4u) {
        ctx->pc = 0x194CA8u;
        goto label_194ca8;
    }
    ctx->pc = 0x194CA0u;
    {
        const bool branch_taken_0x194ca0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x194ca0) {
            ctx->pc = 0x194D08u;
            goto label_194d08;
        }
    }
    ctx->pc = 0x194CA8u;
label_194ca8:
    // 0x194ca8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x194ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_194cac:
    // 0x194cac: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x194cacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_194cb0:
    // 0x194cb0: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x194cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_194cb4:
    // 0x194cb4: 0x40f809  jalr        $v0
label_194cb8:
    if (ctx->pc == 0x194CB8u) {
        ctx->pc = 0x194CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CB4u;
        // 0x194cb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194CBCu;
        goto label_194cbc;
    }
    ctx->pc = 0x194CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x194CBCu);
        ctx->pc = 0x194CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CB4u;
        // 0x194cb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194CB4u, 0x194CBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194CBCu;
label_194cbc:
    // 0x194cbc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_194cc0:
    if (ctx->pc == 0x194CC0u) {
        ctx->pc = 0x194CC4u;
        goto label_194cc4;
    }
    ctx->pc = 0x194CBCu;
    {
        const bool branch_taken_0x194cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x194cbc) {
            ctx->pc = 0x194D08u;
            goto label_194d08;
        }
    }
    ctx->pc = 0x194CC4u;
label_194cc4:
    // 0x194cc4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x194cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_194cc8:
    // 0x194cc8: 0x844400f0  lh          $a0, 0xF0($v0)
    ctx->pc = 0x194cc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 240)));
label_194ccc:
    // 0x194ccc: 0x8c4200f4  lw          $v0, 0xF4($v0)
    ctx->pc = 0x194cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 244)));
label_194cd0:
    // 0x194cd0: 0x40f809  jalr        $v0
label_194cd4:
    if (ctx->pc == 0x194CD4u) {
        ctx->pc = 0x194CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CD0u;
        // 0x194cd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194CD8u;
        goto label_194cd8;
    }
    ctx->pc = 0x194CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x194CD8u);
        ctx->pc = 0x194CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CD0u;
        // 0x194cd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194CD0u, 0x194CD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194CD8u;
label_194cd8:
    // 0x194cd8: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_194cdc:
    if (ctx->pc == 0x194CDCu) {
        ctx->pc = 0x194CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CD8u;
        // 0x194cdc: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194CE0u;
        goto label_194ce0;
    }
    ctx->pc = 0x194CD8u;
    {
        const bool branch_taken_0x194cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194cd8) {
            ctx->pc = 0x194CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194CD8u;
            // 0x194cdc: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194D2Cu;
            goto label_194d2c;
        }
    }
    ctx->pc = 0x194CE0u;
label_194ce0:
    // 0x194ce0: 0xc065500  jal         func_195400
label_194ce4:
    if (ctx->pc == 0x194CE4u) {
        ctx->pc = 0x194CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CE0u;
        // 0x194ce4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194CE8u;
        goto label_194ce8;
    }
    ctx->pc = 0x194CE0u;
    SET_GPR_U32(ctx, 31, 0x194CE8u);
    ctx->pc = 0x194CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194CE0u;
    // 0x194ce4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195400u, 0x194CE0u, 0x194CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194CE8u;
label_194ce8:
    // 0x194ce8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x194ce8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_194cec:
    // 0x194cec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x194cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194cf0:
    // 0x194cf0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x194cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_194cf4:
    // 0x194cf4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x194cf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_194cf8:
    // 0x194cf8: 0xc065406  jal         func_195018
label_194cfc:
    if (ctx->pc == 0x194CFCu) {
        ctx->pc = 0x194CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CF8u;
        // 0x194cfc: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[24]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x194D00u;
        goto label_194d00;
    }
    ctx->pc = 0x194CF8u;
    SET_GPR_U32(ctx, 31, 0x194D00u);
    ctx->pc = 0x194CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194CF8u;
    // 0x194cfc: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x195018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195018u, 0x194CF8u, 0x194D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194D00u;
label_194d00:
    // 0x194d00: 0x1000000a  b           . + 4 + (0xA << 2)
label_194d04:
    if (ctx->pc == 0x194D04u) {
        ctx->pc = 0x194D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D00u;
        // 0x194d04: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194D08u;
        goto label_194d08;
    }
    ctx->pc = 0x194D00u;
    {
        const bool branch_taken_0x194d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D00u;
        // 0x194d04: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194d00) {
            ctx->pc = 0x194D2Cu;
            goto label_194d2c;
        }
    }
    ctx->pc = 0x194D08u;
label_194d08:
    // 0x194d08: 0xc065500  jal         func_195400
label_194d0c:
    if (ctx->pc == 0x194D0Cu) {
        ctx->pc = 0x194D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D08u;
        // 0x194d0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194D10u;
        goto label_194d10;
    }
    ctx->pc = 0x194D08u;
    SET_GPR_U32(ctx, 31, 0x194D10u);
    ctx->pc = 0x194D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194D08u;
    // 0x194d0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195400u, 0x194D08u, 0x194D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194D10u;
label_194d10:
    // 0x194d10: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x194d10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_194d14:
    // 0x194d14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x194d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194d18:
    // 0x194d18: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x194d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_194d1c:
    // 0x194d1c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x194d1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_194d20:
    // 0x194d20: 0xc0654b0  jal         func_1952C0
label_194d24:
    if (ctx->pc == 0x194D24u) {
        ctx->pc = 0x194D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D20u;
        // 0x194d24: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[24]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x194D28u;
        goto label_194d28;
    }
    ctx->pc = 0x194D20u;
    SET_GPR_U32(ctx, 31, 0x194D28u);
    ctx->pc = 0x194D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194D20u;
    // 0x194d24: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1952C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1952C0u, 0x194D20u, 0x194D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194D28u;
label_194d28:
    // 0x194d28: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x194d28u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_194d2c:
    // 0x194d2c: 0x2d7102a  slt         $v0, $s6, $s7
    ctx->pc = 0x194d2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_194d30:
    // 0x194d30: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_194d34:
    if (ctx->pc == 0x194D34u) {
        ctx->pc = 0x194D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D30u;
        // 0x194d34: 0x2a220005  slti        $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x194D38u;
        goto label_194d38;
    }
    ctx->pc = 0x194D30u;
    {
        const bool branch_taken_0x194d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D30u;
        // 0x194d34: 0x2a220005  slti        $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194d30) {
            ctx->pc = 0x194DCCu;
            goto label_194dcc;
        }
    }
    ctx->pc = 0x194D38u;
label_194d38:
    // 0x194d38: 0x1440ff93  bnez        $v0, . + 4 + (-0x6D << 2)
label_194d3c:
    if (ctx->pc == 0x194D3Cu) {
        ctx->pc = 0x194D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D38u;
        // 0x194d3c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194D40u;
        goto label_194d40;
    }
    ctx->pc = 0x194D38u;
    {
        const bool branch_taken_0x194d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x194D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D38u;
        // 0x194d3c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194d38) {
            ctx->pc = 0x194B88u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_194b88;
        }
    }
    ctx->pc = 0x194D40u;
label_194d40:
    // 0x194d40: 0x10000023  b           . + 4 + (0x23 << 2)
label_194d44:
    if (ctx->pc == 0x194D44u) {
        ctx->pc = 0x194D48u;
        goto label_194d48;
    }
    ctx->pc = 0x194D40u;
    {
        const bool branch_taken_0x194d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x194d40) {
            ctx->pc = 0x194DD0u;
            goto label_194dd0;
        }
    }
    ctx->pc = 0x194D48u;
label_194d48:
    // 0x194d48: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x194d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_194d4c:
    // 0x194d4c: 0x2321818  mult        $v1, $s1, $s2
    ctx->pc = 0x194d4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_194d50:
    // 0x194d50: 0x2442df70  addiu       $v0, $v0, -0x2090
    ctx->pc = 0x194d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958960));
label_194d54:
    // 0x194d54: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x194d54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_194d58:
    // 0x194d58: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x194d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_194d5c:
    // 0x194d5c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_194d60:
    if (ctx->pc == 0x194D60u) {
        ctx->pc = 0x194D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D5Cu;
        // 0x194d60: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194D64u;
        goto label_194d64;
    }
    ctx->pc = 0x194D5Cu;
    {
        const bool branch_taken_0x194d5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x194d5c) {
            ctx->pc = 0x194D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194D5Cu;
            // 0x194d60: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194D70u;
            goto label_194d70;
        }
    }
    ctx->pc = 0x194D64u;
label_194d64:
    // 0x194d64: 0xc04c9da  jal         func_132768
label_194d68:
    if (ctx->pc == 0x194D68u) {
        ctx->pc = 0x194D6Cu;
        goto label_194d6c;
    }
    ctx->pc = 0x194D64u;
    SET_GPR_U32(ctx, 31, 0x194D6Cu);
    ctx->pc = 0x132768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132768u, 0x194D64u, 0x194D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194D6Cu;
label_194d6c:
    // 0x194d6c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x194d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_194d70:
    // 0x194d70: 0x10a00015  beqz        $a1, . + 4 + (0x15 << 2)
label_194d74:
    if (ctx->pc == 0x194D74u) {
        ctx->pc = 0x194D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D70u;
        // 0x194d74: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194D78u;
        goto label_194d78;
    }
    ctx->pc = 0x194D70u;
    {
        const bool branch_taken_0x194d70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x194D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D70u;
        // 0x194d74: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194d70) {
            ctx->pc = 0x194DC8u;
            goto label_194dc8;
        }
    }
    ctx->pc = 0x194D78u;
label_194d78:
    // 0x194d78: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x194d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_194d7c:
    // 0x194d7c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_194d80:
    if (ctx->pc == 0x194D80u) {
        ctx->pc = 0x194D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D7Cu;
        // 0x194d80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194D84u;
        goto label_194d84;
    }
    ctx->pc = 0x194D7Cu;
    {
        const bool branch_taken_0x194d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x194D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D7Cu;
        // 0x194d80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194d7c) {
            ctx->pc = 0x194DACu;
            goto label_194dac;
        }
    }
    ctx->pc = 0x194D84u;
label_194d84:
    // 0x194d84: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x194d84u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_194d88:
    // 0x194d88: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x194d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_194d8c:
    // 0x194d8c: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x194d8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_194d90:
    // 0x194d90: 0x8c63d2ac  lw          $v1, -0x2D54($v1)
    ctx->pc = 0x194d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
label_194d94:
    // 0x194d94: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x194d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_194d98:
    // 0x194d98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x194d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_194d9c:
    // 0x194d9c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x194d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_194da0:
    // 0x194da0: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_194da4:
    if (ctx->pc == 0x194DA4u) {
        ctx->pc = 0x194DA8u;
        goto label_194da8;
    }
    ctx->pc = 0x194DA0u;
    {
        const bool branch_taken_0x194da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x194da0) {
            ctx->pc = 0x194DACu;
            goto label_194dac;
        }
    }
    ctx->pc = 0x194DA8u;
label_194da8:
    // 0x194da8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x194da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_194dac:
    // 0x194dac: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_194db0:
    if (ctx->pc == 0x194DB0u) {
        ctx->pc = 0x194DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194DACu;
        // 0x194db0: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194DB4u;
        goto label_194db4;
    }
    ctx->pc = 0x194DACu;
    {
        const bool branch_taken_0x194dac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x194dac) {
            ctx->pc = 0x194DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194DACu;
            // 0x194db0: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194DC8u;
            goto label_194dc8;
        }
    }
    ctx->pc = 0x194DB4u;
label_194db4:
    // 0x194db4: 0x4be00053  vmaxw.xyzw  $vf1, $vf0, $vf0w
    ctx->pc = 0x194db4u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_194db8:
    // 0x194db8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x194db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_194dbc:
    // 0x194dbc: 0xc077e00  jal         func_1DF800
label_194dc0:
    if (ctx->pc == 0x194DC0u) {
        ctx->pc = 0x194DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194DBCu;
        // 0x194dc0: 0x48250800  qmfc2.ni    $a1, $vf1 (Delay Slot)
        SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194DC4u;
        goto label_194dc4;
    }
    ctx->pc = 0x194DBCu;
    SET_GPR_U32(ctx, 31, 0x194DC4u);
    ctx->pc = 0x194DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194DBCu;
    // 0x194dc0: 0x48250800  qmfc2.ni    $a1, $vf1 (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF800u, 0x194DBCu, 0x194DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194DC4u;
label_194dc4:
    // 0x194dc4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x194dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_194dc8:
    // 0x194dc8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x194dc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_194dcc:
    // 0x194dcc: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x194dccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
label_194dd0:
    // 0x194dd0: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
label_194dd4:
    if (ctx->pc == 0x194DD4u) {
        ctx->pc = 0x194DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194DD0u;
        // 0x194dd4: 0x2412000c  addiu       $s2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194DD8u;
        goto label_194dd8;
    }
    ctx->pc = 0x194DD0u;
    {
        const bool branch_taken_0x194dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x194DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194DD0u;
        // 0x194dd4: 0x2412000c  addiu       $s2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194dd0) {
            ctx->pc = 0x194D48u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_194d48;
        }
    }
    ctx->pc = 0x194DD8u;
label_194dd8:
    // 0x194dd8: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x194dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_194ddc:
    // 0x194ddc: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x194ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
label_194de0:
    // 0x194de0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x194de0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_194de4:
    // 0x194de4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x194de4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_194de8:
    // 0x194de8: 0xc4615038  lwc1        $f1, 0x5038($v1)
    ctx->pc = 0x194de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_194dec:
    // 0x194dec: 0x4601b801  sub.s       $f0, $f23, $f1
    ctx->pc = 0x194decu;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[1]);
label_194df0:
    // 0x194df0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x194df0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_194df4:
    // 0x194df4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x194df4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_194df8:
    // 0x194df8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x194df8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_194dfc:
    // 0x194dfc: 0xac625038  sw          $v0, 0x5038($v1)
    ctx->pc = 0x194dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20536), GPR_U32(ctx, 2));
label_194e00:
    // 0x194e00: 0x70421b89  pcpyld      $v1, $v0, $v0
    ctx->pc = 0x194e00u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
label_194e04:
    // 0x194e04: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x194e04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
label_194e08:
    // 0x194e08: 0x70c21389  pcpyld      $v0, $a2, $v0
    ctx->pc = 0x194e08u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 2)));
label_194e0c:
    // 0x194e0c: 0xdba50010  lqc2        $vf5, 0x10($sp)
    ctx->pc = 0x194e0cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_194e10:
    // 0x194e10: 0x70433cc8  ppacw       $a3, $v0, $v1
    ctx->pc = 0x194e10u;
    SET_GPR_VEC(ctx, 7, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_194e14:
    // 0x194e14: 0xdba30020  lqc2        $vf3, 0x20($sp)
    ctx->pc = 0x194e14u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_194e18:
    // 0x194e18: 0x48a70800  qmtc2.ni    $a3, $vf1
    ctx->pc = 0x194e18u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
label_194e1c:
    // 0x194e1c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x194e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_194e20:
    // 0x194e20: 0xdba40030  lqc2        $vf4, 0x30($sp)
    ctx->pc = 0x194e20u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_194e24:
    // 0x194e24: 0x4be1296a  vmul.xyzw   $vf5, $vf5, $vf1
    ctx->pc = 0x194e24u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_194e28:
    // 0x194e28: 0xdba20040  lqc2        $vf2, 0x40($sp)
    ctx->pc = 0x194e28u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_194e2c:
    // 0x194e2c: 0x4be118ea  vmul.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x194e2cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_194e30:
    // 0x194e30: 0x4be110aa  vmul.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x194e30u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_194e34:
    // 0x194e34: 0x4be1212a  vmul.xyzw   $vf4, $vf4, $vf1
    ctx->pc = 0x194e34u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_194e38:
    // 0x194e38: 0xfba50010  sqc2        $vf5, 0x10($sp)
    ctx->pc = 0x194e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[5]));
label_194e3c:
    // 0x194e3c: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x194e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_194e40:
    // 0x194e40: 0xfba40030  sqc2        $vf4, 0x30($sp)
    ctx->pc = 0x194e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[4]));
label_194e44:
    // 0x194e44: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x194e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
label_194e48:
    // 0x194e48: 0xfba10280  sqc2        $vf1, 0x280($sp)
    ctx->pc = 0x194e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), _mm_castps_si128(ctx->vu0_vf[1]));
label_194e4c:
    // 0x194e4c: 0xfba103a0  sqc2        $vf1, 0x3A0($sp)
    ctx->pc = 0x194e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 928), _mm_castps_si128(ctx->vu0_vf[1]));
label_194e50:
    // 0x194e50: 0xfba50290  sqc2        $vf5, 0x290($sp)
    ctx->pc = 0x194e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), _mm_castps_si128(ctx->vu0_vf[5]));
label_194e54:
    // 0x194e54: 0xfba302a0  sqc2        $vf3, 0x2A0($sp)
    ctx->pc = 0x194e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), _mm_castps_si128(ctx->vu0_vf[3]));
label_194e58:
    // 0x194e58: 0xfba402b0  sqc2        $vf4, 0x2B0($sp)
    ctx->pc = 0x194e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), _mm_castps_si128(ctx->vu0_vf[4]));
label_194e5c:
    // 0x194e5c: 0xc0909c4  jal         func_242710
label_194e60:
    if (ctx->pc == 0x194E60u) {
        ctx->pc = 0x194E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E5Cu;
        // 0x194e60: 0xfba202c0  sqc2        $vf2, 0x2C0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 704), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194E64u;
        goto label_194e64;
    }
    ctx->pc = 0x194E5Cu;
    SET_GPR_U32(ctx, 31, 0x194E64u);
    ctx->pc = 0x194E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194E5Cu;
    // 0x194e60: 0xfba202c0  sqc2        $vf2, 0x2C0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), _mm_castps_si128(ctx->vu0_vf[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x194E5Cu, 0x194E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194E64u;
label_194e64:
    // 0x194e64: 0x78430030  lq          $v1, 0x30($v0)
    ctx->pc = 0x194e64u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_194e68:
    // 0x194e68: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x194e68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
label_194e6c:
    // 0x194e6c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x194e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_194e70:
    // 0x194e70: 0xdcc5bdf8  ld          $a1, -0x4208($a2)
    ctx->pc = 0x194e70u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 4294950392)));
label_194e74:
    // 0x194e74: 0x8c445024  lw          $a0, 0x5024($v0)
    ctx->pc = 0x194e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20516)));
label_194e78:
    // 0x194e78: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x194e78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_194e7c:
    // 0x194e7c: 0x7ba20010  lq          $v0, 0x10($sp)
    ctx->pc = 0x194e7cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_194e80:
    // 0x194e80: 0x64a50001  daddiu      $a1, $a1, 0x1
    ctx->pc = 0x194e80u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)1);
label_194e84:
    // 0x194e84: 0x7fa30040  sq          $v1, 0x40($sp)
    ctx->pc = 0x194e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 3));
label_194e88:
    // 0x194e88: 0x7c820020  sq          $v0, 0x20($a0)
    ctx->pc = 0x194e88u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 2));
label_194e8c:
    // 0x194e8c: 0x84830060  lh          $v1, 0x60($a0)
    ctx->pc = 0x194e8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 96)));
label_194e90:
    // 0x194e90: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x194e90u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_194e94:
    // 0x194e94: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x194e94u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_194e98:
    // 0x194e98: 0x7c820030  sq          $v0, 0x30($a0)
    ctx->pc = 0x194e98u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 2));
label_194e9c:
    // 0x194e9c: 0xa3400a  movz        $t0, $a1, $v1
    ctx->pc = 0x194e9cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
label_194ea0:
    // 0x194ea0: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x194ea0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_194ea4:
    // 0x194ea4: 0x7ba20030  lq          $v0, 0x30($sp)
    ctx->pc = 0x194ea4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_194ea8:
    // 0x194ea8: 0x7c820040  sq          $v0, 0x40($a0)
    ctx->pc = 0x194ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 64), GPR_VEC(ctx, 2));
label_194eac:
    // 0x194eac: 0x7ba20040  lq          $v0, 0x40($sp)
    ctx->pc = 0x194eacu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_194eb0:
    // 0x194eb0: 0x7c820050  sq          $v0, 0x50($a0)
    ctx->pc = 0x194eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 80), GPR_VEC(ctx, 2));
label_194eb4:
    // 0x194eb4: 0xfcc5bdf8  sd          $a1, -0x4208($a2)
    ctx->pc = 0x194eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 4294950392), GPR_U64(ctx, 5));
label_194eb8:
    // 0x194eb8: 0xfc830068  sd          $v1, 0x68($a0)
    ctx->pc = 0x194eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 104), GPR_U64(ctx, 3));
label_194ebc:
    // 0x194ebc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x194ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_194ec0:
    // 0x194ec0: 0x8c42ec94  lw          $v0, -0x136C($v0)
    ctx->pc = 0x194ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962324)));
label_194ec4:
    // 0x194ec4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x194ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_194ec8:
    // 0x194ec8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x194ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_194ecc:
    // 0x194ecc: 0x8c4300c0  lw          $v1, 0xC0($v0)
    ctx->pc = 0x194eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_194ed0:
    // 0x194ed0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_194ed4:
    if (ctx->pc == 0x194ED4u) {
        ctx->pc = 0x194ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194ED0u;
        // 0x194ed4: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194ED8u;
        goto label_194ed8;
    }
    ctx->pc = 0x194ED0u;
    {
        const bool branch_taken_0x194ed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x194ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194ED0u;
        // 0x194ed4: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ed0) {
            ctx->pc = 0x194EE8u;
            goto label_194ee8;
        }
    }
    ctx->pc = 0x194ED8u;
label_194ed8:
    // 0x194ed8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x194ed8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_194edc:
    // 0x194edc: 0x10000003  b           . + 4 + (0x3 << 2)
label_194ee0:
    if (ctx->pc == 0x194EE0u) {
        ctx->pc = 0x194EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EDCu;
        // 0x194ee0: 0x43900b  movn        $s2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194EE4u;
        goto label_194ee4;
    }
    ctx->pc = 0x194EDCu;
    {
        const bool branch_taken_0x194edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EDCu;
        // 0x194ee0: 0x43900b  movn        $s2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194edc) {
            ctx->pc = 0x194EECu;
            goto label_194eec;
        }
    }
    ctx->pc = 0x194EE4u;
label_194ee4:
    // 0x194ee4: 0x0  nop
    ctx->pc = 0x194ee4u;
    // NOP
label_194ee8:
    // 0x194ee8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x194ee8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_194eec:
    // 0x194eec: 0x12400021  beqz        $s2, . + 4 + (0x21 << 2)
label_194ef0:
    if (ctx->pc == 0x194EF0u) {
        ctx->pc = 0x194EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EECu;
        // 0x194ef0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194EF4u;
        goto label_194ef4;
    }
    ctx->pc = 0x194EECu;
    {
        const bool branch_taken_0x194eec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x194EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EECu;
        // 0x194ef0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194eec) {
            ctx->pc = 0x194F74u;
            goto label_194f74;
        }
    }
    ctx->pc = 0x194EF4u;
label_194ef4:
    // 0x194ef4: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x194ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_194ef8:
    // 0x194ef8: 0xc4405034  lwc1        $f0, 0x5034($v0)
    ctx->pc = 0x194ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20532)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_194efc:
    // 0x194efc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x194efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_194f00:
    // 0x194f00: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x194f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_194f04:
    // 0x194f04: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x194f04u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_194f08:
    // 0x194f08: 0x46141036  c.le.s      $f2, $f20
    ctx->pc = 0x194f08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_194f0c:
    // 0x194f0c: 0x0  nop
    ctx->pc = 0x194f0cu;
    // NOP
label_194f10:
    // 0x194f10: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_194f14:
    if (ctx->pc == 0x194F14u) {
        ctx->pc = 0x194F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F10u;
        // 0x194f14: 0x46001506  mov.s       $f20, $f2 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F18u;
        goto label_194f18;
    }
    ctx->pc = 0x194F10u;
    {
        const bool branch_taken_0x194f10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x194f10) {
            ctx->pc = 0x194F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194F10u;
            // 0x194f14: 0x46001506  mov.s       $f20, $f2 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x194F18u;
            goto label_194f18;
        }
    }
    ctx->pc = 0x194F18u;
label_194f18:
    // 0x194f18: 0x8e4200d0  lw          $v0, 0xD0($s2)
    ctx->pc = 0x194f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
label_194f1c:
    // 0x194f1c: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x194f1cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_194f20:
    // 0x194f20: 0x1a600014  blez        $s3, . + 4 + (0x14 << 2)
label_194f24:
    if (ctx->pc == 0x194F24u) {
        ctx->pc = 0x194F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F20u;
        // 0x194f24: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F28u;
        goto label_194f28;
    }
    ctx->pc = 0x194F20u;
    {
        const bool branch_taken_0x194f20 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x194F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F20u;
        // 0x194f24: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194f20) {
            ctx->pc = 0x194F74u;
            goto label_194f74;
        }
    }
    ctx->pc = 0x194F28u;
label_194f28:
    // 0x194f28: 0x8e4300d0  lw          $v1, 0xD0($s2)
    ctx->pc = 0x194f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
label_194f2c:
    // 0x194f2c: 0x0  nop
    ctx->pc = 0x194f2cu;
    // NOP
label_194f30:
    // 0x194f30: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x194f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_194f34:
    // 0x194f34: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x194f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_194f38:
    // 0x194f38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x194f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_194f3c:
    // 0x194f3c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x194f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_194f40:
    // 0x194f40: 0x8c500044  lw          $s0, 0x44($v0)
    ctx->pc = 0x194f40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_194f44:
    // 0x194f44: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
label_194f48:
    if (ctx->pc == 0x194F48u) {
        ctx->pc = 0x194F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F44u;
        // 0x194f48: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F4Cu;
        goto label_194f4c;
    }
    ctx->pc = 0x194F44u;
    {
        const bool branch_taken_0x194f44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x194f44) {
            ctx->pc = 0x194F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194F44u;
            // 0x194f48: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194F68u;
            goto label_194f68;
        }
    }
    ctx->pc = 0x194F4Cu;
label_194f4c:
    // 0x194f4c: 0xc0402fc  jal         func_100BF0
label_194f50:
    if (ctx->pc == 0x194F50u) {
        ctx->pc = 0x194F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F4Cu;
        // 0x194f50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F54u;
        goto label_194f54;
    }
    ctx->pc = 0x194F4Cu;
    SET_GPR_U32(ctx, 31, 0x194F54u);
    ctx->pc = 0x194F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F4Cu;
    // 0x194f50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100BF0u, 0x194F4Cu, 0x194F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F54u;
label_194f54:
    // 0x194f54: 0x46140302  mul.s       $f12, $f0, $f20
    ctx->pc = 0x194f54u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_194f58:
    // 0x194f58: 0xc04015e  jal         func_100578
label_194f5c:
    if (ctx->pc == 0x194F5Cu) {
        ctx->pc = 0x194F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F58u;
        // 0x194f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F60u;
        goto label_194f60;
    }
    ctx->pc = 0x194F58u;
    SET_GPR_U32(ctx, 31, 0x194F60u);
    ctx->pc = 0x194F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F58u;
    // 0x194f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x194F58u, 0x194F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F60u;
label_194f60:
    // 0x194f60: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x194f60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_194f64:
    // 0x194f64: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x194f64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_194f68:
    // 0x194f68: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x194f68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_194f6c:
    // 0x194f6c: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
label_194f70:
    if (ctx->pc == 0x194F70u) {
        ctx->pc = 0x194F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F6Cu;
        // 0x194f70: 0x8e4300d0  lw          $v1, 0xD0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F74u;
        goto label_194f74;
    }
    ctx->pc = 0x194F6Cu;
    {
        const bool branch_taken_0x194f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194f6c) {
            ctx->pc = 0x194F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194F6Cu;
            // 0x194f70: 0x8e4300d0  lw          $v1, 0xD0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194F30u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_194f30;
        }
    }
    ctx->pc = 0x194F74u;
label_194f74:
    // 0x194f74: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x194f74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_194f78:
    // 0x194f78: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x194f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_194f7c:
    // 0x194f7c: 0x0  nop
    ctx->pc = 0x194f7cu;
    // NOP
label_194f80:
    // 0x194f80: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x194f80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
label_194f84:
    // 0x194f84: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x194f84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_194f88:
    // 0x194f88: 0x2484df70  addiu       $a0, $a0, -0x2090
    ctx->pc = 0x194f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958960));
label_194f8c:
    // 0x194f8c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x194f8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_194f90:
    // 0x194f90: 0xc064f26  jal         func_193C98
label_194f94:
    if (ctx->pc == 0x194F94u) {
        ctx->pc = 0x194F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F90u;
        // 0x194f94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194F98u;
        goto label_194f98;
    }
    ctx->pc = 0x194F90u;
    SET_GPR_U32(ctx, 31, 0x194F98u);
    ctx->pc = 0x194F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194F90u;
    // 0x194f94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193C98u, 0x194F90u, 0x194F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194F98u;
label_194f98:
    // 0x194f98: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x194f98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
label_194f9c:
    // 0x194f9c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_194fa0:
    if (ctx->pc == 0x194FA0u) {
        ctx->pc = 0x194FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F9Cu;
        // 0x194fa0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194FA4u;
        goto label_194fa4;
    }
    ctx->pc = 0x194F9Cu;
    {
        const bool branch_taken_0x194f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x194FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F9Cu;
        // 0x194fa0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194f9c) {
            ctx->pc = 0x194F80u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_194f80;
        }
    }
    ctx->pc = 0x194FA4u;
label_194fa4:
    // 0x194fa4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x194fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_194fa8:
    // 0x194fa8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x194fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_194fac:
    // 0x194fac: 0xc4405034  lwc1        $f0, 0x5034($v0)
    ctx->pc = 0x194facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20532)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_194fb0:
    // 0x194fb0: 0xc462c658  lwc1        $f2, -0x39A8($v1)
    ctx->pc = 0x194fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_194fb4:
    // 0x194fb4: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x194fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_194fb8:
    // 0x194fb8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x194fb8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_194fbc:
    // 0x194fbc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x194fbcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_194fc0:
    // 0x194fc0: 0x0  nop
    ctx->pc = 0x194fc0u;
    // NOP
label_194fc4:
    // 0x194fc4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_194fc8:
    if (ctx->pc == 0x194FC8u) {
        ctx->pc = 0x194FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194FC4u;
        // 0x194fc8: 0xe4405034  swc1        $f0, 0x5034($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20532), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x194FCCu;
        goto label_194fcc;
    }
    ctx->pc = 0x194FC4u;
    {
        const bool branch_taken_0x194fc4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x194FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194FC4u;
        // 0x194fc8: 0xe4405034  swc1        $f0, 0x5034($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20532), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194fc4) {
            ctx->pc = 0x194FD4u;
            goto label_194fd4;
        }
    }
    ctx->pc = 0x194FCCu;
label_194fcc:
    // 0x194fcc: 0xc0783be  jal         func_1E0EF8
label_194fd0:
    if (ctx->pc == 0x194FD0u) {
        ctx->pc = 0x194FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194FCCu;
        // 0x194fd0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194FD4u;
        goto label_194fd4;
    }
    ctx->pc = 0x194FCCu;
    SET_GPR_U32(ctx, 31, 0x194FD4u);
    ctx->pc = 0x194FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194FCCu;
    // 0x194fd0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0EF8u, 0x194FCCu, 0x194FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194FD4u;
label_194fd4:
    // 0x194fd4: 0x7bb00460  lq          $s0, 0x460($sp)
    ctx->pc = 0x194fd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
label_194fd8:
    // 0x194fd8: 0x7bb10450  lq          $s1, 0x450($sp)
    ctx->pc = 0x194fd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
label_194fdc:
    // 0x194fdc: 0x7bb20440  lq          $s2, 0x440($sp)
    ctx->pc = 0x194fdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
label_194fe0:
    // 0x194fe0: 0x7bb30430  lq          $s3, 0x430($sp)
    ctx->pc = 0x194fe0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
label_194fe4:
    // 0x194fe4: 0x7bb40420  lq          $s4, 0x420($sp)
    ctx->pc = 0x194fe4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
label_194fe8:
    // 0x194fe8: 0x7bb50410  lq          $s5, 0x410($sp)
    ctx->pc = 0x194fe8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
label_194fec:
    // 0x194fec: 0x7bb60400  lq          $s6, 0x400($sp)
    ctx->pc = 0x194fecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1024)));
label_194ff0:
    // 0x194ff0: 0x7bb703f0  lq          $s7, 0x3F0($sp)
    ctx->pc = 0x194ff0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1008)));
label_194ff4:
    // 0x194ff4: 0x7bbe03e0  lq          $fp, 0x3E0($sp)
    ctx->pc = 0x194ff4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 992)));
label_194ff8:
    // 0x194ff8: 0xdfbf03d0  ld          $ra, 0x3D0($sp)
    ctx->pc = 0x194ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 976)));
label_194ffc:
    // 0x194ffc: 0xc7b80490  lwc1        $f24, 0x490($sp)
    ctx->pc = 0x194ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_195000:
    // 0x195000: 0xc7b70488  lwc1        $f23, 0x488($sp)
    ctx->pc = 0x195000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_195004:
    // 0x195004: 0xc7b60480  lwc1        $f22, 0x480($sp)
    ctx->pc = 0x195004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_195008:
    // 0x195008: 0xc7b50478  lwc1        $f21, 0x478($sp)
    ctx->pc = 0x195008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_19500c:
    // 0x19500c: 0xc7b40470  lwc1        $f20, 0x470($sp)
    ctx->pc = 0x19500cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_195010:
    // 0x195010: 0x3e00008  jr          $ra
label_195014:
    if (ctx->pc == 0x195014u) {
        ctx->pc = 0x195014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195010u;
        // 0x195014: 0x27bd04a0  addiu       $sp, $sp, 0x4A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195018u;
        goto label_fallthrough_0x195010;
    }
    ctx->pc = 0x195010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195010u;
        // 0x195014: 0x27bd04a0  addiu       $sp, $sp, 0x4A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1184));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x195010:
    ctx->pc = 0x195018u;
}
