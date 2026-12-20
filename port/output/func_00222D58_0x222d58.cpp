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

// Function: func_00222D58
// Address: 0x222d58 - 0x223910
void func_00222D58_0x222d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00222D58_0x222d58");
#endif

    switch (ctx->pc) {
        case 0x222d58u: goto label_222d58;
        case 0x222d5cu: goto label_222d5c;
        case 0x222d60u: goto label_222d60;
        case 0x222d64u: goto label_222d64;
        case 0x222d68u: goto label_222d68;
        case 0x222d6cu: goto label_222d6c;
        case 0x222d70u: goto label_222d70;
        case 0x222d74u: goto label_222d74;
        case 0x222d78u: goto label_222d78;
        case 0x222d7cu: goto label_222d7c;
        case 0x222d80u: goto label_222d80;
        case 0x222d84u: goto label_222d84;
        case 0x222d88u: goto label_222d88;
        case 0x222d8cu: goto label_222d8c;
        case 0x222d90u: goto label_222d90;
        case 0x222d94u: goto label_222d94;
        case 0x222d98u: goto label_222d98;
        case 0x222d9cu: goto label_222d9c;
        case 0x222da0u: goto label_222da0;
        case 0x222da4u: goto label_222da4;
        case 0x222da8u: goto label_222da8;
        case 0x222dacu: goto label_222dac;
        case 0x222db0u: goto label_222db0;
        case 0x222db4u: goto label_222db4;
        case 0x222db8u: goto label_222db8;
        case 0x222dbcu: goto label_222dbc;
        case 0x222dc0u: goto label_222dc0;
        case 0x222dc4u: goto label_222dc4;
        case 0x222dc8u: goto label_222dc8;
        case 0x222dccu: goto label_222dcc;
        case 0x222dd0u: goto label_222dd0;
        case 0x222dd4u: goto label_222dd4;
        case 0x222dd8u: goto label_222dd8;
        case 0x222ddcu: goto label_222ddc;
        case 0x222de0u: goto label_222de0;
        case 0x222de4u: goto label_222de4;
        case 0x222de8u: goto label_222de8;
        case 0x222decu: goto label_222dec;
        case 0x222df0u: goto label_222df0;
        case 0x222df4u: goto label_222df4;
        case 0x222df8u: goto label_222df8;
        case 0x222dfcu: goto label_222dfc;
        case 0x222e00u: goto label_222e00;
        case 0x222e04u: goto label_222e04;
        case 0x222e08u: goto label_222e08;
        case 0x222e0cu: goto label_222e0c;
        case 0x222e10u: goto label_222e10;
        case 0x222e14u: goto label_222e14;
        case 0x222e18u: goto label_222e18;
        case 0x222e1cu: goto label_222e1c;
        case 0x222e20u: goto label_222e20;
        case 0x222e24u: goto label_222e24;
        case 0x222e28u: goto label_222e28;
        case 0x222e2cu: goto label_222e2c;
        case 0x222e30u: goto label_222e30;
        case 0x222e34u: goto label_222e34;
        case 0x222e38u: goto label_222e38;
        case 0x222e3cu: goto label_222e3c;
        case 0x222e40u: goto label_222e40;
        case 0x222e44u: goto label_222e44;
        case 0x222e48u: goto label_222e48;
        case 0x222e4cu: goto label_222e4c;
        case 0x222e50u: goto label_222e50;
        case 0x222e54u: goto label_222e54;
        case 0x222e58u: goto label_222e58;
        case 0x222e5cu: goto label_222e5c;
        case 0x222e60u: goto label_222e60;
        case 0x222e64u: goto label_222e64;
        case 0x222e68u: goto label_222e68;
        case 0x222e6cu: goto label_222e6c;
        case 0x222e70u: goto label_222e70;
        case 0x222e74u: goto label_222e74;
        case 0x222e78u: goto label_222e78;
        case 0x222e7cu: goto label_222e7c;
        case 0x222e80u: goto label_222e80;
        case 0x222e84u: goto label_222e84;
        case 0x222e88u: goto label_222e88;
        case 0x222e8cu: goto label_222e8c;
        case 0x222e90u: goto label_222e90;
        case 0x222e94u: goto label_222e94;
        case 0x222e98u: goto label_222e98;
        case 0x222e9cu: goto label_222e9c;
        case 0x222ea0u: goto label_222ea0;
        case 0x222ea4u: goto label_222ea4;
        case 0x222ea8u: goto label_222ea8;
        case 0x222eacu: goto label_222eac;
        case 0x222eb0u: goto label_222eb0;
        case 0x222eb4u: goto label_222eb4;
        case 0x222eb8u: goto label_222eb8;
        case 0x222ebcu: goto label_222ebc;
        case 0x222ec0u: goto label_222ec0;
        case 0x222ec4u: goto label_222ec4;
        case 0x222ec8u: goto label_222ec8;
        case 0x222eccu: goto label_222ecc;
        case 0x222ed0u: goto label_222ed0;
        case 0x222ed4u: goto label_222ed4;
        case 0x222ed8u: goto label_222ed8;
        case 0x222edcu: goto label_222edc;
        case 0x222ee0u: goto label_222ee0;
        case 0x222ee4u: goto label_222ee4;
        case 0x222ee8u: goto label_222ee8;
        case 0x222eecu: goto label_222eec;
        case 0x222ef0u: goto label_222ef0;
        case 0x222ef4u: goto label_222ef4;
        case 0x222ef8u: goto label_222ef8;
        case 0x222efcu: goto label_222efc;
        case 0x222f00u: goto label_222f00;
        case 0x222f04u: goto label_222f04;
        case 0x222f08u: goto label_222f08;
        case 0x222f0cu: goto label_222f0c;
        case 0x222f10u: goto label_222f10;
        case 0x222f14u: goto label_222f14;
        case 0x222f18u: goto label_222f18;
        case 0x222f1cu: goto label_222f1c;
        case 0x222f20u: goto label_222f20;
        case 0x222f24u: goto label_222f24;
        case 0x222f28u: goto label_222f28;
        case 0x222f2cu: goto label_222f2c;
        case 0x222f30u: goto label_222f30;
        case 0x222f34u: goto label_222f34;
        case 0x222f38u: goto label_222f38;
        case 0x222f3cu: goto label_222f3c;
        case 0x222f40u: goto label_222f40;
        case 0x222f44u: goto label_222f44;
        case 0x222f48u: goto label_222f48;
        case 0x222f4cu: goto label_222f4c;
        case 0x222f50u: goto label_222f50;
        case 0x222f54u: goto label_222f54;
        case 0x222f58u: goto label_222f58;
        case 0x222f5cu: goto label_222f5c;
        case 0x222f60u: goto label_222f60;
        case 0x222f64u: goto label_222f64;
        case 0x222f68u: goto label_222f68;
        case 0x222f6cu: goto label_222f6c;
        case 0x222f70u: goto label_222f70;
        case 0x222f74u: goto label_222f74;
        case 0x222f78u: goto label_222f78;
        case 0x222f7cu: goto label_222f7c;
        case 0x222f80u: goto label_222f80;
        case 0x222f84u: goto label_222f84;
        case 0x222f88u: goto label_222f88;
        case 0x222f8cu: goto label_222f8c;
        case 0x222f90u: goto label_222f90;
        case 0x222f94u: goto label_222f94;
        case 0x222f98u: goto label_222f98;
        case 0x222f9cu: goto label_222f9c;
        case 0x222fa0u: goto label_222fa0;
        case 0x222fa4u: goto label_222fa4;
        case 0x222fa8u: goto label_222fa8;
        case 0x222facu: goto label_222fac;
        case 0x222fb0u: goto label_222fb0;
        case 0x222fb4u: goto label_222fb4;
        case 0x222fb8u: goto label_222fb8;
        case 0x222fbcu: goto label_222fbc;
        case 0x222fc0u: goto label_222fc0;
        case 0x222fc4u: goto label_222fc4;
        case 0x222fc8u: goto label_222fc8;
        case 0x222fccu: goto label_222fcc;
        case 0x222fd0u: goto label_222fd0;
        case 0x222fd4u: goto label_222fd4;
        case 0x222fd8u: goto label_222fd8;
        case 0x222fdcu: goto label_222fdc;
        case 0x222fe0u: goto label_222fe0;
        case 0x222fe4u: goto label_222fe4;
        case 0x222fe8u: goto label_222fe8;
        case 0x222fecu: goto label_222fec;
        case 0x222ff0u: goto label_222ff0;
        case 0x222ff4u: goto label_222ff4;
        case 0x222ff8u: goto label_222ff8;
        case 0x222ffcu: goto label_222ffc;
        case 0x223000u: goto label_223000;
        case 0x223004u: goto label_223004;
        case 0x223008u: goto label_223008;
        case 0x22300cu: goto label_22300c;
        case 0x223010u: goto label_223010;
        case 0x223014u: goto label_223014;
        case 0x223018u: goto label_223018;
        case 0x22301cu: goto label_22301c;
        case 0x223020u: goto label_223020;
        case 0x223024u: goto label_223024;
        case 0x223028u: goto label_223028;
        case 0x22302cu: goto label_22302c;
        case 0x223030u: goto label_223030;
        case 0x223034u: goto label_223034;
        case 0x223038u: goto label_223038;
        case 0x22303cu: goto label_22303c;
        case 0x223040u: goto label_223040;
        case 0x223044u: goto label_223044;
        case 0x223048u: goto label_223048;
        case 0x22304cu: goto label_22304c;
        case 0x223050u: goto label_223050;
        case 0x223054u: goto label_223054;
        case 0x223058u: goto label_223058;
        case 0x22305cu: goto label_22305c;
        case 0x223060u: goto label_223060;
        case 0x223064u: goto label_223064;
        case 0x223068u: goto label_223068;
        case 0x22306cu: goto label_22306c;
        case 0x223070u: goto label_223070;
        case 0x223074u: goto label_223074;
        case 0x223078u: goto label_223078;
        case 0x22307cu: goto label_22307c;
        case 0x223080u: goto label_223080;
        case 0x223084u: goto label_223084;
        case 0x223088u: goto label_223088;
        case 0x22308cu: goto label_22308c;
        case 0x223090u: goto label_223090;
        case 0x223094u: goto label_223094;
        case 0x223098u: goto label_223098;
        case 0x22309cu: goto label_22309c;
        case 0x2230a0u: goto label_2230a0;
        case 0x2230a4u: goto label_2230a4;
        case 0x2230a8u: goto label_2230a8;
        case 0x2230acu: goto label_2230ac;
        case 0x2230b0u: goto label_2230b0;
        case 0x2230b4u: goto label_2230b4;
        case 0x2230b8u: goto label_2230b8;
        case 0x2230bcu: goto label_2230bc;
        case 0x2230c0u: goto label_2230c0;
        case 0x2230c4u: goto label_2230c4;
        case 0x2230c8u: goto label_2230c8;
        case 0x2230ccu: goto label_2230cc;
        case 0x2230d0u: goto label_2230d0;
        case 0x2230d4u: goto label_2230d4;
        case 0x2230d8u: goto label_2230d8;
        case 0x2230dcu: goto label_2230dc;
        case 0x2230e0u: goto label_2230e0;
        case 0x2230e4u: goto label_2230e4;
        case 0x2230e8u: goto label_2230e8;
        case 0x2230ecu: goto label_2230ec;
        case 0x2230f0u: goto label_2230f0;
        case 0x2230f4u: goto label_2230f4;
        case 0x2230f8u: goto label_2230f8;
        case 0x2230fcu: goto label_2230fc;
        case 0x223100u: goto label_223100;
        case 0x223104u: goto label_223104;
        case 0x223108u: goto label_223108;
        case 0x22310cu: goto label_22310c;
        case 0x223110u: goto label_223110;
        case 0x223114u: goto label_223114;
        case 0x223118u: goto label_223118;
        case 0x22311cu: goto label_22311c;
        case 0x223120u: goto label_223120;
        case 0x223124u: goto label_223124;
        case 0x223128u: goto label_223128;
        case 0x22312cu: goto label_22312c;
        case 0x223130u: goto label_223130;
        case 0x223134u: goto label_223134;
        case 0x223138u: goto label_223138;
        case 0x22313cu: goto label_22313c;
        case 0x223140u: goto label_223140;
        case 0x223144u: goto label_223144;
        case 0x223148u: goto label_223148;
        case 0x22314cu: goto label_22314c;
        case 0x223150u: goto label_223150;
        case 0x223154u: goto label_223154;
        case 0x223158u: goto label_223158;
        case 0x22315cu: goto label_22315c;
        case 0x223160u: goto label_223160;
        case 0x223164u: goto label_223164;
        case 0x223168u: goto label_223168;
        case 0x22316cu: goto label_22316c;
        case 0x223170u: goto label_223170;
        case 0x223174u: goto label_223174;
        case 0x223178u: goto label_223178;
        case 0x22317cu: goto label_22317c;
        case 0x223180u: goto label_223180;
        case 0x223184u: goto label_223184;
        case 0x223188u: goto label_223188;
        case 0x22318cu: goto label_22318c;
        case 0x223190u: goto label_223190;
        case 0x223194u: goto label_223194;
        case 0x223198u: goto label_223198;
        case 0x22319cu: goto label_22319c;
        case 0x2231a0u: goto label_2231a0;
        case 0x2231a4u: goto label_2231a4;
        case 0x2231a8u: goto label_2231a8;
        case 0x2231acu: goto label_2231ac;
        case 0x2231b0u: goto label_2231b0;
        case 0x2231b4u: goto label_2231b4;
        case 0x2231b8u: goto label_2231b8;
        case 0x2231bcu: goto label_2231bc;
        case 0x2231c0u: goto label_2231c0;
        case 0x2231c4u: goto label_2231c4;
        case 0x2231c8u: goto label_2231c8;
        case 0x2231ccu: goto label_2231cc;
        case 0x2231d0u: goto label_2231d0;
        case 0x2231d4u: goto label_2231d4;
        case 0x2231d8u: goto label_2231d8;
        case 0x2231dcu: goto label_2231dc;
        case 0x2231e0u: goto label_2231e0;
        case 0x2231e4u: goto label_2231e4;
        case 0x2231e8u: goto label_2231e8;
        case 0x2231ecu: goto label_2231ec;
        case 0x2231f0u: goto label_2231f0;
        case 0x2231f4u: goto label_2231f4;
        case 0x2231f8u: goto label_2231f8;
        case 0x2231fcu: goto label_2231fc;
        case 0x223200u: goto label_223200;
        case 0x223204u: goto label_223204;
        case 0x223208u: goto label_223208;
        case 0x22320cu: goto label_22320c;
        case 0x223210u: goto label_223210;
        case 0x223214u: goto label_223214;
        case 0x223218u: goto label_223218;
        case 0x22321cu: goto label_22321c;
        case 0x223220u: goto label_223220;
        case 0x223224u: goto label_223224;
        case 0x223228u: goto label_223228;
        case 0x22322cu: goto label_22322c;
        case 0x223230u: goto label_223230;
        case 0x223234u: goto label_223234;
        case 0x223238u: goto label_223238;
        case 0x22323cu: goto label_22323c;
        case 0x223240u: goto label_223240;
        case 0x223244u: goto label_223244;
        case 0x223248u: goto label_223248;
        case 0x22324cu: goto label_22324c;
        case 0x223250u: goto label_223250;
        case 0x223254u: goto label_223254;
        case 0x223258u: goto label_223258;
        case 0x22325cu: goto label_22325c;
        case 0x223260u: goto label_223260;
        case 0x223264u: goto label_223264;
        case 0x223268u: goto label_223268;
        case 0x22326cu: goto label_22326c;
        case 0x223270u: goto label_223270;
        case 0x223274u: goto label_223274;
        case 0x223278u: goto label_223278;
        case 0x22327cu: goto label_22327c;
        case 0x223280u: goto label_223280;
        case 0x223284u: goto label_223284;
        case 0x223288u: goto label_223288;
        case 0x22328cu: goto label_22328c;
        case 0x223290u: goto label_223290;
        case 0x223294u: goto label_223294;
        case 0x223298u: goto label_223298;
        case 0x22329cu: goto label_22329c;
        case 0x2232a0u: goto label_2232a0;
        case 0x2232a4u: goto label_2232a4;
        case 0x2232a8u: goto label_2232a8;
        case 0x2232acu: goto label_2232ac;
        case 0x2232b0u: goto label_2232b0;
        case 0x2232b4u: goto label_2232b4;
        case 0x2232b8u: goto label_2232b8;
        case 0x2232bcu: goto label_2232bc;
        case 0x2232c0u: goto label_2232c0;
        case 0x2232c4u: goto label_2232c4;
        case 0x2232c8u: goto label_2232c8;
        case 0x2232ccu: goto label_2232cc;
        case 0x2232d0u: goto label_2232d0;
        case 0x2232d4u: goto label_2232d4;
        case 0x2232d8u: goto label_2232d8;
        case 0x2232dcu: goto label_2232dc;
        case 0x2232e0u: goto label_2232e0;
        case 0x2232e4u: goto label_2232e4;
        case 0x2232e8u: goto label_2232e8;
        case 0x2232ecu: goto label_2232ec;
        case 0x2232f0u: goto label_2232f0;
        case 0x2232f4u: goto label_2232f4;
        case 0x2232f8u: goto label_2232f8;
        case 0x2232fcu: goto label_2232fc;
        case 0x223300u: goto label_223300;
        case 0x223304u: goto label_223304;
        case 0x223308u: goto label_223308;
        case 0x22330cu: goto label_22330c;
        case 0x223310u: goto label_223310;
        case 0x223314u: goto label_223314;
        case 0x223318u: goto label_223318;
        case 0x22331cu: goto label_22331c;
        case 0x223320u: goto label_223320;
        case 0x223324u: goto label_223324;
        case 0x223328u: goto label_223328;
        case 0x22332cu: goto label_22332c;
        case 0x223330u: goto label_223330;
        case 0x223334u: goto label_223334;
        case 0x223338u: goto label_223338;
        case 0x22333cu: goto label_22333c;
        case 0x223340u: goto label_223340;
        case 0x223344u: goto label_223344;
        case 0x223348u: goto label_223348;
        case 0x22334cu: goto label_22334c;
        case 0x223350u: goto label_223350;
        case 0x223354u: goto label_223354;
        case 0x223358u: goto label_223358;
        case 0x22335cu: goto label_22335c;
        case 0x223360u: goto label_223360;
        case 0x223364u: goto label_223364;
        case 0x223368u: goto label_223368;
        case 0x22336cu: goto label_22336c;
        case 0x223370u: goto label_223370;
        case 0x223374u: goto label_223374;
        case 0x223378u: goto label_223378;
        case 0x22337cu: goto label_22337c;
        case 0x223380u: goto label_223380;
        case 0x223384u: goto label_223384;
        case 0x223388u: goto label_223388;
        case 0x22338cu: goto label_22338c;
        case 0x223390u: goto label_223390;
        case 0x223394u: goto label_223394;
        case 0x223398u: goto label_223398;
        case 0x22339cu: goto label_22339c;
        case 0x2233a0u: goto label_2233a0;
        case 0x2233a4u: goto label_2233a4;
        case 0x2233a8u: goto label_2233a8;
        case 0x2233acu: goto label_2233ac;
        case 0x2233b0u: goto label_2233b0;
        case 0x2233b4u: goto label_2233b4;
        case 0x2233b8u: goto label_2233b8;
        case 0x2233bcu: goto label_2233bc;
        case 0x2233c0u: goto label_2233c0;
        case 0x2233c4u: goto label_2233c4;
        case 0x2233c8u: goto label_2233c8;
        case 0x2233ccu: goto label_2233cc;
        case 0x2233d0u: goto label_2233d0;
        case 0x2233d4u: goto label_2233d4;
        case 0x2233d8u: goto label_2233d8;
        case 0x2233dcu: goto label_2233dc;
        case 0x2233e0u: goto label_2233e0;
        case 0x2233e4u: goto label_2233e4;
        case 0x2233e8u: goto label_2233e8;
        case 0x2233ecu: goto label_2233ec;
        case 0x2233f0u: goto label_2233f0;
        case 0x2233f4u: goto label_2233f4;
        case 0x2233f8u: goto label_2233f8;
        case 0x2233fcu: goto label_2233fc;
        case 0x223400u: goto label_223400;
        case 0x223404u: goto label_223404;
        case 0x223408u: goto label_223408;
        case 0x22340cu: goto label_22340c;
        case 0x223410u: goto label_223410;
        case 0x223414u: goto label_223414;
        case 0x223418u: goto label_223418;
        case 0x22341cu: goto label_22341c;
        case 0x223420u: goto label_223420;
        case 0x223424u: goto label_223424;
        case 0x223428u: goto label_223428;
        case 0x22342cu: goto label_22342c;
        case 0x223430u: goto label_223430;
        case 0x223434u: goto label_223434;
        case 0x223438u: goto label_223438;
        case 0x22343cu: goto label_22343c;
        case 0x223440u: goto label_223440;
        case 0x223444u: goto label_223444;
        case 0x223448u: goto label_223448;
        case 0x22344cu: goto label_22344c;
        case 0x223450u: goto label_223450;
        case 0x223454u: goto label_223454;
        case 0x223458u: goto label_223458;
        case 0x22345cu: goto label_22345c;
        case 0x223460u: goto label_223460;
        case 0x223464u: goto label_223464;
        case 0x223468u: goto label_223468;
        case 0x22346cu: goto label_22346c;
        case 0x223470u: goto label_223470;
        case 0x223474u: goto label_223474;
        case 0x223478u: goto label_223478;
        case 0x22347cu: goto label_22347c;
        case 0x223480u: goto label_223480;
        case 0x223484u: goto label_223484;
        case 0x223488u: goto label_223488;
        case 0x22348cu: goto label_22348c;
        case 0x223490u: goto label_223490;
        case 0x223494u: goto label_223494;
        case 0x223498u: goto label_223498;
        case 0x22349cu: goto label_22349c;
        case 0x2234a0u: goto label_2234a0;
        case 0x2234a4u: goto label_2234a4;
        case 0x2234a8u: goto label_2234a8;
        case 0x2234acu: goto label_2234ac;
        case 0x2234b0u: goto label_2234b0;
        case 0x2234b4u: goto label_2234b4;
        case 0x2234b8u: goto label_2234b8;
        case 0x2234bcu: goto label_2234bc;
        case 0x2234c0u: goto label_2234c0;
        case 0x2234c4u: goto label_2234c4;
        case 0x2234c8u: goto label_2234c8;
        case 0x2234ccu: goto label_2234cc;
        case 0x2234d0u: goto label_2234d0;
        case 0x2234d4u: goto label_2234d4;
        case 0x2234d8u: goto label_2234d8;
        case 0x2234dcu: goto label_2234dc;
        case 0x2234e0u: goto label_2234e0;
        case 0x2234e4u: goto label_2234e4;
        case 0x2234e8u: goto label_2234e8;
        case 0x2234ecu: goto label_2234ec;
        case 0x2234f0u: goto label_2234f0;
        case 0x2234f4u: goto label_2234f4;
        case 0x2234f8u: goto label_2234f8;
        case 0x2234fcu: goto label_2234fc;
        case 0x223500u: goto label_223500;
        case 0x223504u: goto label_223504;
        case 0x223508u: goto label_223508;
        case 0x22350cu: goto label_22350c;
        case 0x223510u: goto label_223510;
        case 0x223514u: goto label_223514;
        case 0x223518u: goto label_223518;
        case 0x22351cu: goto label_22351c;
        case 0x223520u: goto label_223520;
        case 0x223524u: goto label_223524;
        case 0x223528u: goto label_223528;
        case 0x22352cu: goto label_22352c;
        case 0x223530u: goto label_223530;
        case 0x223534u: goto label_223534;
        case 0x223538u: goto label_223538;
        case 0x22353cu: goto label_22353c;
        case 0x223540u: goto label_223540;
        case 0x223544u: goto label_223544;
        case 0x223548u: goto label_223548;
        case 0x22354cu: goto label_22354c;
        case 0x223550u: goto label_223550;
        case 0x223554u: goto label_223554;
        case 0x223558u: goto label_223558;
        case 0x22355cu: goto label_22355c;
        case 0x223560u: goto label_223560;
        case 0x223564u: goto label_223564;
        case 0x223568u: goto label_223568;
        case 0x22356cu: goto label_22356c;
        case 0x223570u: goto label_223570;
        case 0x223574u: goto label_223574;
        case 0x223578u: goto label_223578;
        case 0x22357cu: goto label_22357c;
        case 0x223580u: goto label_223580;
        case 0x223584u: goto label_223584;
        case 0x223588u: goto label_223588;
        case 0x22358cu: goto label_22358c;
        case 0x223590u: goto label_223590;
        case 0x223594u: goto label_223594;
        case 0x223598u: goto label_223598;
        case 0x22359cu: goto label_22359c;
        case 0x2235a0u: goto label_2235a0;
        case 0x2235a4u: goto label_2235a4;
        case 0x2235a8u: goto label_2235a8;
        case 0x2235acu: goto label_2235ac;
        case 0x2235b0u: goto label_2235b0;
        case 0x2235b4u: goto label_2235b4;
        case 0x2235b8u: goto label_2235b8;
        case 0x2235bcu: goto label_2235bc;
        case 0x2235c0u: goto label_2235c0;
        case 0x2235c4u: goto label_2235c4;
        case 0x2235c8u: goto label_2235c8;
        case 0x2235ccu: goto label_2235cc;
        case 0x2235d0u: goto label_2235d0;
        case 0x2235d4u: goto label_2235d4;
        case 0x2235d8u: goto label_2235d8;
        case 0x2235dcu: goto label_2235dc;
        case 0x2235e0u: goto label_2235e0;
        case 0x2235e4u: goto label_2235e4;
        case 0x2235e8u: goto label_2235e8;
        case 0x2235ecu: goto label_2235ec;
        case 0x2235f0u: goto label_2235f0;
        case 0x2235f4u: goto label_2235f4;
        case 0x2235f8u: goto label_2235f8;
        case 0x2235fcu: goto label_2235fc;
        case 0x223600u: goto label_223600;
        case 0x223604u: goto label_223604;
        case 0x223608u: goto label_223608;
        case 0x22360cu: goto label_22360c;
        case 0x223610u: goto label_223610;
        case 0x223614u: goto label_223614;
        case 0x223618u: goto label_223618;
        case 0x22361cu: goto label_22361c;
        case 0x223620u: goto label_223620;
        case 0x223624u: goto label_223624;
        case 0x223628u: goto label_223628;
        case 0x22362cu: goto label_22362c;
        case 0x223630u: goto label_223630;
        case 0x223634u: goto label_223634;
        case 0x223638u: goto label_223638;
        case 0x22363cu: goto label_22363c;
        case 0x223640u: goto label_223640;
        case 0x223644u: goto label_223644;
        case 0x223648u: goto label_223648;
        case 0x22364cu: goto label_22364c;
        case 0x223650u: goto label_223650;
        case 0x223654u: goto label_223654;
        case 0x223658u: goto label_223658;
        case 0x22365cu: goto label_22365c;
        case 0x223660u: goto label_223660;
        case 0x223664u: goto label_223664;
        case 0x223668u: goto label_223668;
        case 0x22366cu: goto label_22366c;
        case 0x223670u: goto label_223670;
        case 0x223674u: goto label_223674;
        case 0x223678u: goto label_223678;
        case 0x22367cu: goto label_22367c;
        case 0x223680u: goto label_223680;
        case 0x223684u: goto label_223684;
        case 0x223688u: goto label_223688;
        case 0x22368cu: goto label_22368c;
        case 0x223690u: goto label_223690;
        case 0x223694u: goto label_223694;
        case 0x223698u: goto label_223698;
        case 0x22369cu: goto label_22369c;
        case 0x2236a0u: goto label_2236a0;
        case 0x2236a4u: goto label_2236a4;
        case 0x2236a8u: goto label_2236a8;
        case 0x2236acu: goto label_2236ac;
        case 0x2236b0u: goto label_2236b0;
        case 0x2236b4u: goto label_2236b4;
        case 0x2236b8u: goto label_2236b8;
        case 0x2236bcu: goto label_2236bc;
        case 0x2236c0u: goto label_2236c0;
        case 0x2236c4u: goto label_2236c4;
        case 0x2236c8u: goto label_2236c8;
        case 0x2236ccu: goto label_2236cc;
        case 0x2236d0u: goto label_2236d0;
        case 0x2236d4u: goto label_2236d4;
        case 0x2236d8u: goto label_2236d8;
        case 0x2236dcu: goto label_2236dc;
        case 0x2236e0u: goto label_2236e0;
        case 0x2236e4u: goto label_2236e4;
        case 0x2236e8u: goto label_2236e8;
        case 0x2236ecu: goto label_2236ec;
        case 0x2236f0u: goto label_2236f0;
        case 0x2236f4u: goto label_2236f4;
        case 0x2236f8u: goto label_2236f8;
        case 0x2236fcu: goto label_2236fc;
        case 0x223700u: goto label_223700;
        case 0x223704u: goto label_223704;
        case 0x223708u: goto label_223708;
        case 0x22370cu: goto label_22370c;
        case 0x223710u: goto label_223710;
        case 0x223714u: goto label_223714;
        case 0x223718u: goto label_223718;
        case 0x22371cu: goto label_22371c;
        case 0x223720u: goto label_223720;
        case 0x223724u: goto label_223724;
        case 0x223728u: goto label_223728;
        case 0x22372cu: goto label_22372c;
        case 0x223730u: goto label_223730;
        case 0x223734u: goto label_223734;
        case 0x223738u: goto label_223738;
        case 0x22373cu: goto label_22373c;
        case 0x223740u: goto label_223740;
        case 0x223744u: goto label_223744;
        case 0x223748u: goto label_223748;
        case 0x22374cu: goto label_22374c;
        case 0x223750u: goto label_223750;
        case 0x223754u: goto label_223754;
        case 0x223758u: goto label_223758;
        case 0x22375cu: goto label_22375c;
        case 0x223760u: goto label_223760;
        case 0x223764u: goto label_223764;
        case 0x223768u: goto label_223768;
        case 0x22376cu: goto label_22376c;
        case 0x223770u: goto label_223770;
        case 0x223774u: goto label_223774;
        case 0x223778u: goto label_223778;
        case 0x22377cu: goto label_22377c;
        case 0x223780u: goto label_223780;
        case 0x223784u: goto label_223784;
        case 0x223788u: goto label_223788;
        case 0x22378cu: goto label_22378c;
        case 0x223790u: goto label_223790;
        case 0x223794u: goto label_223794;
        case 0x223798u: goto label_223798;
        case 0x22379cu: goto label_22379c;
        case 0x2237a0u: goto label_2237a0;
        case 0x2237a4u: goto label_2237a4;
        case 0x2237a8u: goto label_2237a8;
        case 0x2237acu: goto label_2237ac;
        case 0x2237b0u: goto label_2237b0;
        case 0x2237b4u: goto label_2237b4;
        case 0x2237b8u: goto label_2237b8;
        case 0x2237bcu: goto label_2237bc;
        case 0x2237c0u: goto label_2237c0;
        case 0x2237c4u: goto label_2237c4;
        case 0x2237c8u: goto label_2237c8;
        case 0x2237ccu: goto label_2237cc;
        case 0x2237d0u: goto label_2237d0;
        case 0x2237d4u: goto label_2237d4;
        case 0x2237d8u: goto label_2237d8;
        case 0x2237dcu: goto label_2237dc;
        case 0x2237e0u: goto label_2237e0;
        case 0x2237e4u: goto label_2237e4;
        case 0x2237e8u: goto label_2237e8;
        case 0x2237ecu: goto label_2237ec;
        case 0x2237f0u: goto label_2237f0;
        case 0x2237f4u: goto label_2237f4;
        case 0x2237f8u: goto label_2237f8;
        case 0x2237fcu: goto label_2237fc;
        case 0x223800u: goto label_223800;
        case 0x223804u: goto label_223804;
        case 0x223808u: goto label_223808;
        case 0x22380cu: goto label_22380c;
        case 0x223810u: goto label_223810;
        case 0x223814u: goto label_223814;
        case 0x223818u: goto label_223818;
        case 0x22381cu: goto label_22381c;
        case 0x223820u: goto label_223820;
        case 0x223824u: goto label_223824;
        case 0x223828u: goto label_223828;
        case 0x22382cu: goto label_22382c;
        case 0x223830u: goto label_223830;
        case 0x223834u: goto label_223834;
        case 0x223838u: goto label_223838;
        case 0x22383cu: goto label_22383c;
        case 0x223840u: goto label_223840;
        case 0x223844u: goto label_223844;
        case 0x223848u: goto label_223848;
        case 0x22384cu: goto label_22384c;
        case 0x223850u: goto label_223850;
        case 0x223854u: goto label_223854;
        case 0x223858u: goto label_223858;
        case 0x22385cu: goto label_22385c;
        case 0x223860u: goto label_223860;
        case 0x223864u: goto label_223864;
        case 0x223868u: goto label_223868;
        case 0x22386cu: goto label_22386c;
        case 0x223870u: goto label_223870;
        case 0x223874u: goto label_223874;
        case 0x223878u: goto label_223878;
        case 0x22387cu: goto label_22387c;
        case 0x223880u: goto label_223880;
        case 0x223884u: goto label_223884;
        case 0x223888u: goto label_223888;
        case 0x22388cu: goto label_22388c;
        case 0x223890u: goto label_223890;
        case 0x223894u: goto label_223894;
        case 0x223898u: goto label_223898;
        case 0x22389cu: goto label_22389c;
        case 0x2238a0u: goto label_2238a0;
        case 0x2238a4u: goto label_2238a4;
        case 0x2238a8u: goto label_2238a8;
        case 0x2238acu: goto label_2238ac;
        case 0x2238b0u: goto label_2238b0;
        case 0x2238b4u: goto label_2238b4;
        case 0x2238b8u: goto label_2238b8;
        case 0x2238bcu: goto label_2238bc;
        case 0x2238c0u: goto label_2238c0;
        case 0x2238c4u: goto label_2238c4;
        case 0x2238c8u: goto label_2238c8;
        case 0x2238ccu: goto label_2238cc;
        case 0x2238d0u: goto label_2238d0;
        case 0x2238d4u: goto label_2238d4;
        case 0x2238d8u: goto label_2238d8;
        case 0x2238dcu: goto label_2238dc;
        case 0x2238e0u: goto label_2238e0;
        case 0x2238e4u: goto label_2238e4;
        case 0x2238e8u: goto label_2238e8;
        case 0x2238ecu: goto label_2238ec;
        case 0x2238f0u: goto label_2238f0;
        case 0x2238f4u: goto label_2238f4;
        case 0x2238f8u: goto label_2238f8;
        case 0x2238fcu: goto label_2238fc;
        case 0x223900u: goto label_223900;
        case 0x223904u: goto label_223904;
        case 0x223908u: goto label_223908;
        case 0x22390cu: goto label_22390c;
        default: break;
    }

    ctx->pc = 0x222d58u;

label_222d58:
    // 0x222d58: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x222d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
label_222d5c:
    // 0x222d5c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x222d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
label_222d60:
    // 0x222d60: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x222d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
label_222d64:
    // 0x222d64: 0x24a37790  addiu       $v1, $a1, 0x7790
    ctx->pc = 0x222d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 30608));
label_222d68:
    // 0x222d68: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x222d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
label_222d6c:
    // 0x222d6c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x222d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_222d70:
    // 0x222d70: 0x7fb701f0  sq          $s7, 0x1F0($sp)
    ctx->pc = 0x222d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 23));
label_222d74:
    // 0x222d74: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x222d74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_222d78:
    // 0x222d78: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x222d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
label_222d7c:
    // 0x222d7c: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x222d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
label_222d80:
    // 0x222d80: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x222d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
label_222d84:
    // 0x222d84: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x222d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
label_222d88:
    // 0x222d88: 0x7fbe01e0  sq          $fp, 0x1E0($sp)
    ctx->pc = 0x222d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 30));
label_222d8c:
    // 0x222d8c: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x222d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
label_222d90:
    // 0x222d90: 0xe7b40270  swc1        $f20, 0x270($sp)
    ctx->pc = 0x222d90u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 624), bits); }
label_222d94:
    // 0x222d94: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x222d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
label_222d98:
    // 0x222d98: 0x8c740024  lw          $s4, 0x24($v1)
    ctx->pc = 0x222d98u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_222d9c:
    // 0x222d9c: 0x8c53f194  lw          $s3, -0xE6C($v0)
    ctx->pc = 0x222d9cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963604)));
label_222da0:
    // 0x222da0: 0x280b82d  daddu       $s7, $s4, $zero
    ctx->pc = 0x222da0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_222da4:
    // 0x222da4: 0x0  nop
    ctx->pc = 0x222da4u;
    // NOP
label_222da8:
    // 0x222da8: 0x52800005  beql        $s4, $zero, . + 4 + (0x5 << 2)
label_222dac:
    if (ctx->pc == 0x222DACu) {
        ctx->pc = 0x222DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222DA8u;
        // 0x222dac: 0x8e450034  lw          $a1, 0x34($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222DB0u;
        goto label_222db0;
    }
    ctx->pc = 0x222DA8u;
    {
        const bool branch_taken_0x222da8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x222da8) {
            ctx->pc = 0x222DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222DA8u;
            // 0x222dac: 0x8e450034  lw          $a1, 0x34($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222DC0u;
            goto label_222dc0;
        }
    }
    ctx->pc = 0x222DB0u;
label_222db0:
    // 0x222db0: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x222db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_222db4:
    // 0x222db4: 0x5440fffc  bnel        $v0, $zero, . + 4 + (-0x4 << 2)
label_222db8:
    if (ctx->pc == 0x222DB8u) {
        ctx->pc = 0x222DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222DB4u;
        // 0x222db8: 0x8e940018  lw          $s4, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222DBCu;
        goto label_222dbc;
    }
    ctx->pc = 0x222DB4u;
    {
        const bool branch_taken_0x222db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222db4) {
            ctx->pc = 0x222DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222DB4u;
            // 0x222db8: 0x8e940018  lw          $s4, 0x18($s4) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222DA8u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_222da8;
        }
    }
    ctx->pc = 0x222DBCu;
label_222dbc:
    // 0x222dbc: 0x8e450034  lw          $a1, 0x34($s2)
    ctx->pc = 0x222dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_222dc0:
    // 0x222dc0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x222dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_222dc4:
    // 0x222dc4: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x222dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
label_222dc8:
    // 0x222dc8: 0xafa001b0  sw          $zero, 0x1B0($sp)
    ctx->pc = 0x222dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 0));
label_222dcc:
    // 0x222dcc: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x222dccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_222dd0:
    // 0x222dd0: 0x8cc3d2ac  lw          $v1, -0x2D54($a2)
    ctx->pc = 0x222dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294955692)));
label_222dd4:
    // 0x222dd4: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x222dd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_222dd8:
    // 0x222dd8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x222dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_222ddc:
    // 0x222ddc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x222ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_222de0:
    // 0x222de0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x222de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_222de4:
    // 0x222de4: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_222de8:
    if (ctx->pc == 0x222DE8u) {
        ctx->pc = 0x222DECu;
        goto label_222dec;
    }
    ctx->pc = 0x222DE4u;
    {
        const bool branch_taken_0x222de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x222de4) {
            ctx->pc = 0x222DF4u;
            goto label_222df4;
        }
    }
    ctx->pc = 0x222DECu;
label_222dec:
    // 0x222dec: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x222decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_222df0:
    // 0x222df0: 0xafa301b0  sw          $v1, 0x1B0($sp)
    ctx->pc = 0x222df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 3));
label_222df4:
    // 0x222df4: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
label_222df8:
    if (ctx->pc == 0x222DF8u) {
        ctx->pc = 0x222DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222DF4u;
        // 0x222df8: 0x8fa801b0  lw          $t0, 0x1B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222DFCu;
        goto label_222dfc;
    }
    ctx->pc = 0x222DF4u;
    {
        const bool branch_taken_0x222df4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x222DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222DF4u;
        // 0x222df8: 0x8fa801b0  lw          $t0, 0x1B0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222df4) {
            ctx->pc = 0x222E04u;
            goto label_222e04;
        }
    }
    ctx->pc = 0x222DFCu;
label_222dfc:
    // 0x222dfc: 0x128802b7  beq         $s4, $t0, . + 4 + (0x2B7 << 2)
label_222e00:
    if (ctx->pc == 0x222E00u) {
        ctx->pc = 0x222E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222DFCu;
        // 0x222e00: 0x7bb00260  lq          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222E04u;
        goto label_222e04;
    }
    ctx->pc = 0x222DFCu;
    {
        const bool branch_taken_0x222dfc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 8));
        ctx->pc = 0x222E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222DFCu;
        // 0x222e00: 0x7bb00260  lq          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222dfc) {
            ctx->pc = 0x2238DCu;
            goto label_2238dc;
        }
    }
    ctx->pc = 0x222E04u;
label_222e04:
    // 0x222e04: 0x12800025  beqz        $s4, . + 4 + (0x25 << 2)
label_222e08:
    if (ctx->pc == 0x222E08u) {
        ctx->pc = 0x222E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E04u;
        // 0x222e08: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222E0Cu;
        goto label_222e0c;
    }
    ctx->pc = 0x222E04u;
    {
        const bool branch_taken_0x222e04 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x222E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E04u;
        // 0x222e08: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222e04) {
            ctx->pc = 0x222E9Cu;
            goto label_222e9c;
        }
    }
    ctx->pc = 0x222E0Cu;
label_222e0c:
    // 0x222e0c: 0x8e8200f4  lw          $v0, 0xF4($s4)
    ctx->pc = 0x222e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 244)));
label_222e10:
    // 0x222e10: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x222e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_222e14:
    // 0x222e14: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_222e18:
    if (ctx->pc == 0x222E18u) {
        ctx->pc = 0x222E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E14u;
        // 0x222e18: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222E1Cu;
        goto label_222e1c;
    }
    ctx->pc = 0x222E14u;
    {
        const bool branch_taken_0x222e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x222E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E14u;
        // 0x222e18: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222e14) {
            ctx->pc = 0x222EA0u;
            goto label_222ea0;
        }
    }
    ctx->pc = 0x222E1Cu;
label_222e1c:
    // 0x222e1c: 0x8e8300fc  lw          $v1, 0xFC($s4)
    ctx->pc = 0x222e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 252)));
label_222e20:
    // 0x222e20: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_222e24:
    if (ctx->pc == 0x222E24u) {
        ctx->pc = 0x222E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E20u;
        // 0x222e24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222E28u;
        goto label_222e28;
    }
    ctx->pc = 0x222E20u;
    {
        const bool branch_taken_0x222e20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x222E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E20u;
        // 0x222e24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222e20) {
            ctx->pc = 0x222E60u;
            goto label_222e60;
        }
    }
    ctx->pc = 0x222E28u;
label_222e28:
    // 0x222e28: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x222e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_222e2c:
    // 0x222e2c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x222e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_222e30:
    // 0x222e30: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_222e34:
    if (ctx->pc == 0x222E34u) {
        ctx->pc = 0x222E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E30u;
        // 0x222e34: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222E38u;
        goto label_222e38;
    }
    ctx->pc = 0x222E30u;
    {
        const bool branch_taken_0x222e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x222E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E30u;
        // 0x222e34: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222e30) {
            ctx->pc = 0x222E60u;
            goto label_222e60;
        }
    }
    ctx->pc = 0x222E38u;
label_222e38:
    // 0x222e38: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x222e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_222e3c:
    // 0x222e3c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x222e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_222e40:
    // 0x222e40: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x222e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_222e44:
    // 0x222e44: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_222e48:
    if (ctx->pc == 0x222E48u) {
        ctx->pc = 0x222E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E44u;
        // 0x222e48: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222E4Cu;
        goto label_222e4c;
    }
    ctx->pc = 0x222E44u;
    {
        const bool branch_taken_0x222e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222e44) {
            ctx->pc = 0x222E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222E44u;
            // 0x222e48: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222E60u;
            goto label_222e60;
        }
    }
    ctx->pc = 0x222E4Cu;
label_222e4c:
    // 0x222e4c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x222e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_222e50:
    // 0x222e50: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x222e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_222e54:
    // 0x222e54: 0x1443fff8  bne         $v0, $v1, . + 4 + (-0x8 << 2)
label_222e58:
    if (ctx->pc == 0x222E58u) {
        ctx->pc = 0x222E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E54u;
        // 0x222e58: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222E5Cu;
        goto label_222e5c;
    }
    ctx->pc = 0x222E54u;
    {
        const bool branch_taken_0x222e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x222E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E54u;
        // 0x222e58: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222e54) {
            ctx->pc = 0x222E38u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_222e38;
        }
    }
    ctx->pc = 0x222E5Cu;
label_222e5c:
    // 0x222e5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_222e60:
    // 0x222e60: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x222e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_222e64:
    // 0x222e64: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_222e68:
    if (ctx->pc == 0x222E68u) {
        ctx->pc = 0x222E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E64u;
        // 0x222e68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222E6Cu;
        goto label_222e6c;
    }
    ctx->pc = 0x222E64u;
    {
        const bool branch_taken_0x222e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222e64) {
            ctx->pc = 0x222E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222E64u;
            // 0x222e68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222E98u;
            goto label_222e98;
        }
    }
    ctx->pc = 0x222E6Cu;
label_222e6c:
    // 0x222e6c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x222e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_222e70:
    // 0x222e70: 0x415c2  srl         $v0, $a0, 23
    ctx->pc = 0x222e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_222e74:
    // 0x222e74: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x222e74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_222e78:
    // 0x222e78: 0x8cc3d2ac  lw          $v1, -0x2D54($a2)
    ctx->pc = 0x222e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294955692)));
label_222e7c:
    // 0x222e7c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x222e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_222e80:
    // 0x222e80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x222e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_222e84:
    // 0x222e84: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x222e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_222e88:
    // 0x222e88: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
label_222e8c:
    if (ctx->pc == 0x222E8Cu) {
        ctx->pc = 0x222E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E88u;
        // 0x222e8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222E90u;
        goto label_222e90;
    }
    ctx->pc = 0x222E88u;
    {
        const bool branch_taken_0x222e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x222E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E88u;
        // 0x222e8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222e88) {
            ctx->pc = 0x222E94u;
            goto label_222e94;
        }
    }
    ctx->pc = 0x222E90u;
label_222e90:
    // 0x222e90: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x222e90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_222e94:
    // 0x222e94: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x222e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_222e98:
    // 0x222e98: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x222e98u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_222e9c:
    // 0x222e9c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x222e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_222ea0:
    // 0x222ea0: 0x24437790  addiu       $v1, $v0, 0x7790
    ctx->pc = 0x222ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
label_222ea4:
    // 0x222ea4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x222ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_222ea8:
    // 0x222ea8: 0x8c7e002c  lw          $fp, 0x2C($v1)
    ctx->pc = 0x222ea8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_222eac:
    // 0x222eac: 0x8c425e70  lw          $v0, 0x5E70($v0)
    ctx->pc = 0x222eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24176)));
label_222eb0:
    // 0x222eb0: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x222eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_222eb4:
    // 0x222eb4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x222eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_222eb8:
    // 0x222eb8: 0x2ee40001  sltiu       $a0, $s7, 0x1
    ctx->pc = 0x222eb8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_222ebc:
    // 0x222ebc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x222ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_222ec0:
    // 0x222ec0: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
label_222ec4:
    if (ctx->pc == 0x222EC4u) {
        ctx->pc = 0x222EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222EC0u;
        // 0x222ec4: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x222EC8u;
        goto label_222ec8;
    }
    ctx->pc = 0x222EC0u;
    {
        const bool branch_taken_0x222ec0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x222EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222EC0u;
        // 0x222ec4: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ec0) {
            ctx->pc = 0x222ED0u;
            goto label_222ed0;
        }
    }
    ctx->pc = 0x222EC8u;
label_222ec8:
    // 0x222ec8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x222ec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_222ecc:
    // 0x222ecc: 0x0  nop
    ctx->pc = 0x222eccu;
    // NOP
label_222ed0:
    // 0x222ed0: 0x12e00002  beqz        $s7, . + 4 + (0x2 << 2)
label_222ed4:
    if (ctx->pc == 0x222ED4u) {
        ctx->pc = 0x222ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222ED0u;
        // 0x222ed4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222ED8u;
        goto label_222ed8;
    }
    ctx->pc = 0x222ED0u;
    {
        const bool branch_taken_0x222ed0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x222ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222ED0u;
        // 0x222ed4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ed0) {
            ctx->pc = 0x222EDCu;
            goto label_222edc;
        }
    }
    ctx->pc = 0x222ED8u;
label_222ed8:
    // 0x222ed8: 0x2ec50001  sltiu       $a1, $s6, 0x1
    ctx->pc = 0x222ed8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_222edc:
    // 0x222edc: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x222edcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_222ee0:
    // 0x222ee0: 0x78630010  lq          $v1, 0x10($v1)
    ctx->pc = 0x222ee0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_222ee4:
    // 0x222ee4: 0x7fa20170  sq          $v0, 0x170($sp)
    ctx->pc = 0x222ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 2));
label_222ee8:
    // 0x222ee8: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
label_222eec:
    if (ctx->pc == 0x222EECu) {
        ctx->pc = 0x222EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222EE8u;
        // 0x222eec: 0x7fa301a0  sq          $v1, 0x1A0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222EF0u;
        goto label_222ef0;
    }
    ctx->pc = 0x222EE8u;
    {
        const bool branch_taken_0x222ee8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x222EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222EE8u;
        // 0x222eec: 0x7fa301a0  sq          $v1, 0x1A0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ee8) {
            ctx->pc = 0x222F00u;
            goto label_222f00;
        }
    }
    ctx->pc = 0x222EF0u;
label_222ef0:
    // 0x222ef0: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
label_222ef4:
    if (ctx->pc == 0x222EF4u) {
        ctx->pc = 0x222EF8u;
        goto label_222ef8;
    }
    ctx->pc = 0x222EF0u;
    {
        const bool branch_taken_0x222ef0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x222ef0) {
            ctx->pc = 0x222F00u;
            goto label_222f00;
        }
    }
    ctx->pc = 0x222EF8u;
label_222ef8:
    // 0x222ef8: 0x10a00278  beqz        $a1, . + 4 + (0x278 << 2)
label_222efc:
    if (ctx->pc == 0x222EFCu) {
        ctx->pc = 0x222EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222EF8u;
        // 0x222efc: 0x7bb00260  lq          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222F00u;
        goto label_222f00;
    }
    ctx->pc = 0x222EF8u;
    {
        const bool branch_taken_0x222ef8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x222EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222EF8u;
        // 0x222efc: 0x7bb00260  lq          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ef8) {
            ctx->pc = 0x2238DCu;
            goto label_2238dc;
        }
    }
    ctx->pc = 0x222F00u;
label_222f00:
    // 0x222f00: 0x12c00019  beqz        $s6, . + 4 + (0x19 << 2)
label_222f04:
    if (ctx->pc == 0x222F04u) {
        ctx->pc = 0x222F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F00u;
        // 0x222f04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222F08u;
        goto label_222f08;
    }
    ctx->pc = 0x222F00u;
    {
        const bool branch_taken_0x222f00 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x222F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F00u;
        // 0x222f04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222f00) {
            ctx->pc = 0x222F68u;
            goto label_222f68;
        }
    }
    ctx->pc = 0x222F08u;
label_222f08:
    // 0x222f08: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x222f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_222f0c:
    // 0x222f0c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x222f0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_222f10:
    // 0x222f10: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x222f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_222f14:
    // 0x222f14: 0x40f809  jalr        $v0
label_222f18:
    if (ctx->pc == 0x222F18u) {
        ctx->pc = 0x222F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F14u;
        // 0x222f18: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222F1Cu;
        goto label_222f1c;
    }
    ctx->pc = 0x222F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x222F1Cu);
        ctx->pc = 0x222F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F14u;
        // 0x222f18: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222F14u, 0x222F1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x222F1Cu;
label_222f1c:
    // 0x222f1c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_222f20:
    if (ctx->pc == 0x222F20u) {
        ctx->pc = 0x222F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F1Cu;
        // 0x222f20: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222F24u;
        goto label_222f24;
    }
    ctx->pc = 0x222F1Cu;
    {
        const bool branch_taken_0x222f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x222F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F1Cu;
        // 0x222f20: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222f1c) {
            ctx->pc = 0x222F6Cu;
            goto label_222f6c;
        }
    }
    ctx->pc = 0x222F24u;
label_222f24:
    // 0x222f24: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x222f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_222f28:
    // 0x222f28: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x222f28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_222f2c:
    // 0x222f2c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x222f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_222f30:
    // 0x222f30: 0x40f809  jalr        $v0
label_222f34:
    if (ctx->pc == 0x222F34u) {
        ctx->pc = 0x222F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F30u;
        // 0x222f34: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222F38u;
        goto label_222f38;
    }
    ctx->pc = 0x222F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x222F38u);
        ctx->pc = 0x222F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F30u;
        // 0x222f34: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222F30u, 0x222F38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x222F38u;
label_222f38:
    // 0x222f38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_222f3c:
    // 0x222f3c: 0xc080bb8  jal         func_202EE0
label_222f40:
    if (ctx->pc == 0x222F40u) {
        ctx->pc = 0x222F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F3Cu;
        // 0x222f40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222F44u;
        goto label_222f44;
    }
    ctx->pc = 0x222F3Cu;
    SET_GPR_U32(ctx, 31, 0x222F44u);
    ctx->pc = 0x222F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222F3Cu;
    // 0x222f40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202EE0u, 0x222F3Cu, 0x222F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222F44u;
label_222f44:
    // 0x222f44: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x222f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_222f48:
    // 0x222f48: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_222f4c:
    if (ctx->pc == 0x222F4Cu) {
        ctx->pc = 0x222F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F48u;
        // 0x222f4c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222F50u;
        goto label_222f50;
    }
    ctx->pc = 0x222F48u;
    {
        const bool branch_taken_0x222f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x222F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F48u;
        // 0x222f4c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222f48) {
            ctx->pc = 0x222F64u;
            goto label_222f64;
        }
    }
    ctx->pc = 0x222F50u;
label_222f50:
    // 0x222f50: 0xc090d56  jal         func_243558
label_222f54:
    if (ctx->pc == 0x222F54u) {
        ctx->pc = 0x222F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F50u;
        // 0x222f54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222F58u;
        goto label_222f58;
    }
    ctx->pc = 0x222F50u;
    SET_GPR_U32(ctx, 31, 0x222F58u);
    ctx->pc = 0x222F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222F50u;
    // 0x222f54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243558u, 0x222F50u, 0x222F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222F58u;
label_222f58:
    // 0x222f58: 0x80420013  lb          $v0, 0x13($v0)
    ctx->pc = 0x222f58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
label_222f5c:
    // 0x222f5c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x222f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_222f60:
    // 0x222f60: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x222f60u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_222f64:
    // 0x222f64: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x222f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_222f68:
    // 0x222f68: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x222f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_222f6c:
    // 0x222f6c: 0x8c425e7c  lw          $v0, 0x5E7C($v0)
    ctx->pc = 0x222f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24188)));
label_222f70:
    // 0x222f70: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x222f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_222f74:
    // 0x222f74: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x222f74u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
label_222f78:
    // 0x222f78: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x222f78u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_222f7c:
    // 0x222f7c: 0x8ea41184  lw          $a0, 0x1184($s5)
    ctx->pc = 0x222f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4484)));
label_222f80:
    // 0x222f80: 0xc060af6  jal         func_182BD8
label_222f84:
    if (ctx->pc == 0x222F84u) {
        ctx->pc = 0x222F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F80u;
        // 0x222f84: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222F88u;
        goto label_222f88;
    }
    ctx->pc = 0x222F80u;
    SET_GPR_U32(ctx, 31, 0x222F88u);
    ctx->pc = 0x222F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222F80u;
    // 0x222f84: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x222F80u, 0x222F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222F88u;
label_222f88:
    // 0x222f88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x222f88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_222f8c:
    // 0x222f8c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x222f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_222f90:
    // 0x222f90: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x222f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_222f94:
    // 0x222f94: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_222f98:
    if (ctx->pc == 0x222F98u) {
        ctx->pc = 0x222F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F94u;
        // 0x222f98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222F9Cu;
        goto label_222f9c;
    }
    ctx->pc = 0x222F94u;
    {
        const bool branch_taken_0x222f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x222F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222F94u;
        // 0x222f98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222f94) {
            ctx->pc = 0x222FB8u;
            goto label_222fb8;
        }
    }
    ctx->pc = 0x222F9Cu;
label_222f9c:
    // 0x222f9c: 0x86250020  lh          $a1, 0x20($s1)
    ctx->pc = 0x222f9cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
label_222fa0:
    // 0x222fa0: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
label_222fa4:
    if (ctx->pc == 0x222FA4u) {
        ctx->pc = 0x222FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222FA0u;
        // 0x222fa4: 0x8ea41184  lw          $a0, 0x1184($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4484)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222FA8u;
        goto label_222fa8;
    }
    ctx->pc = 0x222FA0u;
    {
        const bool branch_taken_0x222fa0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x222FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222FA0u;
        // 0x222fa4: 0x8ea41184  lw          $a0, 0x1184($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222fa0) {
            ctx->pc = 0x222FB8u;
            goto label_222fb8;
        }
    }
    ctx->pc = 0x222FA8u;
label_222fa8:
    // 0x222fa8: 0xc060af6  jal         func_182BD8
label_222fac:
    if (ctx->pc == 0x222FACu) {
        ctx->pc = 0x222FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222FA8u;
        // 0x222fac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222FB0u;
        goto label_222fb0;
    }
    ctx->pc = 0x222FA8u;
    SET_GPR_U32(ctx, 31, 0x222FB0u);
    ctx->pc = 0x222FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222FA8u;
    // 0x222fac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x222FA8u, 0x222FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222FB0u;
label_222fb0:
    // 0x222fb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x222fb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_222fb4:
    // 0x222fb4: 0x0  nop
    ctx->pc = 0x222fb4u;
    // NOP
label_222fb8:
    // 0x222fb8: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
label_222fbc:
    if (ctx->pc == 0x222FBCu) {
        ctx->pc = 0x222FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222FB8u;
        // 0x222fbc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222FC0u;
        goto label_222fc0;
    }
    ctx->pc = 0x222FB8u;
    {
        const bool branch_taken_0x222fb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x222FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222FB8u;
        // 0x222fbc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222fb8) {
            ctx->pc = 0x222FE4u;
            goto label_222fe4;
        }
    }
    ctx->pc = 0x222FC0u;
label_222fc0:
    // 0x222fc0: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x222fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_222fc4:
    // 0x222fc4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x222fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_222fc8:
    // 0x222fc8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_222fcc:
    if (ctx->pc == 0x222FCCu) {
        ctx->pc = 0x222FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222FC8u;
        // 0x222fcc: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222FD0u;
        goto label_222fd0;
    }
    ctx->pc = 0x222FC8u;
    {
        const bool branch_taken_0x222fc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x222FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222FC8u;
        // 0x222fcc: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222fc8) {
            ctx->pc = 0x222FECu;
            goto label_222fec;
        }
    }
    ctx->pc = 0x222FD0u;
label_222fd0:
    // 0x222fd0: 0x8e42004c  lw          $v0, 0x4C($s2)
    ctx->pc = 0x222fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_222fd4:
    // 0x222fd4: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x222fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_222fd8:
    // 0x222fd8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x222fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_222fdc:
    // 0x222fdc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_222fe0:
    if (ctx->pc == 0x222FE0u) {
        ctx->pc = 0x222FE4u;
        goto label_222fe4;
    }
    ctx->pc = 0x222FDCu;
    {
        const bool branch_taken_0x222fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222fdc) {
            ctx->pc = 0x222FECu;
            goto label_222fec;
        }
    }
    ctx->pc = 0x222FE4u;
label_222fe4:
    // 0x222fe4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_222fe8:
    // 0x222fe8: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x222fe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_222fec:
    // 0x222fec: 0x1200005a  beqz        $s0, . + 4 + (0x5A << 2)
label_222ff0:
    if (ctx->pc == 0x222FF0u) {
        ctx->pc = 0x222FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222FECu;
        // 0x222ff0: 0x7ba20170  lq          $v0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x222FF4u;
        goto label_222ff4;
    }
    ctx->pc = 0x222FECu;
    {
        const bool branch_taken_0x222fec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x222FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222FECu;
        // 0x222ff0: 0x7ba20170  lq          $v0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222fec) {
            ctx->pc = 0x223158u;
            goto label_223158;
        }
    }
    ctx->pc = 0x222FF4u;
label_222ff4:
    // 0x222ff4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x222ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_222ff8:
    // 0x222ff8: 0x7e620030  sq          $v0, 0x30($s3)
    ctx->pc = 0x222ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 48), GPR_VEC(ctx, 2));
label_222ffc:
    // 0x222ffc: 0x8e45004c  lw          $a1, 0x4C($s2)
    ctx->pc = 0x222ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_223000:
    // 0x223000: 0xc088b22  jal         func_222C88
label_223004:
    if (ctx->pc == 0x223004u) {
        ctx->pc = 0x223004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223000u;
        // 0x223004: 0x24a50144  addiu       $a1, $a1, 0x144 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 324));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223008u;
        goto label_223008;
    }
    ctx->pc = 0x223000u;
    SET_GPR_U32(ctx, 31, 0x223008u);
    ctx->pc = 0x223004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223000u;
    // 0x223004: 0x24a50144  addiu       $a1, $a1, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222C88u, 0x223000u, 0x223008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223008u;
label_223008:
    // 0x223008: 0x8e42004c  lw          $v0, 0x4C($s2)
    ctx->pc = 0x223008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_22300c:
    // 0x22300c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x22300cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_223010:
    // 0x223010: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x223010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_223014:
    // 0x223014: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_223018:
    if (ctx->pc == 0x223018u) {
        ctx->pc = 0x223018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223014u;
        // 0x223018: 0xdba301a0  lqc2        $vf3, 0x1A0($sp) (Delay Slot)
        ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22301Cu;
        goto label_22301c;
    }
    ctx->pc = 0x223014u;
    {
        const bool branch_taken_0x223014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x223018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223014u;
        // 0x223018: 0xdba301a0  lqc2        $vf3, 0x1A0($sp) (Delay Slot)
        ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223014) {
            ctx->pc = 0x2230C0u;
            goto label_2230c0;
        }
    }
    ctx->pc = 0x22301Cu;
label_22301c:
    // 0x22301c: 0xda440010  lqc2        $vf4, 0x10($s2)
    ctx->pc = 0x22301cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 16)));
label_223020:
    // 0x223020: 0x4be320aa  vmul.xyzw   $vf2, $vf4, $vf3
    ctx->pc = 0x223020u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_223024:
    // 0x223024: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x223024u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_223028:
    // 0x223028: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x223028u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_22302c:
    // 0x22302c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x22302cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_223030:
    // 0x223030: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x223030u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_223034:
    // 0x223034: 0x4b020858  vmulx.x     $vf1, $vf1, $vf2x
    ctx->pc = 0x223034u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_223038:
    // 0x223038: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x223038u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_22303c:
    // 0x22303c: 0x4be3212c  vsub.xyzw   $vf4, $vf4, $vf3
    ctx->pc = 0x22303cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_223040:
    // 0x223040: 0xfa440010  sqc2        $vf4, 0x10($s2)
    ctx->pc = 0x223040u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), _mm_castps_si128(ctx->vu0_vf[4]));
label_223044:
    // 0x223044: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x223044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_223048:
    // 0x223048: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x223048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_22304c:
    // 0x22304c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x22304cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_223050:
    // 0x223050: 0x24627790  addiu       $v0, $v1, 0x7790
    ctx->pc = 0x223050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 30608));
label_223054:
    // 0x223054: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x223054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_223058:
    // 0x223058: 0xc44c0020  lwc1        $f12, 0x20($v0)
    ctx->pc = 0x223058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_22305c:
    // 0x22305c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x22305cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_223060:
    // 0x223060: 0xc088a68  jal         func_2229A0
label_223064:
    if (ctx->pc == 0x223064u) {
        ctx->pc = 0x223064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223060u;
        // 0x223064: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x223068u;
        goto label_223068;
    }
    ctx->pc = 0x223060u;
    SET_GPR_U32(ctx, 31, 0x223068u);
    ctx->pc = 0x223064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223060u;
    // 0x223064: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2229A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2229A0u, 0x223060u, 0x223068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223068u;
label_223068:
    // 0x223068: 0xda420010  lqc2        $vf2, 0x10($s2)
    ctx->pc = 0x223068u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 16)));
label_22306c:
    // 0x22306c: 0x4be210aa  vmul.xyzw   $vf2, $vf2, $vf2
    ctx->pc = 0x22306cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_223070:
    // 0x223070: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x223070u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_223074:
    // 0x223074: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x223074u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_223078:
    // 0x223078: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x223078u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
label_22307c:
    // 0x22307c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x22307cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_223080:
    // 0x223080: 0x46000004  c1          0x4
    ctx->pc = 0x223080u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_223084:
    // 0x223084: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x223084u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_223088:
    // 0x223088: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x223088u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
label_22308c:
    // 0x22308c: 0x48a81000  qmtc2.ni    $t0, $vf2
    ctx->pc = 0x22308cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
label_223090:
    // 0x223090: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x223090u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_223094:
    // 0x223094: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x223094u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_223098:
    // 0x223098: 0xfa410010  sqc2        $vf1, 0x10($s2)
    ctx->pc = 0x223098u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_22309c:
    // 0x22309c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x22309cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2230a0:
    // 0x2230a0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2230a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_2230a4:
    // 0x2230a4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x2230a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_2230a8:
    // 0x2230a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2230a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2230ac:
    // 0x2230ac: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2230acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2230b0:
    // 0x2230b0: 0xc088a68  jal         func_2229A0
label_2230b4:
    if (ctx->pc == 0x2230B4u) {
        ctx->pc = 0x2230B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2230B0u;
        // 0x2230b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2230B8u;
        goto label_2230b8;
    }
    ctx->pc = 0x2230B0u;
    SET_GPR_U32(ctx, 31, 0x2230B8u);
    ctx->pc = 0x2230B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2230B0u;
    // 0x2230b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2229A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2229A0u, 0x2230B0u, 0x2230B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2230B8u;
label_2230b8:
    // 0x2230b8: 0x10000208  b           . + 4 + (0x208 << 2)
label_2230bc:
    if (ctx->pc == 0x2230BCu) {
        ctx->pc = 0x2230BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2230B8u;
        // 0x2230bc: 0x7bb00260  lq          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2230C0u;
        goto label_2230c0;
    }
    ctx->pc = 0x2230B8u;
    {
        const bool branch_taken_0x2230b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2230BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2230B8u;
        // 0x2230bc: 0x7bb00260  lq          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2230b8) {
            ctx->pc = 0x2238DCu;
            goto label_2238dc;
        }
    }
    ctx->pc = 0x2230C0u;
label_2230c0:
    // 0x2230c0: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x2230c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_2230c4:
    // 0x2230c4: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_2230c8:
    if (ctx->pc == 0x2230C8u) {
        ctx->pc = 0x2230C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2230C4u;
        // 0x2230c8: 0xda440010  lqc2        $vf4, 0x10($s2) (Delay Slot)
        ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2230CCu;
        goto label_2230cc;
    }
    ctx->pc = 0x2230C4u;
    {
        const bool branch_taken_0x2230c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2230c4) {
            ctx->pc = 0x2230C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2230C4u;
            // 0x2230c8: 0xda440010  lqc2        $vf4, 0x10($s2) (Delay Slot)
            ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223100u;
            goto label_223100;
        }
    }
    ctx->pc = 0x2230CCu;
label_2230cc:
    // 0x2230cc: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x2230ccu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_2230d0:
    // 0x2230d0: 0xda420010  lqc2        $vf2, 0x10($s2)
    ctx->pc = 0x2230d0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 16)));
label_2230d4:
    // 0x2230d4: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x2230d4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_2230d8:
    // 0x2230d8: 0xfa410010  sqc2        $vf1, 0x10($s2)
    ctx->pc = 0x2230d8u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_2230dc:
    // 0x2230dc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2230dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_2230e0:
    // 0x2230e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2230e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_2230e4:
    // 0x2230e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2230e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2230e8:
    // 0x2230e8: 0xae400034  sw          $zero, 0x34($s2)
    ctx->pc = 0x2230e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
label_2230ec:
    // 0x2230ec: 0x24627790  addiu       $v0, $v1, 0x7790
    ctx->pc = 0x2230ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 30608));
label_2230f0:
    // 0x2230f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2230f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2230f4:
    // 0x2230f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2230f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2230f8:
    // 0x2230f8: 0x10000013  b           . + 4 + (0x13 << 2)
label_2230fc:
    if (ctx->pc == 0x2230FCu) {
        ctx->pc = 0x2230FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2230F8u;
        // 0x2230fc: 0xc44c0020  lwc1        $f12, 0x20($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x223100u;
        goto label_223100;
    }
    ctx->pc = 0x2230F8u;
    {
        const bool branch_taken_0x2230f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2230FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2230F8u;
        // 0x2230fc: 0xc44c0020  lwc1        $f12, 0x20($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2230f8) {
            ctx->pc = 0x223148u;
            goto label_223148;
        }
    }
    ctx->pc = 0x223100u;
label_223100:
    // 0x223100: 0xdba301a0  lqc2        $vf3, 0x1A0($sp)
    ctx->pc = 0x223100u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_223104:
    // 0x223104: 0x4be320aa  vmul.xyzw   $vf2, $vf4, $vf3
    ctx->pc = 0x223104u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_223108:
    // 0x223108: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x223108u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_22310c:
    // 0x22310c: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x22310cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_223110:
    // 0x223110: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x223110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_223114:
    // 0x223114: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x223114u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_223118:
    // 0x223118: 0x4b020858  vmulx.x     $vf1, $vf1, $vf2x
    ctx->pc = 0x223118u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_22311c:
    // 0x22311c: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x22311cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_223120:
    // 0x223120: 0x4be3212c  vsub.xyzw   $vf4, $vf4, $vf3
    ctx->pc = 0x223120u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_223124:
    // 0x223124: 0xfa440010  sqc2        $vf4, 0x10($s2)
    ctx->pc = 0x223124u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), _mm_castps_si128(ctx->vu0_vf[4]));
label_223128:
    // 0x223128: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x223128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
label_22312c:
    // 0x22312c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x22312cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_223130:
    // 0x223130: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x223130u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_223134:
    // 0x223134: 0x24a27790  addiu       $v0, $a1, 0x7790
    ctx->pc = 0x223134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 30608));
label_223138:
    // 0x223138: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x223138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22313c:
    // 0x22313c: 0xc44c0020  lwc1        $f12, 0x20($v0)
    ctx->pc = 0x22313cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_223140:
    // 0x223140: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x223140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_223144:
    // 0x223144: 0x0  nop
    ctx->pc = 0x223144u;
    // NOP
label_223148:
    // 0x223148: 0xc088a68  jal         func_2229A0
label_22314c:
    if (ctx->pc == 0x22314Cu) {
        ctx->pc = 0x22314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223148u;
        // 0x22314c: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x223150u;
        goto label_223150;
    }
    ctx->pc = 0x223148u;
    SET_GPR_U32(ctx, 31, 0x223150u);
    ctx->pc = 0x22314Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223148u;
    // 0x22314c: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2229A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2229A0u, 0x223148u, 0x223150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223150u;
label_223150:
    // 0x223150: 0x100001e2  b           . + 4 + (0x1E2 << 2)
label_223154:
    if (ctx->pc == 0x223154u) {
        ctx->pc = 0x223154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223150u;
        // 0x223154: 0x7bb00260  lq          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223158u;
        goto label_223158;
    }
    ctx->pc = 0x223150u;
    {
        const bool branch_taken_0x223150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223150u;
        // 0x223154: 0x7bb00260  lq          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223150) {
            ctx->pc = 0x2238DCu;
            goto label_2238dc;
        }
    }
    ctx->pc = 0x223158u;
label_223158:
    // 0x223158: 0x92250025  lbu         $a1, 0x25($s1)
    ctx->pc = 0x223158u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
label_22315c:
    // 0x22315c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x22315cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_223160:
    // 0x223160: 0x8e43004c  lw          $v1, 0x4C($s2)
    ctx->pc = 0x223160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_223164:
    // 0x223164: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x223164u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_223168:
    // 0x223168: 0x24a50084  addiu       $a1, $a1, 0x84
    ctx->pc = 0x223168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 132));
label_22316c:
    // 0x22316c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22316cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_223170:
    // 0x223170: 0xc088b22  jal         func_222C88
label_223174:
    if (ctx->pc == 0x223174u) {
        ctx->pc = 0x223174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223170u;
        // 0x223174: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223178u;
        goto label_223178;
    }
    ctx->pc = 0x223170u;
    SET_GPR_U32(ctx, 31, 0x223178u);
    ctx->pc = 0x223174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223170u;
    // 0x223174: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222C88u, 0x223170u, 0x223178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223178u;
label_223178:
    // 0x223178: 0x3c08002c  lui         $t0, 0x2C
    ctx->pc = 0x223178u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)44 << 16));
label_22317c:
    // 0x22317c: 0x25087790  addiu       $t0, $t0, 0x7790
    ctx->pc = 0x22317cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30608));
label_223180:
    // 0x223180: 0x12e00165  beqz        $s7, . + 4 + (0x165 << 2)
label_223184:
    if (ctx->pc == 0x223184u) {
        ctx->pc = 0x223184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223180u;
        // 0x223184: 0x85150034  lh          $s5, 0x34($t0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223188u;
        goto label_223188;
    }
    ctx->pc = 0x223180u;
    {
        const bool branch_taken_0x223180 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x223184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223180u;
        // 0x223184: 0x85150034  lh          $s5, 0x34($t0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223180) {
            ctx->pc = 0x223718u;
            goto label_223718;
        }
    }
    ctx->pc = 0x223188u;
label_223188:
    // 0x223188: 0x8e43003c  lw          $v1, 0x3C($s2)
    ctx->pc = 0x223188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_22318c:
    // 0x22318c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x22318cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_223190:
    // 0x223190: 0x8ef00104  lw          $s0, 0x104($s7)
    ctx->pc = 0x223190u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 260)));
label_223194:
    // 0x223194: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x223194u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_223198:
    // 0x223198: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x223198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_22319c:
    // 0x22319c: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x22319cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_2231a0:
    // 0x2231a0: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x2231a0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_2231a4:
    // 0x2231a4: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x2231a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_2231a8:
    // 0x2231a8: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x2231a8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_2231ac:
    // 0x2231ac: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x2231acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
label_2231b0:
    // 0x2231b0: 0x78620030  lq          $v0, 0x30($v1)
    ctx->pc = 0x2231b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_2231b4:
    // 0x2231b4: 0x12a4008a  beq         $s5, $a0, . + 4 + (0x8A << 2)
label_2231b8:
    if (ctx->pc == 0x2231B8u) {
        ctx->pc = 0x2231B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2231B4u;
        // 0x2231b8: 0x7fa20040  sq          $v0, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2231BCu;
        goto label_2231bc;
    }
    ctx->pc = 0x2231B4u;
    {
        const bool branch_taken_0x2231b4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 4));
        ctx->pc = 0x2231B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2231B4u;
        // 0x2231b8: 0x7fa20040  sq          $v0, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2231b4) {
            ctx->pc = 0x2233E0u;
            goto label_2233e0;
        }
    }
    ctx->pc = 0x2231BCu;
label_2231bc:
    // 0x2231bc: 0x12000093  beqz        $s0, . + 4 + (0x93 << 2)
label_2231c0:
    if (ctx->pc == 0x2231C0u) {
        ctx->pc = 0x2231C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2231BCu;
        // 0x2231c0: 0x3c030008  lui         $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2231C4u;
        goto label_2231c4;
    }
    ctx->pc = 0x2231BCu;
    {
        const bool branch_taken_0x2231bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2231C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2231BCu;
        // 0x2231c0: 0x3c030008  lui         $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2231bc) {
            ctx->pc = 0x22340Cu;
            goto label_22340c;
        }
    }
    ctx->pc = 0x2231C4u;
label_2231c4:
    // 0x2231c4: 0x8ee200f4  lw          $v0, 0xF4($s7)
    ctx->pc = 0x2231c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 244)));
label_2231c8:
    // 0x2231c8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2231c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2231cc:
    // 0x2231cc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_2231d0:
    if (ctx->pc == 0x2231D0u) {
        ctx->pc = 0x2231D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2231CCu;
        // 0x2231d0: 0x7ba50170  lq          $a1, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2231D4u;
        goto label_2231d4;
    }
    ctx->pc = 0x2231CCu;
    {
        const bool branch_taken_0x2231cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2231D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2231CCu;
        // 0x2231d0: 0x7ba50170  lq          $a1, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2231cc) {
            ctx->pc = 0x2231F8u;
            goto label_2231f8;
        }
    }
    ctx->pc = 0x2231D4u;
label_2231d4:
    // 0x2231d4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2231d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2231d8:
    // 0x2231d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2231d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2231dc:
    // 0x2231dc: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2231dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2231e0:
    // 0x2231e0: 0x27a80170  addiu       $t0, $sp, 0x170
    ctx->pc = 0x2231e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_2231e4:
    // 0x2231e4: 0xc04e176  jal         func_1385D8
label_2231e8:
    if (ctx->pc == 0x2231E8u) {
        ctx->pc = 0x2231E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2231E4u;
        // 0x2231e8: 0x27a90180  addiu       $t1, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2231ECu;
        goto label_2231ec;
    }
    ctx->pc = 0x2231E4u;
    SET_GPR_U32(ctx, 31, 0x2231ECu);
    ctx->pc = 0x2231E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2231E4u;
    // 0x2231e8: 0x27a90180  addiu       $t1, $sp, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1385D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1385D8u, 0x2231E4u, 0x2231ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2231ECu;
label_2231ec:
    // 0x2231ec: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2231ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_2231f0:
    // 0x2231f0: 0x2ac03  sra         $s5, $v0, 16
    ctx->pc = 0x2231f0u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 2), 16));
label_2231f4:
    // 0x2231f4: 0x0  nop
    ctx->pc = 0x2231f4u;
    // NOP
label_2231f8:
    // 0x2231f8: 0xdba10170  lqc2        $vf1, 0x170($sp)
    ctx->pc = 0x2231f8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_2231fc:
    // 0x2231fc: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x2231fcu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_223200:
    // 0x223200: 0xfba10170  sqc2        $vf1, 0x170($sp)
    ctx->pc = 0x223200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), _mm_castps_si128(ctx->vu0_vf[1]));
label_223204:
    // 0x223204: 0x3c1e002a  lui         $fp, 0x2A
    ctx->pc = 0x223204u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)42 << 16));
label_223208:
    // 0x223208: 0xdfc5bdf8  ld          $a1, -0x4208($fp)
    ctx->pc = 0x223208u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 30), 4294950392)));
label_22320c:
    // 0x22320c: 0xde020040  ld          $v0, 0x40($s0)
    ctx->pc = 0x22320cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_223210:
    // 0x223210: 0x50450005  beql        $v0, $a1, . + 4 + (0x5 << 2)
label_223214:
    if (ctx->pc == 0x223214u) {
        ctx->pc = 0x223214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223210u;
        // 0x223214: 0x8e03008c  lw          $v1, 0x8C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223218u;
        goto label_223218;
    }
    ctx->pc = 0x223210u;
    {
        const bool branch_taken_0x223210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x223210) {
            ctx->pc = 0x223214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223210u;
            // 0x223214: 0x8e03008c  lw          $v1, 0x8C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223228u;
            goto label_223228;
        }
    }
    ctx->pc = 0x223218u;
label_223218:
    // 0x223218: 0xc04da64  jal         func_136990
label_22321c:
    if (ctx->pc == 0x22321Cu) {
        ctx->pc = 0x22321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223218u;
        // 0x22321c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223220u;
        goto label_223220;
    }
    ctx->pc = 0x223218u;
    SET_GPR_U32(ctx, 31, 0x223220u);
    ctx->pc = 0x22321Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223218u;
    // 0x22321c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x223218u, 0x223220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223220u;
label_223220:
    // 0x223220: 0x8e03008c  lw          $v1, 0x8C($s0)
    ctx->pc = 0x223220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_223224:
    // 0x223224: 0x0  nop
    ctx->pc = 0x223224u;
    // NOP
label_223228:
    // 0x223228: 0x151180  sll         $v0, $s5, 6
    ctx->pc = 0x223228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 6));
label_22322c:
    // 0x22322c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x22322cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_223230:
    // 0x223230: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x223230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_223234:
    // 0x223234: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x223234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_223238:
    // 0x223238: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x223238u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_22323c:
    // 0x22323c: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x22323cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_223240:
    // 0x223240: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x223240u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_223244:
    // 0x223244: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x223244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_223248:
    // 0x223248: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x223248u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_22324c:
    // 0x22324c: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x22324cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
label_223250:
    // 0x223250: 0x78620030  lq          $v0, 0x30($v1)
    ctx->pc = 0x223250u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_223254:
    // 0x223254: 0xc0614f6  jal         func_1853D8
label_223258:
    if (ctx->pc == 0x223258u) {
        ctx->pc = 0x223258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223254u;
        // 0x223258: 0x7fa20040  sq          $v0, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22325Cu;
        goto label_22325c;
    }
    ctx->pc = 0x223254u;
    SET_GPR_U32(ctx, 31, 0x22325Cu);
    ctx->pc = 0x223258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223254u;
    // 0x223258: 0x7fa20040  sq          $v0, 0x40($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1853D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1853D8u, 0x223254u, 0x22325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22325Cu;
label_22325c:
    // 0x22325c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x22325cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_223260:
    // 0x223260: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x223260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_223264:
    // 0x223264: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x223264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_223268:
    // 0x223268: 0x24427790  addiu       $v0, $v0, 0x7790
    ctx->pc = 0x223268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
label_22326c:
    // 0x22326c: 0x7ba50170  lq          $a1, 0x170($sp)
    ctx->pc = 0x22326cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_223270:
    // 0x223270: 0x8c470028  lw          $a3, 0x28($v0)
    ctx->pc = 0x223270u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_223274:
    // 0x223274: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x223274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_223278:
    // 0x223278: 0x7a660020  lq          $a2, 0x20($s3)
    ctx->pc = 0x223278u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 19), 32)));
label_22327c:
    // 0x22327c: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x22327cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_223280:
    // 0x223280: 0xc088312  jal         func_220C48
label_223284:
    if (ctx->pc == 0x223284u) {
        ctx->pc = 0x223284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223280u;
        // 0x223284: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223288u;
        goto label_223288;
    }
    ctx->pc = 0x223280u;
    SET_GPR_U32(ctx, 31, 0x223288u);
    ctx->pc = 0x223284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223280u;
    // 0x223284: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C48u, 0x223280u, 0x223288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223288u;
label_223288:
    // 0x223288: 0x8ee200fc  lw          $v0, 0xFC($s7)
    ctx->pc = 0x223288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 252)));
label_22328c:
    // 0x22328c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_223290:
    if (ctx->pc == 0x223290u) {
        ctx->pc = 0x223290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22328Cu;
        // 0x223290: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223294u;
        goto label_223294;
    }
    ctx->pc = 0x22328Cu;
    {
        const bool branch_taken_0x22328c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x223290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22328Cu;
        // 0x223290: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22328c) {
            ctx->pc = 0x2232A4u;
            goto label_2232a4;
        }
    }
    ctx->pc = 0x223294u;
label_223294:
    // 0x223294: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x223294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_223298:
    // 0x223298: 0x50a20002  beql        $a1, $v0, . + 4 + (0x2 << 2)
label_22329c:
    if (ctx->pc == 0x22329Cu) {
        ctx->pc = 0x22329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223298u;
        // 0x22329c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2232A0u;
        goto label_2232a0;
    }
    ctx->pc = 0x223298u;
    {
        const bool branch_taken_0x223298 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x223298) {
            ctx->pc = 0x22329Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223298u;
            // 0x22329c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2232A4u;
            goto label_2232a4;
        }
    }
    ctx->pc = 0x2232A0u;
label_2232a0:
    // 0x2232a0: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x2232a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2232a4:
    // 0x2232a4: 0xda610020  lqc2        $vf1, 0x20($s3)
    ctx->pc = 0x2232a4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 32)));
label_2232a8:
    // 0x2232a8: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x2232a8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_2232ac:
    // 0x2232ac: 0xfba10190  sqc2        $vf1, 0x190($sp)
    ctx->pc = 0x2232acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), _mm_castps_si128(ctx->vu0_vf[1]));
label_2232b0:
    // 0x2232b0: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x2232b0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_2232b4:
    // 0x2232b4: 0xdba60050  lqc2        $vf6, 0x50($sp)
    ctx->pc = 0x2232b4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2232b8:
    // 0x2232b8: 0x4be231bc  vmulax.xyzw $ACC, $vf6, $vf2x
    ctx->pc = 0x2232b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_2232bc:
    // 0x2232bc: 0xdba50060  lqc2        $vf5, 0x60($sp)
    ctx->pc = 0x2232bcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2232c0:
    // 0x2232c0: 0x4be228bd  vmadday.xyzw $ACC, $vf5, $vf2y
    ctx->pc = 0x2232c0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_2232c4:
    // 0x2232c4: 0xdba30070  lqc2        $vf3, 0x70($sp)
    ctx->pc = 0x2232c4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2232c8:
    // 0x2232c8: 0xdba40080  lqc2        $vf4, 0x80($sp)
    ctx->pc = 0x2232c8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2232cc:
    // 0x2232cc: 0x4be218be  vmaddaz.xyzw $ACC, $vf3, $vf2z
    ctx->pc = 0x2232ccu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_2232d0:
    // 0x2232d0: 0x4be2208b  vmaddw.xyzw $vf2, $vf4, $vf2w
    ctx->pc = 0x2232d0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_2232d4:
    // 0x2232d4: 0xdba10170  lqc2        $vf1, 0x170($sp)
    ctx->pc = 0x2232d4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_2232d8:
    // 0x2232d8: 0x4be131bc  vmulax.xyzw $ACC, $vf6, $vf1x
    ctx->pc = 0x2232d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_2232dc:
    // 0x2232dc: 0x4be128bd  vmadday.xyzw $ACC, $vf5, $vf1y
    ctx->pc = 0x2232dcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_2232e0:
    // 0x2232e0: 0x4be118be  vmaddaz.xyzw $ACC, $vf3, $vf1z
    ctx->pc = 0x2232e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_2232e4:
    // 0x2232e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2232e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2232e8:
    // 0x2232e8: 0x4be120cb  vmaddw.xyzw $vf3, $vf4, $vf1w
    ctx->pc = 0x2232e8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_2232ec:
    // 0x2232ec: 0x48271000  qmfc2.ni    $a3, $vf2
    ctx->pc = 0x2232ecu;
    SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[2]));
label_2232f0:
    // 0x2232f0: 0x48281800  qmfc2.ni    $t0, $vf3
    ctx->pc = 0x2232f0u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[3]));
label_2232f4:
    // 0x2232f4: 0xc0883a2  jal         func_220E88
label_2232f8:
    if (ctx->pc == 0x2232F8u) {
        ctx->pc = 0x2232F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2232F4u;
        // 0x2232f8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2232FCu;
        goto label_2232fc;
    }
    ctx->pc = 0x2232F4u;
    SET_GPR_U32(ctx, 31, 0x2232FCu);
    ctx->pc = 0x2232F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2232F4u;
    // 0x2232f8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220E88u, 0x2232F4u, 0x2232FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2232FCu;
label_2232fc:
    // 0x2232fc: 0xdba80170  lqc2        $vf8, 0x170($sp)
    ctx->pc = 0x2232fcu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_223300:
    // 0x223300: 0xfa680030  sqc2        $vf8, 0x30($s3)
    ctx->pc = 0x223300u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 48), _mm_castps_si128(ctx->vu0_vf[8]));
label_223304:
    // 0x223304: 0xdba50050  lqc2        $vf5, 0x50($sp)
    ctx->pc = 0x223304u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_223308:
    // 0x223308: 0xdba60060  lqc2        $vf6, 0x60($sp)
    ctx->pc = 0x223308u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_22330c:
    // 0x22330c: 0xdba70070  lqc2        $vf7, 0x70($sp)
    ctx->pc = 0x22330cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_223310:
    // 0x223310: 0xdba40080  lqc2        $vf4, 0x80($sp)
    ctx->pc = 0x223310u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_223314:
    // 0x223314: 0xda630000  lqc2        $vf3, 0x0($s3)
    ctx->pc = 0x223314u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 0)));
label_223318:
    // 0x223318: 0xda610010  lqc2        $vf1, 0x10($s3)
    ctx->pc = 0x223318u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 16)));
label_22331c:
    // 0x22331c: 0xda620020  lqc2        $vf2, 0x20($s3)
    ctx->pc = 0x22331cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 32)));
label_223320:
    // 0x223320: 0x4be329bc  vmulax.xyzw $ACC, $vf5, $vf3x
    ctx->pc = 0x223320u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_223324:
    // 0x223324: 0x4be330bd  vmadday.xyzw $ACC, $vf6, $vf3y
    ctx->pc = 0x223324u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_223328:
    // 0x223328: 0x4be338be  vmaddaz.xyzw $ACC, $vf7, $vf3z
    ctx->pc = 0x223328u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_22332c:
    // 0x22332c: 0x4be320cb  vmaddw.xyzw $vf3, $vf4, $vf3w
    ctx->pc = 0x22332cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_223330:
    // 0x223330: 0x4be129bc  vmulax.xyzw $ACC, $vf5, $vf1x
    ctx->pc = 0x223330u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_223334:
    // 0x223334: 0xfba300d0  sqc2        $vf3, 0xD0($sp)
    ctx->pc = 0x223334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[3]));
label_223338:
    // 0x223338: 0x4be130bd  vmadday.xyzw $ACC, $vf6, $vf1y
    ctx->pc = 0x223338u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_22333c:
    // 0x22333c: 0x4be138be  vmaddaz.xyzw $ACC, $vf7, $vf1z
    ctx->pc = 0x22333cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_223340:
    // 0x223340: 0x4be1204b  vmaddw.xyzw $vf1, $vf4, $vf1w
    ctx->pc = 0x223340u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_223344:
    // 0x223344: 0x4be229bc  vmulax.xyzw $ACC, $vf5, $vf2x
    ctx->pc = 0x223344u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_223348:
    // 0x223348: 0xfba100e0  sqc2        $vf1, 0xE0($sp)
    ctx->pc = 0x223348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[1]));
label_22334c:
    // 0x22334c: 0x4be230bd  vmadday.xyzw $ACC, $vf6, $vf2y
    ctx->pc = 0x22334cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_223350:
    // 0x223350: 0x4be238be  vmaddaz.xyzw $ACC, $vf7, $vf2z
    ctx->pc = 0x223350u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_223354:
    // 0x223354: 0x4be2208b  vmaddw.xyzw $vf2, $vf4, $vf2w
    ctx->pc = 0x223354u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_223358:
    // 0x223358: 0x4be829bc  vmulax.xyzw $ACC, $vf5, $vf8x
    ctx->pc = 0x223358u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_22335c:
    // 0x22335c: 0xfba200f0  sqc2        $vf2, 0xF0($sp)
    ctx->pc = 0x22335cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[2]));
label_223360:
    // 0x223360: 0x4be830bd  vmadday.xyzw $ACC, $vf6, $vf8y
    ctx->pc = 0x223360u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_223364:
    // 0x223364: 0x4be838be  vmaddaz.xyzw $ACC, $vf7, $vf8z
    ctx->pc = 0x223364u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_223368:
    // 0x223368: 0x4be8210b  vmaddw.xyzw $vf4, $vf4, $vf8w
    ctx->pc = 0x223368u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_22336c:
    // 0x22336c: 0xfba40100  sqc2        $vf4, 0x100($sp)
    ctx->pc = 0x22336cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[4]));
label_223370:
    // 0x223370: 0xfba30090  sqc2        $vf3, 0x90($sp)
    ctx->pc = 0x223370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[3]));
label_223374:
    // 0x223374: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x223374u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_223378:
    // 0x223378: 0x8e47003c  lw          $a3, 0x3C($s2)
    ctx->pc = 0x223378u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_22337c:
    // 0x22337c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x22337cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_223380:
    // 0x223380: 0xfba100a0  sqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x223380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[1]));
label_223384:
    // 0x223384: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x223384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_223388:
    // 0x223388: 0xfba200b0  sqc2        $vf2, 0xB0($sp)
    ctx->pc = 0x223388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[2]));
label_22338c:
    // 0x22338c: 0xfba400c0  sqc2        $vf4, 0xC0($sp)
    ctx->pc = 0x22338cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[4]));
label_223390:
    // 0x223390: 0xf8e30020  sqc2        $vf3, 0x20($a3)
    ctx->pc = 0x223390u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_223394:
    // 0x223394: 0xdfc5bdf8  ld          $a1, -0x4208($fp)
    ctx->pc = 0x223394u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 30), 4294950392)));
label_223398:
    // 0x223398: 0x84e30060  lh          $v1, 0x60($a3)
    ctx->pc = 0x223398u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 96)));
label_22339c:
    // 0x22339c: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x22339cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2233a0:
    // 0x2233a0: 0x64a50001  daddiu      $a1, $a1, 0x1
    ctx->pc = 0x2233a0u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)1);
label_2233a4:
    // 0x2233a4: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x2233a4u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_2233a8:
    // 0x2233a8: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x2233a8u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
label_2233ac:
    // 0x2233ac: 0xa3400a  movz        $t0, $a1, $v1
    ctx->pc = 0x2233acu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
label_2233b0:
    // 0x2233b0: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x2233b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2233b4:
    // 0x2233b4: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x2233b4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2233b8:
    // 0x2233b8: 0x7ce20040  sq          $v0, 0x40($a3)
    ctx->pc = 0x2233b8u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 64), GPR_VEC(ctx, 2));
label_2233bc:
    // 0x2233bc: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x2233bcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_2233c0:
    // 0x2233c0: 0x7ce20050  sq          $v0, 0x50($a3)
    ctx->pc = 0x2233c0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 80), GPR_VEC(ctx, 2));
label_2233c4:
    // 0x2233c4: 0xffc5bdf8  sd          $a1, -0x4208($fp)
    ctx->pc = 0x2233c4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 4294950392), GPR_U64(ctx, 5));
label_2233c8:
    // 0x2233c8: 0x8e45003c  lw          $a1, 0x3C($s2)
    ctx->pc = 0x2233c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_2233cc:
    // 0x2233cc: 0xc04c518  jal         func_131460
label_2233d0:
    if (ctx->pc == 0x2233D0u) {
        ctx->pc = 0x2233D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2233CCu;
        // 0x2233d0: 0xfce30068  sd          $v1, 0x68($a3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 7), 104), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2233D4u;
        goto label_2233d4;
    }
    ctx->pc = 0x2233CCu;
    SET_GPR_U32(ctx, 31, 0x2233D4u);
    ctx->pc = 0x2233D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2233CCu;
    // 0x2233d0: 0xfce30068  sd          $v1, 0x68($a3) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 7), 104), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131460u, 0x2233CCu, 0x2233D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2233D4u;
label_2233d4:
    // 0x2233d4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2233d8:
    if (ctx->pc == 0x2233D8u) {
        ctx->pc = 0x2233D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2233D4u;
        // 0x2233d8: 0x7ba20170  lq          $v0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2233DCu;
        goto label_2233dc;
    }
    ctx->pc = 0x2233D4u;
    {
        const bool branch_taken_0x2233d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2233D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2233D4u;
        // 0x2233d8: 0x7ba20170  lq          $v0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2233d4) {
            ctx->pc = 0x223410u;
            goto label_223410;
        }
    }
    ctx->pc = 0x2233DCu;
label_2233dc:
    // 0x2233dc: 0x0  nop
    ctx->pc = 0x2233dcu;
    // NOP
label_2233e0:
    // 0x2233e0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2233e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_2233e4:
    // 0x2233e4: 0x7ba50170  lq          $a1, 0x170($sp)
    ctx->pc = 0x2233e4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_2233e8:
    // 0x2233e8: 0x24427790  addiu       $v0, $v0, 0x7790
    ctx->pc = 0x2233e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
label_2233ec:
    // 0x2233ec: 0x7a660020  lq          $a2, 0x20($s3)
    ctx->pc = 0x2233ecu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 19), 32)));
label_2233f0:
    // 0x2233f0: 0x8c470028  lw          $a3, 0x28($v0)
    ctx->pc = 0x2233f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_2233f4:
    // 0x2233f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2233f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2233f8:
    // 0x2233f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2233f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_2233fc:
    // 0x2233fc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2233fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_223400:
    // 0x223400: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x223400u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_223404:
    // 0x223404: 0xc088312  jal         func_220C48
label_223408:
    if (ctx->pc == 0x223408u) {
        ctx->pc = 0x223408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223404u;
        // 0x223408: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22340Cu;
        goto label_22340c;
    }
    ctx->pc = 0x223404u;
    SET_GPR_U32(ctx, 31, 0x22340Cu);
    ctx->pc = 0x223408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223404u;
    // 0x223408: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C48u, 0x223404u, 0x22340Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22340Cu;
label_22340c:
    // 0x22340c: 0x7ba20170  lq          $v0, 0x170($sp)
    ctx->pc = 0x22340cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_223410:
    // 0x223410: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x223410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_223414:
    // 0x223414: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x223414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_223418:
    // 0x223418: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x223418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22341c:
    // 0x22341c: 0x7fa20040  sq          $v0, 0x40($sp)
    ctx->pc = 0x22341cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
label_223420:
    // 0x223420: 0xc088e44  jal         func_223910
label_223424:
    if (ctx->pc == 0x223424u) {
        ctx->pc = 0x223424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223420u;
        // 0x223424: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223428u;
        goto label_223428;
    }
    ctx->pc = 0x223420u;
    SET_GPR_U32(ctx, 31, 0x223428u);
    ctx->pc = 0x223424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223420u;
    // 0x223424: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223910u, 0x223420u, 0x223428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223428u;
label_223428:
    // 0x223428: 0x7ba20170  lq          $v0, 0x170($sp)
    ctx->pc = 0x223428u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_22342c:
    // 0x22342c: 0x12c00098  beqz        $s6, . + 4 + (0x98 << 2)
label_223430:
    if (ctx->pc == 0x223430u) {
        ctx->pc = 0x223430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22342Cu;
        // 0x223430: 0x7e620030  sq          $v0, 0x30($s3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 19), 48), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223434u;
        goto label_223434;
    }
    ctx->pc = 0x22342Cu;
    {
        const bool branch_taken_0x22342c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x223430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22342Cu;
        // 0x223430: 0x7e620030  sq          $v0, 0x30($s3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 19), 48), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22342c) {
            ctx->pc = 0x223690u;
            goto label_223690;
        }
    }
    ctx->pc = 0x223434u;
label_223434:
    // 0x223434: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x223434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_223438:
    // 0x223438: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x223438u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_22343c:
    // 0x22343c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x22343cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_223440:
    // 0x223440: 0x40f809  jalr        $v0
label_223444:
    if (ctx->pc == 0x223444u) {
        ctx->pc = 0x223444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223440u;
        // 0x223444: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223448u;
        goto label_223448;
    }
    ctx->pc = 0x223440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x223448u);
        ctx->pc = 0x223444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223440u;
        // 0x223444: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223440u, 0x223448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x223448u;
label_223448:
    // 0x223448: 0x50400092  beql        $v0, $zero, . + 4 + (0x92 << 2)
label_22344c:
    if (ctx->pc == 0x22344Cu) {
        ctx->pc = 0x22344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223448u;
        // 0x22344c: 0x8e42004c  lw          $v0, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223450u;
        goto label_223450;
    }
    ctx->pc = 0x223448u;
    {
        const bool branch_taken_0x223448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223448) {
            ctx->pc = 0x22344Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223448u;
            // 0x22344c: 0x8e42004c  lw          $v0, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223694u;
            goto label_223694;
        }
    }
    ctx->pc = 0x223450u;
label_223450:
    // 0x223450: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x223450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_223454:
    // 0x223454: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x223454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_223458:
    // 0x223458: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x223458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_22345c:
    // 0x22345c: 0x40f809  jalr        $v0
label_223460:
    if (ctx->pc == 0x223460u) {
        ctx->pc = 0x223460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22345Cu;
        // 0x223460: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223464u;
        goto label_223464;
    }
    ctx->pc = 0x22345Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x223464u);
        ctx->pc = 0x223460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22345Cu;
        // 0x223460: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22345Cu, 0x223464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x223464u;
label_223464:
    // 0x223464: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x223464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_223468:
    // 0x223468: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x223468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_22346c:
    // 0x22346c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_223470:
    if (ctx->pc == 0x223470u) {
        ctx->pc = 0x223470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22346Cu;
        // 0x223470: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223474u;
        goto label_223474;
    }
    ctx->pc = 0x22346Cu;
    {
        const bool branch_taken_0x22346c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x223470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22346Cu;
        // 0x223470: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22346c) {
            ctx->pc = 0x223490u;
            goto label_223490;
        }
    }
    ctx->pc = 0x223474u;
label_223474:
    // 0x223474: 0x8e030098  lw          $v1, 0x98($s0)
    ctx->pc = 0x223474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
label_223478:
    // 0x223478: 0x8c42ed58  lw          $v0, -0x12A8($v0)
    ctx->pc = 0x223478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962520)));
label_22347c:
    // 0x22347c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_223480:
    if (ctx->pc == 0x223480u) {
        ctx->pc = 0x223480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22347Cu;
        // 0x223480: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223484u;
        goto label_223484;
    }
    ctx->pc = 0x22347Cu;
    {
        const bool branch_taken_0x22347c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x223480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22347Cu;
        // 0x223480: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22347c) {
            ctx->pc = 0x223494u;
            goto label_223494;
        }
    }
    ctx->pc = 0x223484u;
label_223484:
    // 0x223484: 0xae020098  sw          $v0, 0x98($s0)
    ctx->pc = 0x223484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2));
label_223488:
    // 0x223488: 0xc081522  jal         func_205488
label_22348c:
    if (ctx->pc == 0x22348Cu) {
        ctx->pc = 0x22348Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223488u;
        // 0x22348c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223490u;
        goto label_223490;
    }
    ctx->pc = 0x223488u;
    SET_GPR_U32(ctx, 31, 0x223490u);
    ctx->pc = 0x22348Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223488u;
    // 0x22348c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205488u, 0x223488u, 0x223490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223490u;
label_223490:
    // 0x223490: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x223490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_223494:
    // 0x223494: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x223494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_223498:
    // 0x223498: 0xc090d5c  jal         func_243570
label_22349c:
    if (ctx->pc == 0x22349Cu) {
        ctx->pc = 0x22349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223498u;
        // 0x22349c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2234A0u;
        goto label_2234a0;
    }
    ctx->pc = 0x223498u;
    SET_GPR_U32(ctx, 31, 0x2234A0u);
    ctx->pc = 0x22349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223498u;
    // 0x22349c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243570u, 0x223498u, 0x2234A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2234A0u;
label_2234a0:
    // 0x2234a0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_2234a4:
    if (ctx->pc == 0x2234A4u) {
        ctx->pc = 0x2234A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2234A0u;
        // 0x2234a4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2234A8u;
        goto label_2234a8;
    }
    ctx->pc = 0x2234A0u;
    {
        const bool branch_taken_0x2234a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2234a0) {
            ctx->pc = 0x2234A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2234A0u;
            // 0x2234a4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2234B8u;
            goto label_2234b8;
        }
    }
    ctx->pc = 0x2234A8u;
label_2234a8:
    // 0x2234a8: 0xc06f9e8  jal         func_1BE7A0
label_2234ac:
    if (ctx->pc == 0x2234ACu) {
        ctx->pc = 0x2234B0u;
        goto label_2234b0;
    }
    ctx->pc = 0x2234A8u;
    SET_GPR_U32(ctx, 31, 0x2234B0u);
    ctx->pc = 0x1BE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE7A0u, 0x2234A8u, 0x2234B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2234B0u;
label_2234b0:
    // 0x2234b0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_2234b4:
    if (ctx->pc == 0x2234B4u) {
        ctx->pc = 0x2234B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2234B0u;
        // 0x2234b4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2234B8u;
        goto label_2234b8;
    }
    ctx->pc = 0x2234B0u;
    {
        const bool branch_taken_0x2234b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2234b0) {
            ctx->pc = 0x2234B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2234B0u;
            // 0x2234b4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2234B8u;
            goto label_2234b8;
        }
    }
    ctx->pc = 0x2234B8u;
label_2234b8:
    // 0x2234b8: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_2234bc:
    if (ctx->pc == 0x2234BCu) {
        ctx->pc = 0x2234C0u;
        goto label_2234c0;
    }
    ctx->pc = 0x2234B8u;
    {
        const bool branch_taken_0x2234b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2234b8) {
            ctx->pc = 0x2234D4u;
            goto label_2234d4;
        }
    }
    ctx->pc = 0x2234C0u;
label_2234c0:
    // 0x2234c0: 0x8e42004c  lw          $v0, 0x4C($s2)
    ctx->pc = 0x2234c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_2234c4:
    // 0x2234c4: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x2234c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_2234c8:
    // 0x2234c8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x2234c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_2234cc:
    // 0x2234cc: 0x50400071  beql        $v0, $zero, . + 4 + (0x71 << 2)
label_2234d0:
    if (ctx->pc == 0x2234D0u) {
        ctx->pc = 0x2234D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2234CCu;
        // 0x2234d0: 0x8e42004c  lw          $v0, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2234D4u;
        goto label_2234d4;
    }
    ctx->pc = 0x2234CCu;
    {
        const bool branch_taken_0x2234cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2234cc) {
            ctx->pc = 0x2234D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2234CCu;
            // 0x2234d0: 0x8e42004c  lw          $v0, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223694u;
            goto label_223694;
        }
    }
    ctx->pc = 0x2234D4u;
label_2234d4:
    // 0x2234d4: 0xc088f00  jal         func_223C00
label_2234d8:
    if (ctx->pc == 0x2234D8u) {
        ctx->pc = 0x2234D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2234D4u;
        // 0x2234d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2234DCu;
        goto label_2234dc;
    }
    ctx->pc = 0x2234D4u;
    SET_GPR_U32(ctx, 31, 0x2234DCu);
    ctx->pc = 0x2234D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2234D4u;
    // 0x2234d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223C00u, 0x2234D4u, 0x2234DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2234DCu;
label_2234dc:
    // 0x2234dc: 0x8e440034  lw          $a0, 0x34($s2)
    ctx->pc = 0x2234dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_2234e0:
    // 0x2234e0: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x2234e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_2234e4:
    // 0x2234e4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_2234e8:
    if (ctx->pc == 0x2234E8u) {
        ctx->pc = 0x2234E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2234E4u;
        // 0x2234e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2234ECu;
        goto label_2234ec;
    }
    ctx->pc = 0x2234E4u;
    {
        const bool branch_taken_0x2234e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2234E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2234E4u;
        // 0x2234e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2234e4) {
            ctx->pc = 0x22351Cu;
            goto label_22351c;
        }
    }
    ctx->pc = 0x2234ECu;
label_2234ec:
    // 0x2234ec: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2234ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2234f0:
    // 0x2234f0: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x2234f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_2234f4:
    // 0x2234f4: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2234f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2234f8:
    // 0x2234f8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x2234f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_2234fc:
    // 0x2234fc: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x2234fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_223500:
    // 0x223500: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x223500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_223504:
    // 0x223504: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x223504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_223508:
    // 0x223508: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x223508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_22350c:
    // 0x22350c: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
label_223510:
    if (ctx->pc == 0x223510u) {
        ctx->pc = 0x223510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22350Cu;
        // 0x223510: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223514u;
        goto label_223514;
    }
    ctx->pc = 0x22350Cu;
    {
        const bool branch_taken_0x22350c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x223510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22350Cu;
        // 0x223510: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22350c) {
            ctx->pc = 0x223518u;
            goto label_223518;
        }
    }
    ctx->pc = 0x223514u;
label_223514:
    // 0x223514: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x223514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_223518:
    // 0x223518: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x223518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_22351c:
    // 0x22351c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_223520:
    if (ctx->pc == 0x223520u) {
        ctx->pc = 0x223520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22351Cu;
        // 0x223520: 0x8e42004c  lw          $v0, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223524u;
        goto label_223524;
    }
    ctx->pc = 0x22351Cu;
    {
        const bool branch_taken_0x22351c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22351c) {
            ctx->pc = 0x223520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22351Cu;
            // 0x223520: 0x8e42004c  lw          $v0, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223540u;
            goto label_223540;
        }
    }
    ctx->pc = 0x223524u;
label_223524:
    // 0x223524: 0x8c420174  lw          $v0, 0x174($v0)
    ctx->pc = 0x223524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 372)));
label_223528:
    // 0x223528: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
label_22352c:
    if (ctx->pc == 0x22352Cu) {
        ctx->pc = 0x22352Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223528u;
        // 0x22352c: 0x8e42004c  lw          $v0, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223530u;
        goto label_223530;
    }
    ctx->pc = 0x223528u;
    {
        const bool branch_taken_0x223528 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x223528) {
            ctx->pc = 0x22352Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223528u;
            // 0x22352c: 0x8e42004c  lw          $v0, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223540u;
            goto label_223540;
        }
    }
    ctx->pc = 0x223530u;
label_223530:
    // 0x223530: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x223530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_223534:
    // 0x223534: 0xc076a7e  jal         func_1DA9F8
label_223538:
    if (ctx->pc == 0x223538u) {
        ctx->pc = 0x223538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223534u;
        // 0x223538: 0x8c44cd58  lw          $a0, -0x32A8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22353Cu;
        goto label_22353c;
    }
    ctx->pc = 0x223534u;
    SET_GPR_U32(ctx, 31, 0x22353Cu);
    ctx->pc = 0x223538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223534u;
    // 0x223538: 0x8c44cd58  lw          $a0, -0x32A8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA9F8u, 0x223534u, 0x22353Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22353Cu;
label_22353c:
    // 0x22353c: 0x8e42004c  lw          $v0, 0x4C($s2)
    ctx->pc = 0x22353cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_223540:
    // 0x223540: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x223540u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_223544:
    // 0x223544: 0xc44c016c  lwc1        $f12, 0x16C($v0)
    ctx->pc = 0x223544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_223548:
    // 0x223548: 0x8445015c  lh          $a1, 0x15C($v0)
    ctx->pc = 0x223548u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 348)));
label_22354c:
    // 0x22354c: 0x84460160  lh          $a2, 0x160($v0)
    ctx->pc = 0x22354cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 352)));
label_223550:
    // 0x223550: 0x84470168  lh          $a3, 0x168($v0)
    ctx->pc = 0x223550u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 360)));
label_223554:
    // 0x223554: 0xc06552a  jal         func_1954A8
label_223558:
    if (ctx->pc == 0x223558u) {
        ctx->pc = 0x223558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223554u;
        // 0x223558: 0x84440164  lh          $a0, 0x164($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 356)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22355Cu;
        goto label_22355c;
    }
    ctx->pc = 0x223554u;
    SET_GPR_U32(ctx, 31, 0x22355Cu);
    ctx->pc = 0x223558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223554u;
    // 0x223558: 0x84440164  lh          $a0, 0x164($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 356)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1954A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1954A8u, 0x223554u, 0x22355Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22355Cu;
label_22355c:
    // 0x22355c: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x22355cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_223560:
    // 0x223560: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x223560u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_223564:
    // 0x223564: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x223564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_223568:
    // 0x223568: 0x40f809  jalr        $v0
label_22356c:
    if (ctx->pc == 0x22356Cu) {
        ctx->pc = 0x22356Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223568u;
        // 0x22356c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223570u;
        goto label_223570;
    }
    ctx->pc = 0x223568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x223570u);
        ctx->pc = 0x22356Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223568u;
        // 0x22356c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223568u, 0x223570u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x223570u;
label_223570:
    // 0x223570: 0x8e43004c  lw          $v1, 0x4C($s2)
    ctx->pc = 0x223570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_223574:
    // 0x223574: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x223574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_223578:
    // 0x223578: 0x7a480010  lq          $t0, 0x10($s2)
    ctx->pc = 0x223578u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 18), 16)));
label_22357c:
    // 0x22357c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x22357cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_223580:
    // 0x223580: 0x8462003a  lh          $v0, 0x3A($v1)
    ctx->pc = 0x223580u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 58)));
label_223584:
    // 0x223584: 0x24670170  addiu       $a3, $v1, 0x170
    ctx->pc = 0x223584u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 368));
label_223588:
    // 0x223588: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x223588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_22358c:
    // 0x22358c: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x22358cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_223590:
    // 0x223590: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x223590u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_223594:
    // 0x223594: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x223594u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_223598:
    // 0x223598: 0xc080e84  jal         func_203A10
label_22359c:
    if (ctx->pc == 0x22359Cu) {
        ctx->pc = 0x22359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223598u;
        // 0x22359c: 0x8e490038  lw          $t1, 0x38($s2) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2235A0u;
        goto label_2235a0;
    }
    ctx->pc = 0x223598u;
    SET_GPR_U32(ctx, 31, 0x2235A0u);
    ctx->pc = 0x22359Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223598u;
    // 0x22359c: 0x8e490038  lw          $t1, 0x38($s2) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203A10u, 0x223598u, 0x2235A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2235A0u;
label_2235a0:
    // 0x2235a0: 0x46140028  max.s       $f0, $f0, $f20
    ctx->pc = 0x2235a0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[20]);
label_2235a4:
    // 0x2235a4: 0xc6c10178  lwc1        $f1, 0x178($s6)
    ctx->pc = 0x2235a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2235a8:
    // 0x2235a8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2235a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_2235ac:
    // 0x2235ac: 0x46140868  max.s       $f1, $f1, $f20
    ctx->pc = 0x2235acu;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[20]);
label_2235b0:
    // 0x2235b0: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x2235b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_2235b4:
    // 0x2235b4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2235b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_2235b8:
    // 0x2235b8: 0x8ec80000  lw          $t0, 0x0($s6)
    ctx->pc = 0x2235b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_2235bc:
    // 0x2235bc: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x2235bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
label_2235c0:
    // 0x2235c0: 0x2404040f  addiu       $a0, $zero, 0x40F
    ctx->pc = 0x2235c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1039));
label_2235c4:
    // 0x2235c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2235c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2235c8:
    // 0x2235c8: 0xc06a160  jal         func_1A8580
label_2235cc:
    if (ctx->pc == 0x2235CCu) {
        ctx->pc = 0x2235CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2235C8u;
        // 0x2235cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2235D0u;
        goto label_2235d0;
    }
    ctx->pc = 0x2235C8u;
    SET_GPR_U32(ctx, 31, 0x2235D0u);
    ctx->pc = 0x2235CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2235C8u;
    // 0x2235cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8580u, 0x2235C8u, 0x2235D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2235D0u;
label_2235d0:
    // 0x2235d0: 0x8fa301b0  lw          $v1, 0x1B0($sp)
    ctx->pc = 0x2235d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
label_2235d4:
    // 0x2235d4: 0x5060000e  beql        $v1, $zero, . + 4 + (0xE << 2)
label_2235d8:
    if (ctx->pc == 0x2235D8u) {
        ctx->pc = 0x2235D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2235D4u;
        // 0x2235d8: 0x8e42004c  lw          $v0, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2235DCu;
        goto label_2235dc;
    }
    ctx->pc = 0x2235D4u;
    {
        const bool branch_taken_0x2235d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2235d4) {
            ctx->pc = 0x2235D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2235D4u;
            // 0x2235d8: 0x8e42004c  lw          $v0, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223610u;
            goto label_223610;
        }
    }
    ctx->pc = 0x2235DCu;
label_2235dc:
    // 0x2235dc: 0x8c6200f4  lw          $v0, 0xF4($v1)
    ctx->pc = 0x2235dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 244)));
label_2235e0:
    // 0x2235e0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2235e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2235e4:
    // 0x2235e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_2235e8:
    if (ctx->pc == 0x2235E8u) {
        ctx->pc = 0x2235E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2235E4u;
        // 0x2235e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2235ECu;
        goto label_2235ec;
    }
    ctx->pc = 0x2235E4u;
    {
        const bool branch_taken_0x2235e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2235E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2235E4u;
        // 0x2235e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2235e4) {
            ctx->pc = 0x22360Cu;
            goto label_22360c;
        }
    }
    ctx->pc = 0x2235ECu;
label_2235ec:
    // 0x2235ec: 0xc6c00178  lwc1        $f0, 0x178($s6)
    ctx->pc = 0x2235ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2235f0:
    // 0x2235f0: 0x46140028  max.s       $f0, $f0, $f20
    ctx->pc = 0x2235f0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[20]);
label_2235f4:
    // 0x2235f4: 0x8ec80000  lw          $t0, 0x0($s6)
    ctx->pc = 0x2235f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_2235f8:
    // 0x2235f8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2235f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_2235fc:
    // 0x2235fc: 0x240403fc  addiu       $a0, $zero, 0x3FC
    ctx->pc = 0x2235fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1020));
label_223600:
    // 0x223600: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x223600u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
label_223604:
    // 0x223604: 0xc06a160  jal         func_1A8580
label_223608:
    if (ctx->pc == 0x223608u) {
        ctx->pc = 0x223608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223604u;
        // 0x223608: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22360Cu;
        goto label_22360c;
    }
    ctx->pc = 0x223604u;
    SET_GPR_U32(ctx, 31, 0x22360Cu);
    ctx->pc = 0x223608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223604u;
    // 0x223608: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8580u, 0x223604u, 0x22360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22360Cu;
label_22360c:
    // 0x22360c: 0x8e42004c  lw          $v0, 0x4C($s2)
    ctx->pc = 0x22360cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_223610:
    // 0x223610: 0x84450186  lh          $a1, 0x186($v0)
    ctx->pc = 0x223610u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 390)));
label_223614:
    // 0x223614: 0x10a0002c  beqz        $a1, . + 4 + (0x2C << 2)
label_223618:
    if (ctx->pc == 0x223618u) {
        ctx->pc = 0x223618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223614u;
        // 0x223618: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22361Cu;
        goto label_22361c;
    }
    ctx->pc = 0x223614u;
    {
        const bool branch_taken_0x223614 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x223618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223614u;
        // 0x223618: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223614) {
            ctx->pc = 0x2236C8u;
            goto label_2236c8;
        }
    }
    ctx->pc = 0x22361Cu;
label_22361c:
    // 0x22361c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22361cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_223620:
    // 0x223620: 0xc060af6  jal         func_182BD8
label_223624:
    if (ctx->pc == 0x223624u) {
        ctx->pc = 0x223624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223620u;
        // 0x223624: 0x8c441184  lw          $a0, 0x1184($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4484)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223628u;
        goto label_223628;
    }
    ctx->pc = 0x223620u;
    SET_GPR_U32(ctx, 31, 0x223628u);
    ctx->pc = 0x223624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223620u;
    // 0x223624: 0x8c441184  lw          $a0, 0x1184($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x223620u, 0x223628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223628u;
label_223628:
    // 0x223628: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x223628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_22362c:
    // 0x22362c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22362cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_223630:
    // 0x223630: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x223630u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_223634:
    // 0x223634: 0xdba101a0  lqc2        $vf1, 0x1A0($sp)
    ctx->pc = 0x223634u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_223638:
    // 0x223638: 0x4be110ec  vsub.xyzw   $vf3, $vf2, $vf1
    ctx->pc = 0x223638u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_22363c:
    // 0x22363c: 0xfba301c0  sqc2        $vf3, 0x1C0($sp)
    ctx->pc = 0x22363cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), _mm_castps_si128(ctx->vu0_vf[3]));
label_223640:
    // 0x223640: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x223640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_223644:
    // 0x223644: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x223644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_223648:
    // 0x223648: 0x8ec50000  lw          $a1, 0x0($s6)
    ctx->pc = 0x223648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_22364c:
    // 0x22364c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x22364cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_223650:
    // 0x223650: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x223650u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_223654:
    // 0x223654: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x223654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_223658:
    // 0x223658: 0x40f809  jalr        $v0
label_22365c:
    if (ctx->pc == 0x22365Cu) {
        ctx->pc = 0x22365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223658u;
        // 0x22365c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223660u;
        goto label_223660;
    }
    ctx->pc = 0x223658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x223660u);
        ctx->pc = 0x22365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223658u;
        // 0x22365c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223658u, 0x223660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x223660u;
label_223660:
    // 0x223660: 0x8c470088  lw          $a3, 0x88($v0)
    ctx->pc = 0x223660u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_223664:
    // 0x223664: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x223664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_223668:
    // 0x223668: 0x8ec80000  lw          $t0, 0x0($s6)
    ctx->pc = 0x223668u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_22366c:
    // 0x22366c: 0x70102ca9  por         $a1, $zero, $s0
    ctx->pc = 0x22366cu;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
label_223670:
    // 0x223670: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x223670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_223674:
    // 0x223674: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x223674u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_223678:
    // 0x223678: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x223678u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_22367c:
    // 0x22367c: 0xc088312  jal         func_220C48
label_223680:
    if (ctx->pc == 0x223680u) {
        ctx->pc = 0x223680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22367Cu;
        // 0x223680: 0x7ba601c0  lq          $a2, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223684u;
        goto label_223684;
    }
    ctx->pc = 0x22367Cu;
    SET_GPR_U32(ctx, 31, 0x223684u);
    ctx->pc = 0x223680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22367Cu;
    // 0x223680: 0x7ba601c0  lq          $a2, 0x1C0($sp) (Delay Slot)
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C48u, 0x22367Cu, 0x223684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223684u;
label_223684:
    // 0x223684: 0x10000011  b           . + 4 + (0x11 << 2)
label_223688:
    if (ctx->pc == 0x223688u) {
        ctx->pc = 0x223688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223684u;
        // 0x223688: 0x8e450048  lw          $a1, 0x48($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22368Cu;
        goto label_22368c;
    }
    ctx->pc = 0x223684u;
    {
        const bool branch_taken_0x223684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223684u;
        // 0x223688: 0x8e450048  lw          $a1, 0x48($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223684) {
            ctx->pc = 0x2236CCu;
            goto label_2236cc;
        }
    }
    ctx->pc = 0x22368Cu;
label_22368c:
    // 0x22368c: 0x0  nop
    ctx->pc = 0x22368cu;
    // NOP
label_223690:
    // 0x223690: 0x8e42004c  lw          $v0, 0x4C($s2)
    ctx->pc = 0x223690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_223694:
    // 0x223694: 0x240303fc  addiu       $v1, $zero, 0x3FC
    ctx->pc = 0x223694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1020));
label_223698:
    // 0x223698: 0x8e440034  lw          $a0, 0x34($s2)
    ctx->pc = 0x223698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_22369c:
    // 0x22369c: 0x8442003a  lh          $v0, 0x3A($v0)
    ctx->pc = 0x22369cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 58)));
label_2236a0:
    // 0x2236a0: 0xa7a30110  sh          $v1, 0x110($sp)
    ctx->pc = 0x2236a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 272), (uint16_t)GPR_U32(ctx, 3));
label_2236a4:
    // 0x2236a4: 0xafa20114  sw          $v0, 0x114($sp)
    ctx->pc = 0x2236a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
label_2236a8:
    // 0x2236a8: 0xafa40120  sw          $a0, 0x120($sp)
    ctx->pc = 0x2236a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 4));
label_2236ac:
    // 0x2236ac: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x2236acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
label_2236b0:
    // 0x2236b0: 0xafa0011c  sw          $zero, 0x11C($sp)
    ctx->pc = 0x2236b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 0));
label_2236b4:
    // 0x2236b4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x2236b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_2236b8:
    // 0x2236b8: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x2236b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
label_2236bc:
    // 0x2236bc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2236bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2236c0:
    // 0x2236c0: 0xc047d6a  jal         func_11F5A8
label_2236c4:
    if (ctx->pc == 0x2236C4u) {
        ctx->pc = 0x2236C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2236C0u;
        // 0x2236c4: 0x27a60110  addiu       $a2, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2236C8u;
        goto label_2236c8;
    }
    ctx->pc = 0x2236C0u;
    SET_GPR_U32(ctx, 31, 0x2236C8u);
    ctx->pc = 0x2236C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2236C0u;
    // 0x2236c4: 0x27a60110  addiu       $a2, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x2236C0u, 0x2236C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2236C8u;
label_2236c8:
    // 0x2236c8: 0x8e450048  lw          $a1, 0x48($s2)
    ctx->pc = 0x2236c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_2236cc:
    // 0x2236cc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2236ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2236d0:
    // 0x2236d0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2236d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_2236d4:
    // 0x2236d4: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x2236d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_2236d8:
    // 0x2236d8: 0x8c63d2ac  lw          $v1, -0x2D54($v1)
    ctx->pc = 0x2236d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
label_2236dc:
    // 0x2236dc: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x2236dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2236e0:
    // 0x2236e0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x2236e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_2236e4:
    // 0x2236e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2236e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2236e8:
    // 0x2236e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2236e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2236ec:
    // 0x2236ec: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_2236f0:
    if (ctx->pc == 0x2236F0u) {
        ctx->pc = 0x2236F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2236ECu;
        // 0x2236f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2236F4u;
        goto label_2236f4;
    }
    ctx->pc = 0x2236ECu;
    {
        const bool branch_taken_0x2236ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2236F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2236ECu;
        // 0x2236f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2236ec) {
            ctx->pc = 0x2236F8u;
            goto label_2236f8;
        }
    }
    ctx->pc = 0x2236F4u;
label_2236f4:
    // 0x2236f4: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x2236f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2236f8:
    // 0x2236f8: 0x50c00074  beql        $a2, $zero, . + 4 + (0x74 << 2)
label_2236fc:
    if (ctx->pc == 0x2236FCu) {
        ctx->pc = 0x2236FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2236F8u;
        // 0x2236fc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223700u;
        goto label_223700;
    }
    ctx->pc = 0x2236F8u;
    {
        const bool branch_taken_0x2236f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2236f8) {
            ctx->pc = 0x2236FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2236F8u;
            // 0x2236fc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2238CCu;
            goto label_2238cc;
        }
    }
    ctx->pc = 0x223700u;
label_223700:
    // 0x223700: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x223700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_223704:
    // 0x223704: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x223704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_223708:
    // 0x223708: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x223708u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_22370c:
    // 0x22370c: 0x1000006e  b           . + 4 + (0x6E << 2)
label_223710:
    if (ctx->pc == 0x223710u) {
        ctx->pc = 0x223710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22370Cu;
        // 0x223710: 0xae400048  sw          $zero, 0x48($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223714u;
        goto label_223714;
    }
    ctx->pc = 0x22370Cu;
    {
        const bool branch_taken_0x22370c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22370Cu;
        // 0x223710: 0xae400048  sw          $zero, 0x48($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22370c) {
            ctx->pc = 0x2238C8u;
            goto label_2238c8;
        }
    }
    ctx->pc = 0x223714u;
label_223714:
    // 0x223714: 0x0  nop
    ctx->pc = 0x223714u;
    // NOP
label_223718:
    // 0x223718: 0x8e43003c  lw          $v1, 0x3C($s2)
    ctx->pc = 0x223718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_22371c:
    // 0x22371c: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x22371cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_223720:
    // 0x223720: 0x7ba80170  lq          $t0, 0x170($sp)
    ctx->pc = 0x223720u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_223724:
    // 0x223724: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x223724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_223728:
    // 0x223728: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x223728u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_22372c:
    // 0x22372c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22372cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_223730:
    // 0x223730: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x223730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_223734:
    // 0x223734: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x223734u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_223738:
    // 0x223738: 0x7fa20130  sq          $v0, 0x130($sp)
    ctx->pc = 0x223738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 2));
label_22373c:
    // 0x22373c: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x22373cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_223740:
    // 0x223740: 0x7fa20140  sq          $v0, 0x140($sp)
    ctx->pc = 0x223740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 2));
label_223744:
    // 0x223744: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x223744u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_223748:
    // 0x223748: 0x7fa80160  sq          $t0, 0x160($sp)
    ctx->pc = 0x223748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 8));
label_22374c:
    // 0x22374c: 0xc088e44  jal         func_223910
label_223750:
    if (ctx->pc == 0x223750u) {
        ctx->pc = 0x223750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22374Cu;
        // 0x223750: 0x7fa20150  sq          $v0, 0x150($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223754u;
        goto label_223754;
    }
    ctx->pc = 0x22374Cu;
    SET_GPR_U32(ctx, 31, 0x223754u);
    ctx->pc = 0x223750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22374Cu;
    // 0x223750: 0x7fa20150  sq          $v0, 0x150($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223910u, 0x22374Cu, 0x223754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223754u;
label_223754:
    // 0x223754: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x223754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_223758:
    // 0x223758: 0x7ba50170  lq          $a1, 0x170($sp)
    ctx->pc = 0x223758u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_22375c:
    // 0x22375c: 0x24427790  addiu       $v0, $v0, 0x7790
    ctx->pc = 0x22375cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
label_223760:
    // 0x223760: 0x7a660020  lq          $a2, 0x20($s3)
    ctx->pc = 0x223760u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 19), 32)));
label_223764:
    // 0x223764: 0x8c470028  lw          $a3, 0x28($v0)
    ctx->pc = 0x223764u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_223768:
    // 0x223768: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x223768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22376c:
    // 0x22376c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x22376cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_223770:
    // 0x223770: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x223770u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_223774:
    // 0x223774: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x223774u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_223778:
    // 0x223778: 0xc088312  jal         func_220C48
label_22377c:
    if (ctx->pc == 0x22377Cu) {
        ctx->pc = 0x22377Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223778u;
        // 0x22377c: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223780u;
        goto label_223780;
    }
    ctx->pc = 0x223778u;
    SET_GPR_U32(ctx, 31, 0x223780u);
    ctx->pc = 0x22377Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223778u;
    // 0x22377c: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C48u, 0x223778u, 0x223780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223780u;
label_223780:
    // 0x223780: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x223780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_223784:
    // 0x223784: 0x8c425e6c  lw          $v0, 0x5E6C($v0)
    ctx->pc = 0x223784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24172)));
label_223788:
    // 0x223788: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x223788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_22378c:
    // 0x22378c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x22378cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_223790:
    // 0x223790: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x223790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_223794:
    // 0x223794: 0x50400038  beql        $v0, $zero, . + 4 + (0x38 << 2)
label_223798:
    if (ctx->pc == 0x223798u) {
        ctx->pc = 0x223798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223794u;
        // 0x223798: 0x8e450048  lw          $a1, 0x48($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22379Cu;
        goto label_22379c;
    }
    ctx->pc = 0x223794u;
    {
        const bool branch_taken_0x223794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223794) {
            ctx->pc = 0x223798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223794u;
            // 0x223798: 0x8e450048  lw          $a1, 0x48($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223878u;
            goto label_223878;
        }
    }
    ctx->pc = 0x22379Cu;
label_22379c:
    // 0x22379c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x22379cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2237a0:
    // 0x2237a0: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x2237a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_2237a4:
    // 0x2237a4: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
label_2237a8:
    if (ctx->pc == 0x2237A8u) {
        ctx->pc = 0x2237A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2237A4u;
        // 0x2237a8: 0x7bb00260  lq          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2237ACu;
        goto label_2237ac;
    }
    ctx->pc = 0x2237A4u;
    {
        const bool branch_taken_0x2237a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2237A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2237A4u;
        // 0x2237a8: 0x7bb00260  lq          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2237a4) {
            ctx->pc = 0x2238DCu;
            goto label_2238dc;
        }
    }
    ctx->pc = 0x2237ACu;
label_2237ac:
    // 0x2237ac: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x2237acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
label_2237b0:
    // 0x2237b0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x2237b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
label_2237b4:
    // 0x2237b4: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x2237b4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_2237b8:
    // 0x2237b8: 0xda410010  lqc2        $vf1, 0x10($s2)
    ctx->pc = 0x2237b8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 16)));
label_2237bc:
    // 0x2237bc: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x2237bcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_2237c0:
    // 0x2237c0: 0xfa410010  sqc2        $vf1, 0x10($s2)
    ctx->pc = 0x2237c0u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_2237c4:
    // 0x2237c4: 0x34620002  ori         $v0, $v1, 0x2
    ctx->pc = 0x2237c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_2237c8:
    // 0x2237c8: 0x8e450048  lw          $a1, 0x48($s2)
    ctx->pc = 0x2237c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_2237cc:
    // 0x2237cc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2237ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2237d0:
    // 0x2237d0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2237d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2237d4:
    // 0x2237d4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2237d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_2237d8:
    // 0x2237d8: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x2237d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_2237dc:
    // 0x2237dc: 0x8c63d2ac  lw          $v1, -0x2D54($v1)
    ctx->pc = 0x2237dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
label_2237e0:
    // 0x2237e0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x2237e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2237e4:
    // 0x2237e4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x2237e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_2237e8:
    // 0x2237e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2237e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2237ec:
    // 0x2237ec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2237ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2237f0:
    // 0x2237f0: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2237f4:
    if (ctx->pc == 0x2237F4u) {
        ctx->pc = 0x2237F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2237F0u;
        // 0x2237f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2237F8u;
        goto label_2237f8;
    }
    ctx->pc = 0x2237F0u;
    {
        const bool branch_taken_0x2237f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2237F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2237F0u;
        // 0x2237f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2237f0) {
            ctx->pc = 0x223800u;
            goto label_223800;
        }
    }
    ctx->pc = 0x2237F8u;
label_2237f8:
    // 0x2237f8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2237f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2237fc:
    // 0x2237fc: 0x0  nop
    ctx->pc = 0x2237fcu;
    // NOP
label_223800:
    // 0x223800: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x223800u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_223804:
    // 0x223804: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
label_223808:
    if (ctx->pc == 0x223808u) {
        ctx->pc = 0x223808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223804u;
        // 0x223808: 0x8e42004c  lw          $v0, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22380Cu;
        goto label_22380c;
    }
    ctx->pc = 0x223804u;
    {
        const bool branch_taken_0x223804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x223804) {
            ctx->pc = 0x223808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223804u;
            // 0x223808: 0x8e42004c  lw          $v0, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223820u;
            goto label_223820;
        }
    }
    ctx->pc = 0x22380Cu;
label_22380c:
    // 0x22380c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x22380cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_223810:
    // 0x223810: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x223810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_223814:
    // 0x223814: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x223814u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_223818:
    // 0x223818: 0xae400048  sw          $zero, 0x48($s2)
    ctx->pc = 0x223818u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
label_22381c:
    // 0x22381c: 0x8e42004c  lw          $v0, 0x4C($s2)
    ctx->pc = 0x22381cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_223820:
    // 0x223820: 0x8042006c  lb          $v0, 0x6C($v0)
    ctx->pc = 0x223820u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 108)));
label_223824:
    // 0x223824: 0x5040002c  beql        $v0, $zero, . + 4 + (0x2C << 2)
label_223828:
    if (ctx->pc == 0x223828u) {
        ctx->pc = 0x223828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223824u;
        // 0x223828: 0xae400048  sw          $zero, 0x48($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22382Cu;
        goto label_22382c;
    }
    ctx->pc = 0x223824u;
    {
        const bool branch_taken_0x223824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223824) {
            ctx->pc = 0x223828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223824u;
            // 0x223828: 0xae400048  sw          $zero, 0x48($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2238D8u;
            goto label_2238d8;
        }
    }
    ctx->pc = 0x22382Cu;
label_22382c:
    // 0x22382c: 0xc089960  jal         func_226580
label_223830:
    if (ctx->pc == 0x223830u) {
        ctx->pc = 0x223830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22382Cu;
        // 0x223830: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223834u;
        goto label_223834;
    }
    ctx->pc = 0x22382Cu;
    SET_GPR_U32(ctx, 31, 0x223834u);
    ctx->pc = 0x223830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22382Cu;
    // 0x223830: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226580u, 0x22382Cu, 0x223834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223834u;
label_223834:
    // 0x223834: 0x8e43003c  lw          $v1, 0x3C($s2)
    ctx->pc = 0x223834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_223838:
    // 0x223838: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x223838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22383c:
    // 0x22383c: 0x8e45004c  lw          $a1, 0x4C($s2)
    ctx->pc = 0x22383cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_223840:
    // 0x223840: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x223840u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_223844:
    // 0x223844: 0x78670020  lq          $a3, 0x20($v1)
    ctx->pc = 0x223844u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_223848:
    // 0x223848: 0x2409fffd  addiu       $t1, $zero, -0x3
    ctx->pc = 0x223848u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_22384c:
    // 0x22384c: 0x78660050  lq          $a2, 0x50($v1)
    ctx->pc = 0x22384cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 3), 80)));
label_223850:
    // 0x223850: 0xc089a7e  jal         func_2269F8
label_223854:
    if (ctx->pc == 0x223854u) {
        ctx->pc = 0x223854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223850u;
        // 0x223854: 0x24a5006c  addiu       $a1, $a1, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223858u;
        goto label_223858;
    }
    ctx->pc = 0x223850u;
    SET_GPR_U32(ctx, 31, 0x223858u);
    ctx->pc = 0x223854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223850u;
    // 0x223854: 0x24a5006c  addiu       $a1, $a1, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2269F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2269F8u, 0x223850u, 0x223858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223858u;
label_223858:
    // 0x223858: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x223858u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22385c:
    // 0x22385c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x22385cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_223860:
    // 0x223860: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
label_223864:
    if (ctx->pc == 0x223864u) {
        ctx->pc = 0x223864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223860u;
        // 0x223864: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223868u;
        goto label_223868;
    }
    ctx->pc = 0x223860u;
    {
        const bool branch_taken_0x223860 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x223860) {
            ctx->pc = 0x223864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223860u;
            // 0x223864: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223870u;
            goto label_223870;
        }
    }
    ctx->pc = 0x223868u;
label_223868:
    // 0x223868: 0x1000001b  b           . + 4 + (0x1B << 2)
label_22386c:
    if (ctx->pc == 0x22386Cu) {
        ctx->pc = 0x22386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223868u;
        // 0x22386c: 0xae400048  sw          $zero, 0x48($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223870u;
        goto label_223870;
    }
    ctx->pc = 0x223868u;
    {
        const bool branch_taken_0x223868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223868u;
        // 0x22386c: 0xae400048  sw          $zero, 0x48($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223868) {
            ctx->pc = 0x2238D8u;
            goto label_2238d8;
        }
    }
    ctx->pc = 0x223870u;
label_223870:
    // 0x223870: 0x10000019  b           . + 4 + (0x19 << 2)
label_223874:
    if (ctx->pc == 0x223874u) {
        ctx->pc = 0x223874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223870u;
        // 0x223874: 0xae420048  sw          $v0, 0x48($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x223878u;
        goto label_223878;
    }
    ctx->pc = 0x223870u;
    {
        const bool branch_taken_0x223870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223870u;
        // 0x223874: 0xae420048  sw          $v0, 0x48($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223870) {
            ctx->pc = 0x2238D8u;
            goto label_2238d8;
        }
    }
    ctx->pc = 0x223878u;
label_223878:
    // 0x223878: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x223878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_22387c:
    // 0x22387c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x22387cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_223880:
    // 0x223880: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x223880u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_223884:
    // 0x223884: 0x8c63d2ac  lw          $v1, -0x2D54($v1)
    ctx->pc = 0x223884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
label_223888:
    // 0x223888: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x223888u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_22388c:
    // 0x22388c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x22388cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_223890:
    // 0x223890: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x223890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_223894:
    // 0x223894: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x223894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_223898:
    // 0x223898: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_22389c:
    if (ctx->pc == 0x22389Cu) {
        ctx->pc = 0x22389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223898u;
        // 0x22389c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2238A0u;
        goto label_2238a0;
    }
    ctx->pc = 0x223898u;
    {
        const bool branch_taken_0x223898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x22389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223898u;
        // 0x22389c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223898) {
            ctx->pc = 0x2238A4u;
            goto label_2238a4;
        }
    }
    ctx->pc = 0x2238A0u;
label_2238a0:
    // 0x2238a0: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x2238a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2238a4:
    // 0x2238a4: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_2238a8:
    if (ctx->pc == 0x2238A8u) {
        ctx->pc = 0x2238A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2238A4u;
        // 0x2238a8: 0x7ba20170  lq          $v0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2238ACu;
        goto label_2238ac;
    }
    ctx->pc = 0x2238A4u;
    {
        const bool branch_taken_0x2238a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2238A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2238A4u;
        // 0x2238a8: 0x7ba20170  lq          $v0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2238a4) {
            ctx->pc = 0x2238C0u;
            goto label_2238c0;
        }
    }
    ctx->pc = 0x2238ACu;
label_2238ac:
    // 0x2238ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2238acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2238b0:
    // 0x2238b0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2238b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2238b4:
    // 0x2238b4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x2238b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_2238b8:
    // 0x2238b8: 0xae400048  sw          $zero, 0x48($s2)
    ctx->pc = 0x2238b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
label_2238bc:
    // 0x2238bc: 0x7ba20170  lq          $v0, 0x170($sp)
    ctx->pc = 0x2238bcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_2238c0:
    // 0x2238c0: 0x7e620030  sq          $v0, 0x30($s3)
    ctx->pc = 0x2238c0u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 48), GPR_VEC(ctx, 2));
label_2238c4:
    // 0x2238c4: 0x0  nop
    ctx->pc = 0x2238c4u;
    // NOP
label_2238c8:
    // 0x2238c8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2238c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2238cc:
    // 0x2238cc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2238ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2238d0:
    // 0x2238d0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2238d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2238d4:
    // 0x2238d4: 0xae400040  sw          $zero, 0x40($s2)
    ctx->pc = 0x2238d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
label_2238d8:
    // 0x2238d8: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x2238d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
label_2238dc:
    // 0x2238dc: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x2238dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_2238e0:
    // 0x2238e0: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x2238e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_2238e4:
    // 0x2238e4: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x2238e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_2238e8:
    // 0x2238e8: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x2238e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_2238ec:
    // 0x2238ec: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x2238ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_2238f0:
    // 0x2238f0: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x2238f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_2238f4:
    // 0x2238f4: 0x7bb701f0  lq          $s7, 0x1F0($sp)
    ctx->pc = 0x2238f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_2238f8:
    // 0x2238f8: 0x7bbe01e0  lq          $fp, 0x1E0($sp)
    ctx->pc = 0x2238f8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_2238fc:
    // 0x2238fc: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x2238fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
label_223900:
    // 0x223900: 0xc7b40270  lwc1        $f20, 0x270($sp)
    ctx->pc = 0x223900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 624)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_223904:
    // 0x223904: 0x3e00008  jr          $ra
label_223908:
    if (ctx->pc == 0x223908u) {
        ctx->pc = 0x223908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223904u;
        // 0x223908: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22390Cu;
        goto label_22390c;
    }
    ctx->pc = 0x223904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223904u;
        // 0x223908: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22390Cu;
label_22390c:
    // 0x22390c: 0x0  nop
    ctx->pc = 0x22390cu;
    // NOP
    ctx->pc = 0x223910u;
}
