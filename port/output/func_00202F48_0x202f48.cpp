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

// Function: func_00202F48
// Address: 0x202f48 - 0x2038b0
void func_00202F48_0x202f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00202F48_0x202f48");
#endif

    switch (ctx->pc) {
        case 0x202f48u: goto label_202f48;
        case 0x202f4cu: goto label_202f4c;
        case 0x202f50u: goto label_202f50;
        case 0x202f54u: goto label_202f54;
        case 0x202f58u: goto label_202f58;
        case 0x202f5cu: goto label_202f5c;
        case 0x202f60u: goto label_202f60;
        case 0x202f64u: goto label_202f64;
        case 0x202f68u: goto label_202f68;
        case 0x202f6cu: goto label_202f6c;
        case 0x202f70u: goto label_202f70;
        case 0x202f74u: goto label_202f74;
        case 0x202f78u: goto label_202f78;
        case 0x202f7cu: goto label_202f7c;
        case 0x202f80u: goto label_202f80;
        case 0x202f84u: goto label_202f84;
        case 0x202f88u: goto label_202f88;
        case 0x202f8cu: goto label_202f8c;
        case 0x202f90u: goto label_202f90;
        case 0x202f94u: goto label_202f94;
        case 0x202f98u: goto label_202f98;
        case 0x202f9cu: goto label_202f9c;
        case 0x202fa0u: goto label_202fa0;
        case 0x202fa4u: goto label_202fa4;
        case 0x202fa8u: goto label_202fa8;
        case 0x202facu: goto label_202fac;
        case 0x202fb0u: goto label_202fb0;
        case 0x202fb4u: goto label_202fb4;
        case 0x202fb8u: goto label_202fb8;
        case 0x202fbcu: goto label_202fbc;
        case 0x202fc0u: goto label_202fc0;
        case 0x202fc4u: goto label_202fc4;
        case 0x202fc8u: goto label_202fc8;
        case 0x202fccu: goto label_202fcc;
        case 0x202fd0u: goto label_202fd0;
        case 0x202fd4u: goto label_202fd4;
        case 0x202fd8u: goto label_202fd8;
        case 0x202fdcu: goto label_202fdc;
        case 0x202fe0u: goto label_202fe0;
        case 0x202fe4u: goto label_202fe4;
        case 0x202fe8u: goto label_202fe8;
        case 0x202fecu: goto label_202fec;
        case 0x202ff0u: goto label_202ff0;
        case 0x202ff4u: goto label_202ff4;
        case 0x202ff8u: goto label_202ff8;
        case 0x202ffcu: goto label_202ffc;
        case 0x203000u: goto label_203000;
        case 0x203004u: goto label_203004;
        case 0x203008u: goto label_203008;
        case 0x20300cu: goto label_20300c;
        case 0x203010u: goto label_203010;
        case 0x203014u: goto label_203014;
        case 0x203018u: goto label_203018;
        case 0x20301cu: goto label_20301c;
        case 0x203020u: goto label_203020;
        case 0x203024u: goto label_203024;
        case 0x203028u: goto label_203028;
        case 0x20302cu: goto label_20302c;
        case 0x203030u: goto label_203030;
        case 0x203034u: goto label_203034;
        case 0x203038u: goto label_203038;
        case 0x20303cu: goto label_20303c;
        case 0x203040u: goto label_203040;
        case 0x203044u: goto label_203044;
        case 0x203048u: goto label_203048;
        case 0x20304cu: goto label_20304c;
        case 0x203050u: goto label_203050;
        case 0x203054u: goto label_203054;
        case 0x203058u: goto label_203058;
        case 0x20305cu: goto label_20305c;
        case 0x203060u: goto label_203060;
        case 0x203064u: goto label_203064;
        case 0x203068u: goto label_203068;
        case 0x20306cu: goto label_20306c;
        case 0x203070u: goto label_203070;
        case 0x203074u: goto label_203074;
        case 0x203078u: goto label_203078;
        case 0x20307cu: goto label_20307c;
        case 0x203080u: goto label_203080;
        case 0x203084u: goto label_203084;
        case 0x203088u: goto label_203088;
        case 0x20308cu: goto label_20308c;
        case 0x203090u: goto label_203090;
        case 0x203094u: goto label_203094;
        case 0x203098u: goto label_203098;
        case 0x20309cu: goto label_20309c;
        case 0x2030a0u: goto label_2030a0;
        case 0x2030a4u: goto label_2030a4;
        case 0x2030a8u: goto label_2030a8;
        case 0x2030acu: goto label_2030ac;
        case 0x2030b0u: goto label_2030b0;
        case 0x2030b4u: goto label_2030b4;
        case 0x2030b8u: goto label_2030b8;
        case 0x2030bcu: goto label_2030bc;
        case 0x2030c0u: goto label_2030c0;
        case 0x2030c4u: goto label_2030c4;
        case 0x2030c8u: goto label_2030c8;
        case 0x2030ccu: goto label_2030cc;
        case 0x2030d0u: goto label_2030d0;
        case 0x2030d4u: goto label_2030d4;
        case 0x2030d8u: goto label_2030d8;
        case 0x2030dcu: goto label_2030dc;
        case 0x2030e0u: goto label_2030e0;
        case 0x2030e4u: goto label_2030e4;
        case 0x2030e8u: goto label_2030e8;
        case 0x2030ecu: goto label_2030ec;
        case 0x2030f0u: goto label_2030f0;
        case 0x2030f4u: goto label_2030f4;
        case 0x2030f8u: goto label_2030f8;
        case 0x2030fcu: goto label_2030fc;
        case 0x203100u: goto label_203100;
        case 0x203104u: goto label_203104;
        case 0x203108u: goto label_203108;
        case 0x20310cu: goto label_20310c;
        case 0x203110u: goto label_203110;
        case 0x203114u: goto label_203114;
        case 0x203118u: goto label_203118;
        case 0x20311cu: goto label_20311c;
        case 0x203120u: goto label_203120;
        case 0x203124u: goto label_203124;
        case 0x203128u: goto label_203128;
        case 0x20312cu: goto label_20312c;
        case 0x203130u: goto label_203130;
        case 0x203134u: goto label_203134;
        case 0x203138u: goto label_203138;
        case 0x20313cu: goto label_20313c;
        case 0x203140u: goto label_203140;
        case 0x203144u: goto label_203144;
        case 0x203148u: goto label_203148;
        case 0x20314cu: goto label_20314c;
        case 0x203150u: goto label_203150;
        case 0x203154u: goto label_203154;
        case 0x203158u: goto label_203158;
        case 0x20315cu: goto label_20315c;
        case 0x203160u: goto label_203160;
        case 0x203164u: goto label_203164;
        case 0x203168u: goto label_203168;
        case 0x20316cu: goto label_20316c;
        case 0x203170u: goto label_203170;
        case 0x203174u: goto label_203174;
        case 0x203178u: goto label_203178;
        case 0x20317cu: goto label_20317c;
        case 0x203180u: goto label_203180;
        case 0x203184u: goto label_203184;
        case 0x203188u: goto label_203188;
        case 0x20318cu: goto label_20318c;
        case 0x203190u: goto label_203190;
        case 0x203194u: goto label_203194;
        case 0x203198u: goto label_203198;
        case 0x20319cu: goto label_20319c;
        case 0x2031a0u: goto label_2031a0;
        case 0x2031a4u: goto label_2031a4;
        case 0x2031a8u: goto label_2031a8;
        case 0x2031acu: goto label_2031ac;
        case 0x2031b0u: goto label_2031b0;
        case 0x2031b4u: goto label_2031b4;
        case 0x2031b8u: goto label_2031b8;
        case 0x2031bcu: goto label_2031bc;
        case 0x2031c0u: goto label_2031c0;
        case 0x2031c4u: goto label_2031c4;
        case 0x2031c8u: goto label_2031c8;
        case 0x2031ccu: goto label_2031cc;
        case 0x2031d0u: goto label_2031d0;
        case 0x2031d4u: goto label_2031d4;
        case 0x2031d8u: goto label_2031d8;
        case 0x2031dcu: goto label_2031dc;
        case 0x2031e0u: goto label_2031e0;
        case 0x2031e4u: goto label_2031e4;
        case 0x2031e8u: goto label_2031e8;
        case 0x2031ecu: goto label_2031ec;
        case 0x2031f0u: goto label_2031f0;
        case 0x2031f4u: goto label_2031f4;
        case 0x2031f8u: goto label_2031f8;
        case 0x2031fcu: goto label_2031fc;
        case 0x203200u: goto label_203200;
        case 0x203204u: goto label_203204;
        case 0x203208u: goto label_203208;
        case 0x20320cu: goto label_20320c;
        case 0x203210u: goto label_203210;
        case 0x203214u: goto label_203214;
        case 0x203218u: goto label_203218;
        case 0x20321cu: goto label_20321c;
        case 0x203220u: goto label_203220;
        case 0x203224u: goto label_203224;
        case 0x203228u: goto label_203228;
        case 0x20322cu: goto label_20322c;
        case 0x203230u: goto label_203230;
        case 0x203234u: goto label_203234;
        case 0x203238u: goto label_203238;
        case 0x20323cu: goto label_20323c;
        case 0x203240u: goto label_203240;
        case 0x203244u: goto label_203244;
        case 0x203248u: goto label_203248;
        case 0x20324cu: goto label_20324c;
        case 0x203250u: goto label_203250;
        case 0x203254u: goto label_203254;
        case 0x203258u: goto label_203258;
        case 0x20325cu: goto label_20325c;
        case 0x203260u: goto label_203260;
        case 0x203264u: goto label_203264;
        case 0x203268u: goto label_203268;
        case 0x20326cu: goto label_20326c;
        case 0x203270u: goto label_203270;
        case 0x203274u: goto label_203274;
        case 0x203278u: goto label_203278;
        case 0x20327cu: goto label_20327c;
        case 0x203280u: goto label_203280;
        case 0x203284u: goto label_203284;
        case 0x203288u: goto label_203288;
        case 0x20328cu: goto label_20328c;
        case 0x203290u: goto label_203290;
        case 0x203294u: goto label_203294;
        case 0x203298u: goto label_203298;
        case 0x20329cu: goto label_20329c;
        case 0x2032a0u: goto label_2032a0;
        case 0x2032a4u: goto label_2032a4;
        case 0x2032a8u: goto label_2032a8;
        case 0x2032acu: goto label_2032ac;
        case 0x2032b0u: goto label_2032b0;
        case 0x2032b4u: goto label_2032b4;
        case 0x2032b8u: goto label_2032b8;
        case 0x2032bcu: goto label_2032bc;
        case 0x2032c0u: goto label_2032c0;
        case 0x2032c4u: goto label_2032c4;
        case 0x2032c8u: goto label_2032c8;
        case 0x2032ccu: goto label_2032cc;
        case 0x2032d0u: goto label_2032d0;
        case 0x2032d4u: goto label_2032d4;
        case 0x2032d8u: goto label_2032d8;
        case 0x2032dcu: goto label_2032dc;
        case 0x2032e0u: goto label_2032e0;
        case 0x2032e4u: goto label_2032e4;
        case 0x2032e8u: goto label_2032e8;
        case 0x2032ecu: goto label_2032ec;
        case 0x2032f0u: goto label_2032f0;
        case 0x2032f4u: goto label_2032f4;
        case 0x2032f8u: goto label_2032f8;
        case 0x2032fcu: goto label_2032fc;
        case 0x203300u: goto label_203300;
        case 0x203304u: goto label_203304;
        case 0x203308u: goto label_203308;
        case 0x20330cu: goto label_20330c;
        case 0x203310u: goto label_203310;
        case 0x203314u: goto label_203314;
        case 0x203318u: goto label_203318;
        case 0x20331cu: goto label_20331c;
        case 0x203320u: goto label_203320;
        case 0x203324u: goto label_203324;
        case 0x203328u: goto label_203328;
        case 0x20332cu: goto label_20332c;
        case 0x203330u: goto label_203330;
        case 0x203334u: goto label_203334;
        case 0x203338u: goto label_203338;
        case 0x20333cu: goto label_20333c;
        case 0x203340u: goto label_203340;
        case 0x203344u: goto label_203344;
        case 0x203348u: goto label_203348;
        case 0x20334cu: goto label_20334c;
        case 0x203350u: goto label_203350;
        case 0x203354u: goto label_203354;
        case 0x203358u: goto label_203358;
        case 0x20335cu: goto label_20335c;
        case 0x203360u: goto label_203360;
        case 0x203364u: goto label_203364;
        case 0x203368u: goto label_203368;
        case 0x20336cu: goto label_20336c;
        case 0x203370u: goto label_203370;
        case 0x203374u: goto label_203374;
        case 0x203378u: goto label_203378;
        case 0x20337cu: goto label_20337c;
        case 0x203380u: goto label_203380;
        case 0x203384u: goto label_203384;
        case 0x203388u: goto label_203388;
        case 0x20338cu: goto label_20338c;
        case 0x203390u: goto label_203390;
        case 0x203394u: goto label_203394;
        case 0x203398u: goto label_203398;
        case 0x20339cu: goto label_20339c;
        case 0x2033a0u: goto label_2033a0;
        case 0x2033a4u: goto label_2033a4;
        case 0x2033a8u: goto label_2033a8;
        case 0x2033acu: goto label_2033ac;
        case 0x2033b0u: goto label_2033b0;
        case 0x2033b4u: goto label_2033b4;
        case 0x2033b8u: goto label_2033b8;
        case 0x2033bcu: goto label_2033bc;
        case 0x2033c0u: goto label_2033c0;
        case 0x2033c4u: goto label_2033c4;
        case 0x2033c8u: goto label_2033c8;
        case 0x2033ccu: goto label_2033cc;
        case 0x2033d0u: goto label_2033d0;
        case 0x2033d4u: goto label_2033d4;
        case 0x2033d8u: goto label_2033d8;
        case 0x2033dcu: goto label_2033dc;
        case 0x2033e0u: goto label_2033e0;
        case 0x2033e4u: goto label_2033e4;
        case 0x2033e8u: goto label_2033e8;
        case 0x2033ecu: goto label_2033ec;
        case 0x2033f0u: goto label_2033f0;
        case 0x2033f4u: goto label_2033f4;
        case 0x2033f8u: goto label_2033f8;
        case 0x2033fcu: goto label_2033fc;
        case 0x203400u: goto label_203400;
        case 0x203404u: goto label_203404;
        case 0x203408u: goto label_203408;
        case 0x20340cu: goto label_20340c;
        case 0x203410u: goto label_203410;
        case 0x203414u: goto label_203414;
        case 0x203418u: goto label_203418;
        case 0x20341cu: goto label_20341c;
        case 0x203420u: goto label_203420;
        case 0x203424u: goto label_203424;
        case 0x203428u: goto label_203428;
        case 0x20342cu: goto label_20342c;
        case 0x203430u: goto label_203430;
        case 0x203434u: goto label_203434;
        case 0x203438u: goto label_203438;
        case 0x20343cu: goto label_20343c;
        case 0x203440u: goto label_203440;
        case 0x203444u: goto label_203444;
        case 0x203448u: goto label_203448;
        case 0x20344cu: goto label_20344c;
        case 0x203450u: goto label_203450;
        case 0x203454u: goto label_203454;
        case 0x203458u: goto label_203458;
        case 0x20345cu: goto label_20345c;
        case 0x203460u: goto label_203460;
        case 0x203464u: goto label_203464;
        case 0x203468u: goto label_203468;
        case 0x20346cu: goto label_20346c;
        case 0x203470u: goto label_203470;
        case 0x203474u: goto label_203474;
        case 0x203478u: goto label_203478;
        case 0x20347cu: goto label_20347c;
        case 0x203480u: goto label_203480;
        case 0x203484u: goto label_203484;
        case 0x203488u: goto label_203488;
        case 0x20348cu: goto label_20348c;
        case 0x203490u: goto label_203490;
        case 0x203494u: goto label_203494;
        case 0x203498u: goto label_203498;
        case 0x20349cu: goto label_20349c;
        case 0x2034a0u: goto label_2034a0;
        case 0x2034a4u: goto label_2034a4;
        case 0x2034a8u: goto label_2034a8;
        case 0x2034acu: goto label_2034ac;
        case 0x2034b0u: goto label_2034b0;
        case 0x2034b4u: goto label_2034b4;
        case 0x2034b8u: goto label_2034b8;
        case 0x2034bcu: goto label_2034bc;
        case 0x2034c0u: goto label_2034c0;
        case 0x2034c4u: goto label_2034c4;
        case 0x2034c8u: goto label_2034c8;
        case 0x2034ccu: goto label_2034cc;
        case 0x2034d0u: goto label_2034d0;
        case 0x2034d4u: goto label_2034d4;
        case 0x2034d8u: goto label_2034d8;
        case 0x2034dcu: goto label_2034dc;
        case 0x2034e0u: goto label_2034e0;
        case 0x2034e4u: goto label_2034e4;
        case 0x2034e8u: goto label_2034e8;
        case 0x2034ecu: goto label_2034ec;
        case 0x2034f0u: goto label_2034f0;
        case 0x2034f4u: goto label_2034f4;
        case 0x2034f8u: goto label_2034f8;
        case 0x2034fcu: goto label_2034fc;
        case 0x203500u: goto label_203500;
        case 0x203504u: goto label_203504;
        case 0x203508u: goto label_203508;
        case 0x20350cu: goto label_20350c;
        case 0x203510u: goto label_203510;
        case 0x203514u: goto label_203514;
        case 0x203518u: goto label_203518;
        case 0x20351cu: goto label_20351c;
        case 0x203520u: goto label_203520;
        case 0x203524u: goto label_203524;
        case 0x203528u: goto label_203528;
        case 0x20352cu: goto label_20352c;
        case 0x203530u: goto label_203530;
        case 0x203534u: goto label_203534;
        case 0x203538u: goto label_203538;
        case 0x20353cu: goto label_20353c;
        case 0x203540u: goto label_203540;
        case 0x203544u: goto label_203544;
        case 0x203548u: goto label_203548;
        case 0x20354cu: goto label_20354c;
        case 0x203550u: goto label_203550;
        case 0x203554u: goto label_203554;
        case 0x203558u: goto label_203558;
        case 0x20355cu: goto label_20355c;
        case 0x203560u: goto label_203560;
        case 0x203564u: goto label_203564;
        case 0x203568u: goto label_203568;
        case 0x20356cu: goto label_20356c;
        case 0x203570u: goto label_203570;
        case 0x203574u: goto label_203574;
        case 0x203578u: goto label_203578;
        case 0x20357cu: goto label_20357c;
        case 0x203580u: goto label_203580;
        case 0x203584u: goto label_203584;
        case 0x203588u: goto label_203588;
        case 0x20358cu: goto label_20358c;
        case 0x203590u: goto label_203590;
        case 0x203594u: goto label_203594;
        case 0x203598u: goto label_203598;
        case 0x20359cu: goto label_20359c;
        case 0x2035a0u: goto label_2035a0;
        case 0x2035a4u: goto label_2035a4;
        case 0x2035a8u: goto label_2035a8;
        case 0x2035acu: goto label_2035ac;
        case 0x2035b0u: goto label_2035b0;
        case 0x2035b4u: goto label_2035b4;
        case 0x2035b8u: goto label_2035b8;
        case 0x2035bcu: goto label_2035bc;
        case 0x2035c0u: goto label_2035c0;
        case 0x2035c4u: goto label_2035c4;
        case 0x2035c8u: goto label_2035c8;
        case 0x2035ccu: goto label_2035cc;
        case 0x2035d0u: goto label_2035d0;
        case 0x2035d4u: goto label_2035d4;
        case 0x2035d8u: goto label_2035d8;
        case 0x2035dcu: goto label_2035dc;
        case 0x2035e0u: goto label_2035e0;
        case 0x2035e4u: goto label_2035e4;
        case 0x2035e8u: goto label_2035e8;
        case 0x2035ecu: goto label_2035ec;
        case 0x2035f0u: goto label_2035f0;
        case 0x2035f4u: goto label_2035f4;
        case 0x2035f8u: goto label_2035f8;
        case 0x2035fcu: goto label_2035fc;
        case 0x203600u: goto label_203600;
        case 0x203604u: goto label_203604;
        case 0x203608u: goto label_203608;
        case 0x20360cu: goto label_20360c;
        case 0x203610u: goto label_203610;
        case 0x203614u: goto label_203614;
        case 0x203618u: goto label_203618;
        case 0x20361cu: goto label_20361c;
        case 0x203620u: goto label_203620;
        case 0x203624u: goto label_203624;
        case 0x203628u: goto label_203628;
        case 0x20362cu: goto label_20362c;
        case 0x203630u: goto label_203630;
        case 0x203634u: goto label_203634;
        case 0x203638u: goto label_203638;
        case 0x20363cu: goto label_20363c;
        case 0x203640u: goto label_203640;
        case 0x203644u: goto label_203644;
        case 0x203648u: goto label_203648;
        case 0x20364cu: goto label_20364c;
        case 0x203650u: goto label_203650;
        case 0x203654u: goto label_203654;
        case 0x203658u: goto label_203658;
        case 0x20365cu: goto label_20365c;
        case 0x203660u: goto label_203660;
        case 0x203664u: goto label_203664;
        case 0x203668u: goto label_203668;
        case 0x20366cu: goto label_20366c;
        case 0x203670u: goto label_203670;
        case 0x203674u: goto label_203674;
        case 0x203678u: goto label_203678;
        case 0x20367cu: goto label_20367c;
        case 0x203680u: goto label_203680;
        case 0x203684u: goto label_203684;
        case 0x203688u: goto label_203688;
        case 0x20368cu: goto label_20368c;
        case 0x203690u: goto label_203690;
        case 0x203694u: goto label_203694;
        case 0x203698u: goto label_203698;
        case 0x20369cu: goto label_20369c;
        case 0x2036a0u: goto label_2036a0;
        case 0x2036a4u: goto label_2036a4;
        case 0x2036a8u: goto label_2036a8;
        case 0x2036acu: goto label_2036ac;
        case 0x2036b0u: goto label_2036b0;
        case 0x2036b4u: goto label_2036b4;
        case 0x2036b8u: goto label_2036b8;
        case 0x2036bcu: goto label_2036bc;
        case 0x2036c0u: goto label_2036c0;
        case 0x2036c4u: goto label_2036c4;
        case 0x2036c8u: goto label_2036c8;
        case 0x2036ccu: goto label_2036cc;
        case 0x2036d0u: goto label_2036d0;
        case 0x2036d4u: goto label_2036d4;
        case 0x2036d8u: goto label_2036d8;
        case 0x2036dcu: goto label_2036dc;
        case 0x2036e0u: goto label_2036e0;
        case 0x2036e4u: goto label_2036e4;
        case 0x2036e8u: goto label_2036e8;
        case 0x2036ecu: goto label_2036ec;
        case 0x2036f0u: goto label_2036f0;
        case 0x2036f4u: goto label_2036f4;
        case 0x2036f8u: goto label_2036f8;
        case 0x2036fcu: goto label_2036fc;
        case 0x203700u: goto label_203700;
        case 0x203704u: goto label_203704;
        case 0x203708u: goto label_203708;
        case 0x20370cu: goto label_20370c;
        case 0x203710u: goto label_203710;
        case 0x203714u: goto label_203714;
        case 0x203718u: goto label_203718;
        case 0x20371cu: goto label_20371c;
        case 0x203720u: goto label_203720;
        case 0x203724u: goto label_203724;
        case 0x203728u: goto label_203728;
        case 0x20372cu: goto label_20372c;
        case 0x203730u: goto label_203730;
        case 0x203734u: goto label_203734;
        case 0x203738u: goto label_203738;
        case 0x20373cu: goto label_20373c;
        case 0x203740u: goto label_203740;
        case 0x203744u: goto label_203744;
        case 0x203748u: goto label_203748;
        case 0x20374cu: goto label_20374c;
        case 0x203750u: goto label_203750;
        case 0x203754u: goto label_203754;
        case 0x203758u: goto label_203758;
        case 0x20375cu: goto label_20375c;
        case 0x203760u: goto label_203760;
        case 0x203764u: goto label_203764;
        case 0x203768u: goto label_203768;
        case 0x20376cu: goto label_20376c;
        case 0x203770u: goto label_203770;
        case 0x203774u: goto label_203774;
        case 0x203778u: goto label_203778;
        case 0x20377cu: goto label_20377c;
        case 0x203780u: goto label_203780;
        case 0x203784u: goto label_203784;
        case 0x203788u: goto label_203788;
        case 0x20378cu: goto label_20378c;
        case 0x203790u: goto label_203790;
        case 0x203794u: goto label_203794;
        case 0x203798u: goto label_203798;
        case 0x20379cu: goto label_20379c;
        case 0x2037a0u: goto label_2037a0;
        case 0x2037a4u: goto label_2037a4;
        case 0x2037a8u: goto label_2037a8;
        case 0x2037acu: goto label_2037ac;
        case 0x2037b0u: goto label_2037b0;
        case 0x2037b4u: goto label_2037b4;
        case 0x2037b8u: goto label_2037b8;
        case 0x2037bcu: goto label_2037bc;
        case 0x2037c0u: goto label_2037c0;
        case 0x2037c4u: goto label_2037c4;
        case 0x2037c8u: goto label_2037c8;
        case 0x2037ccu: goto label_2037cc;
        case 0x2037d0u: goto label_2037d0;
        case 0x2037d4u: goto label_2037d4;
        case 0x2037d8u: goto label_2037d8;
        case 0x2037dcu: goto label_2037dc;
        case 0x2037e0u: goto label_2037e0;
        case 0x2037e4u: goto label_2037e4;
        case 0x2037e8u: goto label_2037e8;
        case 0x2037ecu: goto label_2037ec;
        case 0x2037f0u: goto label_2037f0;
        case 0x2037f4u: goto label_2037f4;
        case 0x2037f8u: goto label_2037f8;
        case 0x2037fcu: goto label_2037fc;
        case 0x203800u: goto label_203800;
        case 0x203804u: goto label_203804;
        case 0x203808u: goto label_203808;
        case 0x20380cu: goto label_20380c;
        case 0x203810u: goto label_203810;
        case 0x203814u: goto label_203814;
        case 0x203818u: goto label_203818;
        case 0x20381cu: goto label_20381c;
        case 0x203820u: goto label_203820;
        case 0x203824u: goto label_203824;
        case 0x203828u: goto label_203828;
        case 0x20382cu: goto label_20382c;
        case 0x203830u: goto label_203830;
        case 0x203834u: goto label_203834;
        case 0x203838u: goto label_203838;
        case 0x20383cu: goto label_20383c;
        case 0x203840u: goto label_203840;
        case 0x203844u: goto label_203844;
        case 0x203848u: goto label_203848;
        case 0x20384cu: goto label_20384c;
        case 0x203850u: goto label_203850;
        case 0x203854u: goto label_203854;
        case 0x203858u: goto label_203858;
        case 0x20385cu: goto label_20385c;
        case 0x203860u: goto label_203860;
        case 0x203864u: goto label_203864;
        case 0x203868u: goto label_203868;
        case 0x20386cu: goto label_20386c;
        case 0x203870u: goto label_203870;
        case 0x203874u: goto label_203874;
        case 0x203878u: goto label_203878;
        case 0x20387cu: goto label_20387c;
        case 0x203880u: goto label_203880;
        case 0x203884u: goto label_203884;
        case 0x203888u: goto label_203888;
        case 0x20388cu: goto label_20388c;
        case 0x203890u: goto label_203890;
        case 0x203894u: goto label_203894;
        case 0x203898u: goto label_203898;
        case 0x20389cu: goto label_20389c;
        case 0x2038a0u: goto label_2038a0;
        case 0x2038a4u: goto label_2038a4;
        case 0x2038a8u: goto label_2038a8;
        case 0x2038acu: goto label_2038ac;
        default: break;
    }

    ctx->pc = 0x202f48u;

label_202f48:
    // 0x202f48: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x202f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
label_202f4c:
    // 0x202f4c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x202f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_202f50:
    // 0x202f50: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x202f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
label_202f54:
    // 0x202f54: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x202f54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_202f58:
    // 0x202f58: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x202f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
label_202f5c:
    // 0x202f5c: 0x3129ffff  andi        $t1, $t1, 0xFFFF
    ctx->pc = 0x202f5cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
label_202f60:
    // 0x202f60: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x202f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
label_202f64:
    // 0x202f64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x202f64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_202f68:
    // 0x202f68: 0x8c435e80  lw          $v1, 0x5E80($v0)
    ctx->pc = 0x202f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24192)));
label_202f6c:
    // 0x202f6c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x202f6cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_202f70:
    // 0x202f70: 0xafa500b0  sw          $a1, 0xB0($sp)
    ctx->pc = 0x202f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 5));
label_202f74:
    // 0x202f74: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x202f74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_202f78:
    // 0x202f78: 0xafaa00bc  sw          $t2, 0xBC($sp)
    ctx->pc = 0x202f78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 10));
label_202f7c:
    // 0x202f7c: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x202f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
label_202f80:
    // 0x202f80: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x202f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
label_202f84:
    // 0x202f84: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x202f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
label_202f88:
    // 0x202f88: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x202f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
label_202f8c:
    // 0x202f8c: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x202f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
label_202f90:
    // 0x202f90: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x202f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
label_202f94:
    // 0x202f94: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x202f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
label_202f98:
    // 0x202f98: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x202f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
label_202f9c:
    // 0x202f9c: 0xafa600b4  sw          $a2, 0xB4($sp)
    ctx->pc = 0x202f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 6));
label_202fa0:
    // 0x202fa0: 0xafa900b8  sw          $t1, 0xB8($sp)
    ctx->pc = 0x202fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 9));
label_202fa4:
    // 0x202fa4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x202fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_202fa8:
    // 0x202fa8: 0x8e2200f4  lw          $v0, 0xF4($s1)
    ctx->pc = 0x202fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 244)));
label_202fac:
    // 0x202fac: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x202facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_202fb0:
    // 0x202fb0: 0x30420300  andi        $v0, $v0, 0x300
    ctx->pc = 0x202fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)768);
label_202fb4:
    // 0x202fb4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_202fb8:
    if (ctx->pc == 0x202FB8u) {
        ctx->pc = 0x202FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FB4u;
        // 0x202fb8: 0xafa300c4  sw          $v1, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202FBCu;
        goto label_202fbc;
    }
    ctx->pc = 0x202FB4u;
    {
        const bool branch_taken_0x202fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FB4u;
        // 0x202fb8: 0xafa300c4  sw          $v1, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202fb4) {
            ctx->pc = 0x202FC0u;
            goto label_202fc0;
        }
    }
    ctx->pc = 0x202FBCu;
label_202fbc:
    // 0x202fbc: 0x8e310018  lw          $s1, 0x18($s1)
    ctx->pc = 0x202fbcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_202fc0:
    // 0x202fc0: 0x8ee200f4  lw          $v0, 0xF4($s7)
    ctx->pc = 0x202fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 244)));
label_202fc4:
    // 0x202fc4: 0x30420300  andi        $v0, $v0, 0x300
    ctx->pc = 0x202fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)768);
label_202fc8:
    // 0x202fc8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_202fcc:
    if (ctx->pc == 0x202FCCu) {
        ctx->pc = 0x202FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FC8u;
        // 0x202fcc: 0x8ef70018  lw          $s7, 0x18($s7) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202FD0u;
        goto label_202fd0;
    }
    ctx->pc = 0x202FC8u;
    {
        const bool branch_taken_0x202fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x202fc8) {
            ctx->pc = 0x202FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202FC8u;
            // 0x202fcc: 0x8ef70018  lw          $s7, 0x18($s7) (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202FD0u;
            goto label_202fd0;
        }
    }
    ctx->pc = 0x202FD0u;
label_202fd0:
    // 0x202fd0: 0x56370003  bnel        $s1, $s7, . + 4 + (0x3 << 2)
label_202fd4:
    if (ctx->pc == 0x202FD4u) {
        ctx->pc = 0x202FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FD0u;
        // 0x202fd4: 0x8e2300f4  lw          $v1, 0xF4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202FD8u;
        goto label_202fd8;
    }
    ctx->pc = 0x202FD0u;
    {
        const bool branch_taken_0x202fd0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 23));
        if (branch_taken_0x202fd0) {
            ctx->pc = 0x202FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x202FD0u;
            // 0x202fd4: 0x8e2300f4  lw          $v1, 0xF4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 244)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202FE0u;
            goto label_202fe0;
        }
    }
    ctx->pc = 0x202FD8u;
label_202fd8:
    // 0x202fd8: 0x10000229  b           . + 4 + (0x229 << 2)
label_202fdc:
    if (ctx->pc == 0x202FDCu) {
        ctx->pc = 0x202FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FD8u;
        // 0x202fdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202FE0u;
        goto label_202fe0;
    }
    ctx->pc = 0x202FD8u;
    {
        const bool branch_taken_0x202fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FD8u;
        // 0x202fdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202fd8) {
            ctx->pc = 0x203880u;
            goto label_203880;
        }
    }
    ctx->pc = 0x202FE0u;
label_202fe0:
    // 0x202fe0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x202fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_202fe4:
    // 0x202fe4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x202fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_202fe8:
    // 0x202fe8: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
label_202fec:
    if (ctx->pc == 0x202FECu) {
        ctx->pc = 0x202FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FE8u;
        // 0x202fec: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202FF0u;
        goto label_202ff0;
    }
    ctx->pc = 0x202FE8u;
    {
        const bool branch_taken_0x202fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FE8u;
        // 0x202fec: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202fe8) {
            ctx->pc = 0x20313Cu;
            goto label_20313c;
        }
    }
    ctx->pc = 0x202FF0u;
label_202ff0:
    // 0x202ff0: 0x8ee200f4  lw          $v0, 0xF4($s7)
    ctx->pc = 0x202ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 244)));
label_202ff4:
    // 0x202ff4: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x202ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_202ff8:
    // 0x202ff8: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
label_202ffc:
    if (ctx->pc == 0x202FFCu) {
        ctx->pc = 0x202FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FF8u;
        // 0x202ffc: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203000u;
        goto label_203000;
    }
    ctx->pc = 0x202FF8u;
    {
        const bool branch_taken_0x202ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x202FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202FF8u;
        // 0x202ffc: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202ff8) {
            ctx->pc = 0x20313Cu;
            goto label_20313c;
        }
    }
    ctx->pc = 0x203000u;
label_203000:
    // 0x203000: 0x8e2400fc  lw          $a0, 0xFC($s1)
    ctx->pc = 0x203000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
label_203004:
    // 0x203004: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
label_203008:
    if (ctx->pc == 0x203008u) {
        ctx->pc = 0x203008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203004u;
        // 0x203008: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20300Cu;
        goto label_20300c;
    }
    ctx->pc = 0x203004u;
    {
        const bool branch_taken_0x203004 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x203008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203004u;
        // 0x203008: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203004) {
            ctx->pc = 0x203054u;
            goto label_203054;
        }
    }
    ctx->pc = 0x20300Cu;
label_20300c:
    // 0x20300c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x20300cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_203010:
    // 0x203010: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x203010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_203014:
    // 0x203014: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x203014u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_203018:
    // 0x203018: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x203018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_20301c:
    // 0x20301c: 0x5044000e  beql        $v0, $a0, . + 4 + (0xE << 2)
label_203020:
    if (ctx->pc == 0x203020u) {
        ctx->pc = 0x203020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20301Cu;
        // 0x203020: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203024u;
        goto label_203024;
    }
    ctx->pc = 0x20301Cu;
    {
        const bool branch_taken_0x20301c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x20301c) {
            ctx->pc = 0x203020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20301Cu;
            // 0x203020: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203058u;
            goto label_203058;
        }
    }
    ctx->pc = 0x203024u;
label_203024:
    // 0x203024: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x203024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_203028:
    // 0x203028: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x203028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_20302c:
    // 0x20302c: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x20302cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_203030:
    // 0x203030: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x203030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_203034:
    // 0x203034: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_203038:
    if (ctx->pc == 0x203038u) {
        ctx->pc = 0x203038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203034u;
        // 0x203038: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20303Cu;
        goto label_20303c;
    }
    ctx->pc = 0x203034u;
    {
        const bool branch_taken_0x203034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203034) {
            ctx->pc = 0x203038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203034u;
            // 0x203038: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203058u;
            goto label_203058;
        }
    }
    ctx->pc = 0x20303Cu;
label_20303c:
    // 0x20303c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x20303cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_203040:
    // 0x203040: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x203040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_203044:
    // 0x203044: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x203044u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_203048:
    // 0x203048: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x203048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_20304c:
    // 0x20304c: 0x1443fff6  bne         $v0, $v1, . + 4 + (-0xA << 2)
label_203050:
    if (ctx->pc == 0x203050u) {
        ctx->pc = 0x203050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20304Cu;
        // 0x203050: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203054u;
        goto label_203054;
    }
    ctx->pc = 0x20304Cu;
    {
        const bool branch_taken_0x20304c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x203050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20304Cu;
        // 0x203050: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20304c) {
            ctx->pc = 0x203028u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_203028;
        }
    }
    ctx->pc = 0x203054u;
label_203054:
    // 0x203054: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x203054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_203058:
    // 0x203058: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x203058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_20305c:
    // 0x20305c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x20305cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_203060:
    // 0x203060: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_203064:
    if (ctx->pc == 0x203064u) {
        ctx->pc = 0x203064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203060u;
        // 0x203064: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203068u;
        goto label_203068;
    }
    ctx->pc = 0x203060u;
    {
        const bool branch_taken_0x203060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x203064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203060u;
        // 0x203064: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203060) {
            ctx->pc = 0x203094u;
            goto label_203094;
        }
    }
    ctx->pc = 0x203068u;
label_203068:
    // 0x203068: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x203068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_20306c:
    // 0x20306c: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x20306cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_203070:
    // 0x203070: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x203070u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_203074:
    // 0x203074: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x203074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_203078:
    // 0x203078: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x203078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_20307c:
    // 0x20307c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x20307cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_203080:
    // 0x203080: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x203080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_203084:
    // 0x203084: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x203084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_203088:
    // 0x203088: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_20308c:
    if (ctx->pc == 0x20308Cu) {
        ctx->pc = 0x203090u;
        goto label_203090;
    }
    ctx->pc = 0x203088u;
    {
        const bool branch_taken_0x203088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x203088) {
            ctx->pc = 0x203094u;
            goto label_203094;
        }
    }
    ctx->pc = 0x203090u;
label_203090:
    // 0x203090: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x203090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_203094:
    // 0x203094: 0x108001fa  beqz        $a0, . + 4 + (0x1FA << 2)
label_203098:
    if (ctx->pc == 0x203098u) {
        ctx->pc = 0x203098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203094u;
        // 0x203098: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20309Cu;
        goto label_20309c;
    }
    ctx->pc = 0x203094u;
    {
        const bool branch_taken_0x203094 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x203098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203094u;
        // 0x203098: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203094) {
            ctx->pc = 0x203880u;
            goto label_203880;
        }
    }
    ctx->pc = 0x20309Cu;
label_20309c:
    // 0x20309c: 0x8ee500fc  lw          $a1, 0xFC($s7)
    ctx->pc = 0x20309cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 252)));
label_2030a0:
    // 0x2030a0: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
label_2030a4:
    if (ctx->pc == 0x2030A4u) {
        ctx->pc = 0x2030A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2030A0u;
        // 0x2030a4: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2030A8u;
        goto label_2030a8;
    }
    ctx->pc = 0x2030A0u;
    {
        const bool branch_taken_0x2030a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2030A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2030A0u;
        // 0x2030a4: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2030a0) {
            ctx->pc = 0x2030F0u;
            goto label_2030f0;
        }
    }
    ctx->pc = 0x2030A8u;
label_2030a8:
    // 0x2030a8: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x2030a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
label_2030ac:
    // 0x2030ac: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2030acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2030b0:
    // 0x2030b0: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x2030b0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_2030b4:
    // 0x2030b4: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x2030b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_2030b8:
    // 0x2030b8: 0x5045000e  beql        $v0, $a1, . + 4 + (0xE << 2)
label_2030bc:
    if (ctx->pc == 0x2030BCu) {
        ctx->pc = 0x2030BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2030B8u;
        // 0x2030bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2030C0u;
        goto label_2030c0;
    }
    ctx->pc = 0x2030B8u;
    {
        const bool branch_taken_0x2030b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2030b8) {
            ctx->pc = 0x2030BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2030B8u;
            // 0x2030bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2030F4u;
            goto label_2030f4;
        }
    }
    ctx->pc = 0x2030C0u;
label_2030c0:
    // 0x2030c0: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x2030c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_2030c4:
    // 0x2030c4: 0x0  nop
    ctx->pc = 0x2030c4u;
    // NOP
label_2030c8:
    // 0x2030c8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x2030c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2030cc:
    // 0x2030cc: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x2030ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_2030d0:
    // 0x2030d0: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_2030d4:
    if (ctx->pc == 0x2030D4u) {
        ctx->pc = 0x2030D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2030D0u;
        // 0x2030d4: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2030D8u;
        goto label_2030d8;
    }
    ctx->pc = 0x2030D0u;
    {
        const bool branch_taken_0x2030d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2030d0) {
            ctx->pc = 0x2030D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2030D0u;
            // 0x2030d4: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2030F4u;
            goto label_2030f4;
        }
    }
    ctx->pc = 0x2030D8u;
label_2030d8:
    // 0x2030d8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2030d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2030dc:
    // 0x2030dc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x2030dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2030e0:
    // 0x2030e0: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x2030e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_2030e4:
    // 0x2030e4: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x2030e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_2030e8:
    // 0x2030e8: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
label_2030ec:
    if (ctx->pc == 0x2030ECu) {
        ctx->pc = 0x2030ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2030E8u;
        // 0x2030ec: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2030F0u;
        goto label_2030f0;
    }
    ctx->pc = 0x2030E8u;
    {
        const bool branch_taken_0x2030e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2030ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2030E8u;
        // 0x2030ec: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2030e8) {
            ctx->pc = 0x2030C8u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_2030c8;
        }
    }
    ctx->pc = 0x2030F0u;
label_2030f0:
    // 0x2030f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2030f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2030f4:
    // 0x2030f4: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x2030f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_2030f8:
    // 0x2030f8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_2030fc:
    if (ctx->pc == 0x2030FCu) {
        ctx->pc = 0x2030FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2030F8u;
        // 0x2030fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203100u;
        goto label_203100;
    }
    ctx->pc = 0x2030F8u;
    {
        const bool branch_taken_0x2030f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2030FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2030F8u;
        // 0x2030fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2030f8) {
            ctx->pc = 0x20312Cu;
            goto label_20312c;
        }
    }
    ctx->pc = 0x203100u;
label_203100:
    // 0x203100: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x203100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_203104:
    // 0x203104: 0x61dc2  srl         $v1, $a2, 23
    ctx->pc = 0x203104u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
label_203108:
    // 0x203108: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x203108u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_20310c:
    // 0x20310c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x20310cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_203110:
    // 0x203110: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x203110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_203114:
    // 0x203114: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x203114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_203118:
    // 0x203118: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x203118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_20311c:
    // 0x20311c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20311cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_203120:
    // 0x203120: 0x14460002  bne         $v0, $a2, . + 4 + (0x2 << 2)
label_203124:
    if (ctx->pc == 0x203124u) {
        ctx->pc = 0x203128u;
        goto label_203128;
    }
    ctx->pc = 0x203120u;
    {
        const bool branch_taken_0x203120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x203120) {
            ctx->pc = 0x20312Cu;
            goto label_20312c;
        }
    }
    ctx->pc = 0x203128u;
label_203128:
    // 0x203128: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x203128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_20312c:
    // 0x20312c: 0xc077646  jal         func_1DD918
label_203130:
    if (ctx->pc == 0x203130u) {
        ctx->pc = 0x203130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20312Cu;
        // 0x203130: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203134u;
        goto label_203134;
    }
    ctx->pc = 0x20312Cu;
    SET_GPR_U32(ctx, 31, 0x203134u);
    ctx->pc = 0x203130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20312Cu;
    // 0x203130: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD918u, 0x20312Cu, 0x203134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203134u;
label_203134:
    // 0x203134: 0x100001d2  b           . + 4 + (0x1D2 << 2)
label_203138:
    if (ctx->pc == 0x203138u) {
        ctx->pc = 0x203138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203134u;
        // 0x203138: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20313Cu;
        goto label_20313c;
    }
    ctx->pc = 0x203134u;
    {
        const bool branch_taken_0x203134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203134u;
        // 0x203138: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203134) {
            ctx->pc = 0x203880u;
            goto label_203880;
        }
    }
    ctx->pc = 0x20313Cu;
label_20313c:
    // 0x20313c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x20313cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_203140:
    // 0x203140: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
label_203144:
    if (ctx->pc == 0x203144u) {
        ctx->pc = 0x203144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203140u;
        // 0x203144: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x203148u;
        goto label_203148;
    }
    ctx->pc = 0x203140u;
    {
        const bool branch_taken_0x203140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x203144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203140u;
        // 0x203144: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x203140) {
            ctx->pc = 0x20328Cu;
            goto label_20328c;
        }
    }
    ctx->pc = 0x203148u;
label_203148:
    // 0x203148: 0x8ee200f4  lw          $v0, 0xF4($s7)
    ctx->pc = 0x203148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 244)));
label_20314c:
    // 0x20314c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x20314cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_203150:
    // 0x203150: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
label_203154:
    if (ctx->pc == 0x203154u) {
        ctx->pc = 0x203154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203150u;
        // 0x203154: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x203158u;
        goto label_203158;
    }
    ctx->pc = 0x203150u;
    {
        const bool branch_taken_0x203150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x203154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203150u;
        // 0x203154: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x203150) {
            ctx->pc = 0x20328Cu;
            goto label_20328c;
        }
    }
    ctx->pc = 0x203158u;
label_203158:
    // 0x203158: 0x8e2400fc  lw          $a0, 0xFC($s1)
    ctx->pc = 0x203158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
label_20315c:
    // 0x20315c: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
label_203160:
    if (ctx->pc == 0x203160u) {
        ctx->pc = 0x203160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20315Cu;
        // 0x203160: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203164u;
        goto label_203164;
    }
    ctx->pc = 0x20315Cu;
    {
        const bool branch_taken_0x20315c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x203160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20315Cu;
        // 0x203160: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20315c) {
            ctx->pc = 0x2031A8u;
            goto label_2031a8;
        }
    }
    ctx->pc = 0x203164u;
label_203164:
    // 0x203164: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x203164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
label_203168:
    // 0x203168: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x203168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_20316c:
    // 0x20316c: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x20316cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_203170:
    // 0x203170: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x203170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_203174:
    // 0x203174: 0x5044000d  beql        $v0, $a0, . + 4 + (0xD << 2)
label_203178:
    if (ctx->pc == 0x203178u) {
        ctx->pc = 0x203178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203174u;
        // 0x203178: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20317Cu;
        goto label_20317c;
    }
    ctx->pc = 0x203174u;
    {
        const bool branch_taken_0x203174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x203174) {
            ctx->pc = 0x203178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203174u;
            // 0x203178: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2031ACu;
            goto label_2031ac;
        }
    }
    ctx->pc = 0x20317Cu;
label_20317c:
    // 0x20317c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x20317cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_203180:
    // 0x203180: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x203180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_203184:
    // 0x203184: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x203184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_203188:
    // 0x203188: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_20318c:
    if (ctx->pc == 0x20318Cu) {
        ctx->pc = 0x20318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203188u;
        // 0x20318c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203190u;
        goto label_203190;
    }
    ctx->pc = 0x203188u;
    {
        const bool branch_taken_0x203188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203188) {
            ctx->pc = 0x20318Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203188u;
            // 0x20318c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2031ACu;
            goto label_2031ac;
        }
    }
    ctx->pc = 0x203190u;
label_203190:
    // 0x203190: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x203190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_203194:
    // 0x203194: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x203194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_203198:
    // 0x203198: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x203198u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_20319c:
    // 0x20319c: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x20319cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_2031a0:
    // 0x2031a0: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
label_2031a4:
    if (ctx->pc == 0x2031A4u) {
        ctx->pc = 0x2031A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2031A0u;
        // 0x2031a4: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2031A8u;
        goto label_2031a8;
    }
    ctx->pc = 0x2031A0u;
    {
        const bool branch_taken_0x2031a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2031A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2031A0u;
        // 0x2031a4: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2031a0) {
            ctx->pc = 0x203180u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_203180;
        }
    }
    ctx->pc = 0x2031A8u;
label_2031a8:
    // 0x2031a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2031a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2031ac:
    // 0x2031ac: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x2031acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_2031b0:
    // 0x2031b0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_2031b4:
    if (ctx->pc == 0x2031B4u) {
        ctx->pc = 0x2031B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2031B0u;
        // 0x2031b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2031B8u;
        goto label_2031b8;
    }
    ctx->pc = 0x2031B0u;
    {
        const bool branch_taken_0x2031b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2031B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2031B0u;
        // 0x2031b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2031b0) {
            ctx->pc = 0x2031E4u;
            goto label_2031e4;
        }
    }
    ctx->pc = 0x2031B8u;
label_2031b8:
    // 0x2031b8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2031b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2031bc:
    // 0x2031bc: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x2031bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_2031c0:
    // 0x2031c0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2031c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2031c4:
    // 0x2031c4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x2031c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_2031c8:
    // 0x2031c8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x2031c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_2031cc:
    // 0x2031cc: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x2031ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_2031d0:
    // 0x2031d0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2031d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2031d4:
    // 0x2031d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2031d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2031d8:
    // 0x2031d8: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_2031dc:
    if (ctx->pc == 0x2031DCu) {
        ctx->pc = 0x2031E0u;
        goto label_2031e0;
    }
    ctx->pc = 0x2031D8u;
    {
        const bool branch_taken_0x2031d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2031d8) {
            ctx->pc = 0x2031E4u;
            goto label_2031e4;
        }
    }
    ctx->pc = 0x2031E0u;
label_2031e0:
    // 0x2031e0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2031e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2031e4:
    // 0x2031e4: 0x108001a6  beqz        $a0, . + 4 + (0x1A6 << 2)
label_2031e8:
    if (ctx->pc == 0x2031E8u) {
        ctx->pc = 0x2031E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2031E4u;
        // 0x2031e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2031ECu;
        goto label_2031ec;
    }
    ctx->pc = 0x2031E4u;
    {
        const bool branch_taken_0x2031e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2031E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2031E4u;
        // 0x2031e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2031e4) {
            ctx->pc = 0x203880u;
            goto label_203880;
        }
    }
    ctx->pc = 0x2031ECu;
label_2031ec:
    // 0x2031ec: 0x8ee500fc  lw          $a1, 0xFC($s7)
    ctx->pc = 0x2031ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 252)));
label_2031f0:
    // 0x2031f0: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
label_2031f4:
    if (ctx->pc == 0x2031F4u) {
        ctx->pc = 0x2031F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2031F0u;
        // 0x2031f4: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2031F8u;
        goto label_2031f8;
    }
    ctx->pc = 0x2031F0u;
    {
        const bool branch_taken_0x2031f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2031F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2031F0u;
        // 0x2031f4: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2031f0) {
            ctx->pc = 0x203240u;
            goto label_203240;
        }
    }
    ctx->pc = 0x2031F8u;
label_2031f8:
    // 0x2031f8: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x2031f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
label_2031fc:
    // 0x2031fc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2031fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_203200:
    // 0x203200: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x203200u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_203204:
    // 0x203204: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x203204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_203208:
    // 0x203208: 0x5045000e  beql        $v0, $a1, . + 4 + (0xE << 2)
label_20320c:
    if (ctx->pc == 0x20320Cu) {
        ctx->pc = 0x20320Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203208u;
        // 0x20320c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203210u;
        goto label_203210;
    }
    ctx->pc = 0x203208u;
    {
        const bool branch_taken_0x203208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x203208) {
            ctx->pc = 0x20320Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203208u;
            // 0x20320c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203244u;
            goto label_203244;
        }
    }
    ctx->pc = 0x203210u;
label_203210:
    // 0x203210: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x203210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_203214:
    // 0x203214: 0x0  nop
    ctx->pc = 0x203214u;
    // NOP
label_203218:
    // 0x203218: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x203218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_20321c:
    // 0x20321c: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x20321cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_203220:
    // 0x203220: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_203224:
    if (ctx->pc == 0x203224u) {
        ctx->pc = 0x203224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203220u;
        // 0x203224: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203228u;
        goto label_203228;
    }
    ctx->pc = 0x203220u;
    {
        const bool branch_taken_0x203220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203220) {
            ctx->pc = 0x203224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203220u;
            // 0x203224: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203244u;
            goto label_203244;
        }
    }
    ctx->pc = 0x203228u;
label_203228:
    // 0x203228: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x203228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_20322c:
    // 0x20322c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x20322cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_203230:
    // 0x203230: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x203230u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_203234:
    // 0x203234: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x203234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_203238:
    // 0x203238: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
label_20323c:
    if (ctx->pc == 0x20323Cu) {
        ctx->pc = 0x20323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203238u;
        // 0x20323c: 0x8fa50054  lw          $a1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203240u;
        goto label_203240;
    }
    ctx->pc = 0x203238u;
    {
        const bool branch_taken_0x203238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x20323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203238u;
        // 0x20323c: 0x8fa50054  lw          $a1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203238) {
            ctx->pc = 0x203218u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_203218;
        }
    }
    ctx->pc = 0x203240u;
label_203240:
    // 0x203240: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x203240u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_203244:
    // 0x203244: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x203244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_203248:
    // 0x203248: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_20324c:
    if (ctx->pc == 0x20324Cu) {
        ctx->pc = 0x20324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203248u;
        // 0x20324c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203250u;
        goto label_203250;
    }
    ctx->pc = 0x203248u;
    {
        const bool branch_taken_0x203248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203248u;
        // 0x20324c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203248) {
            ctx->pc = 0x20327Cu;
            goto label_20327c;
        }
    }
    ctx->pc = 0x203250u;
label_203250:
    // 0x203250: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x203250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_203254:
    // 0x203254: 0x61dc2  srl         $v1, $a2, 23
    ctx->pc = 0x203254u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
label_203258:
    // 0x203258: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x203258u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_20325c:
    // 0x20325c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x20325cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_203260:
    // 0x203260: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x203260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_203264:
    // 0x203264: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x203264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_203268:
    // 0x203268: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x203268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_20326c:
    // 0x20326c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20326cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_203270:
    // 0x203270: 0x14460002  bne         $v0, $a2, . + 4 + (0x2 << 2)
label_203274:
    if (ctx->pc == 0x203274u) {
        ctx->pc = 0x203278u;
        goto label_203278;
    }
    ctx->pc = 0x203270u;
    {
        const bool branch_taken_0x203270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x203270) {
            ctx->pc = 0x20327Cu;
            goto label_20327c;
        }
    }
    ctx->pc = 0x203278u;
label_203278:
    // 0x203278: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x203278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_20327c:
    // 0x20327c: 0xc085394  jal         func_214E50
label_203280:
    if (ctx->pc == 0x203280u) {
        ctx->pc = 0x203280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20327Cu;
        // 0x203280: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203284u;
        goto label_203284;
    }
    ctx->pc = 0x20327Cu;
    SET_GPR_U32(ctx, 31, 0x203284u);
    ctx->pc = 0x203280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20327Cu;
    // 0x203280: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214E50u, 0x20327Cu, 0x203284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203284u;
label_203284:
    // 0x203284: 0x1000017e  b           . + 4 + (0x17E << 2)
label_203288:
    if (ctx->pc == 0x203288u) {
        ctx->pc = 0x203288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203284u;
        // 0x203288: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20328Cu;
        goto label_20328c;
    }
    ctx->pc = 0x203284u;
    {
        const bool branch_taken_0x203284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203284u;
        // 0x203288: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203284) {
            ctx->pc = 0x203880u;
            goto label_203880;
        }
    }
    ctx->pc = 0x20328Cu;
label_20328c:
    // 0x20328c: 0x1040017c  beqz        $v0, . + 4 + (0x17C << 2)
label_203290:
    if (ctx->pc == 0x203290u) {
        ctx->pc = 0x203290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20328Cu;
        // 0x203290: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203294u;
        goto label_203294;
    }
    ctx->pc = 0x20328Cu;
    {
        const bool branch_taken_0x20328c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x203290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20328Cu;
        // 0x203290: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20328c) {
            ctx->pc = 0x203880u;
            goto label_203880;
        }
    }
    ctx->pc = 0x203294u;
label_203294:
    // 0x203294: 0x8ee200f4  lw          $v0, 0xF4($s7)
    ctx->pc = 0x203294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 244)));
label_203298:
    // 0x203298: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x203298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_20329c:
    // 0x20329c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_2032a0:
    if (ctx->pc == 0x2032A0u) {
        ctx->pc = 0x2032A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20329Cu;
        // 0x2032a0: 0x8e2300fc  lw          $v1, 0xFC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2032A4u;
        goto label_2032a4;
    }
    ctx->pc = 0x20329Cu;
    {
        const bool branch_taken_0x20329c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20329c) {
            ctx->pc = 0x2032A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20329Cu;
            // 0x2032a0: 0x8e2300fc  lw          $v1, 0xFC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2032ACu;
            goto label_2032ac;
        }
    }
    ctx->pc = 0x2032A4u;
label_2032a4:
    // 0x2032a4: 0x10000176  b           . + 4 + (0x176 << 2)
label_2032a8:
    if (ctx->pc == 0x2032A8u) {
        ctx->pc = 0x2032A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032A4u;
        // 0x2032a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2032ACu;
        goto label_2032ac;
    }
    ctx->pc = 0x2032A4u;
    {
        const bool branch_taken_0x2032a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2032A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032A4u;
        // 0x2032a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2032a4) {
            ctx->pc = 0x203880u;
            goto label_203880;
        }
    }
    ctx->pc = 0x2032ACu;
label_2032ac:
    // 0x2032ac: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_2032b0:
    if (ctx->pc == 0x2032B0u) {
        ctx->pc = 0x2032B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032ACu;
        // 0x2032b0: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2032B4u;
        goto label_2032b4;
    }
    ctx->pc = 0x2032ACu;
    {
        const bool branch_taken_0x2032ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2032B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032ACu;
        // 0x2032b0: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2032ac) {
            ctx->pc = 0x2032E8u;
            goto label_2032e8;
        }
    }
    ctx->pc = 0x2032B4u;
label_2032b4:
    // 0x2032b4: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x2032b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_2032b8:
    // 0x2032b8: 0x10000007  b           . + 4 + (0x7 << 2)
label_2032bc:
    if (ctx->pc == 0x2032BCu) {
        ctx->pc = 0x2032BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032B8u;
        // 0x2032bc: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2032C0u;
        goto label_2032c0;
    }
    ctx->pc = 0x2032B8u;
    {
        const bool branch_taken_0x2032b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2032BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032B8u;
        // 0x2032bc: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2032b8) {
            ctx->pc = 0x2032D8u;
            goto label_2032d8;
        }
    }
    ctx->pc = 0x2032C0u;
label_2032c0:
    // 0x2032c0: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2032c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2032c4:
    // 0x2032c4: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x2032c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_2032c8:
    // 0x2032c8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_2032cc:
    if (ctx->pc == 0x2032CCu) {
        ctx->pc = 0x2032CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032C8u;
        // 0x2032cc: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2032D0u;
        goto label_2032d0;
    }
    ctx->pc = 0x2032C8u;
    {
        const bool branch_taken_0x2032c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2032c8) {
            ctx->pc = 0x2032CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2032C8u;
            // 0x2032cc: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2032ECu;
            goto label_2032ec;
        }
    }
    ctx->pc = 0x2032D0u;
label_2032d0:
    // 0x2032d0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2032d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2032d4:
    // 0x2032d4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x2032d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_2032d8:
    // 0x2032d8: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x2032d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_2032dc:
    // 0x2032dc: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x2032dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_2032e0:
    // 0x2032e0: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
label_2032e4:
    if (ctx->pc == 0x2032E4u) {
        ctx->pc = 0x2032E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032E0u;
        // 0x2032e4: 0x8fa40064  lw          $a0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2032E8u;
        goto label_2032e8;
    }
    ctx->pc = 0x2032E0u;
    {
        const bool branch_taken_0x2032e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2032E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032E0u;
        // 0x2032e4: 0x8fa40064  lw          $a0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2032e0) {
            ctx->pc = 0x2032C0u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_2032c0;
        }
    }
    ctx->pc = 0x2032E8u;
label_2032e8:
    // 0x2032e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2032e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2032ec:
    // 0x2032ec: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x2032ecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2032f0:
    // 0x2032f0: 0x33c20007  andi        $v0, $fp, 0x7
    ctx->pc = 0x2032f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)7);
label_2032f4:
    // 0x2032f4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_2032f8:
    if (ctx->pc == 0x2032F8u) {
        ctx->pc = 0x2032F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032F4u;
        // 0x2032f8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2032FCu;
        goto label_2032fc;
    }
    ctx->pc = 0x2032F4u;
    {
        const bool branch_taken_0x2032f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2032F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2032F4u;
        // 0x2032f8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2032f4) {
            ctx->pc = 0x20332Cu;
            goto label_20332c;
        }
    }
    ctx->pc = 0x2032FCu;
label_2032fc:
    // 0x2032fc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2032fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_203300:
    // 0x203300: 0x1e1dc2  srl         $v1, $fp, 23
    ctx->pc = 0x203300u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 23));
label_203304:
    // 0x203304: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x203304u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_203308:
    // 0x203308: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x203308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_20330c:
    // 0x20330c: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x20330cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_203310:
    // 0x203310: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x203310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_203314:
    // 0x203314: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x203314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_203318:
    // 0x203318: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x203318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_20331c:
    // 0x20331c: 0x145e0002  bne         $v0, $fp, . + 4 + (0x2 << 2)
label_203320:
    if (ctx->pc == 0x203320u) {
        ctx->pc = 0x203320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20331Cu;
        // 0x203320: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203324u;
        goto label_203324;
    }
    ctx->pc = 0x20331Cu;
    {
        const bool branch_taken_0x20331c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x203320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20331Cu;
        // 0x203320: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20331c) {
            ctx->pc = 0x203328u;
            goto label_203328;
        }
    }
    ctx->pc = 0x203324u;
label_203324:
    // 0x203324: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x203324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_203328:
    // 0x203328: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x203328u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_20332c:
    // 0x20332c: 0x8ee300fc  lw          $v1, 0xFC($s7)
    ctx->pc = 0x20332cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 252)));
label_203330:
    // 0x203330: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_203334:
    if (ctx->pc == 0x203334u) {
        ctx->pc = 0x203334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203330u;
        // 0x203334: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203338u;
        goto label_203338;
    }
    ctx->pc = 0x203330u;
    {
        const bool branch_taken_0x203330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x203334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203330u;
        // 0x203334: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203330) {
            ctx->pc = 0x203370u;
            goto label_203370;
        }
    }
    ctx->pc = 0x203338u;
label_203338:
    // 0x203338: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x203338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
label_20333c:
    // 0x20333c: 0x10000008  b           . + 4 + (0x8 << 2)
label_203340:
    if (ctx->pc == 0x203340u) {
        ctx->pc = 0x203340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20333Cu;
        // 0x203340: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203344u;
        goto label_203344;
    }
    ctx->pc = 0x20333Cu;
    {
        const bool branch_taken_0x20333c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20333Cu;
        // 0x203340: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20333c) {
            ctx->pc = 0x203360u;
            goto label_203360;
        }
    }
    ctx->pc = 0x203344u;
label_203344:
    // 0x203344: 0x0  nop
    ctx->pc = 0x203344u;
    // NOP
label_203348:
    // 0x203348: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x203348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_20334c:
    // 0x20334c: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x20334cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_203350:
    // 0x203350: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_203354:
    if (ctx->pc == 0x203354u) {
        ctx->pc = 0x203354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203350u;
        // 0x203354: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203358u;
        goto label_203358;
    }
    ctx->pc = 0x203350u;
    {
        const bool branch_taken_0x203350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203350) {
            ctx->pc = 0x203354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203350u;
            // 0x203354: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203374u;
            goto label_203374;
        }
    }
    ctx->pc = 0x203358u;
label_203358:
    // 0x203358: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x203358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_20335c:
    // 0x20335c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20335cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_203360:
    // 0x203360: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x203360u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_203364:
    // 0x203364: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x203364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_203368:
    // 0x203368: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
label_20336c:
    if (ctx->pc == 0x20336Cu) {
        ctx->pc = 0x20336Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203368u;
        // 0x20336c: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203370u;
        goto label_203370;
    }
    ctx->pc = 0x203368u;
    {
        const bool branch_taken_0x203368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x20336Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203368u;
        // 0x20336c: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203368) {
            ctx->pc = 0x203348u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_203348;
        }
    }
    ctx->pc = 0x203370u;
label_203370:
    // 0x203370: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x203370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_203374:
    // 0x203374: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x203374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_203378:
    // 0x203378: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_20337c:
    if (ctx->pc == 0x20337Cu) {
        ctx->pc = 0x20337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203378u;
        // 0x20337c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203380u;
        goto label_203380;
    }
    ctx->pc = 0x203378u;
    {
        const bool branch_taken_0x203378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203378u;
        // 0x20337c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203378) {
            ctx->pc = 0x2033B0u;
            goto label_2033b0;
        }
    }
    ctx->pc = 0x203380u;
label_203380:
    // 0x203380: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x203380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_203384:
    // 0x203384: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x203384u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_203388:
    // 0x203388: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x203388u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_20338c:
    // 0x20338c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x20338cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_203390:
    // 0x203390: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x203390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_203394:
    // 0x203394: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x203394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_203398:
    // 0x203398: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x203398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_20339c:
    // 0x20339c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20339cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2033a0:
    // 0x2033a0: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_2033a4:
    if (ctx->pc == 0x2033A4u) {
        ctx->pc = 0x2033A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2033A0u;
        // 0x2033a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2033A8u;
        goto label_2033a8;
    }
    ctx->pc = 0x2033A0u;
    {
        const bool branch_taken_0x2033a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2033A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2033A0u;
        // 0x2033a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2033a0) {
            ctx->pc = 0x2033ACu;
            goto label_2033ac;
        }
    }
    ctx->pc = 0x2033A8u;
label_2033a8:
    // 0x2033a8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2033a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2033ac:
    // 0x2033ac: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2033acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2033b0:
    // 0x2033b0: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x2033b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_2033b4:
    // 0x2033b4: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x2033b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_2033b8:
    // 0x2033b8: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x2033b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_2033bc:
    // 0x2033bc: 0x40f809  jalr        $v0
label_2033c0:
    if (ctx->pc == 0x2033C0u) {
        ctx->pc = 0x2033C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2033BCu;
        // 0x2033c0: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2033C4u;
        goto label_2033c4;
    }
    ctx->pc = 0x2033BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2033C4u);
        ctx->pc = 0x2033C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2033BCu;
        // 0x2033c0: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2033BCu, 0x2033C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2033C4u;
label_2033c4:
    // 0x2033c4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2033c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2033c8:
    // 0x2033c8: 0x8e62004c  lw          $v0, 0x4C($s3)
    ctx->pc = 0x2033c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
label_2033cc:
    // 0x2033cc: 0x1040012c  beqz        $v0, . + 4 + (0x12C << 2)
label_2033d0:
    if (ctx->pc == 0x2033D0u) {
        ctx->pc = 0x2033D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2033CCu;
        // 0x2033d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2033D4u;
        goto label_2033d4;
    }
    ctx->pc = 0x2033CCu;
    {
        const bool branch_taken_0x2033cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2033D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2033CCu;
        // 0x2033d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2033cc) {
            ctx->pc = 0x203880u;
            goto label_203880;
        }
    }
    ctx->pc = 0x2033D4u;
label_2033d4:
    // 0x2033d4: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x2033d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_2033d8:
    // 0x2033d8: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x2033d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_2033dc:
    // 0x2033dc: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x2033dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_2033e0:
    // 0x2033e0: 0x40f809  jalr        $v0
label_2033e4:
    if (ctx->pc == 0x2033E4u) {
        ctx->pc = 0x2033E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2033E0u;
        // 0x2033e4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2033E8u;
        goto label_2033e8;
    }
    ctx->pc = 0x2033E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2033E8u);
        ctx->pc = 0x2033E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2033E0u;
        // 0x2033e4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2033E0u, 0x2033E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2033E8u;
label_2033e8:
    // 0x2033e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2033e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2033ec:
    // 0x2033ec: 0x8e42004c  lw          $v0, 0x4C($s2)
    ctx->pc = 0x2033ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_2033f0:
    // 0x2033f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_2033f4:
    if (ctx->pc == 0x2033F4u) {
        ctx->pc = 0x2033F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2033F0u;
        // 0x2033f4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2033F8u;
        goto label_2033f8;
    }
    ctx->pc = 0x2033F0u;
    {
        const bool branch_taken_0x2033f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2033F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2033F0u;
        // 0x2033f4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2033f0) {
            ctx->pc = 0x203418u;
            goto label_203418;
        }
    }
    ctx->pc = 0x2033F8u;
label_2033f8:
    // 0x2033f8: 0x8e430098  lw          $v1, 0x98($s2)
    ctx->pc = 0x2033f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 152)));
label_2033fc:
    // 0x2033fc: 0x8c42ed58  lw          $v0, -0x12A8($v0)
    ctx->pc = 0x2033fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962520)));
label_203400:
    // 0x203400: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_203404:
    if (ctx->pc == 0x203404u) {
        ctx->pc = 0x203404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203400u;
        // 0x203404: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203408u;
        goto label_203408;
    }
    ctx->pc = 0x203400u;
    {
        const bool branch_taken_0x203400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x203404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203400u;
        // 0x203404: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203400) {
            ctx->pc = 0x20341Cu;
            goto label_20341c;
        }
    }
    ctx->pc = 0x203408u;
label_203408:
    // 0x203408: 0xae420098  sw          $v0, 0x98($s2)
    ctx->pc = 0x203408u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 2));
label_20340c:
    // 0x20340c: 0xc081522  jal         func_205488
label_203410:
    if (ctx->pc == 0x203410u) {
        ctx->pc = 0x203410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20340Cu;
        // 0x203410: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203414u;
        goto label_203414;
    }
    ctx->pc = 0x20340Cu;
    SET_GPR_U32(ctx, 31, 0x203414u);
    ctx->pc = 0x203410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20340Cu;
    // 0x203410: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205488u, 0x20340Cu, 0x203414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203414u;
label_203414:
    // 0x203414: 0x0  nop
    ctx->pc = 0x203414u;
    // NOP
label_203418:
    // 0x203418: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x203418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20341c:
    // 0x20341c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20341cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_203420:
    // 0x203420: 0xc090d5c  jal         func_243570
label_203424:
    if (ctx->pc == 0x203424u) {
        ctx->pc = 0x203424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203420u;
        // 0x203424: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203428u;
        goto label_203428;
    }
    ctx->pc = 0x203420u;
    SET_GPR_U32(ctx, 31, 0x203428u);
    ctx->pc = 0x203424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203420u;
    // 0x203424: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243570u, 0x203420u, 0x203428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203428u;
label_203428:
    // 0x203428: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_20342c:
    if (ctx->pc == 0x20342Cu) {
        ctx->pc = 0x20342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203428u;
        // 0x20342c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203430u;
        goto label_203430;
    }
    ctx->pc = 0x203428u;
    {
        const bool branch_taken_0x203428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x203428) {
            ctx->pc = 0x20342Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203428u;
            // 0x20342c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203440u;
            goto label_203440;
        }
    }
    ctx->pc = 0x203430u;
label_203430:
    // 0x203430: 0xc06f9e8  jal         func_1BE7A0
label_203434:
    if (ctx->pc == 0x203434u) {
        ctx->pc = 0x203438u;
        goto label_203438;
    }
    ctx->pc = 0x203430u;
    SET_GPR_U32(ctx, 31, 0x203438u);
    ctx->pc = 0x1BE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE7A0u, 0x203430u, 0x203438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203438u;
label_203438:
    // 0x203438: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_20343c:
    if (ctx->pc == 0x20343Cu) {
        ctx->pc = 0x20343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203438u;
        // 0x20343c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203440u;
        goto label_203440;
    }
    ctx->pc = 0x203438u;
    {
        const bool branch_taken_0x203438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x203438) {
            ctx->pc = 0x20343Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203438u;
            // 0x20343c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203440u;
            goto label_203440;
        }
    }
    ctx->pc = 0x203440u;
label_203440:
    // 0x203440: 0x1600010f  bnez        $s0, . + 4 + (0x10F << 2)
label_203444:
    if (ctx->pc == 0x203444u) {
        ctx->pc = 0x203444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203440u;
        // 0x203444: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203448u;
        goto label_203448;
    }
    ctx->pc = 0x203440u;
    {
        const bool branch_taken_0x203440 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203440u;
        // 0x203444: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203440) {
            ctx->pc = 0x203880u;
            goto label_203880;
        }
    }
    ctx->pc = 0x203448u;
label_203448:
    // 0x203448: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x203448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_20344c:
    // 0x20344c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20344cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_203450:
    // 0x203450: 0xc0823c4  jal         func_208F10
label_203454:
    if (ctx->pc == 0x203454u) {
        ctx->pc = 0x203454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203450u;
        // 0x203454: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203458u;
        goto label_203458;
    }
    ctx->pc = 0x203450u;
    SET_GPR_U32(ctx, 31, 0x203458u);
    ctx->pc = 0x203454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203450u;
    // 0x203454: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F10u, 0x203450u, 0x203458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203458u;
label_203458:
    // 0x203458: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x203458u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20345c:
    // 0x20345c: 0x12800108  beqz        $s4, . + 4 + (0x108 << 2)
label_203460:
    if (ctx->pc == 0x203460u) {
        ctx->pc = 0x203460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20345Cu;
        // 0x203460: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203464u;
        goto label_203464;
    }
    ctx->pc = 0x20345Cu;
    {
        const bool branch_taken_0x20345c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x203460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20345Cu;
        // 0x203460: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20345c) {
            ctx->pc = 0x203880u;
            goto label_203880;
        }
    }
    ctx->pc = 0x203464u;
label_203464:
    // 0x203464: 0xc0909c4  jal         func_242710
label_203468:
    if (ctx->pc == 0x203468u) {
        ctx->pc = 0x203468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203464u;
        // 0x203468: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20346Cu;
        goto label_20346c;
    }
    ctx->pc = 0x203464u;
    SET_GPR_U32(ctx, 31, 0x20346Cu);
    ctx->pc = 0x203468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203464u;
    // 0x203468: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x203464u, 0x20346Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20346Cu;
label_20346c:
    // 0x20346c: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x20346cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_203470:
    // 0x203470: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x203470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_203474:
    // 0x203474: 0xc0909c4  jal         func_242710
label_203478:
    if (ctx->pc == 0x203478u) {
        ctx->pc = 0x203478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203474u;
        // 0x203478: 0x7fa200e0  sq          $v0, 0xE0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20347Cu;
        goto label_20347c;
    }
    ctx->pc = 0x203474u;
    SET_GPR_U32(ctx, 31, 0x20347Cu);
    ctx->pc = 0x203478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203474u;
    // 0x203478: 0x7fa200e0  sq          $v0, 0xE0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x203474u, 0x20347Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20347Cu;
label_20347c:
    // 0x20347c: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x20347cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_203480:
    // 0x203480: 0xdba200e0  lqc2        $vf2, 0xE0($sp)
    ctx->pc = 0x203480u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_203484:
    // 0x203484: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x203484u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_203488:
    // 0x203488: 0xfba200d0  sqc2        $vf2, 0xD0($sp)
    ctx->pc = 0x203488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[2]));
label_20348c:
    // 0x20348c: 0x9282001a  lbu         $v0, 0x1A($s4)
    ctx->pc = 0x20348cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 26)));
label_203490:
    // 0x203490: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x203490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_203494:
    // 0x203494: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_203498:
    if (ctx->pc == 0x203498u) {
        ctx->pc = 0x203498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203494u;
        // 0x203498: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20349Cu;
        goto label_20349c;
    }
    ctx->pc = 0x203494u;
    {
        const bool branch_taken_0x203494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x203498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203494u;
        // 0x203498: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203494) {
            ctx->pc = 0x203500u;
            goto label_203500;
        }
    }
    ctx->pc = 0x20349Cu;
label_20349c:
    // 0x20349c: 0xc0909c4  jal         func_242710
label_2034a0:
    if (ctx->pc == 0x2034A0u) {
        ctx->pc = 0x2034A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20349Cu;
        // 0x2034a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2034A4u;
        goto label_2034a4;
    }
    ctx->pc = 0x20349Cu;
    SET_GPR_U32(ctx, 31, 0x2034A4u);
    ctx->pc = 0x2034A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20349Cu;
    // 0x2034a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x20349Cu, 0x2034A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2034A4u;
label_2034a4:
    // 0x2034a4: 0xd8410020  lqc2        $vf1, 0x20($v0)
    ctx->pc = 0x2034a4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
label_2034a8:
    // 0x2034a8: 0x4be000ec  vsub.xyzw   $vf3, $vf0, $vf0
    ctx->pc = 0x2034a8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_2034ac:
    // 0x2034ac: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x2034acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
label_2034b0:
    // 0x2034b0: 0x4be118ec  vsub.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x2034b0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_2034b4:
    // 0x2034b4: 0xdba400d0  lqc2        $vf4, 0xD0($sp)
    ctx->pc = 0x2034b4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2034b8:
    // 0x2034b8: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x2034b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_2034bc:
    // 0x2034bc: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x2034bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_2034c0:
    // 0x2034c0: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x2034c0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_2034c4:
    // 0x2034c4: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x2034c4u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_2034c8:
    // 0x2034c8: 0x4a0003bf  vwaitq
    ctx->pc = 0x2034c8u;
    // VWAITQ (Q already resolved in this runtime)
label_2034cc:
    // 0x2034cc: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x2034ccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_2034d0:
    // 0x2034d0: 0x4a0002ff  vnop
    ctx->pc = 0x2034d0u;
    // NOP operation, no action needed for VU0
label_2034d4:
    // 0x2034d4: 0x4a0002ff  vnop
    ctx->pc = 0x2034d4u;
    // NOP operation, no action needed for VU0
label_2034d8:
    // 0x2034d8: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x2034d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
label_2034dc:
    // 0x2034dc: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x2034dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
label_2034e0:
    // 0x2034e0: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x2034e0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_2034e4:
    // 0x2034e4: 0x4be1233c  vmove.xyzw  $vf1, $vf4
    ctx->pc = 0x2034e4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
label_2034e8:
    // 0x2034e8: 0xfba10080  sqc2        $vf1, 0x80($sp)
    ctx->pc = 0x2034e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[1]));
label_2034ec:
    // 0x2034ec: 0xfba100a0  sqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x2034ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[1]));
label_2034f0:
    // 0x2034f0: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x2034f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_2034f4:
    // 0x2034f4: 0x4be118ac  vsub.xyzw   $vf2, $vf3, $vf1
    ctx->pc = 0x2034f4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_2034f8:
    // 0x2034f8: 0xfba200d0  sqc2        $vf2, 0xD0($sp)
    ctx->pc = 0x2034f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[2]));
label_2034fc:
    // 0x2034fc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x2034fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_203500:
    // 0x203500: 0x8c425e70  lw          $v0, 0x5E70($v0)
    ctx->pc = 0x203500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24176)));
label_203504:
    // 0x203504: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x203504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_203508:
    // 0x203508: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x203508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_20350c:
    // 0x20350c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x20350cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_203510:
    // 0x203510: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x203510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_203514:
    // 0x203514: 0x104000d9  beqz        $v0, . + 4 + (0xD9 << 2)
label_203518:
    if (ctx->pc == 0x203518u) {
        ctx->pc = 0x203518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203514u;
        // 0x203518: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20351Cu;
        goto label_20351c;
    }
    ctx->pc = 0x203514u;
    {
        const bool branch_taken_0x203514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x203518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203514u;
        // 0x203518: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203514) {
            ctx->pc = 0x20387Cu;
            goto label_20387c;
        }
    }
    ctx->pc = 0x20351Cu;
label_20351c:
    // 0x20351c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20351cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_203520:
    // 0x203520: 0xc08242c  jal         func_2090B0
label_203524:
    if (ctx->pc == 0x203524u) {
        ctx->pc = 0x203524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203520u;
        // 0x203524: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203528u;
        goto label_203528;
    }
    ctx->pc = 0x203520u;
    SET_GPR_U32(ctx, 31, 0x203528u);
    ctx->pc = 0x203524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203520u;
    // 0x203524: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2090B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2090B0u, 0x203520u, 0x203528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203528u;
label_203528:
    // 0x203528: 0x8e42004c  lw          $v0, 0x4C($s2)
    ctx->pc = 0x203528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_20352c:
    // 0x20352c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_203530:
    if (ctx->pc == 0x203530u) {
        ctx->pc = 0x203530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20352Cu;
        // 0x203530: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203534u;
        goto label_203534;
    }
    ctx->pc = 0x20352Cu;
    {
        const bool branch_taken_0x20352c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x203530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20352Cu;
        // 0x203530: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20352c) {
            ctx->pc = 0x203548u;
            goto label_203548;
        }
    }
    ctx->pc = 0x203534u;
label_203534:
    // 0x203534: 0xc090d56  jal         func_243558
label_203538:
    if (ctx->pc == 0x203538u) {
        ctx->pc = 0x203538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203534u;
        // 0x203538: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20353Cu;
        goto label_20353c;
    }
    ctx->pc = 0x203534u;
    SET_GPR_U32(ctx, 31, 0x20353Cu);
    ctx->pc = 0x203538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203534u;
    // 0x203538: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243558u, 0x203534u, 0x20353Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20353Cu;
label_20353c:
    // 0x20353c: 0x80420013  lb          $v0, 0x13($v0)
    ctx->pc = 0x20353cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
label_203540:
    // 0x203540: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x203540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_203544:
    // 0x203544: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x203544u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_203548:
    // 0x203548: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x203548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_20354c:
    // 0x20354c: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
label_203550:
    if (ctx->pc == 0x203550u) {
        ctx->pc = 0x203550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20354Cu;
        // 0x203550: 0x8e7e0054  lw          $fp, 0x54($s3) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203554u;
        goto label_203554;
    }
    ctx->pc = 0x20354Cu;
    {
        const bool branch_taken_0x20354c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20354Cu;
        // 0x203550: 0x8e7e0054  lw          $fp, 0x54($s3) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20354c) {
            ctx->pc = 0x2035B0u;
            goto label_2035b0;
        }
    }
    ctx->pc = 0x203554u;
label_203554:
    // 0x203554: 0x8e4201ac  lw          $v0, 0x1AC($s2)
    ctx->pc = 0x203554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 428)));
label_203558:
    // 0x203558: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x203558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
label_20355c:
    // 0x20355c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_203560:
    if (ctx->pc == 0x203560u) {
        ctx->pc = 0x203564u;
        goto label_203564;
    }
    ctx->pc = 0x20355Cu;
    {
        const bool branch_taken_0x20355c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20355c) {
            ctx->pc = 0x2035B0u;
            goto label_2035b0;
        }
    }
    ctx->pc = 0x203564u;
label_203564:
    // 0x203564: 0x97c2000e  lhu         $v0, 0xE($fp)
    ctx->pc = 0x203564u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 14)));
label_203568:
    // 0x203568: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x203568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_20356c:
    // 0x20356c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_203570:
    if (ctx->pc == 0x203570u) {
        ctx->pc = 0x203570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20356Cu;
        // 0x203570: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203574u;
        goto label_203574;
    }
    ctx->pc = 0x20356Cu;
    {
        const bool branch_taken_0x20356c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x203570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20356Cu;
        // 0x203570: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20356c) {
            ctx->pc = 0x2035B0u;
            goto label_2035b0;
        }
    }
    ctx->pc = 0x203574u;
label_203574:
    // 0x203574: 0x96660058  lhu         $a2, 0x58($s3)
    ctx->pc = 0x203574u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 88)));
label_203578:
    // 0x203578: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x203578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_20357c:
    // 0x20357c: 0xc0809a8  jal         func_2026A0
label_203580:
    if (ctx->pc == 0x203580u) {
        ctx->pc = 0x203580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20357Cu;
        // 0x203580: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x203584u;
        goto label_203584;
    }
    ctx->pc = 0x20357Cu;
    SET_GPR_U32(ctx, 31, 0x203584u);
    ctx->pc = 0x203580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20357Cu;
    // 0x203580: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2026A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2026A0u, 0x20357Cu, 0x203584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203584u;
label_203584:
    // 0x203584: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_203588:
    if (ctx->pc == 0x203588u) {
        ctx->pc = 0x20358Cu;
        goto label_20358c;
    }
    ctx->pc = 0x203584u;
    {
        const bool branch_taken_0x203584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203584) {
            ctx->pc = 0x2035B0u;
            goto label_2035b0;
        }
    }
    ctx->pc = 0x20358Cu;
label_20358c:
    // 0x20358c: 0x8e42004c  lw          $v0, 0x4C($s2)
    ctx->pc = 0x20358cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_203590:
    // 0x203590: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_203594:
    if (ctx->pc == 0x203594u) {
        ctx->pc = 0x203594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203590u;
        // 0x203594: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203598u;
        goto label_203598;
    }
    ctx->pc = 0x203590u;
    {
        const bool branch_taken_0x203590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x203594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203590u;
        // 0x203594: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203590) {
            ctx->pc = 0x2035ACu;
            goto label_2035ac;
        }
    }
    ctx->pc = 0x203598u;
label_203598:
    // 0x203598: 0xc090d56  jal         func_243558
label_20359c:
    if (ctx->pc == 0x20359Cu) {
        ctx->pc = 0x20359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203598u;
        // 0x20359c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2035A0u;
        goto label_2035a0;
    }
    ctx->pc = 0x203598u;
    SET_GPR_U32(ctx, 31, 0x2035A0u);
    ctx->pc = 0x20359Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203598u;
    // 0x20359c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243558u, 0x203598u, 0x2035A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2035A0u;
label_2035a0:
    // 0x2035a0: 0x80420013  lb          $v0, 0x13($v0)
    ctx->pc = 0x2035a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
label_2035a4:
    // 0x2035a4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2035a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2035a8:
    // 0x2035a8: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x2035a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2035ac:
    // 0x2035ac: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2035acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2035b0:
    // 0x2035b0: 0x12000071  beqz        $s0, . + 4 + (0x71 << 2)
label_2035b4:
    if (ctx->pc == 0x2035B4u) {
        ctx->pc = 0x2035B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2035B0u;
        // 0x2035b4: 0x7ba500d0  lq          $a1, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2035B8u;
        goto label_2035b8;
    }
    ctx->pc = 0x2035B0u;
    {
        const bool branch_taken_0x2035b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2035B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2035B0u;
        // 0x2035b4: 0x7ba500d0  lq          $a1, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2035b0) {
            ctx->pc = 0x203778u;
            goto label_203778;
        }
    }
    ctx->pc = 0x2035B8u;
label_2035b8:
    // 0x2035b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2035b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2035bc:
    // 0x2035bc: 0xc080b8e  jal         func_202E38
label_2035c0:
    if (ctx->pc == 0x2035C0u) {
        ctx->pc = 0x2035C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2035BCu;
        // 0x2035c0: 0x2686000c  addiu       $a2, $s4, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2035C4u;
        goto label_2035c4;
    }
    ctx->pc = 0x2035BCu;
    SET_GPR_U32(ctx, 31, 0x2035C4u);
    ctx->pc = 0x2035C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2035BCu;
    // 0x2035c0: 0x2686000c  addiu       $a2, $s4, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202E38u, 0x2035BCu, 0x2035C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2035C4u;
label_2035c4:
    // 0x2035c4: 0x97c2000e  lhu         $v0, 0xE($fp)
    ctx->pc = 0x2035c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 14)));
label_2035c8:
    // 0x2035c8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2035c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_2035cc:
    // 0x2035cc: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_2035d0:
    if (ctx->pc == 0x2035D0u) {
        ctx->pc = 0x2035D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2035CCu;
        // 0x2035d0: 0x8fa200b4  lw          $v0, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2035D4u;
        goto label_2035d4;
    }
    ctx->pc = 0x2035CCu;
    {
        const bool branch_taken_0x2035cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2035D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2035CCu;
        // 0x2035d0: 0x8fa200b4  lw          $v0, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2035cc) {
            ctx->pc = 0x203684u;
            goto label_203684;
        }
    }
    ctx->pc = 0x2035D4u;
label_2035d4:
    // 0x2035d4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2035d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2035d8:
    // 0x2035d8: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x2035d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_2035dc:
    // 0x2035dc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2035dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2035e0:
    // 0x2035e0: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x2035e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_2035e4:
    // 0x2035e4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2035e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2035e8:
    // 0x2035e8: 0x8fa700b8  lw          $a3, 0xB8($sp)
    ctx->pc = 0x2035e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_2035ec:
    // 0x2035ec: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x2035ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2035f0:
    // 0x2035f0: 0x8fab00b0  lw          $t3, 0xB0($sp)
    ctx->pc = 0x2035f0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_2035f4:
    // 0x2035f4: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x2035f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2035f8:
    // 0x2035f8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2035f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2035fc:
    // 0x2035fc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2035fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_203600:
    // 0x203600: 0xc0809c6  jal         func_202718
label_203604:
    if (ctx->pc == 0x203604u) {
        ctx->pc = 0x203604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203600u;
        // 0x203604: 0xafb40010  sw          $s4, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203608u;
        goto label_203608;
    }
    ctx->pc = 0x203600u;
    SET_GPR_U32(ctx, 31, 0x203608u);
    ctx->pc = 0x203604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203600u;
    // 0x203604: 0xafb40010  sw          $s4, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202718u, 0x203600u, 0x203608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203608u;
label_203608:
    // 0x203608: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x203608u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20360c:
    // 0x20360c: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x20360cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
label_203610:
    // 0x203610: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
label_203614:
    if (ctx->pc == 0x203614u) {
        ctx->pc = 0x203614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203610u;
        // 0x203614: 0x8ec301b0  lw          $v1, 0x1B0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203618u;
        goto label_203618;
    }
    ctx->pc = 0x203610u;
    {
        const bool branch_taken_0x203610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203610) {
            ctx->pc = 0x203614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203610u;
            // 0x203614: 0x8ec301b0  lw          $v1, 0x1B0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203660u;
            goto label_203660;
        }
    }
    ctx->pc = 0x203618u;
label_203618:
    // 0x203618: 0x8ea301b0  lw          $v1, 0x1B0($s5)
    ctx->pc = 0x203618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 432)));
label_20361c:
    // 0x20361c: 0x8e7001b0  lw          $s0, 0x1B0($s3)
    ctx->pc = 0x20361cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 432)));
label_203620:
    // 0x203620: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x203620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_203624:
    // 0x203624: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x203624u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_203628:
    // 0x203628: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x203628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_20362c:
    // 0x20362c: 0x40f809  jalr        $v0
label_203630:
    if (ctx->pc == 0x203630u) {
        ctx->pc = 0x203630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20362Cu;
        // 0x203630: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203634u;
        goto label_203634;
    }
    ctx->pc = 0x20362Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x203634u);
        ctx->pc = 0x203630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20362Cu;
        // 0x203630: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20362Cu, 0x203634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x203634u;
label_203634:
    // 0x203634: 0xc6a00178  lwc1        $f0, 0x178($s5)
    ctx->pc = 0x203634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_203638:
    // 0x203638: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x203638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20363c:
    // 0x20363c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x20363cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_203640:
    // 0x203640: 0x7baa00d0  lq          $t2, 0xD0($sp)
    ctx->pc = 0x203640u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_203644:
    // 0x203644: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x203644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_203648:
    // 0x203648: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x203648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20364c:
    // 0x20364c: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x20364cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
label_203650:
    // 0x203650: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x203650u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_203654:
    // 0x203654: 0xc080e2c  jal         func_2038B0
label_203658:
    if (ctx->pc == 0x203658u) {
        ctx->pc = 0x203658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203654u;
        // 0x203658: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20365Cu;
        goto label_20365c;
    }
    ctx->pc = 0x203654u;
    SET_GPR_U32(ctx, 31, 0x20365Cu);
    ctx->pc = 0x203658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203654u;
    // 0x203658: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2038B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2038B0u, 0x203654u, 0x20365Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20365Cu;
label_20365c:
    // 0x20365c: 0x8ec301b0  lw          $v1, 0x1B0($s6)
    ctx->pc = 0x20365cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 432)));
label_203660:
    // 0x203660: 0x8e5001b0  lw          $s0, 0x1B0($s2)
    ctx->pc = 0x203660u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 432)));
label_203664:
    // 0x203664: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x203664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_203668:
    // 0x203668: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x203668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_20366c:
    // 0x20366c: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x20366cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_203670:
    // 0x203670: 0x40f809  jalr        $v0
label_203674:
    if (ctx->pc == 0x203674u) {
        ctx->pc = 0x203674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203670u;
        // 0x203674: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203678u;
        goto label_203678;
    }
    ctx->pc = 0x203670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x203678u);
        ctx->pc = 0x203674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203670u;
        // 0x203674: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203670u, 0x203678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x203678u;
label_203678:
    // 0x203678: 0xc6c00178  lwc1        $f0, 0x178($s6)
    ctx->pc = 0x203678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_20367c:
    // 0x20367c: 0x10000029  b           . + 4 + (0x29 << 2)
label_203680:
    if (ctx->pc == 0x203680u) {
        ctx->pc = 0x203680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20367Cu;
        // 0x203680: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203684u;
        goto label_203684;
    }
    ctx->pc = 0x20367Cu;
    {
        const bool branch_taken_0x20367c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20367Cu;
        // 0x203680: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20367c) {
            ctx->pc = 0x203724u;
            goto label_203724;
        }
    }
    ctx->pc = 0x203684u;
label_203684:
    // 0x203684: 0x8ea301b0  lw          $v1, 0x1B0($s5)
    ctx->pc = 0x203684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 432)));
label_203688:
    // 0x203688: 0x8290001b  lb          $s0, 0x1B($s4)
    ctx->pc = 0x203688u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 27)));
label_20368c:
    // 0x20368c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x20368cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_203690:
    // 0x203690: 0x8e7101b0  lw          $s1, 0x1B0($s3)
    ctx->pc = 0x203690u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 432)));
label_203694:
    // 0x203694: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x203694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_203698:
    // 0x203698: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x203698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_20369c:
    // 0x20369c: 0x40f809  jalr        $v0
label_2036a0:
    if (ctx->pc == 0x2036A0u) {
        ctx->pc = 0x2036A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20369Cu;
        // 0x2036a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2036A4u;
        goto label_2036a4;
    }
    ctx->pc = 0x20369Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2036A4u);
        ctx->pc = 0x2036A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20369Cu;
        // 0x2036a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20369Cu, 0x2036A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2036A4u;
label_2036a4:
    // 0x2036a4: 0xc6a00178  lwc1        $f0, 0x178($s5)
    ctx->pc = 0x2036a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2036a8:
    // 0x2036a8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2036a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_2036ac:
    // 0x2036ac: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2036acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_2036b0:
    // 0x2036b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2036b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2036b4:
    // 0x2036b4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2036b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2036b8:
    // 0x2036b8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2036b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2036bc:
    // 0x2036bc: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x2036bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
label_2036c0:
    // 0x2036c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2036c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2036c4:
    // 0x2036c4: 0xc082146  jal         func_208518
label_2036c8:
    if (ctx->pc == 0x2036C8u) {
        ctx->pc = 0x2036C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2036C4u;
        // 0x2036c8: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2036CCu;
        goto label_2036cc;
    }
    ctx->pc = 0x2036C4u;
    SET_GPR_U32(ctx, 31, 0x2036CCu);
    ctx->pc = 0x2036C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2036C4u;
    // 0x2036c8: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208518u, 0x2036C4u, 0x2036CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2036CCu;
label_2036cc:
    // 0x2036cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2036ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2036d0:
    // 0x2036d0: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_2036d4:
    if (ctx->pc == 0x2036D4u) {
        ctx->pc = 0x2036D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2036D0u;
        // 0x2036d4: 0x264301c0  addiu       $v1, $s2, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2036D8u;
        goto label_2036d8;
    }
    ctx->pc = 0x2036D0u;
    {
        const bool branch_taken_0x2036d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2036D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2036D0u;
        // 0x2036d4: 0x264301c0  addiu       $v1, $s2, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2036d0) {
            ctx->pc = 0x2036F8u;
            goto label_2036f8;
        }
    }
    ctx->pc = 0x2036D8u;
label_2036d8:
    // 0x2036d8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2036d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2036dc:
    // 0x2036dc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2036dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_2036e0:
    // 0x2036e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2036e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2036e4:
    // 0x2036e4: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x2036e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
label_2036e8:
    // 0x2036e8: 0xc082218  jal         func_208860
label_2036ec:
    if (ctx->pc == 0x2036ECu) {
        ctx->pc = 0x2036ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2036E8u;
        // 0x2036ec: 0xa0600006  sb          $zero, 0x6($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2036F0u;
        goto label_2036f0;
    }
    ctx->pc = 0x2036E8u;
    SET_GPR_U32(ctx, 31, 0x2036F0u);
    ctx->pc = 0x2036ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2036E8u;
    // 0x2036ec: 0xa0600006  sb          $zero, 0x6($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208860u, 0x2036E8u, 0x2036F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2036F0u;
label_2036f0:
    // 0x2036f0: 0xc08117a  jal         func_2045E8
label_2036f4:
    if (ctx->pc == 0x2036F4u) {
        ctx->pc = 0x2036F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2036F0u;
        // 0x2036f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2036F8u;
        goto label_2036f8;
    }
    ctx->pc = 0x2036F0u;
    SET_GPR_U32(ctx, 31, 0x2036F8u);
    ctx->pc = 0x2036F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2036F0u;
    // 0x2036f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2045E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2045E8u, 0x2036F0u, 0x2036F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2036F8u;
label_2036f8:
    // 0x2036f8: 0xc082440  jal         func_209100
label_2036fc:
    if (ctx->pc == 0x2036FCu) {
        ctx->pc = 0x2036FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2036F8u;
        // 0x2036fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203700u;
        goto label_203700;
    }
    ctx->pc = 0x2036F8u;
    SET_GPR_U32(ctx, 31, 0x203700u);
    ctx->pc = 0x2036FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2036F8u;
    // 0x2036fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209100u, 0x2036F8u, 0x203700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203700u;
label_203700:
    // 0x203700: 0x8ec301b0  lw          $v1, 0x1B0($s6)
    ctx->pc = 0x203700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 432)));
label_203704:
    // 0x203704: 0x8e5001b0  lw          $s0, 0x1B0($s2)
    ctx->pc = 0x203704u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 432)));
label_203708:
    // 0x203708: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x203708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_20370c:
    // 0x20370c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x20370cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_203710:
    // 0x203710: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x203710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_203714:
    // 0x203714: 0x40f809  jalr        $v0
label_203718:
    if (ctx->pc == 0x203718u) {
        ctx->pc = 0x203718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203714u;
        // 0x203718: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20371Cu;
        goto label_20371c;
    }
    ctx->pc = 0x203714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20371Cu);
        ctx->pc = 0x203718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203714u;
        // 0x203718: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203714u, 0x20371Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20371Cu;
label_20371c:
    // 0x20371c: 0xc6c00178  lwc1        $f0, 0x178($s6)
    ctx->pc = 0x20371cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_203720:
    // 0x203720: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x203720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_203724:
    // 0x203724: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203724u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_203728:
    // 0x203728: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x203728u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20372c:
    // 0x20372c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x20372cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_203730:
    // 0x203730: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x203730u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
label_203734:
    // 0x203734: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x203734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_203738:
    // 0x203738: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x203738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_20373c:
    // 0x20373c: 0xc082146  jal         func_208518
label_203740:
    if (ctx->pc == 0x203740u) {
        ctx->pc = 0x203740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20373Cu;
        // 0x203740: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203744u;
        goto label_203744;
    }
    ctx->pc = 0x20373Cu;
    SET_GPR_U32(ctx, 31, 0x203744u);
    ctx->pc = 0x203740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20373Cu;
    // 0x203740: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208518u, 0x20373Cu, 0x203744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203744u;
label_203744:
    // 0x203744: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x203744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_203748:
    // 0x203748: 0x10a0004c  beqz        $a1, . + 4 + (0x4C << 2)
label_20374c:
    if (ctx->pc == 0x20374Cu) {
        ctx->pc = 0x20374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203748u;
        // 0x20374c: 0x266301c0  addiu       $v1, $s3, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203750u;
        goto label_203750;
    }
    ctx->pc = 0x203748u;
    {
        const bool branch_taken_0x203748 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x20374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203748u;
        // 0x20374c: 0x266301c0  addiu       $v1, $s3, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203748) {
            ctx->pc = 0x20387Cu;
            goto label_20387c;
        }
    }
    ctx->pc = 0x203750u;
label_203750:
    // 0x203750: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x203750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_203754:
    // 0x203754: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x203754u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_203758:
    // 0x203758: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x203758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_20375c:
    // 0x20375c: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x20375cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
label_203760:
    // 0x203760: 0xc082218  jal         func_208860
label_203764:
    if (ctx->pc == 0x203764u) {
        ctx->pc = 0x203764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203760u;
        // 0x203764: 0xa0600006  sb          $zero, 0x6($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203768u;
        goto label_203768;
    }
    ctx->pc = 0x203760u;
    SET_GPR_U32(ctx, 31, 0x203768u);
    ctx->pc = 0x203764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203760u;
    // 0x203764: 0xa0600006  sb          $zero, 0x6($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208860u, 0x203760u, 0x203768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203768u;
label_203768:
    // 0x203768: 0xc08117a  jal         func_2045E8
label_20376c:
    if (ctx->pc == 0x20376Cu) {
        ctx->pc = 0x20376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203768u;
        // 0x20376c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203770u;
        goto label_203770;
    }
    ctx->pc = 0x203768u;
    SET_GPR_U32(ctx, 31, 0x203770u);
    ctx->pc = 0x20376Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203768u;
    // 0x20376c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2045E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2045E8u, 0x203768u, 0x203770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203770u;
label_203770:
    // 0x203770: 0x10000043  b           . + 4 + (0x43 << 2)
label_203774:
    if (ctx->pc == 0x203774u) {
        ctx->pc = 0x203774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203770u;
        // 0x203774: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203778u;
        goto label_203778;
    }
    ctx->pc = 0x203770u;
    {
        const bool branch_taken_0x203770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203770u;
        // 0x203774: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203770) {
            ctx->pc = 0x203880u;
            goto label_203880;
        }
    }
    ctx->pc = 0x203778u;
label_203778:
    // 0x203778: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x203778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_20377c:
    // 0x20377c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x20377cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_203780:
    // 0x203780: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x203780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_203784:
    // 0x203784: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x203784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_203788:
    // 0x203788: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x203788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_20378c:
    // 0x20378c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x20378cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_203790:
    // 0x203790: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x203790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_203794:
    // 0x203794: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x203794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_203798:
    // 0x203798: 0x8fa700b8  lw          $a3, 0xB8($sp)
    ctx->pc = 0x203798u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_20379c:
    // 0x20379c: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x20379cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2037a0:
    // 0x2037a0: 0x8fab00b0  lw          $t3, 0xB0($sp)
    ctx->pc = 0x2037a0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_2037a4:
    // 0x2037a4: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x2037a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2037a8:
    // 0x2037a8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2037a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_2037ac:
    // 0x2037ac: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x2037acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
label_2037b0:
    // 0x2037b0: 0xc0809c6  jal         func_202718
label_2037b4:
    if (ctx->pc == 0x2037B4u) {
        ctx->pc = 0x2037B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2037B0u;
        // 0x2037b4: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2037B8u;
        goto label_2037b8;
    }
    ctx->pc = 0x2037B0u;
    SET_GPR_U32(ctx, 31, 0x2037B8u);
    ctx->pc = 0x2037B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2037B0u;
    // 0x2037b4: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202718u, 0x2037B0u, 0x2037B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2037B8u;
label_2037b8:
    // 0x2037b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2037b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2037bc:
    // 0x2037bc: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x2037bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
label_2037c0:
    // 0x2037c0: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
label_2037c4:
    if (ctx->pc == 0x2037C4u) {
        ctx->pc = 0x2037C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2037C0u;
        // 0x2037c4: 0x8ec301b0  lw          $v1, 0x1B0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2037C8u;
        goto label_2037c8;
    }
    ctx->pc = 0x2037C0u;
    {
        const bool branch_taken_0x2037c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2037c0) {
            ctx->pc = 0x2037C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2037C0u;
            // 0x2037c4: 0x8ec301b0  lw          $v1, 0x1B0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203810u;
            goto label_203810;
        }
    }
    ctx->pc = 0x2037C8u;
label_2037c8:
    // 0x2037c8: 0x8ea301b0  lw          $v1, 0x1B0($s5)
    ctx->pc = 0x2037c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 432)));
label_2037cc:
    // 0x2037cc: 0x8e7001b0  lw          $s0, 0x1B0($s3)
    ctx->pc = 0x2037ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 432)));
label_2037d0:
    // 0x2037d0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2037d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2037d4:
    // 0x2037d4: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x2037d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_2037d8:
    // 0x2037d8: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x2037d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_2037dc:
    // 0x2037dc: 0x40f809  jalr        $v0
label_2037e0:
    if (ctx->pc == 0x2037E0u) {
        ctx->pc = 0x2037E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2037DCu;
        // 0x2037e0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2037E4u;
        goto label_2037e4;
    }
    ctx->pc = 0x2037DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2037E4u);
        ctx->pc = 0x2037E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2037DCu;
        // 0x2037e0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2037DCu, 0x2037E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2037E4u;
label_2037e4:
    // 0x2037e4: 0xc6a00178  lwc1        $f0, 0x178($s5)
    ctx->pc = 0x2037e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2037e8:
    // 0x2037e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2037e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2037ec:
    // 0x2037ec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2037ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_2037f0:
    // 0x2037f0: 0x7baa00d0  lq          $t2, 0xD0($sp)
    ctx->pc = 0x2037f0u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2037f4:
    // 0x2037f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2037f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2037f8:
    // 0x2037f8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2037f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2037fc:
    // 0x2037fc: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x2037fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
label_203800:
    // 0x203800: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x203800u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_203804:
    // 0x203804: 0xc080e2c  jal         func_2038B0
label_203808:
    if (ctx->pc == 0x203808u) {
        ctx->pc = 0x203808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203804u;
        // 0x203808: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20380Cu;
        goto label_20380c;
    }
    ctx->pc = 0x203804u;
    SET_GPR_U32(ctx, 31, 0x20380Cu);
    ctx->pc = 0x203808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203804u;
    // 0x203808: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2038B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2038B0u, 0x203804u, 0x20380Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20380Cu;
label_20380c:
    // 0x20380c: 0x8ec301b0  lw          $v1, 0x1B0($s6)
    ctx->pc = 0x20380cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 432)));
label_203810:
    // 0x203810: 0x8e5001b0  lw          $s0, 0x1B0($s2)
    ctx->pc = 0x203810u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 432)));
label_203814:
    // 0x203814: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x203814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_203818:
    // 0x203818: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x203818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_20381c:
    // 0x20381c: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x20381cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_203820:
    // 0x203820: 0x40f809  jalr        $v0
label_203824:
    if (ctx->pc == 0x203824u) {
        ctx->pc = 0x203824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203820u;
        // 0x203824: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203828u;
        goto label_203828;
    }
    ctx->pc = 0x203820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x203828u);
        ctx->pc = 0x203824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203820u;
        // 0x203824: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203820u, 0x203828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x203828u;
label_203828:
    // 0x203828: 0xc6c00178  lwc1        $f0, 0x178($s6)
    ctx->pc = 0x203828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_20382c:
    // 0x20382c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x20382cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_203830:
    // 0x203830: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203830u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_203834:
    // 0x203834: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x203834u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_203838:
    // 0x203838: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x203838u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20383c:
    // 0x20383c: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x20383cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
label_203840:
    // 0x203840: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x203840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_203844:
    // 0x203844: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x203844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_203848:
    // 0x203848: 0xc082146  jal         func_208518
label_20384c:
    if (ctx->pc == 0x20384Cu) {
        ctx->pc = 0x20384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203848u;
        // 0x20384c: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203850u;
        goto label_203850;
    }
    ctx->pc = 0x203848u;
    SET_GPR_U32(ctx, 31, 0x203850u);
    ctx->pc = 0x20384Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203848u;
    // 0x20384c: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208518u, 0x203848u, 0x203850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203850u;
label_203850:
    // 0x203850: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x203850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_203854:
    // 0x203854: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_203858:
    if (ctx->pc == 0x203858u) {
        ctx->pc = 0x203858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203854u;
        // 0x203858: 0x266301c0  addiu       $v1, $s3, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20385Cu;
        goto label_20385c;
    }
    ctx->pc = 0x203854u;
    {
        const bool branch_taken_0x203854 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x203858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203854u;
        // 0x203858: 0x266301c0  addiu       $v1, $s3, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203854) {
            ctx->pc = 0x20387Cu;
            goto label_20387c;
        }
    }
    ctx->pc = 0x20385Cu;
label_20385c:
    // 0x20385c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x20385cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_203860:
    // 0x203860: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x203860u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_203864:
    // 0x203864: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x203864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_203868:
    // 0x203868: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x203868u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
label_20386c:
    // 0x20386c: 0xc082218  jal         func_208860
label_203870:
    if (ctx->pc == 0x203870u) {
        ctx->pc = 0x203870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20386Cu;
        // 0x203870: 0xa0600006  sb          $zero, 0x6($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203874u;
        goto label_203874;
    }
    ctx->pc = 0x20386Cu;
    SET_GPR_U32(ctx, 31, 0x203874u);
    ctx->pc = 0x203870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20386Cu;
    // 0x203870: 0xa0600006  sb          $zero, 0x6($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208860u, 0x20386Cu, 0x203874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203874u;
label_203874:
    // 0x203874: 0xc08117a  jal         func_2045E8
label_203878:
    if (ctx->pc == 0x203878u) {
        ctx->pc = 0x203878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203874u;
        // 0x203878: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20387Cu;
        goto label_20387c;
    }
    ctx->pc = 0x203874u;
    SET_GPR_U32(ctx, 31, 0x20387Cu);
    ctx->pc = 0x203878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203874u;
    // 0x203878: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2045E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2045E8u, 0x203874u, 0x20387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20387Cu;
label_20387c:
    // 0x20387c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x20387cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_203880:
    // 0x203880: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x203880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_203884:
    // 0x203884: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x203884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_203888:
    // 0x203888: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x203888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_20388c:
    // 0x20388c: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x20388cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_203890:
    // 0x203890: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x203890u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_203894:
    // 0x203894: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x203894u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_203898:
    // 0x203898: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x203898u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_20389c:
    // 0x20389c: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x20389cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_2038a0:
    // 0x2038a0: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x2038a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_2038a4:
    // 0x2038a4: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x2038a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
label_2038a8:
    // 0x2038a8: 0x3e00008  jr          $ra
label_2038ac:
    if (ctx->pc == 0x2038ACu) {
        ctx->pc = 0x2038ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2038A8u;
        // 0x2038ac: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2038B0u;
        goto label_fallthrough_0x2038a8;
    }
    ctx->pc = 0x2038A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2038ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2038A8u;
        // 0x2038ac: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2038A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2038a8:
    ctx->pc = 0x2038B0u;
}
