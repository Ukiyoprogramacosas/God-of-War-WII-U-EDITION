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

// Function: func_0025E018
// Address: 0x25e018 - 0x25e6e0
void func_0025E018_0x25e018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025E018_0x25e018");
#endif

    switch (ctx->pc) {
        case 0x25e018u: goto label_25e018;
        case 0x25e01cu: goto label_25e01c;
        case 0x25e020u: goto label_25e020;
        case 0x25e024u: goto label_25e024;
        case 0x25e028u: goto label_25e028;
        case 0x25e02cu: goto label_25e02c;
        case 0x25e030u: goto label_25e030;
        case 0x25e034u: goto label_25e034;
        case 0x25e038u: goto label_25e038;
        case 0x25e03cu: goto label_25e03c;
        case 0x25e040u: goto label_25e040;
        case 0x25e044u: goto label_25e044;
        case 0x25e048u: goto label_25e048;
        case 0x25e04cu: goto label_25e04c;
        case 0x25e050u: goto label_25e050;
        case 0x25e054u: goto label_25e054;
        case 0x25e058u: goto label_25e058;
        case 0x25e05cu: goto label_25e05c;
        case 0x25e060u: goto label_25e060;
        case 0x25e064u: goto label_25e064;
        case 0x25e068u: goto label_25e068;
        case 0x25e06cu: goto label_25e06c;
        case 0x25e070u: goto label_25e070;
        case 0x25e074u: goto label_25e074;
        case 0x25e078u: goto label_25e078;
        case 0x25e07cu: goto label_25e07c;
        case 0x25e080u: goto label_25e080;
        case 0x25e084u: goto label_25e084;
        case 0x25e088u: goto label_25e088;
        case 0x25e08cu: goto label_25e08c;
        case 0x25e090u: goto label_25e090;
        case 0x25e094u: goto label_25e094;
        case 0x25e098u: goto label_25e098;
        case 0x25e09cu: goto label_25e09c;
        case 0x25e0a0u: goto label_25e0a0;
        case 0x25e0a4u: goto label_25e0a4;
        case 0x25e0a8u: goto label_25e0a8;
        case 0x25e0acu: goto label_25e0ac;
        case 0x25e0b0u: goto label_25e0b0;
        case 0x25e0b4u: goto label_25e0b4;
        case 0x25e0b8u: goto label_25e0b8;
        case 0x25e0bcu: goto label_25e0bc;
        case 0x25e0c0u: goto label_25e0c0;
        case 0x25e0c4u: goto label_25e0c4;
        case 0x25e0c8u: goto label_25e0c8;
        case 0x25e0ccu: goto label_25e0cc;
        case 0x25e0d0u: goto label_25e0d0;
        case 0x25e0d4u: goto label_25e0d4;
        case 0x25e0d8u: goto label_25e0d8;
        case 0x25e0dcu: goto label_25e0dc;
        case 0x25e0e0u: goto label_25e0e0;
        case 0x25e0e4u: goto label_25e0e4;
        case 0x25e0e8u: goto label_25e0e8;
        case 0x25e0ecu: goto label_25e0ec;
        case 0x25e0f0u: goto label_25e0f0;
        case 0x25e0f4u: goto label_25e0f4;
        case 0x25e0f8u: goto label_25e0f8;
        case 0x25e0fcu: goto label_25e0fc;
        case 0x25e100u: goto label_25e100;
        case 0x25e104u: goto label_25e104;
        case 0x25e108u: goto label_25e108;
        case 0x25e10cu: goto label_25e10c;
        case 0x25e110u: goto label_25e110;
        case 0x25e114u: goto label_25e114;
        case 0x25e118u: goto label_25e118;
        case 0x25e11cu: goto label_25e11c;
        case 0x25e120u: goto label_25e120;
        case 0x25e124u: goto label_25e124;
        case 0x25e128u: goto label_25e128;
        case 0x25e12cu: goto label_25e12c;
        case 0x25e130u: goto label_25e130;
        case 0x25e134u: goto label_25e134;
        case 0x25e138u: goto label_25e138;
        case 0x25e13cu: goto label_25e13c;
        case 0x25e140u: goto label_25e140;
        case 0x25e144u: goto label_25e144;
        case 0x25e148u: goto label_25e148;
        case 0x25e14cu: goto label_25e14c;
        case 0x25e150u: goto label_25e150;
        case 0x25e154u: goto label_25e154;
        case 0x25e158u: goto label_25e158;
        case 0x25e15cu: goto label_25e15c;
        case 0x25e160u: goto label_25e160;
        case 0x25e164u: goto label_25e164;
        case 0x25e168u: goto label_25e168;
        case 0x25e16cu: goto label_25e16c;
        case 0x25e170u: goto label_25e170;
        case 0x25e174u: goto label_25e174;
        case 0x25e178u: goto label_25e178;
        case 0x25e17cu: goto label_25e17c;
        case 0x25e180u: goto label_25e180;
        case 0x25e184u: goto label_25e184;
        case 0x25e188u: goto label_25e188;
        case 0x25e18cu: goto label_25e18c;
        case 0x25e190u: goto label_25e190;
        case 0x25e194u: goto label_25e194;
        case 0x25e198u: goto label_25e198;
        case 0x25e19cu: goto label_25e19c;
        case 0x25e1a0u: goto label_25e1a0;
        case 0x25e1a4u: goto label_25e1a4;
        case 0x25e1a8u: goto label_25e1a8;
        case 0x25e1acu: goto label_25e1ac;
        case 0x25e1b0u: goto label_25e1b0;
        case 0x25e1b4u: goto label_25e1b4;
        case 0x25e1b8u: goto label_25e1b8;
        case 0x25e1bcu: goto label_25e1bc;
        case 0x25e1c0u: goto label_25e1c0;
        case 0x25e1c4u: goto label_25e1c4;
        case 0x25e1c8u: goto label_25e1c8;
        case 0x25e1ccu: goto label_25e1cc;
        case 0x25e1d0u: goto label_25e1d0;
        case 0x25e1d4u: goto label_25e1d4;
        case 0x25e1d8u: goto label_25e1d8;
        case 0x25e1dcu: goto label_25e1dc;
        case 0x25e1e0u: goto label_25e1e0;
        case 0x25e1e4u: goto label_25e1e4;
        case 0x25e1e8u: goto label_25e1e8;
        case 0x25e1ecu: goto label_25e1ec;
        case 0x25e1f0u: goto label_25e1f0;
        case 0x25e1f4u: goto label_25e1f4;
        case 0x25e1f8u: goto label_25e1f8;
        case 0x25e1fcu: goto label_25e1fc;
        case 0x25e200u: goto label_25e200;
        case 0x25e204u: goto label_25e204;
        case 0x25e208u: goto label_25e208;
        case 0x25e20cu: goto label_25e20c;
        case 0x25e210u: goto label_25e210;
        case 0x25e214u: goto label_25e214;
        case 0x25e218u: goto label_25e218;
        case 0x25e21cu: goto label_25e21c;
        case 0x25e220u: goto label_25e220;
        case 0x25e224u: goto label_25e224;
        case 0x25e228u: goto label_25e228;
        case 0x25e22cu: goto label_25e22c;
        case 0x25e230u: goto label_25e230;
        case 0x25e234u: goto label_25e234;
        case 0x25e238u: goto label_25e238;
        case 0x25e23cu: goto label_25e23c;
        case 0x25e240u: goto label_25e240;
        case 0x25e244u: goto label_25e244;
        case 0x25e248u: goto label_25e248;
        case 0x25e24cu: goto label_25e24c;
        case 0x25e250u: goto label_25e250;
        case 0x25e254u: goto label_25e254;
        case 0x25e258u: goto label_25e258;
        case 0x25e25cu: goto label_25e25c;
        case 0x25e260u: goto label_25e260;
        case 0x25e264u: goto label_25e264;
        case 0x25e268u: goto label_25e268;
        case 0x25e26cu: goto label_25e26c;
        case 0x25e270u: goto label_25e270;
        case 0x25e274u: goto label_25e274;
        case 0x25e278u: goto label_25e278;
        case 0x25e27cu: goto label_25e27c;
        case 0x25e280u: goto label_25e280;
        case 0x25e284u: goto label_25e284;
        case 0x25e288u: goto label_25e288;
        case 0x25e28cu: goto label_25e28c;
        case 0x25e290u: goto label_25e290;
        case 0x25e294u: goto label_25e294;
        case 0x25e298u: goto label_25e298;
        case 0x25e29cu: goto label_25e29c;
        case 0x25e2a0u: goto label_25e2a0;
        case 0x25e2a4u: goto label_25e2a4;
        case 0x25e2a8u: goto label_25e2a8;
        case 0x25e2acu: goto label_25e2ac;
        case 0x25e2b0u: goto label_25e2b0;
        case 0x25e2b4u: goto label_25e2b4;
        case 0x25e2b8u: goto label_25e2b8;
        case 0x25e2bcu: goto label_25e2bc;
        case 0x25e2c0u: goto label_25e2c0;
        case 0x25e2c4u: goto label_25e2c4;
        case 0x25e2c8u: goto label_25e2c8;
        case 0x25e2ccu: goto label_25e2cc;
        case 0x25e2d0u: goto label_25e2d0;
        case 0x25e2d4u: goto label_25e2d4;
        case 0x25e2d8u: goto label_25e2d8;
        case 0x25e2dcu: goto label_25e2dc;
        case 0x25e2e0u: goto label_25e2e0;
        case 0x25e2e4u: goto label_25e2e4;
        case 0x25e2e8u: goto label_25e2e8;
        case 0x25e2ecu: goto label_25e2ec;
        case 0x25e2f0u: goto label_25e2f0;
        case 0x25e2f4u: goto label_25e2f4;
        case 0x25e2f8u: goto label_25e2f8;
        case 0x25e2fcu: goto label_25e2fc;
        case 0x25e300u: goto label_25e300;
        case 0x25e304u: goto label_25e304;
        case 0x25e308u: goto label_25e308;
        case 0x25e30cu: goto label_25e30c;
        case 0x25e310u: goto label_25e310;
        case 0x25e314u: goto label_25e314;
        case 0x25e318u: goto label_25e318;
        case 0x25e31cu: goto label_25e31c;
        case 0x25e320u: goto label_25e320;
        case 0x25e324u: goto label_25e324;
        case 0x25e328u: goto label_25e328;
        case 0x25e32cu: goto label_25e32c;
        case 0x25e330u: goto label_25e330;
        case 0x25e334u: goto label_25e334;
        case 0x25e338u: goto label_25e338;
        case 0x25e33cu: goto label_25e33c;
        case 0x25e340u: goto label_25e340;
        case 0x25e344u: goto label_25e344;
        case 0x25e348u: goto label_25e348;
        case 0x25e34cu: goto label_25e34c;
        case 0x25e350u: goto label_25e350;
        case 0x25e354u: goto label_25e354;
        case 0x25e358u: goto label_25e358;
        case 0x25e35cu: goto label_25e35c;
        case 0x25e360u: goto label_25e360;
        case 0x25e364u: goto label_25e364;
        case 0x25e368u: goto label_25e368;
        case 0x25e36cu: goto label_25e36c;
        case 0x25e370u: goto label_25e370;
        case 0x25e374u: goto label_25e374;
        case 0x25e378u: goto label_25e378;
        case 0x25e37cu: goto label_25e37c;
        case 0x25e380u: goto label_25e380;
        case 0x25e384u: goto label_25e384;
        case 0x25e388u: goto label_25e388;
        case 0x25e38cu: goto label_25e38c;
        case 0x25e390u: goto label_25e390;
        case 0x25e394u: goto label_25e394;
        case 0x25e398u: goto label_25e398;
        case 0x25e39cu: goto label_25e39c;
        case 0x25e3a0u: goto label_25e3a0;
        case 0x25e3a4u: goto label_25e3a4;
        case 0x25e3a8u: goto label_25e3a8;
        case 0x25e3acu: goto label_25e3ac;
        case 0x25e3b0u: goto label_25e3b0;
        case 0x25e3b4u: goto label_25e3b4;
        case 0x25e3b8u: goto label_25e3b8;
        case 0x25e3bcu: goto label_25e3bc;
        case 0x25e3c0u: goto label_25e3c0;
        case 0x25e3c4u: goto label_25e3c4;
        case 0x25e3c8u: goto label_25e3c8;
        case 0x25e3ccu: goto label_25e3cc;
        case 0x25e3d0u: goto label_25e3d0;
        case 0x25e3d4u: goto label_25e3d4;
        case 0x25e3d8u: goto label_25e3d8;
        case 0x25e3dcu: goto label_25e3dc;
        case 0x25e3e0u: goto label_25e3e0;
        case 0x25e3e4u: goto label_25e3e4;
        case 0x25e3e8u: goto label_25e3e8;
        case 0x25e3ecu: goto label_25e3ec;
        case 0x25e3f0u: goto label_25e3f0;
        case 0x25e3f4u: goto label_25e3f4;
        case 0x25e3f8u: goto label_25e3f8;
        case 0x25e3fcu: goto label_25e3fc;
        case 0x25e400u: goto label_25e400;
        case 0x25e404u: goto label_25e404;
        case 0x25e408u: goto label_25e408;
        case 0x25e40cu: goto label_25e40c;
        case 0x25e410u: goto label_25e410;
        case 0x25e414u: goto label_25e414;
        case 0x25e418u: goto label_25e418;
        case 0x25e41cu: goto label_25e41c;
        case 0x25e420u: goto label_25e420;
        case 0x25e424u: goto label_25e424;
        case 0x25e428u: goto label_25e428;
        case 0x25e42cu: goto label_25e42c;
        case 0x25e430u: goto label_25e430;
        case 0x25e434u: goto label_25e434;
        case 0x25e438u: goto label_25e438;
        case 0x25e43cu: goto label_25e43c;
        case 0x25e440u: goto label_25e440;
        case 0x25e444u: goto label_25e444;
        case 0x25e448u: goto label_25e448;
        case 0x25e44cu: goto label_25e44c;
        case 0x25e450u: goto label_25e450;
        case 0x25e454u: goto label_25e454;
        case 0x25e458u: goto label_25e458;
        case 0x25e45cu: goto label_25e45c;
        case 0x25e460u: goto label_25e460;
        case 0x25e464u: goto label_25e464;
        case 0x25e468u: goto label_25e468;
        case 0x25e46cu: goto label_25e46c;
        case 0x25e470u: goto label_25e470;
        case 0x25e474u: goto label_25e474;
        case 0x25e478u: goto label_25e478;
        case 0x25e47cu: goto label_25e47c;
        case 0x25e480u: goto label_25e480;
        case 0x25e484u: goto label_25e484;
        case 0x25e488u: goto label_25e488;
        case 0x25e48cu: goto label_25e48c;
        case 0x25e490u: goto label_25e490;
        case 0x25e494u: goto label_25e494;
        case 0x25e498u: goto label_25e498;
        case 0x25e49cu: goto label_25e49c;
        case 0x25e4a0u: goto label_25e4a0;
        case 0x25e4a4u: goto label_25e4a4;
        case 0x25e4a8u: goto label_25e4a8;
        case 0x25e4acu: goto label_25e4ac;
        case 0x25e4b0u: goto label_25e4b0;
        case 0x25e4b4u: goto label_25e4b4;
        case 0x25e4b8u: goto label_25e4b8;
        case 0x25e4bcu: goto label_25e4bc;
        case 0x25e4c0u: goto label_25e4c0;
        case 0x25e4c4u: goto label_25e4c4;
        case 0x25e4c8u: goto label_25e4c8;
        case 0x25e4ccu: goto label_25e4cc;
        case 0x25e4d0u: goto label_25e4d0;
        case 0x25e4d4u: goto label_25e4d4;
        case 0x25e4d8u: goto label_25e4d8;
        case 0x25e4dcu: goto label_25e4dc;
        case 0x25e4e0u: goto label_25e4e0;
        case 0x25e4e4u: goto label_25e4e4;
        case 0x25e4e8u: goto label_25e4e8;
        case 0x25e4ecu: goto label_25e4ec;
        case 0x25e4f0u: goto label_25e4f0;
        case 0x25e4f4u: goto label_25e4f4;
        case 0x25e4f8u: goto label_25e4f8;
        case 0x25e4fcu: goto label_25e4fc;
        case 0x25e500u: goto label_25e500;
        case 0x25e504u: goto label_25e504;
        case 0x25e508u: goto label_25e508;
        case 0x25e50cu: goto label_25e50c;
        case 0x25e510u: goto label_25e510;
        case 0x25e514u: goto label_25e514;
        case 0x25e518u: goto label_25e518;
        case 0x25e51cu: goto label_25e51c;
        case 0x25e520u: goto label_25e520;
        case 0x25e524u: goto label_25e524;
        case 0x25e528u: goto label_25e528;
        case 0x25e52cu: goto label_25e52c;
        case 0x25e530u: goto label_25e530;
        case 0x25e534u: goto label_25e534;
        case 0x25e538u: goto label_25e538;
        case 0x25e53cu: goto label_25e53c;
        case 0x25e540u: goto label_25e540;
        case 0x25e544u: goto label_25e544;
        case 0x25e548u: goto label_25e548;
        case 0x25e54cu: goto label_25e54c;
        case 0x25e550u: goto label_25e550;
        case 0x25e554u: goto label_25e554;
        case 0x25e558u: goto label_25e558;
        case 0x25e55cu: goto label_25e55c;
        case 0x25e560u: goto label_25e560;
        case 0x25e564u: goto label_25e564;
        case 0x25e568u: goto label_25e568;
        case 0x25e56cu: goto label_25e56c;
        case 0x25e570u: goto label_25e570;
        case 0x25e574u: goto label_25e574;
        case 0x25e578u: goto label_25e578;
        case 0x25e57cu: goto label_25e57c;
        case 0x25e580u: goto label_25e580;
        case 0x25e584u: goto label_25e584;
        case 0x25e588u: goto label_25e588;
        case 0x25e58cu: goto label_25e58c;
        case 0x25e590u: goto label_25e590;
        case 0x25e594u: goto label_25e594;
        case 0x25e598u: goto label_25e598;
        case 0x25e59cu: goto label_25e59c;
        case 0x25e5a0u: goto label_25e5a0;
        case 0x25e5a4u: goto label_25e5a4;
        case 0x25e5a8u: goto label_25e5a8;
        case 0x25e5acu: goto label_25e5ac;
        case 0x25e5b0u: goto label_25e5b0;
        case 0x25e5b4u: goto label_25e5b4;
        case 0x25e5b8u: goto label_25e5b8;
        case 0x25e5bcu: goto label_25e5bc;
        case 0x25e5c0u: goto label_25e5c0;
        case 0x25e5c4u: goto label_25e5c4;
        case 0x25e5c8u: goto label_25e5c8;
        case 0x25e5ccu: goto label_25e5cc;
        case 0x25e5d0u: goto label_25e5d0;
        case 0x25e5d4u: goto label_25e5d4;
        case 0x25e5d8u: goto label_25e5d8;
        case 0x25e5dcu: goto label_25e5dc;
        case 0x25e5e0u: goto label_25e5e0;
        case 0x25e5e4u: goto label_25e5e4;
        case 0x25e5e8u: goto label_25e5e8;
        case 0x25e5ecu: goto label_25e5ec;
        case 0x25e5f0u: goto label_25e5f0;
        case 0x25e5f4u: goto label_25e5f4;
        case 0x25e5f8u: goto label_25e5f8;
        case 0x25e5fcu: goto label_25e5fc;
        case 0x25e600u: goto label_25e600;
        case 0x25e604u: goto label_25e604;
        case 0x25e608u: goto label_25e608;
        case 0x25e60cu: goto label_25e60c;
        case 0x25e610u: goto label_25e610;
        case 0x25e614u: goto label_25e614;
        case 0x25e618u: goto label_25e618;
        case 0x25e61cu: goto label_25e61c;
        case 0x25e620u: goto label_25e620;
        case 0x25e624u: goto label_25e624;
        case 0x25e628u: goto label_25e628;
        case 0x25e62cu: goto label_25e62c;
        case 0x25e630u: goto label_25e630;
        case 0x25e634u: goto label_25e634;
        case 0x25e638u: goto label_25e638;
        case 0x25e63cu: goto label_25e63c;
        case 0x25e640u: goto label_25e640;
        case 0x25e644u: goto label_25e644;
        case 0x25e648u: goto label_25e648;
        case 0x25e64cu: goto label_25e64c;
        case 0x25e650u: goto label_25e650;
        case 0x25e654u: goto label_25e654;
        case 0x25e658u: goto label_25e658;
        case 0x25e65cu: goto label_25e65c;
        case 0x25e660u: goto label_25e660;
        case 0x25e664u: goto label_25e664;
        case 0x25e668u: goto label_25e668;
        case 0x25e66cu: goto label_25e66c;
        case 0x25e670u: goto label_25e670;
        case 0x25e674u: goto label_25e674;
        case 0x25e678u: goto label_25e678;
        case 0x25e67cu: goto label_25e67c;
        case 0x25e680u: goto label_25e680;
        case 0x25e684u: goto label_25e684;
        case 0x25e688u: goto label_25e688;
        case 0x25e68cu: goto label_25e68c;
        case 0x25e690u: goto label_25e690;
        case 0x25e694u: goto label_25e694;
        case 0x25e698u: goto label_25e698;
        case 0x25e69cu: goto label_25e69c;
        case 0x25e6a0u: goto label_25e6a0;
        case 0x25e6a4u: goto label_25e6a4;
        case 0x25e6a8u: goto label_25e6a8;
        case 0x25e6acu: goto label_25e6ac;
        case 0x25e6b0u: goto label_25e6b0;
        case 0x25e6b4u: goto label_25e6b4;
        case 0x25e6b8u: goto label_25e6b8;
        case 0x25e6bcu: goto label_25e6bc;
        case 0x25e6c0u: goto label_25e6c0;
        case 0x25e6c4u: goto label_25e6c4;
        case 0x25e6c8u: goto label_25e6c8;
        case 0x25e6ccu: goto label_25e6cc;
        case 0x25e6d0u: goto label_25e6d0;
        case 0x25e6d4u: goto label_25e6d4;
        case 0x25e6d8u: goto label_25e6d8;
        case 0x25e6dcu: goto label_25e6dc;
        default: break;
    }

    ctx->pc = 0x25e018u;

label_25e018:
    // 0x25e018: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x25e018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
label_25e01c:
    // 0x25e01c: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x25e01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_25e020:
    // 0x25e020: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x25e020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_25e024:
    // 0x25e024: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x25e024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_25e028:
    // 0x25e028: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x25e028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_25e02c:
    // 0x25e02c: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x25e02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_25e030:
    // 0x25e030: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x25e030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
label_25e034:
    // 0x25e034: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x25e034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
label_25e038:
    // 0x25e038: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x25e038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
label_25e03c:
    // 0x25e03c: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x25e03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
label_25e040:
    // 0x25e040: 0xe7b901f8  swc1        $f25, 0x1F8($sp)
    ctx->pc = 0x25e040u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
label_25e044:
    // 0x25e044: 0xe7b801f0  swc1        $f24, 0x1F0($sp)
    ctx->pc = 0x25e044u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
label_25e048:
    // 0x25e048: 0xe7b701e8  swc1        $f23, 0x1E8($sp)
    ctx->pc = 0x25e048u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
label_25e04c:
    // 0x25e04c: 0xe7b601e0  swc1        $f22, 0x1E0($sp)
    ctx->pc = 0x25e04cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
label_25e050:
    // 0x25e050: 0xe7b501d8  swc1        $f21, 0x1D8($sp)
    ctx->pc = 0x25e050u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 472), bits); }
label_25e054:
    // 0x25e054: 0xe7b401d0  swc1        $f20, 0x1D0($sp)
    ctx->pc = 0x25e054u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
label_25e058:
    // 0x25e058: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x25e058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
label_25e05c:
    // 0x25e05c: 0x8c970000  lw          $s7, 0x0($a0)
    ctx->pc = 0x25e05cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25e060:
    // 0x25e060: 0x12e0018d  beqz        $s7, . + 4 + (0x18D << 2)
label_25e064:
    if (ctx->pc == 0x25E064u) {
        ctx->pc = 0x25E064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E060u;
        // 0x25e064: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E068u;
        goto label_25e068;
    }
    ctx->pc = 0x25E060u;
    {
        const bool branch_taken_0x25e060 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E060u;
        // 0x25e064: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e060) {
            ctx->pc = 0x25E698u;
            goto label_25e698;
        }
    }
    ctx->pc = 0x25E068u;
label_25e068:
    // 0x25e068: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x25e068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_25e06c:
    // 0x25e06c: 0x0  nop
    ctx->pc = 0x25e06cu;
    // NOP
label_25e070:
    // 0x25e070: 0x26e2fff8  addiu       $v0, $s7, -0x8
    ctx->pc = 0x25e070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967288));
label_25e074:
    // 0x25e074: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25e074u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25e078:
    // 0x25e078: 0x57880b  movn        $s1, $v0, $s7
    ctx->pc = 0x25e078u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_25e07c:
    // 0x25e07c: 0xafa30124  sw          $v1, 0x124($sp)
    ctx->pc = 0x25e07cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
label_25e080:
    // 0x25e080: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x25e080u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_25e084:
    // 0x25e084: 0xc08e210  jal         func_238840
label_25e088:
    if (ctx->pc == 0x25E088u) {
        ctx->pc = 0x25E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E084u;
        // 0x25e088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E08Cu;
        goto label_25e08c;
    }
    ctx->pc = 0x25E084u;
    SET_GPR_U32(ctx, 31, 0x25E08Cu);
    ctx->pc = 0x25E088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E084u;
    // 0x25e088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238840u, 0x25E084u, 0x25E08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E08Cu;
label_25e08c:
    // 0x25e08c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25e08cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25e090:
    // 0x25e090: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x25e090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_25e094:
    // 0x25e094: 0x1440017e  bnez        $v0, . + 4 + (0x17E << 2)
label_25e098:
    if (ctx->pc == 0x25E098u) {
        ctx->pc = 0x25E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E094u;
        // 0x25e098: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E09Cu;
        goto label_25e09c;
    }
    ctx->pc = 0x25E094u;
    {
        const bool branch_taken_0x25e094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E094u;
        // 0x25e098: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e094) {
            ctx->pc = 0x25E690u;
            goto label_25e690;
        }
    }
    ctx->pc = 0x25E09Cu;
label_25e09c:
    // 0x25e09c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25e09cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25e0a0:
    // 0x25e0a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_25e0a4:
    if (ctx->pc == 0x25E0A4u) {
        ctx->pc = 0x25E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0A0u;
        // 0x25e0a4: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E0A8u;
        goto label_25e0a8;
    }
    ctx->pc = 0x25E0A0u;
    {
        const bool branch_taken_0x25e0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0A0u;
        // 0x25e0a4: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e0a0) {
            ctx->pc = 0x25E0C8u;
            goto label_25e0c8;
        }
    }
    ctx->pc = 0x25E0A8u;
label_25e0a8:
    // 0x25e0a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25e0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25e0ac:
    // 0x25e0ac: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25e0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_25e0b0:
    // 0x25e0b0: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x25e0b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_25e0b4:
    // 0x25e0b4: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x25e0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_25e0b8:
    // 0x25e0b8: 0x40f809  jalr        $v0
label_25e0bc:
    if (ctx->pc == 0x25E0BCu) {
        ctx->pc = 0x25E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0B8u;
        // 0x25e0bc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E0C0u;
        goto label_25e0c0;
    }
    ctx->pc = 0x25E0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25E0C0u);
        ctx->pc = 0x25E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0B8u;
        // 0x25e0bc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E0B8u, 0x25E0C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25E0C0u;
label_25e0c0:
    // 0x25e0c0: 0x10000173  b           . + 4 + (0x173 << 2)
label_25e0c4:
    if (ctx->pc == 0x25E0C4u) {
        ctx->pc = 0x25E0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0C0u;
        // 0x25e0c4: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E0C8u;
        goto label_25e0c8;
    }
    ctx->pc = 0x25E0C0u;
    {
        const bool branch_taken_0x25e0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0C0u;
        // 0x25e0c4: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e0c0) {
            ctx->pc = 0x25E690u;
            goto label_25e690;
        }
    }
    ctx->pc = 0x25E0C8u;
label_25e0c8:
    // 0x25e0c8: 0xc08fb18  jal         func_23EC60
label_25e0cc:
    if (ctx->pc == 0x25E0CCu) {
        ctx->pc = 0x25E0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0C8u;
        // 0x25e0cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E0D0u;
        goto label_25e0d0;
    }
    ctx->pc = 0x25E0C8u;
    SET_GPR_U32(ctx, 31, 0x25E0D0u);
    ctx->pc = 0x25E0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E0C8u;
    // 0x25e0cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC60u, 0x25E0C8u, 0x25E0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E0D0u;
label_25e0d0:
    // 0x25e0d0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25e0d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25e0d4:
    // 0x25e0d4: 0x1260016e  beqz        $s3, . + 4 + (0x16E << 2)
label_25e0d8:
    if (ctx->pc == 0x25E0D8u) {
        ctx->pc = 0x25E0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0D4u;
        // 0x25e0d8: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E0DCu;
        goto label_25e0dc;
    }
    ctx->pc = 0x25E0D4u;
    {
        const bool branch_taken_0x25e0d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0D4u;
        // 0x25e0d8: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e0d4) {
            ctx->pc = 0x25E690u;
            goto label_25e690;
        }
    }
    ctx->pc = 0x25E0DCu;
label_25e0dc:
    // 0x25e0dc: 0xc08fb1c  jal         func_23EC70
label_25e0e0:
    if (ctx->pc == 0x25E0E0u) {
        ctx->pc = 0x25E0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0DCu;
        // 0x25e0e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E0E4u;
        goto label_25e0e4;
    }
    ctx->pc = 0x25E0DCu;
    SET_GPR_U32(ctx, 31, 0x25E0E4u);
    ctx->pc = 0x25E0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E0DCu;
    // 0x25e0e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC70u, 0x25E0DCu, 0x25E0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E0E4u;
label_25e0e4:
    // 0x25e0e4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25e0e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_25e0e8:
    // 0x25e0e8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x25e0e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_25e0ec:
    // 0x25e0ec: 0x0  nop
    ctx->pc = 0x25e0ecu;
    // NOP
label_25e0f0:
    // 0x25e0f0: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
label_25e0f4:
    if (ctx->pc == 0x25E0F4u) {
        ctx->pc = 0x25E0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0F0u;
        // 0x25e0f4: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E0F8u;
        goto label_25e0f8;
    }
    ctx->pc = 0x25E0F0u;
    {
        const bool branch_taken_0x25e0f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x25e0f0) {
            ctx->pc = 0x25E0F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E0F0u;
            // 0x25e0f4: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E10Cu;
            goto label_25e10c;
        }
    }
    ctx->pc = 0x25E0F8u;
label_25e0f8:
    // 0x25e0f8: 0xc04c0ae  jal         func_1302B8
label_25e0fc:
    if (ctx->pc == 0x25E0FCu) {
        ctx->pc = 0x25E0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0F8u;
        // 0x25e0fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E100u;
        goto label_25e100;
    }
    ctx->pc = 0x25E0F8u;
    SET_GPR_U32(ctx, 31, 0x25E100u);
    ctx->pc = 0x25E0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E0F8u;
    // 0x25e0fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1302B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1302B8u, 0x25E0F8u, 0x25E100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E100u;
label_25e100:
    // 0x25e100: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_25e104:
    if (ctx->pc == 0x25E104u) {
        ctx->pc = 0x25E108u;
        goto label_25e108;
    }
    ctx->pc = 0x25E100u;
    {
        const bool branch_taken_0x25e100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25e100) {
            ctx->pc = 0x25E118u;
            goto label_25e118;
        }
    }
    ctx->pc = 0x25E108u;
label_25e108:
    // 0x25e108: 0x8e2200bc  lw          $v0, 0xBC($s1)
    ctx->pc = 0x25e108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_25e10c:
    // 0x25e10c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x25e10cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_25e110:
    // 0x25e110: 0x1000015e  b           . + 4 + (0x15E << 2)
label_25e114:
    if (ctx->pc == 0x25E114u) {
        ctx->pc = 0x25E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E110u;
        // 0x25e114: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E118u;
        goto label_25e118;
    }
    ctx->pc = 0x25E110u;
    {
        const bool branch_taken_0x25e110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E110u;
        // 0x25e114: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e110) {
            ctx->pc = 0x25E68Cu;
            goto label_25e68c;
        }
    }
    ctx->pc = 0x25E118u;
label_25e118:
    // 0x25e118: 0xc048ac0  jal         func_122B00
label_25e11c:
    if (ctx->pc == 0x25E11Cu) {
        ctx->pc = 0x25E11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E118u;
        // 0x25e11c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E120u;
        goto label_25e120;
    }
    ctx->pc = 0x25E118u;
    SET_GPR_U32(ctx, 31, 0x25E120u);
    ctx->pc = 0x25E11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E118u;
    // 0x25e11c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122B00u, 0x25E118u, 0x25E120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E120u;
label_25e120:
    // 0x25e120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25e120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25e124:
    // 0x25e124: 0x12000157  beqz        $s0, . + 4 + (0x157 << 2)
label_25e128:
    if (ctx->pc == 0x25E128u) {
        ctx->pc = 0x25E12Cu;
        goto label_25e12c;
    }
    ctx->pc = 0x25E124u;
    {
        const bool branch_taken_0x25e124 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e124) {
            ctx->pc = 0x25E684u;
            goto label_25e684;
        }
    }
    ctx->pc = 0x25E12Cu;
label_25e12c:
    // 0x25e12c: 0xc049210  jal         func_124840
label_25e130:
    if (ctx->pc == 0x25E130u) {
        ctx->pc = 0x25E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E12Cu;
        // 0x25e130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E134u;
        goto label_25e134;
    }
    ctx->pc = 0x25E12Cu;
    SET_GPR_U32(ctx, 31, 0x25E134u);
    ctx->pc = 0x25E130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E12Cu;
    // 0x25e130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124840u, 0x25E12Cu, 0x25E134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E134u;
label_25e134:
    // 0x25e134: 0xc08fb1a  jal         func_23EC68
label_25e138:
    if (ctx->pc == 0x25E138u) {
        ctx->pc = 0x25E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E134u;
        // 0x25e138: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E13Cu;
        goto label_25e13c;
    }
    ctx->pc = 0x25E134u;
    SET_GPR_U32(ctx, 31, 0x25E13Cu);
    ctx->pc = 0x25E138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E134u;
    // 0x25e138: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC68u, 0x25E134u, 0x25E13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E13Cu;
label_25e13c:
    // 0x25e13c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25e13cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25e140:
    // 0x25e140: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_25e144:
    if (ctx->pc == 0x25E144u) {
        ctx->pc = 0x25E144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E140u;
        // 0x25e144: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E148u;
        goto label_25e148;
    }
    ctx->pc = 0x25E140u;
    {
        const bool branch_taken_0x25e140 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E140u;
        // 0x25e144: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e140) {
            ctx->pc = 0x25E158u;
            goto label_25e158;
        }
    }
    ctx->pc = 0x25E148u;
label_25e148:
    // 0x25e148: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25e148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25e14c:
    // 0x25e14c: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x25e14cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_25e150:
    // 0x25e150: 0xc04bb6a  jal         func_12EDA8
label_25e154:
    if (ctx->pc == 0x25E154u) {
        ctx->pc = 0x25E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E150u;
        // 0x25e154: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E158u;
        goto label_25e158;
    }
    ctx->pc = 0x25E150u;
    SET_GPR_U32(ctx, 31, 0x25E158u);
    ctx->pc = 0x25E154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E150u;
    // 0x25e154: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EDA8u, 0x25E150u, 0x25E158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E158u;
label_25e158:
    // 0x25e158: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_25e15c:
    if (ctx->pc == 0x25E15Cu) {
        ctx->pc = 0x25E15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E158u;
        // 0x25e15c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E160u;
        goto label_25e160;
    }
    ctx->pc = 0x25E158u;
    {
        const bool branch_taken_0x25e158 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E158u;
        // 0x25e15c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e158) {
            ctx->pc = 0x25E178u;
            goto label_25e178;
        }
    }
    ctx->pc = 0x25E160u;
label_25e160:
    // 0x25e160: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x25e160u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_25e164:
    // 0x25e164: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_25e168:
    if (ctx->pc == 0x25E168u) {
        ctx->pc = 0x25E168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E164u;
        // 0x25e168: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E16Cu;
        goto label_25e16c;
    }
    ctx->pc = 0x25E164u;
    {
        const bool branch_taken_0x25e164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E164u;
        // 0x25e168: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e164) {
            ctx->pc = 0x25E17Cu;
            goto label_25e17c;
        }
    }
    ctx->pc = 0x25E16Cu;
label_25e16c:
    // 0x25e16c: 0xc04bc76  jal         func_12F1D8
label_25e170:
    if (ctx->pc == 0x25E170u) {
        ctx->pc = 0x25E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E16Cu;
        // 0x25e170: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E174u;
        goto label_25e174;
    }
    ctx->pc = 0x25E16Cu;
    SET_GPR_U32(ctx, 31, 0x25E174u);
    ctx->pc = 0x25E170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E16Cu;
    // 0x25e170: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F1D8u, 0x25E16Cu, 0x25E174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E174u;
label_25e174:
    // 0x25e174: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x25e174u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_25e178:
    // 0x25e178: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x25e178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_25e17c:
    // 0x25e17c: 0x4490a000  mtc1        $s0, $f20
    ctx->pc = 0x25e17cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_25e180:
    // 0x25e180: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x25e180u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_25e184:
    // 0x25e184: 0xc440c658  lwc1        $f0, -0x39A8($v0)
    ctx->pc = 0x25e184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25e188:
    // 0x25e188: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x25e188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_25e18c:
    // 0x25e18c: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25e18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25e190:
    // 0x25e190: 0x46140603  div.s       $f24, $f0, $f20
    ctx->pc = 0x25e190u;
    ctx->f[24] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_25e194:
    // 0x25e194: 0x8e3600c4  lw          $s6, 0xC4($s1)
    ctx->pc = 0x25e194u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_25e198:
    // 0x25e198: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x25e198u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_25e19c:
    // 0x25e19c: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x25e19cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_25e1a0:
    // 0x25e1a0: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x25e1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_25e1a4:
    // 0x25e1a4: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x25e1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
label_25e1a8:
    // 0x25e1a8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x25e1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_25e1ac:
    // 0x25e1ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x25e1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25e1b0:
    // 0x25e1b0: 0x0  nop
    ctx->pc = 0x25e1b0u;
    // NOP
label_25e1b4:
    // 0x25e1b4: 0x0  nop
    ctx->pc = 0x25e1b4u;
    // NOP
label_25e1b8:
    // 0x25e1b8: 0x0  nop
    ctx->pc = 0x25e1b8u;
    // NOP
label_25e1bc:
    // 0x25e1bc: 0x0  nop
    ctx->pc = 0x25e1bcu;
    // NOP
label_25e1c0:
    // 0x25e1c0: 0x0  nop
    ctx->pc = 0x25e1c0u;
    // NOP
label_25e1c4:
    // 0x25e1c4: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
label_25e1c8:
    if (ctx->pc == 0x25E1C8u) {
        ctx->pc = 0x25E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E1C4u;
        // 0x25e1c8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E1CCu;
        goto label_25e1cc;
    }
    ctx->pc = 0x25E1C4u;
    {
        const bool branch_taken_0x25e1c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x25e1c4) {
            ctx->pc = 0x25E1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E1C4u;
            // 0x25e1c8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E1B0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_25e1b0;
        }
    }
    ctx->pc = 0x25E1CCu;
label_25e1cc:
    // 0x25e1cc: 0x148000a0  bnez        $a0, . + 4 + (0xA0 << 2)
label_25e1d0:
    if (ctx->pc == 0x25E1D0u) {
        ctx->pc = 0x25E1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E1CCu;
        // 0x25e1d0: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E1D4u;
        goto label_25e1d4;
    }
    ctx->pc = 0x25E1CCu;
    {
        const bool branch_taken_0x25e1cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E1CCu;
        // 0x25e1d0: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e1cc) {
            ctx->pc = 0x25E450u;
            goto label_25e450;
        }
    }
    ctx->pc = 0x25E1D4u;
label_25e1d4:
    // 0x25e1d4: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x25e1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_25e1d8:
    // 0x25e1d8: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
label_25e1dc:
    if (ctx->pc == 0x25E1DCu) {
        ctx->pc = 0x25E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E1D8u;
        // 0x25e1dc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E1E0u;
        goto label_25e1e0;
    }
    ctx->pc = 0x25E1D8u;
    {
        const bool branch_taken_0x25e1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E1D8u;
        // 0x25e1dc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e1d8) {
            ctx->pc = 0x25E2E8u;
            goto label_25e2e8;
        }
    }
    ctx->pc = 0x25E1E0u;
label_25e1e0:
    // 0x25e1e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25e1e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25e1e4:
    // 0x25e1e4: 0xc056df8  jal         func_15B7E0
label_25e1e8:
    if (ctx->pc == 0x25E1E8u) {
        ctx->pc = 0x25E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E1E4u;
        // 0x25e1e8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E1ECu;
        goto label_25e1ec;
    }
    ctx->pc = 0x25E1E4u;
    SET_GPR_U32(ctx, 31, 0x25E1ECu);
    ctx->pc = 0x25E1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E1E4u;
    // 0x25e1e8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25E1E4u, 0x25E1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E1ECu;
label_25e1ec:
    // 0x25e1ec: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25e1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25e1f0:
    // 0x25e1f0: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
label_25e1f4:
    if (ctx->pc == 0x25E1F4u) {
        ctx->pc = 0x25E1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E1F0u;
        // 0x25e1f4: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E1F8u;
        goto label_25e1f8;
    }
    ctx->pc = 0x25E1F0u;
    {
        const bool branch_taken_0x25e1f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E1F0u;
        // 0x25e1f4: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e1f0) {
            ctx->pc = 0x25E684u;
            goto label_25e684;
        }
    }
    ctx->pc = 0x25E1F8u;
label_25e1f8:
    // 0x25e1f8: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x25e1f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_25e1fc:
    // 0x25e1fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25e200:
    // 0x25e200: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x25e200u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25e204:
    // 0x25e204: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x25e204u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_25e208:
    // 0x25e208: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25e208u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25e20c:
    // 0x25e20c: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x25e20cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_25e210:
    // 0x25e210: 0x30c30003  andi        $v1, $a2, 0x3
    ctx->pc = 0x25e210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_25e214:
    // 0x25e214: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x25e214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25e218:
    // 0x25e218: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25e218u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25e21c:
    // 0x25e21c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25e21cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25e220:
    // 0x25e220: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x25e220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_25e224:
    // 0x25e224: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x25e224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_25e228:
    // 0x25e228: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25e228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25e22c:
    // 0x25e22c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25e22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25e230:
    // 0x25e230: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x25e230u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_25e234:
    // 0x25e234: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25e234u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25e238:
    // 0x25e238: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x25e238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_25e23c:
    // 0x25e23c: 0xc049272  jal         func_1249C8
label_25e240:
    if (ctx->pc == 0x25E240u) {
        ctx->pc = 0x25E240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E23Cu;
        // 0x25e240: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E244u;
        goto label_25e244;
    }
    ctx->pc = 0x25E23Cu;
    SET_GPR_U32(ctx, 31, 0x25E244u);
    ctx->pc = 0x25E240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E23Cu;
    // 0x25e240: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1249C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C8u, 0x25E23Cu, 0x25E244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E244u;
label_25e244:
    // 0x25e244: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x25e244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_25e248:
    // 0x25e248: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x25e248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25e24c:
    // 0x25e24c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25e24cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25e250:
    // 0x25e250: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25e250u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25e254:
    // 0x25e254: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25e254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25e258:
    // 0x25e258: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25e258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25e25c:
    // 0x25e25c: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25e25cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25e260:
    // 0x25e260: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x25e260u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_25e264:
    // 0x25e264: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x25e264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25e268:
    // 0x25e268: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25e26c:
    // 0x25e26c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25e26cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25e270:
    // 0x25e270: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x25e270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_25e274:
    // 0x25e274: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x25e274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_25e278:
    // 0x25e278: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x25e278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_25e27c:
    // 0x25e27c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25e27cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25e280:
    // 0x25e280: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x25e280u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_25e284:
    // 0x25e284: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25e284u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25e288:
    // 0x25e288: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25e288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25e28c:
    // 0x25e28c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25e28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25e290:
    // 0x25e290: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25e290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25e294:
    // 0x25e294: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x25e294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_25e298:
    // 0x25e298: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25e298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25e29c:
    // 0x25e29c: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x25e29cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
label_25e2a0:
    // 0x25e2a0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_25e2a4:
    if (ctx->pc == 0x25E2A4u) {
        ctx->pc = 0x25E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2A0u;
        // 0x25e2a4: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E2A8u;
        goto label_25e2a8;
    }
    ctx->pc = 0x25E2A0u;
    {
        const bool branch_taken_0x25e2a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2A0u;
        // 0x25e2a4: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e2a0) {
            ctx->pc = 0x25E2D4u;
            goto label_25e2d4;
        }
    }
    ctx->pc = 0x25E2A8u;
label_25e2a8:
    // 0x25e2a8: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x25e2a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_25e2ac:
    // 0x25e2ac: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_25e2b0:
    if (ctx->pc == 0x25E2B0u) {
        ctx->pc = 0x25E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2ACu;
        // 0x25e2b0: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E2B4u;
        goto label_25e2b4;
    }
    ctx->pc = 0x25E2ACu;
    {
        const bool branch_taken_0x25e2ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2ACu;
        // 0x25e2b0: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e2ac) {
            ctx->pc = 0x25E2C0u;
            goto label_25e2c0;
        }
    }
    ctx->pc = 0x25E2B4u;
label_25e2b4:
    // 0x25e2b4: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25e2b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25e2b8:
    // 0x25e2b8: 0xc0a24a5  jal         func_289294
label_25e2bc:
    if (ctx->pc == 0x25E2BCu) {
        ctx->pc = 0x25E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2B8u;
        // 0x25e2bc: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E2C0u;
        goto label_25e2c0;
    }
    ctx->pc = 0x25E2B8u;
    SET_GPR_U32(ctx, 31, 0x25E2C0u);
    ctx->pc = 0x25E2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E2B8u;
    // 0x25e2bc: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25E2B8u, 0x25E2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E2C0u;
label_25e2c0:
    // 0x25e2c0: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x25e2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_25e2c4:
    // 0x25e2c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_25e2c8:
    if (ctx->pc == 0x25E2C8u) {
        ctx->pc = 0x25E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2C4u;
        // 0x25e2c8: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E2CCu;
        goto label_25e2cc;
    }
    ctx->pc = 0x25E2C4u;
    {
        const bool branch_taken_0x25e2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2C4u;
        // 0x25e2c8: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e2c4) {
            ctx->pc = 0x25E2D8u;
            goto label_25e2d8;
        }
    }
    ctx->pc = 0x25E2CCu;
label_25e2cc:
    // 0x25e2cc: 0xc056dd2  jal         func_15B748
label_25e2d0:
    if (ctx->pc == 0x25E2D0u) {
        ctx->pc = 0x25E2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2CCu;
        // 0x25e2d0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E2D4u;
        goto label_25e2d4;
    }
    ctx->pc = 0x25E2CCu;
    SET_GPR_U32(ctx, 31, 0x25E2D4u);
    ctx->pc = 0x25E2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E2CCu;
    // 0x25e2d0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25E2CCu, 0x25E2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E2D4u;
label_25e2d4:
    // 0x25e2d4: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25e2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25e2d8:
    // 0x25e2d8: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
label_25e2dc:
    if (ctx->pc == 0x25E2DCu) {
        ctx->pc = 0x25E2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2D8u;
        // 0x25e2dc: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E2E0u;
        goto label_25e2e0;
    }
    ctx->pc = 0x25E2D8u;
    {
        const bool branch_taken_0x25e2d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2D8u;
        // 0x25e2dc: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e2d8) {
            ctx->pc = 0x25E1F8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25e1f8;
        }
    }
    ctx->pc = 0x25E2E0u;
label_25e2e0:
    // 0x25e2e0: 0x100000e8  b           . + 4 + (0xE8 << 2)
label_25e2e4:
    if (ctx->pc == 0x25E2E4u) {
        ctx->pc = 0x25E2E8u;
        goto label_25e2e8;
    }
    ctx->pc = 0x25E2E0u;
    {
        const bool branch_taken_0x25e2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e2e0) {
            ctx->pc = 0x25E684u;
            goto label_25e684;
        }
    }
    ctx->pc = 0x25E2E8u;
label_25e2e8:
    // 0x25e2e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25e2e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25e2ec:
    // 0x25e2ec: 0xc056df8  jal         func_15B7E0
label_25e2f0:
    if (ctx->pc == 0x25E2F0u) {
        ctx->pc = 0x25E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2ECu;
        // 0x25e2f0: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E2F4u;
        goto label_25e2f4;
    }
    ctx->pc = 0x25E2ECu;
    SET_GPR_U32(ctx, 31, 0x25E2F4u);
    ctx->pc = 0x25E2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E2ECu;
    // 0x25e2f0: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25E2ECu, 0x25E2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E2F4u;
label_25e2f4:
    // 0x25e2f4: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25e2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25e2f8:
    // 0x25e2f8: 0x104000e2  beqz        $v0, . + 4 + (0xE2 << 2)
label_25e2fc:
    if (ctx->pc == 0x25E2FCu) {
        ctx->pc = 0x25E2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2F8u;
        // 0x25e2fc: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E300u;
        goto label_25e300;
    }
    ctx->pc = 0x25E2F8u;
    {
        const bool branch_taken_0x25e2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2F8u;
        // 0x25e2fc: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e2f8) {
            ctx->pc = 0x25E684u;
            goto label_25e684;
        }
    }
    ctx->pc = 0x25E300u;
label_25e300:
    // 0x25e300: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x25e300u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_25e304:
    // 0x25e304: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25e304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25e308:
    // 0x25e308: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x25e308u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_25e30c:
    // 0x25e30c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x25e30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_25e310:
    // 0x25e310: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x25e310u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_25e314:
    // 0x25e314: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x25e314u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25e318:
    // 0x25e318: 0x30c20003  andi        $v0, $a2, 0x3
    ctx->pc = 0x25e318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_25e31c:
    // 0x25e31c: 0x30a30003  andi        $v1, $a1, 0x3
    ctx->pc = 0x25e31cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25e320:
    // 0x25e320: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25e320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25e324:
    // 0x25e324: 0x30e40003  andi        $a0, $a3, 0x3
    ctx->pc = 0x25e324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_25e328:
    // 0x25e328: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x25e328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_25e32c:
    // 0x25e32c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25e32cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25e330:
    // 0x25e330: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x25e330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_25e334:
    // 0x25e334: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x25e334u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25e338:
    // 0x25e338: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x25e338u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_25e33c:
    // 0x25e33c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x25e33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25e340:
    // 0x25e340: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x25e340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_25e344:
    // 0x25e344: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x25e344u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_25e348:
    // 0x25e348: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x25e348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25e34c:
    // 0x25e34c: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25e34cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25e350:
    // 0x25e350: 0x30e700f0  andi        $a3, $a3, 0xF0
    ctx->pc = 0x25e350u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)240);
label_25e354:
    // 0x25e354: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x25e354u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_25e358:
    // 0x25e358: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x25e358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_25e35c:
    // 0x25e35c: 0x12c0000c  beqz        $s6, . + 4 + (0xC << 2)
label_25e360:
    if (ctx->pc == 0x25E360u) {
        ctx->pc = 0x25E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E35Cu;
        // 0x25e360: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E364u;
        goto label_25e364;
    }
    ctx->pc = 0x25E35Cu;
    {
        const bool branch_taken_0x25e35c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E35Cu;
        // 0x25e360: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e35c) {
            ctx->pc = 0x25E390u;
            goto label_25e390;
        }
    }
    ctx->pc = 0x25E364u;
label_25e364:
    // 0x25e364: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25e364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25e368:
    // 0x25e368: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25e36c:
    // 0x25e36c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25e36cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25e370:
    // 0x25e370: 0xc049272  jal         func_1249C8
label_25e374:
    if (ctx->pc == 0x25E374u) {
        ctx->pc = 0x25E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E370u;
        // 0x25e374: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E378u;
        goto label_25e378;
    }
    ctx->pc = 0x25E370u;
    SET_GPR_U32(ctx, 31, 0x25E378u);
    ctx->pc = 0x25E374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E370u;
    // 0x25e374: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1249C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C8u, 0x25E370u, 0x25E378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E378u;
label_25e378:
    // 0x25e378: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x25e378u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_25e37c:
    // 0x25e37c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x25e37cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25e380:
    // 0x25e380: 0x2c0f809  jalr        $s6
label_25e384:
    if (ctx->pc == 0x25E384u) {
        ctx->pc = 0x25E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E380u;
        // 0x25e384: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E388u;
        goto label_25e388;
    }
    ctx->pc = 0x25E380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x25E388u);
        ctx->pc = 0x25E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E380u;
        // 0x25e384: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E380u, 0x25E388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25E388u;
label_25e388:
    // 0x25e388: 0x10000007  b           . + 4 + (0x7 << 2)
label_25e38c:
    if (ctx->pc == 0x25E38Cu) {
        ctx->pc = 0x25E38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E388u;
        // 0x25e38c: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E390u;
        goto label_25e390;
    }
    ctx->pc = 0x25E388u;
    {
        const bool branch_taken_0x25e388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E388u;
        // 0x25e38c: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e388) {
            ctx->pc = 0x25E3A8u;
            goto label_25e3a8;
        }
    }
    ctx->pc = 0x25E390u;
label_25e390:
    // 0x25e390: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25e390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25e394:
    // 0x25e394: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25e394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25e398:
    // 0x25e398: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x25e398u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25e39c:
    // 0x25e39c: 0xc049272  jal         func_1249C8
label_25e3a0:
    if (ctx->pc == 0x25E3A0u) {
        ctx->pc = 0x25E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E39Cu;
        // 0x25e3a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E3A4u;
        goto label_25e3a4;
    }
    ctx->pc = 0x25E39Cu;
    SET_GPR_U32(ctx, 31, 0x25E3A4u);
    ctx->pc = 0x25E3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E39Cu;
    // 0x25e3a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1249C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C8u, 0x25E39Cu, 0x25E3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E3A4u;
label_25e3a4:
    // 0x25e3a4: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x25e3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_25e3a8:
    // 0x25e3a8: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25e3a8u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25e3ac:
    // 0x25e3ac: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x25e3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25e3b0:
    // 0x25e3b0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25e3b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25e3b4:
    // 0x25e3b4: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25e3b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25e3b8:
    // 0x25e3b8: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25e3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25e3bc:
    // 0x25e3bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25e3c0:
    // 0x25e3c0: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25e3c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25e3c4:
    // 0x25e3c4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x25e3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_25e3c8:
    // 0x25e3c8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25e3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25e3cc:
    // 0x25e3cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25e3d0:
    // 0x25e3d0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25e3d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25e3d4:
    // 0x25e3d4: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x25e3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_25e3d8:
    // 0x25e3d8: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x25e3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_25e3dc:
    // 0x25e3dc: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x25e3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_25e3e0:
    // 0x25e3e0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25e3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25e3e4:
    // 0x25e3e4: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x25e3e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_25e3e8:
    // 0x25e3e8: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25e3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25e3ec:
    // 0x25e3ec: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25e3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25e3f0:
    // 0x25e3f0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25e3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25e3f4:
    // 0x25e3f4: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25e3f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25e3f8:
    // 0x25e3f8: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x25e3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
label_25e3fc:
    // 0x25e3fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25e3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25e400:
    // 0x25e400: 0xafa60094  sw          $a2, 0x94($sp)
    ctx->pc = 0x25e400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 6));
label_25e404:
    // 0x25e404: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_25e408:
    if (ctx->pc == 0x25E408u) {
        ctx->pc = 0x25E408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E404u;
        // 0x25e408: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E40Cu;
        goto label_25e40c;
    }
    ctx->pc = 0x25E404u;
    {
        const bool branch_taken_0x25e404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E404u;
        // 0x25e408: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e404) {
            ctx->pc = 0x25E43Cu;
            goto label_25e43c;
        }
    }
    ctx->pc = 0x25E40Cu;
label_25e40c:
    // 0x25e40c: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x25e40cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_25e410:
    // 0x25e410: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_25e414:
    if (ctx->pc == 0x25E414u) {
        ctx->pc = 0x25E414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E410u;
        // 0x25e414: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E418u;
        goto label_25e418;
    }
    ctx->pc = 0x25E410u;
    {
        const bool branch_taken_0x25e410 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E410u;
        // 0x25e414: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e410) {
            ctx->pc = 0x25E428u;
            goto label_25e428;
        }
    }
    ctx->pc = 0x25E418u;
label_25e418:
    // 0x25e418: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25e418u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25e41c:
    // 0x25e41c: 0xc0a24a5  jal         func_289294
label_25e420:
    if (ctx->pc == 0x25E420u) {
        ctx->pc = 0x25E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E41Cu;
        // 0x25e420: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E424u;
        goto label_25e424;
    }
    ctx->pc = 0x25E41Cu;
    SET_GPR_U32(ctx, 31, 0x25E424u);
    ctx->pc = 0x25E420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E41Cu;
    // 0x25e420: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25E41Cu, 0x25E424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E424u;
label_25e424:
    // 0x25e424: 0x0  nop
    ctx->pc = 0x25e424u;
    // NOP
label_25e428:
    // 0x25e428: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x25e428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_25e42c:
    // 0x25e42c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_25e430:
    if (ctx->pc == 0x25E430u) {
        ctx->pc = 0x25E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E42Cu;
        // 0x25e430: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E434u;
        goto label_25e434;
    }
    ctx->pc = 0x25E42Cu;
    {
        const bool branch_taken_0x25e42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E42Cu;
        // 0x25e430: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e42c) {
            ctx->pc = 0x25E440u;
            goto label_25e440;
        }
    }
    ctx->pc = 0x25E434u;
label_25e434:
    // 0x25e434: 0xc056dd2  jal         func_15B748
label_25e438:
    if (ctx->pc == 0x25E438u) {
        ctx->pc = 0x25E438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E434u;
        // 0x25e438: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E43Cu;
        goto label_25e43c;
    }
    ctx->pc = 0x25E434u;
    SET_GPR_U32(ctx, 31, 0x25E43Cu);
    ctx->pc = 0x25E438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E434u;
    // 0x25e438: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25E434u, 0x25E43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E43Cu;
label_25e43c:
    // 0x25e43c: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25e43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25e440:
    // 0x25e440: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
label_25e444:
    if (ctx->pc == 0x25E444u) {
        ctx->pc = 0x25E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E440u;
        // 0x25e444: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E448u;
        goto label_25e448;
    }
    ctx->pc = 0x25E440u;
    {
        const bool branch_taken_0x25e440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E440u;
        // 0x25e444: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e440) {
            ctx->pc = 0x25E300u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25e300;
        }
    }
    ctx->pc = 0x25E448u;
label_25e448:
    // 0x25e448: 0x1000008e  b           . + 4 + (0x8E << 2)
label_25e44c:
    if (ctx->pc == 0x25E44Cu) {
        ctx->pc = 0x25E450u;
        goto label_25e450;
    }
    ctx->pc = 0x25E448u;
    {
        const bool branch_taken_0x25e448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e448) {
            ctx->pc = 0x25E684u;
            goto label_25e684;
        }
    }
    ctx->pc = 0x25E450u;
label_25e450:
    // 0x25e450: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x25e450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_25e454:
    // 0x25e454: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x25e454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_25e458:
    // 0x25e458: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25e458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25e45c:
    // 0x25e45c: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x25e45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_25e460:
    // 0x25e460: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x25e460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_25e464:
    // 0x25e464: 0xc04bbb0  jal         func_12EEC0
label_25e468:
    if (ctx->pc == 0x25E468u) {
        ctx->pc = 0x25E468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E464u;
        // 0x25e468: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E46Cu;
        goto label_25e46c;
    }
    ctx->pc = 0x25E464u;
    SET_GPR_U32(ctx, 31, 0x25E46Cu);
    ctx->pc = 0x25E468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E464u;
    // 0x25e468: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EEC0u, 0x25E464u, 0x25E46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E46Cu;
label_25e46c:
    // 0x25e46c: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
label_25e470:
    if (ctx->pc == 0x25E470u) {
        ctx->pc = 0x25E474u;
        goto label_25e474;
    }
    ctx->pc = 0x25E46Cu;
    {
        const bool branch_taken_0x25e46c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e46c) {
            ctx->pc = 0x25E490u;
            goto label_25e490;
        }
    }
    ctx->pc = 0x25E474u;
label_25e474:
    // 0x25e474: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x25e474u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_25e478:
    // 0x25e478: 0xc04bc56  jal         func_12F158
label_25e47c:
    if (ctx->pc == 0x25E47Cu) {
        ctx->pc = 0x25E47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E478u;
        // 0x25e47c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E480u;
        goto label_25e480;
    }
    ctx->pc = 0x25E478u;
    SET_GPR_U32(ctx, 31, 0x25E480u);
    ctx->pc = 0x25E47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E478u;
    // 0x25e47c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x25E478u, 0x25E480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E480u;
label_25e480:
    // 0x25e480: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x25e480u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_25e484:
    // 0x25e484: 0xc08fb60  jal         func_23ED80
label_25e488:
    if (ctx->pc == 0x25E488u) {
        ctx->pc = 0x25E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E484u;
        // 0x25e488: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E48Cu;
        goto label_25e48c;
    }
    ctx->pc = 0x25E484u;
    SET_GPR_U32(ctx, 31, 0x25E48Cu);
    ctx->pc = 0x25E488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E484u;
    // 0x25e488: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x25E484u, 0x25E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E48Cu;
label_25e48c:
    // 0x25e48c: 0x0  nop
    ctx->pc = 0x25e48cu;
    // NOP
label_25e490:
    // 0x25e490: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x25e490u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_25e494:
    // 0x25e494: 0xc04bca2  jal         func_12F288
label_25e498:
    if (ctx->pc == 0x25E498u) {
        ctx->pc = 0x25E498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E494u;
        // 0x25e498: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E49Cu;
        goto label_25e49c;
    }
    ctx->pc = 0x25E494u;
    SET_GPR_U32(ctx, 31, 0x25E49Cu);
    ctx->pc = 0x25E498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E494u;
    // 0x25e498: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F288u, 0x25E494u, 0x25E49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E49Cu;
label_25e49c:
    // 0x25e49c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25e49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_25e4a0:
    // 0x25e4a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x25e4a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_25e4a4:
    // 0x25e4a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x25e4a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_25e4a8:
    // 0x25e4a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25e4a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25e4ac:
    // 0x25e4ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25e4acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_25e4b0:
    // 0x25e4b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25e4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25e4b4:
    // 0x25e4b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25e4b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25e4b8:
    // 0x25e4b8: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x25e4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_25e4bc:
    // 0x25e4bc: 0x46000e43  div.s       $f25, $f1, $f0
    ctx->pc = 0x25e4bcu;
    ctx->f[25] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_25e4c0:
    // 0x25e4c0: 0x46140503  div.s       $f20, $f0, $f20
    ctx->pc = 0x25e4c0u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_25e4c4:
    // 0x25e4c4: 0xc056df8  jal         func_15B7E0
label_25e4c8:
    if (ctx->pc == 0x25E4C8u) {
        ctx->pc = 0x25E4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E4C4u;
        // 0x25e4c8: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E4CCu;
        goto label_25e4cc;
    }
    ctx->pc = 0x25E4C4u;
    SET_GPR_U32(ctx, 31, 0x25E4CCu);
    ctx->pc = 0x25E4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E4C4u;
    // 0x25e4c8: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25E4C4u, 0x25E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E4CCu;
label_25e4cc:
    // 0x25e4cc: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x25e4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_25e4d0:
    // 0x25e4d0: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
label_25e4d4:
    if (ctx->pc == 0x25E4D4u) {
        ctx->pc = 0x25E4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E4D0u;
        // 0x25e4d4: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E4D8u;
        goto label_25e4d8;
    }
    ctx->pc = 0x25E4D0u;
    {
        const bool branch_taken_0x25e4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E4D0u;
        // 0x25e4d4: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e4d0) {
            ctx->pc = 0x25E684u;
            goto label_25e684;
        }
    }
    ctx->pc = 0x25E4D8u;
label_25e4d8:
    // 0x25e4d8: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x25e4d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_25e4dc:
    // 0x25e4dc: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x25e4dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_25e4e0:
    // 0x25e4e0: 0x90c50002  lbu         $a1, 0x2($a2)
    ctx->pc = 0x25e4e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_25e4e4:
    // 0x25e4e4: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x25e4e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
label_25e4e8:
    // 0x25e4e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25e4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25e4ec:
    // 0x25e4ec: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x25e4ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25e4f0:
    // 0x25e4f0: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x25e4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_25e4f4:
    // 0x25e4f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25e4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25e4f8:
    // 0x25e4f8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25e4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25e4fc:
    // 0x25e4fc: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x25e4fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
label_25e500:
    // 0x25e500: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25e500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25e504:
    // 0x25e504: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25e504u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25e508:
    // 0x25e508: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25e508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25e50c:
    // 0x25e50c: 0x64a821  addu        $s5, $v1, $a0
    ctx->pc = 0x25e50cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_25e510:
    // 0x25e510: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x25e510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_25e514:
    // 0x25e514: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_25e518:
    if (ctx->pc == 0x25E518u) {
        ctx->pc = 0x25E518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E514u;
        // 0x25e518: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E51Cu;
        goto label_25e51c;
    }
    ctx->pc = 0x25E514u;
    {
        const bool branch_taken_0x25e514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E514u;
        // 0x25e518: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e514) {
            ctx->pc = 0x25E540u;
            goto label_25e540;
        }
    }
    ctx->pc = 0x25E51Cu;
label_25e51c:
    // 0x25e51c: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25e51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25e520:
    // 0x25e520: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x25e520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_25e524:
    // 0x25e524: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25e524u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25e528:
    // 0x25e528: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25e528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25e52c:
    // 0x25e52c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25e52cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25e530:
    // 0x25e530: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x25e530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
label_25e534:
    // 0x25e534: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25e534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25e538:
    // 0x25e538: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25e538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25e53c:
    // 0x25e53c: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x25e53cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25e540:
    // 0x25e540: 0x4614ad40  add.s       $f21, $f21, $f20
    ctx->pc = 0x25e540u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
label_25e544:
    // 0x25e544: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x25e544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_25e548:
    // 0x25e548: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x25e548u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25e54c:
    // 0x25e54c: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x25e54cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_25e550:
    // 0x25e550: 0x0  nop
    ctx->pc = 0x25e550u;
    // NOP
label_25e554:
    // 0x25e554: 0x45000014  bc1f        . + 4 + (0x14 << 2)
label_25e558:
    if (ctx->pc == 0x25E558u) {
        ctx->pc = 0x25E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E554u;
        // 0x25e558: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E55Cu;
        goto label_25e55c;
    }
    ctx->pc = 0x25E554u;
    {
        const bool branch_taken_0x25e554 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x25E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E554u;
        // 0x25e558: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e554) {
            ctx->pc = 0x25E5A8u;
            goto label_25e5a8;
        }
    }
    ctx->pc = 0x25E55Cu;
label_25e55c:
    // 0x25e55c: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x25e55cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_25e560:
    // 0x25e560: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x25e560u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_25e564:
    // 0x25e564: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x25e564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_25e568:
    // 0x25e568: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x25e568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_25e56c:
    // 0x25e56c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x25e56cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25e570:
    // 0x25e570: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25e570u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_25e574:
    // 0x25e574: 0x24a500c0  addiu       $a1, $a1, 0xC0
    ctx->pc = 0x25e574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
label_25e578:
    // 0x25e578: 0x4600c842  mul.s       $f1, $f25, $f0
    ctx->pc = 0x25e578u;
    ctx->f[1] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
label_25e57c:
    // 0x25e57c: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x25e57cu;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_25e580:
    // 0x25e580: 0x4601bdc0  add.s       $f23, $f23, $f1
    ctx->pc = 0x25e580u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[1]);
label_25e584:
    // 0x25e584: 0xc04bc20  jal         func_12F080
label_25e588:
    if (ctx->pc == 0x25E588u) {
        ctx->pc = 0x25E588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E584u;
        // 0x25e588: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E58Cu;
        goto label_25e58c;
    }
    ctx->pc = 0x25E584u;
    SET_GPR_U32(ctx, 31, 0x25E58Cu);
    ctx->pc = 0x25E588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E584u;
    // 0x25e588: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F080u, 0x25E584u, 0x25E58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E58Cu;
label_25e58c:
    // 0x25e58c: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_25e590:
    if (ctx->pc == 0x25E590u) {
        ctx->pc = 0x25E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E58Cu;
        // 0x25e590: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E594u;
        goto label_25e594;
    }
    ctx->pc = 0x25E58Cu;
    {
        const bool branch_taken_0x25e58c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E58Cu;
        // 0x25e590: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e58c) {
            ctx->pc = 0x25E5A8u;
            goto label_25e5a8;
        }
    }
    ctx->pc = 0x25E594u;
label_25e594:
    // 0x25e594: 0xc04bc56  jal         func_12F158
label_25e598:
    if (ctx->pc == 0x25E598u) {
        ctx->pc = 0x25E598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E594u;
        // 0x25e598: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E59Cu;
        goto label_25e59c;
    }
    ctx->pc = 0x25E594u;
    SET_GPR_U32(ctx, 31, 0x25E59Cu);
    ctx->pc = 0x25E598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E594u;
    // 0x25e598: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x25E594u, 0x25E59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E59Cu;
label_25e59c:
    // 0x25e59c: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x25e59cu;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_25e5a0:
    // 0x25e5a0: 0xc08fb60  jal         func_23ED80
label_25e5a4:
    if (ctx->pc == 0x25E5A4u) {
        ctx->pc = 0x25E5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E5A0u;
        // 0x25e5a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E5A8u;
        goto label_25e5a8;
    }
    ctx->pc = 0x25E5A0u;
    SET_GPR_U32(ctx, 31, 0x25E5A8u);
    ctx->pc = 0x25E5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E5A0u;
    // 0x25e5a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x25E5A0u, 0x25E5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E5A8u;
label_25e5a8:
    // 0x25e5a8: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
label_25e5ac:
    if (ctx->pc == 0x25E5ACu) {
        ctx->pc = 0x25E5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E5A8u;
        // 0x25e5ac: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E5B0u;
        goto label_25e5b0;
    }
    ctx->pc = 0x25E5A8u;
    {
        const bool branch_taken_0x25e5a8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E5A8u;
        // 0x25e5ac: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e5a8) {
            ctx->pc = 0x25E5D8u;
            goto label_25e5d8;
        }
    }
    ctx->pc = 0x25E5B0u;
label_25e5b0:
    // 0x25e5b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25e5b4:
    // 0x25e5b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25e5b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25e5b8:
    // 0x25e5b8: 0xc049272  jal         func_1249C8
label_25e5bc:
    if (ctx->pc == 0x25E5BCu) {
        ctx->pc = 0x25E5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E5B8u;
        // 0x25e5bc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E5C0u;
        goto label_25e5c0;
    }
    ctx->pc = 0x25E5B8u;
    SET_GPR_U32(ctx, 31, 0x25E5C0u);
    ctx->pc = 0x25E5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E5B8u;
    // 0x25e5bc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1249C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C8u, 0x25E5B8u, 0x25E5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E5C0u;
label_25e5c0:
    // 0x25e5c0: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x25e5c0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_25e5c4:
    // 0x25e5c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25e5c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25e5c8:
    // 0x25e5c8: 0x2c0f809  jalr        $s6
label_25e5cc:
    if (ctx->pc == 0x25E5CCu) {
        ctx->pc = 0x25E5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E5C8u;
        // 0x25e5cc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E5D0u;
        goto label_25e5d0;
    }
    ctx->pc = 0x25E5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x25E5D0u);
        ctx->pc = 0x25E5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E5C8u;
        // 0x25e5cc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E5C8u, 0x25E5D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25E5D0u;
label_25e5d0:
    // 0x25e5d0: 0x10000006  b           . + 4 + (0x6 << 2)
label_25e5d4:
    if (ctx->pc == 0x25E5D4u) {
        ctx->pc = 0x25E5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E5D0u;
        // 0x25e5d4: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E5D8u;
        goto label_25e5d8;
    }
    ctx->pc = 0x25E5D0u;
    {
        const bool branch_taken_0x25e5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E5D0u;
        // 0x25e5d4: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e5d0) {
            ctx->pc = 0x25E5ECu;
            goto label_25e5ec;
        }
    }
    ctx->pc = 0x25E5D8u;
label_25e5d8:
    // 0x25e5d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25e5d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25e5dc:
    // 0x25e5dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25e5e0:
    // 0x25e5e0: 0xc049272  jal         func_1249C8
label_25e5e4:
    if (ctx->pc == 0x25E5E4u) {
        ctx->pc = 0x25E5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E5E0u;
        // 0x25e5e4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E5E8u;
        goto label_25e5e8;
    }
    ctx->pc = 0x25E5E0u;
    SET_GPR_U32(ctx, 31, 0x25E5E8u);
    ctx->pc = 0x25E5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E5E0u;
    // 0x25e5e4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1249C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C8u, 0x25E5E0u, 0x25E5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E5E8u;
label_25e5e8:
    // 0x25e5e8: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x25e5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_25e5ec:
    // 0x25e5ec: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25e5ecu;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25e5f0:
    // 0x25e5f0: 0xc7a000f8  lwc1        $f0, 0xF8($sp)
    ctx->pc = 0x25e5f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25e5f4:
    // 0x25e5f4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25e5f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25e5f8:
    // 0x25e5f8: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25e5f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25e5fc:
    // 0x25e5fc: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25e5fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25e600:
    // 0x25e600: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25e600u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25e604:
    // 0x25e604: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25e604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25e608:
    // 0x25e608: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25e608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25e60c:
    // 0x25e60c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25e60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25e610:
    // 0x25e610: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25e614:
    // 0x25e614: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25e614u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25e618:
    // 0x25e618: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x25e618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_25e61c:
    // 0x25e61c: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x25e61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_25e620:
    // 0x25e620: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x25e620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_25e624:
    // 0x25e624: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25e624u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25e628:
    // 0x25e628: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x25e628u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_25e62c:
    // 0x25e62c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25e62cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25e630:
    // 0x25e630: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x25e630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_25e634:
    // 0x25e634: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25e634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25e638:
    // 0x25e638: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25e638u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25e63c:
    // 0x25e63c: 0xafa500e0  sw          $a1, 0xE0($sp)
    ctx->pc = 0x25e63cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 5));
label_25e640:
    // 0x25e640: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25e640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25e644:
    // 0x25e644: 0xafa600e4  sw          $a2, 0xE4($sp)
    ctx->pc = 0x25e644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 6));
label_25e648:
    // 0x25e648: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
label_25e64c:
    if (ctx->pc == 0x25E64Cu) {
        ctx->pc = 0x25E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E648u;
        // 0x25e64c: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E650u;
        goto label_25e650;
    }
    ctx->pc = 0x25E648u;
    {
        const bool branch_taken_0x25e648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E648u;
        // 0x25e64c: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e648) {
            ctx->pc = 0x25E4CCu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25e4cc;
        }
    }
    ctx->pc = 0x25E650u;
label_25e650:
    // 0x25e650: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x25e650u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_25e654:
    // 0x25e654: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_25e658:
    if (ctx->pc == 0x25E658u) {
        ctx->pc = 0x25E658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E654u;
        // 0x25e658: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E65Cu;
        goto label_25e65c;
    }
    ctx->pc = 0x25E654u;
    {
        const bool branch_taken_0x25e654 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E654u;
        // 0x25e658: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e654) {
            ctx->pc = 0x25E668u;
            goto label_25e668;
        }
    }
    ctx->pc = 0x25E65Cu;
label_25e65c:
    // 0x25e65c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25e65cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25e660:
    // 0x25e660: 0xc0a24a5  jal         func_289294
label_25e664:
    if (ctx->pc == 0x25E664u) {
        ctx->pc = 0x25E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E660u;
        // 0x25e664: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E668u;
        goto label_25e668;
    }
    ctx->pc = 0x25E660u;
    SET_GPR_U32(ctx, 31, 0x25E668u);
    ctx->pc = 0x25E664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E660u;
    // 0x25e664: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25E660u, 0x25E668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E668u;
label_25e668:
    // 0x25e668: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x25e668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_25e66c:
    // 0x25e66c: 0x1040ff98  beqz        $v0, . + 4 + (-0x68 << 2)
label_25e670:
    if (ctx->pc == 0x25E670u) {
        ctx->pc = 0x25E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E66Cu;
        // 0x25e670: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E674u;
        goto label_25e674;
    }
    ctx->pc = 0x25E66Cu;
    {
        const bool branch_taken_0x25e66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E66Cu;
        // 0x25e670: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e66c) {
            ctx->pc = 0x25E4D0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25e4d0;
        }
    }
    ctx->pc = 0x25E674u;
label_25e674:
    // 0x25e674: 0xc056dd2  jal         func_15B748
label_25e678:
    if (ctx->pc == 0x25E678u) {
        ctx->pc = 0x25E678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E674u;
        // 0x25e678: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E67Cu;
        goto label_25e67c;
    }
    ctx->pc = 0x25E674u;
    SET_GPR_U32(ctx, 31, 0x25E67Cu);
    ctx->pc = 0x25E678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E674u;
    // 0x25e678: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25E674u, 0x25E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E67Cu;
label_25e67c:
    // 0x25e67c: 0x1000ff94  b           . + 4 + (-0x6C << 2)
label_25e680:
    if (ctx->pc == 0x25E680u) {
        ctx->pc = 0x25E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E67Cu;
        // 0x25e680: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E684u;
        goto label_25e684;
    }
    ctx->pc = 0x25E67Cu;
    {
        const bool branch_taken_0x25e67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E67Cu;
        // 0x25e680: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e67c) {
            ctx->pc = 0x25E4D0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25e4d0;
        }
    }
    ctx->pc = 0x25E684u;
label_25e684:
    // 0x25e684: 0xc08fb20  jal         func_23EC80
label_25e688:
    if (ctx->pc == 0x25E688u) {
        ctx->pc = 0x25E688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E684u;
        // 0x25e688: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E68Cu;
        goto label_25e68c;
    }
    ctx->pc = 0x25E684u;
    SET_GPR_U32(ctx, 31, 0x25E68Cu);
    ctx->pc = 0x25E688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E684u;
    // 0x25e688: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC80u, 0x25E684u, 0x25E68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E68Cu;
label_25e68c:
    // 0x25e68c: 0x8fa20124  lw          $v0, 0x124($sp)
    ctx->pc = 0x25e68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_25e690:
    // 0x25e690: 0x5440fe77  bnel        $v0, $zero, . + 4 + (-0x189 << 2)
label_25e694:
    if (ctx->pc == 0x25E694u) {
        ctx->pc = 0x25E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E690u;
        // 0x25e694: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E698u;
        goto label_25e698;
    }
    ctx->pc = 0x25E690u;
    {
        const bool branch_taken_0x25e690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25e690) {
            ctx->pc = 0x25E694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E690u;
            // 0x25e694: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E070u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25e070;
        }
    }
    ctx->pc = 0x25E698u;
label_25e698:
    // 0x25e698: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x25e698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_25e69c:
    // 0x25e69c: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x25e69cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_25e6a0:
    // 0x25e6a0: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x25e6a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_25e6a4:
    // 0x25e6a4: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x25e6a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_25e6a8:
    // 0x25e6a8: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x25e6a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_25e6ac:
    // 0x25e6ac: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x25e6acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_25e6b0:
    // 0x25e6b0: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x25e6b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_25e6b4:
    // 0x25e6b4: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x25e6b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_25e6b8:
    // 0x25e6b8: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x25e6b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_25e6bc:
    // 0x25e6bc: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x25e6bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_25e6c0:
    // 0x25e6c0: 0xc7b901f8  lwc1        $f25, 0x1F8($sp)
    ctx->pc = 0x25e6c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_25e6c4:
    // 0x25e6c4: 0xc7b801f0  lwc1        $f24, 0x1F0($sp)
    ctx->pc = 0x25e6c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_25e6c8:
    // 0x25e6c8: 0xc7b701e8  lwc1        $f23, 0x1E8($sp)
    ctx->pc = 0x25e6c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_25e6cc:
    // 0x25e6cc: 0xc7b601e0  lwc1        $f22, 0x1E0($sp)
    ctx->pc = 0x25e6ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_25e6d0:
    // 0x25e6d0: 0xc7b501d8  lwc1        $f21, 0x1D8($sp)
    ctx->pc = 0x25e6d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_25e6d4:
    // 0x25e6d4: 0xc7b401d0  lwc1        $f20, 0x1D0($sp)
    ctx->pc = 0x25e6d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_25e6d8:
    // 0x25e6d8: 0x3e00008  jr          $ra
label_25e6dc:
    if (ctx->pc == 0x25E6DCu) {
        ctx->pc = 0x25E6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E6D8u;
        // 0x25e6dc: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E6E0u;
        goto label_fallthrough_0x25e6d8;
    }
    ctx->pc = 0x25E6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E6D8u;
        // 0x25e6dc: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x25e6d8:
    ctx->pc = 0x25E6E0u;
}
