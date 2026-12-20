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

// Function: func_0016DF30
// Address: 0x16df30 - 0x16e5e8
void func_0016DF30_0x16df30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016DF30_0x16df30");
#endif

    switch (ctx->pc) {
        case 0x16df30u: goto label_16df30;
        case 0x16df34u: goto label_16df34;
        case 0x16df38u: goto label_16df38;
        case 0x16df3cu: goto label_16df3c;
        case 0x16df40u: goto label_16df40;
        case 0x16df44u: goto label_16df44;
        case 0x16df48u: goto label_16df48;
        case 0x16df4cu: goto label_16df4c;
        case 0x16df50u: goto label_16df50;
        case 0x16df54u: goto label_16df54;
        case 0x16df58u: goto label_16df58;
        case 0x16df5cu: goto label_16df5c;
        case 0x16df60u: goto label_16df60;
        case 0x16df64u: goto label_16df64;
        case 0x16df68u: goto label_16df68;
        case 0x16df6cu: goto label_16df6c;
        case 0x16df70u: goto label_16df70;
        case 0x16df74u: goto label_16df74;
        case 0x16df78u: goto label_16df78;
        case 0x16df7cu: goto label_16df7c;
        case 0x16df80u: goto label_16df80;
        case 0x16df84u: goto label_16df84;
        case 0x16df88u: goto label_16df88;
        case 0x16df8cu: goto label_16df8c;
        case 0x16df90u: goto label_16df90;
        case 0x16df94u: goto label_16df94;
        case 0x16df98u: goto label_16df98;
        case 0x16df9cu: goto label_16df9c;
        case 0x16dfa0u: goto label_16dfa0;
        case 0x16dfa4u: goto label_16dfa4;
        case 0x16dfa8u: goto label_16dfa8;
        case 0x16dfacu: goto label_16dfac;
        case 0x16dfb0u: goto label_16dfb0;
        case 0x16dfb4u: goto label_16dfb4;
        case 0x16dfb8u: goto label_16dfb8;
        case 0x16dfbcu: goto label_16dfbc;
        case 0x16dfc0u: goto label_16dfc0;
        case 0x16dfc4u: goto label_16dfc4;
        case 0x16dfc8u: goto label_16dfc8;
        case 0x16dfccu: goto label_16dfcc;
        case 0x16dfd0u: goto label_16dfd0;
        case 0x16dfd4u: goto label_16dfd4;
        case 0x16dfd8u: goto label_16dfd8;
        case 0x16dfdcu: goto label_16dfdc;
        case 0x16dfe0u: goto label_16dfe0;
        case 0x16dfe4u: goto label_16dfe4;
        case 0x16dfe8u: goto label_16dfe8;
        case 0x16dfecu: goto label_16dfec;
        case 0x16dff0u: goto label_16dff0;
        case 0x16dff4u: goto label_16dff4;
        case 0x16dff8u: goto label_16dff8;
        case 0x16dffcu: goto label_16dffc;
        case 0x16e000u: goto label_16e000;
        case 0x16e004u: goto label_16e004;
        case 0x16e008u: goto label_16e008;
        case 0x16e00cu: goto label_16e00c;
        case 0x16e010u: goto label_16e010;
        case 0x16e014u: goto label_16e014;
        case 0x16e018u: goto label_16e018;
        case 0x16e01cu: goto label_16e01c;
        case 0x16e020u: goto label_16e020;
        case 0x16e024u: goto label_16e024;
        case 0x16e028u: goto label_16e028;
        case 0x16e02cu: goto label_16e02c;
        case 0x16e030u: goto label_16e030;
        case 0x16e034u: goto label_16e034;
        case 0x16e038u: goto label_16e038;
        case 0x16e03cu: goto label_16e03c;
        case 0x16e040u: goto label_16e040;
        case 0x16e044u: goto label_16e044;
        case 0x16e048u: goto label_16e048;
        case 0x16e04cu: goto label_16e04c;
        case 0x16e050u: goto label_16e050;
        case 0x16e054u: goto label_16e054;
        case 0x16e058u: goto label_16e058;
        case 0x16e05cu: goto label_16e05c;
        case 0x16e060u: goto label_16e060;
        case 0x16e064u: goto label_16e064;
        case 0x16e068u: goto label_16e068;
        case 0x16e06cu: goto label_16e06c;
        case 0x16e070u: goto label_16e070;
        case 0x16e074u: goto label_16e074;
        case 0x16e078u: goto label_16e078;
        case 0x16e07cu: goto label_16e07c;
        case 0x16e080u: goto label_16e080;
        case 0x16e084u: goto label_16e084;
        case 0x16e088u: goto label_16e088;
        case 0x16e08cu: goto label_16e08c;
        case 0x16e090u: goto label_16e090;
        case 0x16e094u: goto label_16e094;
        case 0x16e098u: goto label_16e098;
        case 0x16e09cu: goto label_16e09c;
        case 0x16e0a0u: goto label_16e0a0;
        case 0x16e0a4u: goto label_16e0a4;
        case 0x16e0a8u: goto label_16e0a8;
        case 0x16e0acu: goto label_16e0ac;
        case 0x16e0b0u: goto label_16e0b0;
        case 0x16e0b4u: goto label_16e0b4;
        case 0x16e0b8u: goto label_16e0b8;
        case 0x16e0bcu: goto label_16e0bc;
        case 0x16e0c0u: goto label_16e0c0;
        case 0x16e0c4u: goto label_16e0c4;
        case 0x16e0c8u: goto label_16e0c8;
        case 0x16e0ccu: goto label_16e0cc;
        case 0x16e0d0u: goto label_16e0d0;
        case 0x16e0d4u: goto label_16e0d4;
        case 0x16e0d8u: goto label_16e0d8;
        case 0x16e0dcu: goto label_16e0dc;
        case 0x16e0e0u: goto label_16e0e0;
        case 0x16e0e4u: goto label_16e0e4;
        case 0x16e0e8u: goto label_16e0e8;
        case 0x16e0ecu: goto label_16e0ec;
        case 0x16e0f0u: goto label_16e0f0;
        case 0x16e0f4u: goto label_16e0f4;
        case 0x16e0f8u: goto label_16e0f8;
        case 0x16e0fcu: goto label_16e0fc;
        case 0x16e100u: goto label_16e100;
        case 0x16e104u: goto label_16e104;
        case 0x16e108u: goto label_16e108;
        case 0x16e10cu: goto label_16e10c;
        case 0x16e110u: goto label_16e110;
        case 0x16e114u: goto label_16e114;
        case 0x16e118u: goto label_16e118;
        case 0x16e11cu: goto label_16e11c;
        case 0x16e120u: goto label_16e120;
        case 0x16e124u: goto label_16e124;
        case 0x16e128u: goto label_16e128;
        case 0x16e12cu: goto label_16e12c;
        case 0x16e130u: goto label_16e130;
        case 0x16e134u: goto label_16e134;
        case 0x16e138u: goto label_16e138;
        case 0x16e13cu: goto label_16e13c;
        case 0x16e140u: goto label_16e140;
        case 0x16e144u: goto label_16e144;
        case 0x16e148u: goto label_16e148;
        case 0x16e14cu: goto label_16e14c;
        case 0x16e150u: goto label_16e150;
        case 0x16e154u: goto label_16e154;
        case 0x16e158u: goto label_16e158;
        case 0x16e15cu: goto label_16e15c;
        case 0x16e160u: goto label_16e160;
        case 0x16e164u: goto label_16e164;
        case 0x16e168u: goto label_16e168;
        case 0x16e16cu: goto label_16e16c;
        case 0x16e170u: goto label_16e170;
        case 0x16e174u: goto label_16e174;
        case 0x16e178u: goto label_16e178;
        case 0x16e17cu: goto label_16e17c;
        case 0x16e180u: goto label_16e180;
        case 0x16e184u: goto label_16e184;
        case 0x16e188u: goto label_16e188;
        case 0x16e18cu: goto label_16e18c;
        case 0x16e190u: goto label_16e190;
        case 0x16e194u: goto label_16e194;
        case 0x16e198u: goto label_16e198;
        case 0x16e19cu: goto label_16e19c;
        case 0x16e1a0u: goto label_16e1a0;
        case 0x16e1a4u: goto label_16e1a4;
        case 0x16e1a8u: goto label_16e1a8;
        case 0x16e1acu: goto label_16e1ac;
        case 0x16e1b0u: goto label_16e1b0;
        case 0x16e1b4u: goto label_16e1b4;
        case 0x16e1b8u: goto label_16e1b8;
        case 0x16e1bcu: goto label_16e1bc;
        case 0x16e1c0u: goto label_16e1c0;
        case 0x16e1c4u: goto label_16e1c4;
        case 0x16e1c8u: goto label_16e1c8;
        case 0x16e1ccu: goto label_16e1cc;
        case 0x16e1d0u: goto label_16e1d0;
        case 0x16e1d4u: goto label_16e1d4;
        case 0x16e1d8u: goto label_16e1d8;
        case 0x16e1dcu: goto label_16e1dc;
        case 0x16e1e0u: goto label_16e1e0;
        case 0x16e1e4u: goto label_16e1e4;
        case 0x16e1e8u: goto label_16e1e8;
        case 0x16e1ecu: goto label_16e1ec;
        case 0x16e1f0u: goto label_16e1f0;
        case 0x16e1f4u: goto label_16e1f4;
        case 0x16e1f8u: goto label_16e1f8;
        case 0x16e1fcu: goto label_16e1fc;
        case 0x16e200u: goto label_16e200;
        case 0x16e204u: goto label_16e204;
        case 0x16e208u: goto label_16e208;
        case 0x16e20cu: goto label_16e20c;
        case 0x16e210u: goto label_16e210;
        case 0x16e214u: goto label_16e214;
        case 0x16e218u: goto label_16e218;
        case 0x16e21cu: goto label_16e21c;
        case 0x16e220u: goto label_16e220;
        case 0x16e224u: goto label_16e224;
        case 0x16e228u: goto label_16e228;
        case 0x16e22cu: goto label_16e22c;
        case 0x16e230u: goto label_16e230;
        case 0x16e234u: goto label_16e234;
        case 0x16e238u: goto label_16e238;
        case 0x16e23cu: goto label_16e23c;
        case 0x16e240u: goto label_16e240;
        case 0x16e244u: goto label_16e244;
        case 0x16e248u: goto label_16e248;
        case 0x16e24cu: goto label_16e24c;
        case 0x16e250u: goto label_16e250;
        case 0x16e254u: goto label_16e254;
        case 0x16e258u: goto label_16e258;
        case 0x16e25cu: goto label_16e25c;
        case 0x16e260u: goto label_16e260;
        case 0x16e264u: goto label_16e264;
        case 0x16e268u: goto label_16e268;
        case 0x16e26cu: goto label_16e26c;
        case 0x16e270u: goto label_16e270;
        case 0x16e274u: goto label_16e274;
        case 0x16e278u: goto label_16e278;
        case 0x16e27cu: goto label_16e27c;
        case 0x16e280u: goto label_16e280;
        case 0x16e284u: goto label_16e284;
        case 0x16e288u: goto label_16e288;
        case 0x16e28cu: goto label_16e28c;
        case 0x16e290u: goto label_16e290;
        case 0x16e294u: goto label_16e294;
        case 0x16e298u: goto label_16e298;
        case 0x16e29cu: goto label_16e29c;
        case 0x16e2a0u: goto label_16e2a0;
        case 0x16e2a4u: goto label_16e2a4;
        case 0x16e2a8u: goto label_16e2a8;
        case 0x16e2acu: goto label_16e2ac;
        case 0x16e2b0u: goto label_16e2b0;
        case 0x16e2b4u: goto label_16e2b4;
        case 0x16e2b8u: goto label_16e2b8;
        case 0x16e2bcu: goto label_16e2bc;
        case 0x16e2c0u: goto label_16e2c0;
        case 0x16e2c4u: goto label_16e2c4;
        case 0x16e2c8u: goto label_16e2c8;
        case 0x16e2ccu: goto label_16e2cc;
        case 0x16e2d0u: goto label_16e2d0;
        case 0x16e2d4u: goto label_16e2d4;
        case 0x16e2d8u: goto label_16e2d8;
        case 0x16e2dcu: goto label_16e2dc;
        case 0x16e2e0u: goto label_16e2e0;
        case 0x16e2e4u: goto label_16e2e4;
        case 0x16e2e8u: goto label_16e2e8;
        case 0x16e2ecu: goto label_16e2ec;
        case 0x16e2f0u: goto label_16e2f0;
        case 0x16e2f4u: goto label_16e2f4;
        case 0x16e2f8u: goto label_16e2f8;
        case 0x16e2fcu: goto label_16e2fc;
        case 0x16e300u: goto label_16e300;
        case 0x16e304u: goto label_16e304;
        case 0x16e308u: goto label_16e308;
        case 0x16e30cu: goto label_16e30c;
        case 0x16e310u: goto label_16e310;
        case 0x16e314u: goto label_16e314;
        case 0x16e318u: goto label_16e318;
        case 0x16e31cu: goto label_16e31c;
        case 0x16e320u: goto label_16e320;
        case 0x16e324u: goto label_16e324;
        case 0x16e328u: goto label_16e328;
        case 0x16e32cu: goto label_16e32c;
        case 0x16e330u: goto label_16e330;
        case 0x16e334u: goto label_16e334;
        case 0x16e338u: goto label_16e338;
        case 0x16e33cu: goto label_16e33c;
        case 0x16e340u: goto label_16e340;
        case 0x16e344u: goto label_16e344;
        case 0x16e348u: goto label_16e348;
        case 0x16e34cu: goto label_16e34c;
        case 0x16e350u: goto label_16e350;
        case 0x16e354u: goto label_16e354;
        case 0x16e358u: goto label_16e358;
        case 0x16e35cu: goto label_16e35c;
        case 0x16e360u: goto label_16e360;
        case 0x16e364u: goto label_16e364;
        case 0x16e368u: goto label_16e368;
        case 0x16e36cu: goto label_16e36c;
        case 0x16e370u: goto label_16e370;
        case 0x16e374u: goto label_16e374;
        case 0x16e378u: goto label_16e378;
        case 0x16e37cu: goto label_16e37c;
        case 0x16e380u: goto label_16e380;
        case 0x16e384u: goto label_16e384;
        case 0x16e388u: goto label_16e388;
        case 0x16e38cu: goto label_16e38c;
        case 0x16e390u: goto label_16e390;
        case 0x16e394u: goto label_16e394;
        case 0x16e398u: goto label_16e398;
        case 0x16e39cu: goto label_16e39c;
        case 0x16e3a0u: goto label_16e3a0;
        case 0x16e3a4u: goto label_16e3a4;
        case 0x16e3a8u: goto label_16e3a8;
        case 0x16e3acu: goto label_16e3ac;
        case 0x16e3b0u: goto label_16e3b0;
        case 0x16e3b4u: goto label_16e3b4;
        case 0x16e3b8u: goto label_16e3b8;
        case 0x16e3bcu: goto label_16e3bc;
        case 0x16e3c0u: goto label_16e3c0;
        case 0x16e3c4u: goto label_16e3c4;
        case 0x16e3c8u: goto label_16e3c8;
        case 0x16e3ccu: goto label_16e3cc;
        case 0x16e3d0u: goto label_16e3d0;
        case 0x16e3d4u: goto label_16e3d4;
        case 0x16e3d8u: goto label_16e3d8;
        case 0x16e3dcu: goto label_16e3dc;
        case 0x16e3e0u: goto label_16e3e0;
        case 0x16e3e4u: goto label_16e3e4;
        case 0x16e3e8u: goto label_16e3e8;
        case 0x16e3ecu: goto label_16e3ec;
        case 0x16e3f0u: goto label_16e3f0;
        case 0x16e3f4u: goto label_16e3f4;
        case 0x16e3f8u: goto label_16e3f8;
        case 0x16e3fcu: goto label_16e3fc;
        case 0x16e400u: goto label_16e400;
        case 0x16e404u: goto label_16e404;
        case 0x16e408u: goto label_16e408;
        case 0x16e40cu: goto label_16e40c;
        case 0x16e410u: goto label_16e410;
        case 0x16e414u: goto label_16e414;
        case 0x16e418u: goto label_16e418;
        case 0x16e41cu: goto label_16e41c;
        case 0x16e420u: goto label_16e420;
        case 0x16e424u: goto label_16e424;
        case 0x16e428u: goto label_16e428;
        case 0x16e42cu: goto label_16e42c;
        case 0x16e430u: goto label_16e430;
        case 0x16e434u: goto label_16e434;
        case 0x16e438u: goto label_16e438;
        case 0x16e43cu: goto label_16e43c;
        case 0x16e440u: goto label_16e440;
        case 0x16e444u: goto label_16e444;
        case 0x16e448u: goto label_16e448;
        case 0x16e44cu: goto label_16e44c;
        case 0x16e450u: goto label_16e450;
        case 0x16e454u: goto label_16e454;
        case 0x16e458u: goto label_16e458;
        case 0x16e45cu: goto label_16e45c;
        case 0x16e460u: goto label_16e460;
        case 0x16e464u: goto label_16e464;
        case 0x16e468u: goto label_16e468;
        case 0x16e46cu: goto label_16e46c;
        case 0x16e470u: goto label_16e470;
        case 0x16e474u: goto label_16e474;
        case 0x16e478u: goto label_16e478;
        case 0x16e47cu: goto label_16e47c;
        case 0x16e480u: goto label_16e480;
        case 0x16e484u: goto label_16e484;
        case 0x16e488u: goto label_16e488;
        case 0x16e48cu: goto label_16e48c;
        case 0x16e490u: goto label_16e490;
        case 0x16e494u: goto label_16e494;
        case 0x16e498u: goto label_16e498;
        case 0x16e49cu: goto label_16e49c;
        case 0x16e4a0u: goto label_16e4a0;
        case 0x16e4a4u: goto label_16e4a4;
        case 0x16e4a8u: goto label_16e4a8;
        case 0x16e4acu: goto label_16e4ac;
        case 0x16e4b0u: goto label_16e4b0;
        case 0x16e4b4u: goto label_16e4b4;
        case 0x16e4b8u: goto label_16e4b8;
        case 0x16e4bcu: goto label_16e4bc;
        case 0x16e4c0u: goto label_16e4c0;
        case 0x16e4c4u: goto label_16e4c4;
        case 0x16e4c8u: goto label_16e4c8;
        case 0x16e4ccu: goto label_16e4cc;
        case 0x16e4d0u: goto label_16e4d0;
        case 0x16e4d4u: goto label_16e4d4;
        case 0x16e4d8u: goto label_16e4d8;
        case 0x16e4dcu: goto label_16e4dc;
        case 0x16e4e0u: goto label_16e4e0;
        case 0x16e4e4u: goto label_16e4e4;
        case 0x16e4e8u: goto label_16e4e8;
        case 0x16e4ecu: goto label_16e4ec;
        case 0x16e4f0u: goto label_16e4f0;
        case 0x16e4f4u: goto label_16e4f4;
        case 0x16e4f8u: goto label_16e4f8;
        case 0x16e4fcu: goto label_16e4fc;
        case 0x16e500u: goto label_16e500;
        case 0x16e504u: goto label_16e504;
        case 0x16e508u: goto label_16e508;
        case 0x16e50cu: goto label_16e50c;
        case 0x16e510u: goto label_16e510;
        case 0x16e514u: goto label_16e514;
        case 0x16e518u: goto label_16e518;
        case 0x16e51cu: goto label_16e51c;
        case 0x16e520u: goto label_16e520;
        case 0x16e524u: goto label_16e524;
        case 0x16e528u: goto label_16e528;
        case 0x16e52cu: goto label_16e52c;
        case 0x16e530u: goto label_16e530;
        case 0x16e534u: goto label_16e534;
        case 0x16e538u: goto label_16e538;
        case 0x16e53cu: goto label_16e53c;
        case 0x16e540u: goto label_16e540;
        case 0x16e544u: goto label_16e544;
        case 0x16e548u: goto label_16e548;
        case 0x16e54cu: goto label_16e54c;
        case 0x16e550u: goto label_16e550;
        case 0x16e554u: goto label_16e554;
        case 0x16e558u: goto label_16e558;
        case 0x16e55cu: goto label_16e55c;
        case 0x16e560u: goto label_16e560;
        case 0x16e564u: goto label_16e564;
        case 0x16e568u: goto label_16e568;
        case 0x16e56cu: goto label_16e56c;
        case 0x16e570u: goto label_16e570;
        case 0x16e574u: goto label_16e574;
        case 0x16e578u: goto label_16e578;
        case 0x16e57cu: goto label_16e57c;
        case 0x16e580u: goto label_16e580;
        case 0x16e584u: goto label_16e584;
        case 0x16e588u: goto label_16e588;
        case 0x16e58cu: goto label_16e58c;
        case 0x16e590u: goto label_16e590;
        case 0x16e594u: goto label_16e594;
        case 0x16e598u: goto label_16e598;
        case 0x16e59cu: goto label_16e59c;
        case 0x16e5a0u: goto label_16e5a0;
        case 0x16e5a4u: goto label_16e5a4;
        case 0x16e5a8u: goto label_16e5a8;
        case 0x16e5acu: goto label_16e5ac;
        case 0x16e5b0u: goto label_16e5b0;
        case 0x16e5b4u: goto label_16e5b4;
        case 0x16e5b8u: goto label_16e5b8;
        case 0x16e5bcu: goto label_16e5bc;
        case 0x16e5c0u: goto label_16e5c0;
        case 0x16e5c4u: goto label_16e5c4;
        case 0x16e5c8u: goto label_16e5c8;
        case 0x16e5ccu: goto label_16e5cc;
        case 0x16e5d0u: goto label_16e5d0;
        case 0x16e5d4u: goto label_16e5d4;
        case 0x16e5d8u: goto label_16e5d8;
        case 0x16e5dcu: goto label_16e5dc;
        case 0x16e5e0u: goto label_16e5e0;
        case 0x16e5e4u: goto label_16e5e4;
        default: break;
    }

    ctx->pc = 0x16df30u;

label_16df30:
    // 0x16df30: 0x27bdfc50  addiu       $sp, $sp, -0x3B0
    ctx->pc = 0x16df30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966352));
label_16df34:
    // 0x16df34: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x16df34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_16df38:
    // 0x16df38: 0x7fb10340  sq          $s1, 0x340($sp)
    ctx->pc = 0x16df38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 17));
label_16df3c:
    // 0x16df3c: 0x2442f170  addiu       $v0, $v0, -0xE90
    ctx->pc = 0x16df3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963568));
label_16df40:
    // 0x16df40: 0x7fb702e0  sq          $s7, 0x2E0($sp)
    ctx->pc = 0x16df40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 23));
label_16df44:
    // 0x16df44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16df44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16df48:
    // 0x16df48: 0x7fbe02d0  sq          $fp, 0x2D0($sp)
    ctx->pc = 0x16df48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 30));
label_16df4c:
    // 0x16df4c: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x16df4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
label_16df50:
    // 0x16df50: 0xe7b90388  swc1        $f25, 0x388($sp)
    ctx->pc = 0x16df50u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 904), bits); }
label_16df54:
    // 0x16df54: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x16df54u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16df58:
    // 0x16df58: 0xe7b80380  swc1        $f24, 0x380($sp)
    ctx->pc = 0x16df58u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 896), bits); }
label_16df5c:
    // 0x16df5c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x16df5cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16df60:
    // 0x16df60: 0xe7b60370  swc1        $f22, 0x370($sp)
    ctx->pc = 0x16df60u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 880), bits); }
label_16df64:
    // 0x16df64: 0x7fb00350  sq          $s0, 0x350($sp)
    ctx->pc = 0x16df64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 16));
label_16df68:
    // 0x16df68: 0x7fb20330  sq          $s2, 0x330($sp)
    ctx->pc = 0x16df68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), GPR_VEC(ctx, 18));
label_16df6c:
    // 0x16df6c: 0x7fb30320  sq          $s3, 0x320($sp)
    ctx->pc = 0x16df6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), GPR_VEC(ctx, 19));
label_16df70:
    // 0x16df70: 0x7fb40310  sq          $s4, 0x310($sp)
    ctx->pc = 0x16df70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), GPR_VEC(ctx, 20));
label_16df74:
    // 0x16df74: 0x7fb50300  sq          $s5, 0x300($sp)
    ctx->pc = 0x16df74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), GPR_VEC(ctx, 21));
label_16df78:
    // 0x16df78: 0x7fb602f0  sq          $s6, 0x2F0($sp)
    ctx->pc = 0x16df78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 22));
label_16df7c:
    // 0x16df7c: 0xffbf02c0  sd          $ra, 0x2C0($sp)
    ctx->pc = 0x16df7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 704), GPR_U64(ctx, 31));
label_16df80:
    // 0x16df80: 0xe7bd03a8  swc1        $f29, 0x3A8($sp)
    ctx->pc = 0x16df80u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 936), bits); }
label_16df84:
    // 0x16df84: 0xe7bc03a0  swc1        $f28, 0x3A0($sp)
    ctx->pc = 0x16df84u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 928), bits); }
label_16df88:
    // 0x16df88: 0xe7bb0398  swc1        $f27, 0x398($sp)
    ctx->pc = 0x16df88u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 920), bits); }
label_16df8c:
    // 0x16df8c: 0xe7ba0390  swc1        $f26, 0x390($sp)
    ctx->pc = 0x16df8cu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 912), bits); }
label_16df90:
    // 0x16df90: 0xe7b70378  swc1        $f23, 0x378($sp)
    ctx->pc = 0x16df90u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 888), bits); }
label_16df94:
    // 0x16df94: 0xe7b50368  swc1        $f21, 0x368($sp)
    ctx->pc = 0x16df94u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 872), bits); }
label_16df98:
    // 0x16df98: 0xe7b40360  swc1        $f20, 0x360($sp)
    ctx->pc = 0x16df98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 864), bits); }
label_16df9c:
    // 0x16df9c: 0xc4782450  lwc1        $f24, 0x2450($v1)
    ctx->pc = 0x16df9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 9296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_16dfa0:
    // 0x16dfa0: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x16dfa0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_16dfa4:
    // 0x16dfa4: 0x7fa502a0  sq          $a1, 0x2A0($sp)
    ctx->pc = 0x16dfa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 5));
label_16dfa8:
    // 0x16dfa8: 0xafa7026c  sw          $a3, 0x26C($sp)
    ctx->pc = 0x16dfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 7));
label_16dfac:
    // 0x16dfac: 0x4480c800  mtc1        $zero, $f25
    ctx->pc = 0x16dfacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
label_16dfb0:
    // 0x16dfb0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x16dfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_16dfb4:
    // 0x16dfb4: 0x7fa602b0  sq          $a2, 0x2B0($sp)
    ctx->pc = 0x16dfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 6));
label_16dfb8:
    // 0x16dfb8: 0x30440004  andi        $a0, $v0, 0x4
    ctx->pc = 0x16dfb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_16dfbc:
    // 0x16dfbc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x16dfbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_16dfc0:
    // 0x16dfc0: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x16dfc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_16dfc4:
    // 0x16dfc4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x16dfc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_16dfc8:
    // 0x16dfc8: 0xafa00260  sw          $zero, 0x260($sp)
    ctx->pc = 0x16dfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 0));
label_16dfcc:
    // 0x16dfcc: 0xafbd0264  sw          $sp, 0x264($sp)
    ctx->pc = 0x16dfccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 29));
label_16dfd0:
    // 0x16dfd0: 0x44f00a  movz        $fp, $v0, $a0
    ctx->pc = 0x16dfd0u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 2));
label_16dfd4:
    // 0x16dfd4: 0xafa40268  sw          $a0, 0x268($sp)
    ctx->pc = 0x16dfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 4));
label_16dfd8:
    // 0x16dfd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16dfd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16dfdc:
    // 0x16dfdc: 0xafa00290  sw          $zero, 0x290($sp)
    ctx->pc = 0x16dfdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 656), GPR_U32(ctx, 0));
label_16dfe0:
    // 0x16dfe0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x16dfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_16dfe4:
    // 0x16dfe4: 0x48a50800  qmtc2.ni    $a1, $vf1
    ctx->pc = 0x16dfe4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
label_16dfe8:
    // 0x16dfe8: 0xe45877b0  swc1        $f24, 0x77B0($v0)
    ctx->pc = 0x16dfe8u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 30640), bits); }
label_16dfec:
    // 0x16dfec: 0xdba302b0  lqc2        $vf3, 0x2B0($sp)
    ctx->pc = 0x16dfecu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 688)));
label_16dff0:
    // 0x16dff0: 0x4be308a8  vadd.xyzw   $vf2, $vf1, $vf3
    ctx->pc = 0x16dff0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_16dff4:
    // 0x16dff4: 0x4b010043  vaddw.x     $vf1, $vf0, $vf1w
    ctx->pc = 0x16dff4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_16dff8:
    // 0x16dff8: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x16dff8u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_16dffc:
    // 0x16dffc: 0xdba402b0  lqc2        $vf4, 0x2B0($sp)
    ctx->pc = 0x16dffcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 688)));
label_16e000:
    // 0x16e000: 0x4be418ea  vmul.xyzw   $vf3, $vf3, $vf4
    ctx->pc = 0x16e000u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_16e004:
    // 0x16e004: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x16e004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_16e008:
    // 0x16e008: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x16e008u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_16e00c:
    // 0x16e00c: 0x70051ca9  por         $v1, $zero, $a1
    ctx->pc = 0x16e00cu;
    SET_GPR_VEC(ctx, 3, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 5)));
label_16e010:
    // 0x16e010: 0x48241000  qmfc2.ni    $a0, $vf2
    ctx->pc = 0x16e010u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[2]));
label_16e014:
    // 0x16e014: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x16e014u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_16e018:
    // 0x16e018: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x16e018u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_16e01c:
    // 0x16e01c: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x16e01cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_16e020:
    // 0x16e020: 0x48270800  qmfc2.ni    $a3, $vf1
    ctx->pc = 0x16e020u;
    SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[1]));
label_16e024:
    // 0x16e024: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x16e024u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_16e028:
    // 0x16e028: 0x4603a034  c.lt.s      $f20, $f3
    ctx->pc = 0x16e028u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16e02c:
    // 0x16e02c: 0x70041789  pexew       $v0, $a0
    ctx->pc = 0x16e02cu;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 4)));
label_16e030:
    // 0x16e030: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x16e030u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_16e034:
    // 0x16e034: 0x46000684  c1          0x684
    ctx->pc = 0x16e034u;
    ctx->f[26] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_16e038:
    // 0x16e038: 0x700317c9  prot3w      $v0, $v1
    ctx->pc = 0x16e038u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 3)));
label_16e03c:
    // 0x16e03c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x16e03cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_16e040:
    // 0x16e040: 0x70031789  pexew       $v0, $v1
    ctx->pc = 0x16e040u;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 3)));
label_16e044:
    // 0x16e044: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x16e044u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_16e048:
    // 0x16e048: 0x700417c9  prot3w      $v0, $a0
    ctx->pc = 0x16e048u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 4)));
label_16e04c:
    // 0x16e04c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x16e04cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_16e050:
    // 0x16e050: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
label_16e054:
    if (ctx->pc == 0x16E054u) {
        ctx->pc = 0x16E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E050u;
        // 0x16e054: 0x4604a500  add.s       $f20, $f20, $f4 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[4]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E058u;
        goto label_16e058;
    }
    ctx->pc = 0x16E050u;
    {
        const bool branch_taken_0x16e050 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16e050) {
            ctx->pc = 0x16E054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E050u;
            // 0x16e054: 0x4604a500  add.s       $f20, $f20, $f4 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E068u;
            goto label_16e068;
        }
    }
    ctx->pc = 0x16E058u;
label_16e058:
    // 0x16e058: 0x4604a501  sub.s       $f20, $f20, $f4
    ctx->pc = 0x16e058u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[4]);
label_16e05c:
    // 0x16e05c: 0x10000003  b           . + 4 + (0x3 << 2)
label_16e060:
    if (ctx->pc == 0x16E060u) {
        ctx->pc = 0x16E060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E05Cu;
        // 0x16e060: 0x460418c0  add.s       $f3, $f3, $f4 (Delay Slot)
        ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E064u;
        goto label_16e064;
    }
    ctx->pc = 0x16E05Cu;
    {
        const bool branch_taken_0x16e05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E05Cu;
        // 0x16e060: 0x460418c0  add.s       $f3, $f3, $f4 (Delay Slot)
        ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e05c) {
            ctx->pc = 0x16E06Cu;
            goto label_16e06c;
        }
    }
    ctx->pc = 0x16E064u;
label_16e064:
    // 0x16e064: 0x0  nop
    ctx->pc = 0x16e064u;
    // NOP
label_16e068:
    // 0x16e068: 0x460418c1  sub.s       $f3, $f3, $f4
    ctx->pc = 0x16e068u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
label_16e06c:
    // 0x16e06c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x16e06cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16e070:
    // 0x16e070: 0x0  nop
    ctx->pc = 0x16e070u;
    // NOP
label_16e074:
    // 0x16e074: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
label_16e078:
    if (ctx->pc == 0x16E078u) {
        ctx->pc = 0x16E078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E074u;
        // 0x16e078: 0x460405c0  add.s       $f23, $f0, $f4 (Delay Slot)
        ctx->f[23] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E07Cu;
        goto label_16e07c;
    }
    ctx->pc = 0x16E074u;
    {
        const bool branch_taken_0x16e074 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16e074) {
            ctx->pc = 0x16E078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E074u;
            // 0x16e078: 0x460405c0  add.s       $f23, $f0, $f4 (Delay Slot)
            ctx->f[23] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E088u;
            goto label_16e088;
        }
    }
    ctx->pc = 0x16E07Cu;
label_16e07c:
    // 0x16e07c: 0x460405c1  sub.s       $f23, $f0, $f4
    ctx->pc = 0x16e07cu;
    ctx->f[23] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
label_16e080:
    // 0x16e080: 0x10000002  b           . + 4 + (0x2 << 2)
label_16e084:
    if (ctx->pc == 0x16E084u) {
        ctx->pc = 0x16E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E080u;
        // 0x16e084: 0x46040840  add.s       $f1, $f1, $f4 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E088u;
        goto label_16e088;
    }
    ctx->pc = 0x16E080u;
    {
        const bool branch_taken_0x16e080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E080u;
        // 0x16e084: 0x46040840  add.s       $f1, $f1, $f4 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e080) {
            ctx->pc = 0x16E08Cu;
            goto label_16e08c;
        }
    }
    ctx->pc = 0x16E088u;
label_16e088:
    // 0x16e088: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x16e088u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
label_16e08c:
    // 0x16e08c: 0x46022834  c.lt.s      $f5, $f2
    ctx->pc = 0x16e08cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16e090:
    // 0x16e090: 0x0  nop
    ctx->pc = 0x16e090u;
    // NOP
label_16e094:
    // 0x16e094: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
label_16e098:
    if (ctx->pc == 0x16E098u) {
        ctx->pc = 0x16E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E094u;
        // 0x16e098: 0x46041081  sub.s       $f2, $f2, $f4 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E09Cu;
        goto label_16e09c;
    }
    ctx->pc = 0x16E094u;
    {
        const bool branch_taken_0x16e094 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16e094) {
            ctx->pc = 0x16E098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E094u;
            // 0x16e098: 0x46041081  sub.s       $f2, $f2, $f4 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E0A8u;
            goto label_16e0a8;
        }
    }
    ctx->pc = 0x16E09Cu;
label_16e09c:
    // 0x16e09c: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x16e09cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
label_16e0a0:
    // 0x16e0a0: 0x10000002  b           . + 4 + (0x2 << 2)
label_16e0a4:
    if (ctx->pc == 0x16E0A4u) {
        ctx->pc = 0x16E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E0A0u;
        // 0x16e0a4: 0x46042d41  sub.s       $f21, $f5, $f4 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E0A8u;
        goto label_16e0a8;
    }
    ctx->pc = 0x16E0A0u;
    {
        const bool branch_taken_0x16e0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E0A0u;
        // 0x16e0a4: 0x46042d41  sub.s       $f21, $f5, $f4 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e0a0) {
            ctx->pc = 0x16E0ACu;
            goto label_16e0ac;
        }
    }
    ctx->pc = 0x16E0A8u;
label_16e0a8:
    // 0x16e0a8: 0x46042d40  add.s       $f21, $f5, $f4
    ctx->pc = 0x16e0a8u;
    ctx->f[21] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
label_16e0ac:
    // 0x16e0ac: 0x461418c1  sub.s       $f3, $f3, $f20
    ctx->pc = 0x16e0acu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[20]);
label_16e0b0:
    // 0x16e0b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x16e0b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_16e0b4:
    // 0x16e0b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x16e0b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_16e0b8:
    // 0x16e0b8: 0x46170841  sub.s       $f1, $f1, $f23
    ctx->pc = 0x16e0b8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[23]);
label_16e0bc:
    // 0x16e0bc: 0x46151081  sub.s       $f2, $f2, $f21
    ctx->pc = 0x16e0bcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[21]);
label_16e0c0:
    // 0x16e0c0: 0x460306c3  div.s       $f27, $f0, $f3
    ctx->pc = 0x16e0c0u;
    ctx->f[27] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[3]);
label_16e0c4:
    // 0x16e0c4: 0x46010703  div.s       $f28, $f0, $f1
    ctx->pc = 0x16e0c4u;
    ctx->f[28] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_16e0c8:
    // 0x16e0c8: 0x46020743  div.s       $f29, $f0, $f2
    ctx->pc = 0x16e0c8u;
    ctx->f[29] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
label_16e0cc:
    // 0x16e0cc: 0x0  nop
    ctx->pc = 0x16e0ccu;
    // NOP
label_16e0d0:
    // 0x16e0d0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x16e0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16e0d4:
    // 0x16e0d4: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x16e0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_16e0d8:
    // 0x16e0d8: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x16e0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16e0dc:
    // 0x16e0dc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x16e0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_16e0e0:
    // 0x16e0e0: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x16e0e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_16e0e4:
    // 0x16e0e4: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
label_16e0e8:
    if (ctx->pc == 0x16E0E8u) {
        ctx->pc = 0x16E0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E0E4u;
        // 0x16e0e8: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E0ECu;
        goto label_16e0ec;
    }
    ctx->pc = 0x16E0E4u;
    {
        const bool branch_taken_0x16e0e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E0E4u;
        // 0x16e0e8: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e0e4) {
            ctx->pc = 0x16E1B8u;
            goto label_16e1b8;
        }
    }
    ctx->pc = 0x16E0ECu;
label_16e0ec:
    // 0x16e0ec: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x16e0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
label_16e0f0:
    // 0x16e0f0: 0x30440003  andi        $a0, $v0, 0x3
    ctx->pc = 0x16e0f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_16e0f4:
    // 0x16e0f4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_16e0f8:
    if (ctx->pc == 0x16E0F8u) {
        ctx->pc = 0x16E0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E0F4u;
        // 0x16e0f8: 0xc4a30004  lwc1        $f3, 0x4($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E0FCu;
        goto label_16e0fc;
    }
    ctx->pc = 0x16E0F4u;
    {
        const bool branch_taken_0x16e0f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E0F4u;
        // 0x16e0f8: 0xc4a30004  lwc1        $f3, 0x4($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e0f4) {
            ctx->pc = 0x16E110u;
            goto label_16e110;
        }
    }
    ctx->pc = 0x16E0FCu;
label_16e0fc:
    // 0x16e0fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16e0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16e100:
    // 0x16e100: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
label_16e104:
    if (ctx->pc == 0x16E104u) {
        ctx->pc = 0x16E104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E100u;
        // 0x16e104: 0x4600a846  mov.s       $f1, $f21 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E108u;
        goto label_16e108;
    }
    ctx->pc = 0x16E100u;
    {
        const bool branch_taken_0x16e100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x16E104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E100u;
        // 0x16e104: 0x4600a846  mov.s       $f1, $f21 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e100) {
            ctx->pc = 0x16E120u;
            goto label_16e120;
        }
    }
    ctx->pc = 0x16E108u;
label_16e108:
    // 0x16e108: 0x10000009  b           . + 4 + (0x9 << 2)
label_16e10c:
    if (ctx->pc == 0x16E10Cu) {
        ctx->pc = 0x16E10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E108u;
        // 0x16e10c: 0x46011801  sub.s       $f0, $f3, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E110u;
        goto label_16e110;
    }
    ctx->pc = 0x16E108u;
    {
        const bool branch_taken_0x16e108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E108u;
        // 0x16e10c: 0x46011801  sub.s       $f0, $f3, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e108) {
            ctx->pc = 0x16E130u;
            goto label_16e130;
        }
    }
    ctx->pc = 0x16E110u;
label_16e110:
    // 0x16e110: 0x4600a046  mov.s       $f1, $f20
    ctx->pc = 0x16e110u;
    ctx->f[1] = FPU_MOV_S(ctx->f[20]);
label_16e114:
    // 0x16e114: 0x46011801  sub.s       $f0, $f3, $f1
    ctx->pc = 0x16e114u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
label_16e118:
    // 0x16e118: 0x10000006  b           . + 4 + (0x6 << 2)
label_16e11c:
    if (ctx->pc == 0x16E11Cu) {
        ctx->pc = 0x16E11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E118u;
        // 0x16e11c: 0x461b0082  mul.s       $f2, $f0, $f27 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[27]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E120u;
        goto label_16e120;
    }
    ctx->pc = 0x16E118u;
    {
        const bool branch_taken_0x16e118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E118u;
        // 0x16e11c: 0x461b0082  mul.s       $f2, $f0, $f27 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[27]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e118) {
            ctx->pc = 0x16E134u;
            goto label_16e134;
        }
    }
    ctx->pc = 0x16E120u;
label_16e120:
    // 0x16e120: 0x4600b846  mov.s       $f1, $f23
    ctx->pc = 0x16e120u;
    ctx->f[1] = FPU_MOV_S(ctx->f[23]);
label_16e124:
    // 0x16e124: 0x46011801  sub.s       $f0, $f3, $f1
    ctx->pc = 0x16e124u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
label_16e128:
    // 0x16e128: 0x10000002  b           . + 4 + (0x2 << 2)
label_16e12c:
    if (ctx->pc == 0x16E12Cu) {
        ctx->pc = 0x16E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E128u;
        // 0x16e12c: 0x461c0082  mul.s       $f2, $f0, $f28 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[28]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E130u;
        goto label_16e130;
    }
    ctx->pc = 0x16E128u;
    {
        const bool branch_taken_0x16e128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E128u;
        // 0x16e12c: 0x461c0082  mul.s       $f2, $f0, $f28 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[28]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e128) {
            ctx->pc = 0x16E134u;
            goto label_16e134;
        }
    }
    ctx->pc = 0x16E130u;
label_16e130:
    // 0x16e130: 0x461d0082  mul.s       $f2, $f0, $f29
    ctx->pc = 0x16e130u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[29]);
label_16e134:
    // 0x16e134: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x16e134u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16e138:
    // 0x16e138: 0x0  nop
    ctx->pc = 0x16e138u;
    // NOP
label_16e13c:
    // 0x16e13c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_16e140:
    if (ctx->pc == 0x16E140u) {
        ctx->pc = 0x16E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E13Cu;
        // 0x16e140: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E144u;
        goto label_16e144;
    }
    ctx->pc = 0x16E13Cu;
    {
        const bool branch_taken_0x16e13c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E13Cu;
        // 0x16e140: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e13c) {
            ctx->pc = 0x16E150u;
            goto label_16e150;
        }
    }
    ctx->pc = 0x16E144u;
label_16e144:
    // 0x16e144: 0x94a40002  lhu         $a0, 0x2($a1)
    ctx->pc = 0x16e144u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_16e148:
    // 0x16e148: 0x10000003  b           . + 4 + (0x3 << 2)
label_16e14c:
    if (ctx->pc == 0x16E14Cu) {
        ctx->pc = 0x16E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E148u;
        // 0x16e14c: 0x3043ffff  andi        $v1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E150u;
        goto label_16e150;
    }
    ctx->pc = 0x16E148u;
    {
        const bool branch_taken_0x16e148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E148u;
        // 0x16e14c: 0x3043ffff  andi        $v1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e148) {
            ctx->pc = 0x16E158u;
            goto label_16e158;
        }
    }
    ctx->pc = 0x16E150u;
label_16e150:
    // 0x16e150: 0x94a30002  lhu         $v1, 0x2($a1)
    ctx->pc = 0x16e150u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_16e154:
    // 0x16e154: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16e154u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_16e158:
    // 0x16e158: 0x4602b034  c.lt.s      $f22, $f2
    ctx->pc = 0x16e158u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16e15c:
    // 0x16e15c: 0x0  nop
    ctx->pc = 0x16e15cu;
    // NOP
label_16e160:
    // 0x16e160: 0x4501ffdb  bc1t        . + 4 + (-0x25 << 2)
label_16e164:
    if (ctx->pc == 0x16E164u) {
        ctx->pc = 0x16E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E160u;
        // 0x16e164: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E168u;
        goto label_16e168;
    }
    ctx->pc = 0x16E160u;
    {
        const bool branch_taken_0x16e160 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E160u;
        // 0x16e164: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e160) {
            ctx->pc = 0x16E0D0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16e0d0;
        }
    }
    ctx->pc = 0x16E168u;
label_16e168:
    // 0x16e168: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16e168u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_16e16c:
    // 0x16e16c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x16e16cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16e170:
    // 0x16e170: 0x0  nop
    ctx->pc = 0x16e170u;
    // NOP
label_16e174:
    // 0x16e174: 0x4503ffd7  bc1tl       . + 4 + (-0x29 << 2)
label_16e178:
    if (ctx->pc == 0x16E178u) {
        ctx->pc = 0x16E178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E174u;
        // 0x16e178: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E17Cu;
        goto label_16e17c;
    }
    ctx->pc = 0x16E174u;
    {
        const bool branch_taken_0x16e174 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16e174) {
            ctx->pc = 0x16E178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E174u;
            // 0x16e178: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E0D4u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16e0d4;
        }
    }
    ctx->pc = 0x16E17Cu;
label_16e17c:
    // 0x16e17c: 0x46191034  c.lt.s      $f2, $f25
    ctx->pc = 0x16e17cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16e180:
    // 0x16e180: 0x0  nop
    ctx->pc = 0x16e180u;
    // NOP
label_16e184:
    // 0x16e184: 0x4501ffd2  bc1t        . + 4 + (-0x2E << 2)
label_16e188:
    if (ctx->pc == 0x16E188u) {
        ctx->pc = 0x16E188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E184u;
        // 0x16e188: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E18Cu;
        goto label_16e18c;
    }
    ctx->pc = 0x16E184u;
    {
        const bool branch_taken_0x16e184 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16E188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E184u;
        // 0x16e188: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e184) {
            ctx->pc = 0x16E0D0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16e0d0;
        }
    }
    ctx->pc = 0x16E18Cu;
label_16e18c:
    // 0x16e18c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x16e18cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_16e190:
    // 0x16e190: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x16e190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_16e194:
    // 0x16e194: 0x8fa30264  lw          $v1, 0x264($sp)
    ctx->pc = 0x16e194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
label_16e198:
    // 0x16e198: 0x600013  mtlo        $v1
    ctx->pc = 0x16e198u;
    ctx->lo = GPR_U64(ctx, 3);
label_16e19c:
    // 0x16e19c: 0x72e21000  madd        $v0, $s7, $v0
    ctx->pc = 0x16e19cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16e1a0:
    // 0x16e1a0: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x16e1a0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_16e1a4:
    // 0x16e1a4: 0xe4560004  swc1        $f22, 0x4($v0)
    ctx->pc = 0x16e1a4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_16e1a8:
    // 0x16e1a8: 0xa4440008  sh          $a0, 0x8($v0)
    ctx->pc = 0x16e1a8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 4));
label_16e1ac:
    // 0x16e1ac: 0x46001586  mov.s       $f22, $f2
    ctx->pc = 0x16e1acu;
    ctx->f[22] = FPU_MOV_S(ctx->f[2]);
label_16e1b0:
    // 0x16e1b0: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
label_16e1b4:
    if (ctx->pc == 0x16E1B4u) {
        ctx->pc = 0x16E1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1B0u;
        // 0x16e1b4: 0xe4420000  swc1        $f2, 0x0($v0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E1B8u;
        goto label_16e1b8;
    }
    ctx->pc = 0x16E1B0u;
    {
        const bool branch_taken_0x16e1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1B0u;
        // 0x16e1b4: 0xe4420000  swc1        $f2, 0x0($v0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e1b0) {
            ctx->pc = 0x16E0D0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16e0d0;
        }
    }
    ctx->pc = 0x16E1B8u;
label_16e1b8:
    // 0x16e1b8: 0x3a042  srl         $s4, $v1, 1
    ctx->pc = 0x16e1b8u;
    SET_GPR_S32(ctx, 20, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
label_16e1bc:
    // 0x16e1bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x16e1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_16e1c0:
    // 0x16e1c0: 0x8fa40268  lw          $a0, 0x268($sp)
    ctx->pc = 0x16e1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
label_16e1c4:
    // 0x16e1c4: 0x94b60004  lhu         $s6, 0x4($a1)
    ctx->pc = 0x16e1c4u;
    SET_GPR_ZE32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_16e1c8:
    // 0x16e1c8: 0x10800060  beqz        $a0, . + 4 + (0x60 << 2)
label_16e1cc:
    if (ctx->pc == 0x16E1CCu) {
        ctx->pc = 0x16E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1C8u;
        // 0x16e1cc: 0x282a024  and         $s4, $s4, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E1D0u;
        goto label_16e1d0;
    }
    ctx->pc = 0x16E1C8u;
    {
        const bool branch_taken_0x16e1c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1C8u;
        // 0x16e1cc: 0x282a024  and         $s4, $s4, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e1c8) {
            ctx->pc = 0x16E34Cu;
            goto label_16e34c;
        }
    }
    ctx->pc = 0x16E1D0u;
label_16e1d0:
    // 0x16e1d0: 0x12c000ce  beqz        $s6, . + 4 + (0xCE << 2)
label_16e1d4:
    if (ctx->pc == 0x16E1D4u) {
        ctx->pc = 0x16E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1D0u;
        // 0x16e1d4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E1D8u;
        goto label_16e1d8;
    }
    ctx->pc = 0x16E1D0u;
    {
        const bool branch_taken_0x16e1d0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1D0u;
        // 0x16e1d4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e1d0) {
            ctx->pc = 0x16E50Cu;
            goto label_16e50c;
        }
    }
    ctx->pc = 0x16E1D8u;
label_16e1d8:
    // 0x16e1d8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x16e1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_16e1dc:
    // 0x16e1dc: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x16e1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_16e1e0:
    // 0x16e1e0: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x16e1e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16e1e4:
    // 0x16e1e4: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x16e1e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_16e1e8:
    // 0x16e1e8: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x16e1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_16e1ec:
    // 0x16e1ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_16e1f0:
    if (ctx->pc == 0x16E1F0u) {
        ctx->pc = 0x16E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1ECu;
        // 0x16e1f0: 0x31042  srl         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E1F4u;
        goto label_16e1f4;
    }
    ctx->pc = 0x16E1ECu;
    {
        const bool branch_taken_0x16e1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1ECu;
        // 0x16e1f0: 0x31042  srl         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e1ec) {
            ctx->pc = 0x16E204u;
            goto label_16e204;
        }
    }
    ctx->pc = 0x16E1F4u;
label_16e1f4:
    // 0x16e1f4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x16e1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_16e1f8:
    // 0x16e1f8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16e1f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16e1fc:
    // 0x16e1fc: 0x10000004  b           . + 4 + (0x4 << 2)
label_16e200:
    if (ctx->pc == 0x16E200u) {
        ctx->pc = 0x16E200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1FCu;
        // 0x16e200: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E204u;
        goto label_16e204;
    }
    ctx->pc = 0x16E1FCu;
    {
        const bool branch_taken_0x16e1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1FCu;
        // 0x16e200: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e1fc) {
            ctx->pc = 0x16E210u;
            goto label_16e210;
        }
    }
    ctx->pc = 0x16E204u;
label_16e204:
    // 0x16e204: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x16e204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_16e208:
    // 0x16e208: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16e208u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16e20c:
    // 0x16e20c: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x16e20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_16e210:
    // 0x16e210: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16e210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16e214:
    // 0x16e214: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x16e214u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_16e218:
    // 0x16e218: 0x2107a  dsrl        $v0, $v0, 1
    ctx->pc = 0x16e218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
label_16e21c:
    // 0x16e21c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x16e21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_16e220:
    // 0x16e220: 0x50400045  beql        $v0, $zero, . + 4 + (0x45 << 2)
label_16e224:
    if (ctx->pc == 0x16E224u) {
        ctx->pc = 0x16E224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E220u;
        // 0x16e224: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E228u;
        goto label_16e228;
    }
    ctx->pc = 0x16E220u;
    {
        const bool branch_taken_0x16e220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e220) {
            ctx->pc = 0x16E224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E220u;
            // 0x16e224: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E338u;
            goto label_16e338;
        }
    }
    ctx->pc = 0x16E228u;
label_16e228:
    // 0x16e228: 0x3c08002c  lui         $t0, 0x2C
    ctx->pc = 0x16e228u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)44 << 16));
label_16e22c:
    // 0x16e22c: 0x7ba502a0  lq          $a1, 0x2A0($sp)
    ctx->pc = 0x16e22cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 672)));
label_16e230:
    // 0x16e230: 0x250877b0  addiu       $t0, $t0, 0x77B0
    ctx->pc = 0x16e230u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30640));
label_16e234:
    // 0x16e234: 0x7ba602b0  lq          $a2, 0x2B0($sp)
    ctx->pc = 0x16e234u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 688)));
label_16e238:
    // 0x16e238: 0x2512ffe0  addiu       $s2, $t0, -0x20
    ctx->pc = 0x16e238u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967264));
label_16e23c:
    // 0x16e23c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16e23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16e240:
    // 0x16e240: 0x4600d306  mov.s       $f12, $f26
    ctx->pc = 0x16e240u;
    ctx->f[12] = FPU_MOV_S(ctx->f[26]);
label_16e244:
    // 0x16e244: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x16e244u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16e248:
    // 0x16e248: 0x2509fff0  addiu       $t1, $t0, -0x10
    ctx->pc = 0x16e248u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967280));
label_16e24c:
    // 0x16e24c: 0xc05bafa  jal         func_16EBE8
label_16e250:
    if (ctx->pc == 0x16E250u) {
        ctx->pc = 0x16E250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E24Cu;
        // 0x16e250: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E254u;
        goto label_16e254;
    }
    ctx->pc = 0x16E24Cu;
    SET_GPR_U32(ctx, 31, 0x16E254u);
    ctx->pc = 0x16E250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E24Cu;
    // 0x16e250: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EBE8u, 0x16E24Cu, 0x16E254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E254u;
label_16e254:
    // 0x16e254: 0x50400038  beql        $v0, $zero, . + 4 + (0x38 << 2)
label_16e258:
    if (ctx->pc == 0x16E258u) {
        ctx->pc = 0x16E258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E254u;
        // 0x16e258: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E25Cu;
        goto label_16e25c;
    }
    ctx->pc = 0x16E254u;
    {
        const bool branch_taken_0x16e254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e254) {
            ctx->pc = 0x16E258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E254u;
            // 0x16e258: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E338u;
            goto label_16e338;
        }
    }
    ctx->pc = 0x16E25Cu;
label_16e25c:
    // 0x16e25c: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x16e25cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_16e260:
    // 0x16e260: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x16e260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_16e264:
    // 0x16e264: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_16e268:
    if (ctx->pc == 0x16E268u) {
        ctx->pc = 0x16E268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E264u;
        // 0x16e268: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E26Cu;
        goto label_16e26c;
    }
    ctx->pc = 0x16E264u;
    {
        const bool branch_taken_0x16e264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e264) {
            ctx->pc = 0x16E268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E264u;
            // 0x16e268: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E2D4u;
            goto label_16e2d4;
        }
    }
    ctx->pc = 0x16E26Cu;
label_16e26c:
    // 0x16e26c: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x16e26cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
label_16e270:
    // 0x16e270: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x16e270u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_16e274:
    // 0x16e274: 0x4a1018  mult        $v0, $v0, $t2
    ctx->pc = 0x16e274u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16e278:
    // 0x16e278: 0x8e290024  lw          $t1, 0x24($s1)
    ctx->pc = 0x16e278u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_16e27c:
    // 0x16e27c: 0x8e26003c  lw          $a2, 0x3C($s1)
    ctx->pc = 0x16e27cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_16e280:
    // 0x16e280: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x16e280u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_16e284:
    // 0x16e284: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x16e284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_16e288:
    // 0x16e288: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x16e288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16e28c:
    // 0x16e28c: 0x8c87f180  lw          $a3, -0xE80($a0)
    ctx->pc = 0x16e28cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963584)));
label_16e290:
    // 0x16e290: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x16e290u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16e294:
    // 0x16e294: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x16e294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_16e298:
    // 0x16e298: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16e298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16e29c:
    // 0x16e29c: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x16e29cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_16e2a0:
    // 0x16e2a0: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x16e2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_16e2a4:
    // 0x16e2a4: 0x463018  mult        $a2, $v0, $a2
    ctx->pc = 0x16e2a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_16e2a8:
    // 0x16e2a8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x16e2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_16e2ac:
    // 0x16e2ac: 0xae43002c  sw          $v1, 0x2C($s2)
    ctx->pc = 0x16e2acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 3));
label_16e2b0:
    // 0x16e2b0: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x16e2b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_16e2b4:
    // 0x16e2b4: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x16e2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_16e2b8:
    // 0x16e2b8: 0x4a1818  mult        $v1, $v0, $t2
    ctx->pc = 0x16e2b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_16e2bc:
    // 0x16e2bc: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x16e2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_16e2c0:
    // 0x16e2c0: 0x94460002  lhu         $a2, 0x2($v0)
    ctx->pc = 0x16e2c0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_16e2c4:
    // 0x16e2c4: 0xc05b468  jal         func_16D1A0
label_16e2c8:
    if (ctx->pc == 0x16E2C8u) {
        ctx->pc = 0x16E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E2C4u;
        // 0x16e2c8: 0x30c60fff  andi        $a2, $a2, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E2CCu;
        goto label_16e2cc;
    }
    ctx->pc = 0x16E2C4u;
    SET_GPR_U32(ctx, 31, 0x16E2CCu);
    ctx->pc = 0x16E2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E2C4u;
    // 0x16e2c8: 0x30c60fff  andi        $a2, $a2, 0xFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4095);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D1A0u, 0x16E2C4u, 0x16E2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E2CCu;
label_16e2cc:
    // 0x16e2cc: 0x1000001a  b           . + 4 + (0x1A << 2)
label_16e2d0:
    if (ctx->pc == 0x16E2D0u) {
        ctx->pc = 0x16E2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E2CCu;
        // 0x16e2d0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E2D4u;
        goto label_16e2d4;
    }
    ctx->pc = 0x16E2CCu;
    {
        const bool branch_taken_0x16e2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E2CCu;
        // 0x16e2d0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e2cc) {
            ctx->pc = 0x16E338u;
            goto label_16e338;
        }
    }
    ctx->pc = 0x16E2D4u;
label_16e2d4:
    // 0x16e2d4: 0x240b000c  addiu       $t3, $zero, 0xC
    ctx->pc = 0x16e2d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_16e2d8:
    // 0x16e2d8: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x16e2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
label_16e2dc:
    // 0x16e2dc: 0x8e2a0028  lw          $t2, 0x28($s1)
    ctx->pc = 0x16e2dcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_16e2e0:
    // 0x16e2e0: 0x6b1818  mult        $v1, $v1, $t3
    ctx->pc = 0x16e2e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_16e2e4:
    // 0x16e2e4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x16e2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_16e2e8:
    // 0x16e2e8: 0x8c47f180  lw          $a3, -0xE80($v0)
    ctx->pc = 0x16e2e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963584)));
label_16e2ec:
    // 0x16e2ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x16e2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16e2f0:
    // 0x16e2f0: 0x8e26003c  lw          $a2, 0x3C($s1)
    ctx->pc = 0x16e2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_16e2f4:
    // 0x16e2f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16e2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16e2f8:
    // 0x16e2f8: 0x8e290018  lw          $t1, 0x18($s1)
    ctx->pc = 0x16e2f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_16e2fc:
    // 0x16e2fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x16e2fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16e300:
    // 0x16e300: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x16e300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_16e304:
    // 0x16e304: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x16e304u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_16e308:
    // 0x16e308: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x16e308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_16e30c:
    // 0x16e30c: 0x463018  mult        $a2, $v0, $a2
    ctx->pc = 0x16e30cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_16e310:
    // 0x16e310: 0x1264821  addu        $t1, $t1, $a2
    ctx->pc = 0x16e310u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
label_16e314:
    // 0x16e314: 0xae49002c  sw          $t1, 0x2C($s2)
    ctx->pc = 0x16e314u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 9));
label_16e318:
    // 0x16e318: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x16e318u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_16e31c:
    // 0x16e31c: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x16e31cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_16e320:
    // 0x16e320: 0x4b1818  mult        $v1, $v0, $t3
    ctx->pc = 0x16e320u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_16e324:
    // 0x16e324: 0x6a1021  addu        $v0, $v1, $t2
    ctx->pc = 0x16e324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_16e328:
    // 0x16e328: 0x94460002  lhu         $a2, 0x2($v0)
    ctx->pc = 0x16e328u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_16e32c:
    // 0x16e32c: 0xc05b468  jal         func_16D1A0
label_16e330:
    if (ctx->pc == 0x16E330u) {
        ctx->pc = 0x16E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E32Cu;
        // 0x16e330: 0x30c60fff  andi        $a2, $a2, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E334u;
        goto label_16e334;
    }
    ctx->pc = 0x16E32Cu;
    SET_GPR_U32(ctx, 31, 0x16E334u);
    ctx->pc = 0x16E330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E32Cu;
    // 0x16e330: 0x30c60fff  andi        $a2, $a2, 0xFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4095);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D1A0u, 0x16E32Cu, 0x16E334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E334u;
label_16e334:
    // 0x16e334: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x16e334u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_16e338:
    // 0x16e338: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x16e338u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_16e33c:
    // 0x16e33c: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
label_16e340:
    if (ctx->pc == 0x16E340u) {
        ctx->pc = 0x16E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E33Cu;
        // 0x16e340: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E344u;
        goto label_16e344;
    }
    ctx->pc = 0x16E33Cu;
    {
        const bool branch_taken_0x16e33c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E33Cu;
        // 0x16e340: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e33c) {
            ctx->pc = 0x16E1D8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16e1d8;
        }
    }
    ctx->pc = 0x16E344u;
label_16e344:
    // 0x16e344: 0x10000071  b           . + 4 + (0x71 << 2)
label_16e348:
    if (ctx->pc == 0x16E348u) {
        ctx->pc = 0x16E34Cu;
        goto label_16e34c;
    }
    ctx->pc = 0x16E344u;
    {
        const bool branch_taken_0x16e344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e344) {
            ctx->pc = 0x16E50Cu;
            goto label_16e50c;
        }
    }
    ctx->pc = 0x16E34Cu;
label_16e34c:
    // 0x16e34c: 0x12c0006f  beqz        $s6, . + 4 + (0x6F << 2)
label_16e350:
    if (ctx->pc == 0x16E350u) {
        ctx->pc = 0x16E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E34Cu;
        // 0x16e350: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E354u;
        goto label_16e354;
    }
    ctx->pc = 0x16E34Cu;
    {
        const bool branch_taken_0x16e34c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E34Cu;
        // 0x16e350: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e34c) {
            ctx->pc = 0x16E50Cu;
            goto label_16e50c;
        }
    }
    ctx->pc = 0x16E354u;
label_16e354:
    // 0x16e354: 0x0  nop
    ctx->pc = 0x16e354u;
    // NOP
label_16e358:
    // 0x16e358: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x16e358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_16e35c:
    // 0x16e35c: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x16e35cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_16e360:
    // 0x16e360: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x16e360u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16e364:
    // 0x16e364: 0x94e40000  lhu         $a0, 0x0($a3)
    ctx->pc = 0x16e364u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_16e368:
    // 0x16e368: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x16e368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_16e36c:
    // 0x16e36c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_16e370:
    if (ctx->pc == 0x16E370u) {
        ctx->pc = 0x16E370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E36Cu;
        // 0x16e370: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E374u;
        goto label_16e374;
    }
    ctx->pc = 0x16E36Cu;
    {
        const bool branch_taken_0x16e36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e36c) {
            ctx->pc = 0x16E370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E36Cu;
            // 0x16e370: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E388u;
            goto label_16e388;
        }
    }
    ctx->pc = 0x16E374u;
label_16e374:
    // 0x16e374: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x16e374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_16e378:
    // 0x16e378: 0x41042  srl         $v0, $a0, 1
    ctx->pc = 0x16e378u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_16e37c:
    // 0x16e37c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16e37cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16e380:
    // 0x16e380: 0x10000004  b           . + 4 + (0x4 << 2)
label_16e384:
    if (ctx->pc == 0x16E384u) {
        ctx->pc = 0x16E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E380u;
        // 0x16e384: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E388u;
        goto label_16e388;
    }
    ctx->pc = 0x16E380u;
    {
        const bool branch_taken_0x16e380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E380u;
        // 0x16e384: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e380) {
            ctx->pc = 0x16E394u;
            goto label_16e394;
        }
    }
    ctx->pc = 0x16E388u;
label_16e388:
    // 0x16e388: 0x41042  srl         $v0, $a0, 1
    ctx->pc = 0x16e388u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_16e38c:
    // 0x16e38c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16e38cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16e390:
    // 0x16e390: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x16e390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_16e394:
    // 0x16e394: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16e394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16e398:
    // 0x16e398: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x16e398u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_16e39c:
    // 0x16e39c: 0x2107a  dsrl        $v0, $v0, 1
    ctx->pc = 0x16e39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
label_16e3a0:
    // 0x16e3a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x16e3a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_16e3a4:
    // 0x16e3a4: 0x54400056  bnel        $v0, $zero, . + 4 + (0x56 << 2)
label_16e3a8:
    if (ctx->pc == 0x16E3A8u) {
        ctx->pc = 0x16E3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E3A4u;
        // 0x16e3a8: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E3ACu;
        goto label_16e3ac;
    }
    ctx->pc = 0x16E3A4u;
    {
        const bool branch_taken_0x16e3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e3a4) {
            ctx->pc = 0x16E3A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E3A4u;
            // 0x16e3a8: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E500u;
            goto label_16e500;
        }
    }
    ctx->pc = 0x16E3ACu;
label_16e3ac:
    // 0x16e3ac: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x16e3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_16e3b0:
    // 0x16e3b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_16e3b4:
    if (ctx->pc == 0x16E3B4u) {
        ctx->pc = 0x16E3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E3B0u;
        // 0x16e3b4: 0x41042  srl         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E3B8u;
        goto label_16e3b8;
    }
    ctx->pc = 0x16E3B0u;
    {
        const bool branch_taken_0x16e3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E3B0u;
        // 0x16e3b4: 0x41042  srl         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e3b0) {
            ctx->pc = 0x16E3C8u;
            goto label_16e3c8;
        }
    }
    ctx->pc = 0x16E3B8u;
label_16e3b8:
    // 0x16e3b8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x16e3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_16e3bc:
    // 0x16e3bc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16e3bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16e3c0:
    // 0x16e3c0: 0x10000004  b           . + 4 + (0x4 << 2)
label_16e3c4:
    if (ctx->pc == 0x16E3C4u) {
        ctx->pc = 0x16E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E3C0u;
        // 0x16e3c4: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E3C8u;
        goto label_16e3c8;
    }
    ctx->pc = 0x16E3C0u;
    {
        const bool branch_taken_0x16e3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E3C0u;
        // 0x16e3c4: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e3c0) {
            ctx->pc = 0x16E3D4u;
            goto label_16e3d4;
        }
    }
    ctx->pc = 0x16E3C8u;
label_16e3c8:
    // 0x16e3c8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x16e3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_16e3cc:
    // 0x16e3cc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16e3ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16e3d0:
    // 0x16e3d0: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x16e3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_16e3d4:
    // 0x16e3d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16e3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16e3d8:
    // 0x16e3d8: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x16e3d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_16e3dc:
    // 0x16e3dc: 0x30440fff  andi        $a0, $v0, 0xFFF
    ctx->pc = 0x16e3dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_16e3e0:
    // 0x16e3e0: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x16e3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_16e3e4:
    // 0x16e3e4: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x16e3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_16e3e8:
    // 0x16e3e8: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x16e3e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16e3ec:
    // 0x16e3ec: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x16e3ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_16e3f0:
    // 0x16e3f0: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_16e3f4:
    if (ctx->pc == 0x16E3F4u) {
        ctx->pc = 0x16E3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E3F0u;
        // 0x16e3f4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E3F8u;
        goto label_16e3f8;
    }
    ctx->pc = 0x16E3F0u;
    {
        const bool branch_taken_0x16e3f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E3F0u;
        // 0x16e3f4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e3f0) {
            ctx->pc = 0x16E418u;
            goto label_16e418;
        }
    }
    ctx->pc = 0x16E3F8u;
label_16e3f8:
    // 0x16e3f8: 0x8c42bcfc  lw          $v0, -0x4304($v0)
    ctx->pc = 0x16e3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950140)));
label_16e3fc:
    // 0x16e3fc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x16e3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_16e400:
    // 0x16e400: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x16e400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_16e404:
    // 0x16e404: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x16e404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16e408:
    // 0x16e408: 0x8c63f174  lw          $v1, -0xE8C($v1)
    ctx->pc = 0x16e408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963572)));
label_16e40c:
    // 0x16e40c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x16e40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_16e410:
    // 0x16e410: 0x5440003b  bnel        $v0, $zero, . + 4 + (0x3B << 2)
label_16e414:
    if (ctx->pc == 0x16E414u) {
        ctx->pc = 0x16E414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E410u;
        // 0x16e414: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E418u;
        goto label_16e418;
    }
    ctx->pc = 0x16E410u;
    {
        const bool branch_taken_0x16e410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e410) {
            ctx->pc = 0x16E414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E410u;
            // 0x16e414: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E500u;
            goto label_16e500;
        }
    }
    ctx->pc = 0x16E418u;
label_16e418:
    // 0x16e418: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x16e418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_16e41c:
    // 0x16e41c: 0x7ba502a0  lq          $a1, 0x2A0($sp)
    ctx->pc = 0x16e41cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 672)));
label_16e420:
    // 0x16e420: 0x245377b0  addiu       $s3, $v0, 0x77B0
    ctx->pc = 0x16e420u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 30640));
label_16e424:
    // 0x16e424: 0x7ba602b0  lq          $a2, 0x2B0($sp)
    ctx->pc = 0x16e424u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 688)));
label_16e428:
    // 0x16e428: 0x2672ffe0  addiu       $s2, $s3, -0x20
    ctx->pc = 0x16e428u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967264));
label_16e42c:
    // 0x16e42c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16e42cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16e430:
    // 0x16e430: 0x4600d306  mov.s       $f12, $f26
    ctx->pc = 0x16e430u;
    ctx->f[12] = FPU_MOV_S(ctx->f[26]);
label_16e434:
    // 0x16e434: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x16e434u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_16e438:
    // 0x16e438: 0x2669fff0  addiu       $t1, $s3, -0x10
    ctx->pc = 0x16e438u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967280));
label_16e43c:
    // 0x16e43c: 0xc05bafa  jal         func_16EBE8
label_16e440:
    if (ctx->pc == 0x16E440u) {
        ctx->pc = 0x16E440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E43Cu;
        // 0x16e440: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E444u;
        goto label_16e444;
    }
    ctx->pc = 0x16E43Cu;
    SET_GPR_U32(ctx, 31, 0x16E444u);
    ctx->pc = 0x16E440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E43Cu;
    // 0x16e440: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EBE8u, 0x16E43Cu, 0x16E444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E444u;
label_16e444:
    // 0x16e444: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
label_16e448:
    if (ctx->pc == 0x16E448u) {
        ctx->pc = 0x16E448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E444u;
        // 0x16e448: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E44Cu;
        goto label_16e44c;
    }
    ctx->pc = 0x16E444u;
    {
        const bool branch_taken_0x16e444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e444) {
            ctx->pc = 0x16E448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E444u;
            // 0x16e448: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E500u;
            goto label_16e500;
        }
    }
    ctx->pc = 0x16E44Cu;
label_16e44c:
    // 0x16e44c: 0xae50002c  sw          $s0, 0x2C($s2)
    ctx->pc = 0x16e44cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 16));
label_16e450:
    // 0x16e450: 0x8fa4026c  lw          $a0, 0x26C($sp)
    ctx->pc = 0x16e450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 620)));
label_16e454:
    // 0x16e454: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_16e458:
    if (ctx->pc == 0x16E458u) {
        ctx->pc = 0x16E458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E454u;
        // 0x16e458: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E45Cu;
        goto label_16e45c;
    }
    ctx->pc = 0x16E454u;
    {
        const bool branch_taken_0x16e454 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E454u;
        // 0x16e458: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e454) {
            ctx->pc = 0x16E480u;
            goto label_16e480;
        }
    }
    ctx->pc = 0x16E45Cu;
label_16e45c:
    // 0x16e45c: 0x8c42f178  lw          $v0, -0xE88($v0)
    ctx->pc = 0x16e45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963576)));
label_16e460:
    // 0x16e460: 0x40f809  jalr        $v0
label_16e464:
    if (ctx->pc == 0x16E464u) {
        ctx->pc = 0x16E468u;
        goto label_16e468;
    }
    ctx->pc = 0x16E460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16E468u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E460u, 0x16E468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16E468u;
label_16e468:
    // 0x16e468: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x16e468u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16e46c:
    // 0x16e46c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x16e46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_16e470:
    // 0x16e470: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
label_16e474:
    if (ctx->pc == 0x16E474u) {
        ctx->pc = 0x16E474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E470u;
        // 0x16e474: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E478u;
        goto label_16e478;
    }
    ctx->pc = 0x16E470u;
    {
        const bool branch_taken_0x16e470 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16E474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E470u;
        // 0x16e474: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e470) {
            ctx->pc = 0x16E4FCu;
            goto label_16e4fc;
        }
    }
    ctx->pc = 0x16E478u;
label_16e478:
    // 0x16e478: 0x10620045  beq         $v1, $v0, . + 4 + (0x45 << 2)
label_16e47c:
    if (ctx->pc == 0x16E47Cu) {
        ctx->pc = 0x16E47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E478u;
        // 0x16e47c: 0x7bb00350  lq          $s0, 0x350($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 848)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E480u;
        goto label_16e480;
    }
    ctx->pc = 0x16E478u;
    {
        const bool branch_taken_0x16e478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16E47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E478u;
        // 0x16e47c: 0x7bb00350  lq          $s0, 0x350($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e478) {
            ctx->pc = 0x16E590u;
            goto label_16e590;
        }
    }
    ctx->pc = 0x16E480u;
label_16e480:
    // 0x16e480: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x16e480u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16e484:
    // 0x16e484: 0x13c0001d  beqz        $fp, . + 4 + (0x1D << 2)
label_16e488:
    if (ctx->pc == 0x16E488u) {
        ctx->pc = 0x16E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E484u;
        // 0x16e488: 0xafa70260  sw          $a3, 0x260($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E48Cu;
        goto label_16e48c;
    }
    ctx->pc = 0x16E484u;
    {
        const bool branch_taken_0x16e484 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E484u;
        // 0x16e488: 0xafa70260  sw          $a3, 0x260($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e484) {
            ctx->pc = 0x16E4FCu;
            goto label_16e4fc;
        }
    }
    ctx->pc = 0x16E48Cu;
label_16e48c:
    // 0x16e48c: 0xc6410020  lwc1        $f1, 0x20($s2)
    ctx->pc = 0x16e48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_16e490:
    // 0x16e490: 0x46180834  c.lt.s      $f1, $f24
    ctx->pc = 0x16e490u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16e494:
    // 0x16e494: 0x0  nop
    ctx->pc = 0x16e494u;
    // NOP
label_16e498:
    // 0x16e498: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
label_16e49c:
    if (ctx->pc == 0x16E49Cu) {
        ctx->pc = 0x16E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E498u;
        // 0x16e49c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E4A0u;
        goto label_16e4a0;
    }
    ctx->pc = 0x16E498u;
    {
        const bool branch_taken_0x16e498 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16e498) {
            ctx->pc = 0x16E49Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E498u;
            // 0x16e49c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E500u;
            goto label_16e500;
        }
    }
    ctx->pc = 0x16E4A0u;
label_16e4a0:
    // 0x16e4a0: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x16e4a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
label_16e4a4:
    // 0x16e4a4: 0x3421be77  ori         $at, $at, 0xBE77
    ctx->pc = 0x16e4a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)48759);
label_16e4a8:
    // 0x16e4a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x16e4a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_16e4ac:
    // 0x16e4ac: 0x4600c802  mul.s       $f0, $f25, $f0
    ctx->pc = 0x16e4acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
label_16e4b0:
    // 0x16e4b0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x16e4b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16e4b4:
    // 0x16e4b4: 0x0  nop
    ctx->pc = 0x16e4b4u;
    // NOP
label_16e4b8:
    // 0x16e4b8: 0x45020011  bc1fl       . + 4 + (0x11 << 2)
label_16e4bc:
    if (ctx->pc == 0x16E4BCu) {
        ctx->pc = 0x16E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E4B8u;
        // 0x16e4bc: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E4C0u;
        goto label_16e4c0;
    }
    ctx->pc = 0x16E4B8u;
    {
        const bool branch_taken_0x16e4b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16e4b8) {
            ctx->pc = 0x16E4BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E4B8u;
            // 0x16e4bc: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E500u;
            goto label_16e500;
        }
    }
    ctx->pc = 0x16E4C0u;
label_16e4c0:
    // 0x16e4c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x16e4c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_16e4c4:
    // 0x16e4c4: 0x342120c5  ori         $at, $at, 0x20C5
    ctx->pc = 0x16e4c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8389);
label_16e4c8:
    // 0x16e4c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x16e4c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_16e4cc:
    // 0x16e4cc: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x16e4ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
label_16e4d0:
    // 0x16e4d0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x16e4d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16e4d4:
    // 0x16e4d4: 0x0  nop
    ctx->pc = 0x16e4d4u;
    // NOP
label_16e4d8:
    // 0x16e4d8: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
label_16e4dc:
    if (ctx->pc == 0x16E4DCu) {
        ctx->pc = 0x16E4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E4D8u;
        // 0x16e4dc: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E4E0u;
        goto label_16e4e0;
    }
    ctx->pc = 0x16E4D8u;
    {
        const bool branch_taken_0x16e4d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16e4d8) {
            ctx->pc = 0x16E4DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E4D8u;
            // 0x16e4dc: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E500u;
            goto label_16e500;
        }
    }
    ctx->pc = 0x16E4E0u;
label_16e4e0:
    // 0x16e4e0: 0x7a73ffe0  lq          $s3, -0x20($s3)
    ctx->pc = 0x16e4e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 19), 4294967264)));
label_16e4e4:
    // 0x16e4e4: 0x46000e06  mov.s       $f24, $f1
    ctx->pc = 0x16e4e4u;
    ctx->f[24] = FPU_MOV_S(ctx->f[1]);
label_16e4e8:
    // 0x16e4e8: 0x7fb30270  sq          $s3, 0x270($sp)
    ctx->pc = 0x16e4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 19));
label_16e4ec:
    // 0x16e4ec: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x16e4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_16e4f0:
    // 0x16e4f0: 0xafa20290  sw          $v0, 0x290($sp)
    ctx->pc = 0x16e4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 656), GPR_U32(ctx, 2));
label_16e4f4:
    // 0x16e4f4: 0x7a520010  lq          $s2, 0x10($s2)
    ctx->pc = 0x16e4f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 18), 16)));
label_16e4f8:
    // 0x16e4f8: 0x7fb20280  sq          $s2, 0x280($sp)
    ctx->pc = 0x16e4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 18));
label_16e4fc:
    // 0x16e4fc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x16e4fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_16e500:
    // 0x16e500: 0x2b6102b  sltu        $v0, $s5, $s6
    ctx->pc = 0x16e500u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_16e504:
    // 0x16e504: 0x1440ff94  bnez        $v0, . + 4 + (-0x6C << 2)
label_16e508:
    if (ctx->pc == 0x16E508u) {
        ctx->pc = 0x16E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E504u;
        // 0x16e508: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E50Cu;
        goto label_16e50c;
    }
    ctx->pc = 0x16E504u;
    {
        const bool branch_taken_0x16e504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E504u;
        // 0x16e508: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e504) {
            ctx->pc = 0x16E358u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16e358;
        }
    }
    ctx->pc = 0x16E50Cu;
label_16e50c:
    // 0x16e50c: 0x13c00005  beqz        $fp, . + 4 + (0x5 << 2)
label_16e510:
    if (ctx->pc == 0x16E510u) {
        ctx->pc = 0x16E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E50Cu;
        // 0x16e510: 0x3c03002b  lui         $v1, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E514u;
        goto label_16e514;
    }
    ctx->pc = 0x16E50Cu;
    {
        const bool branch_taken_0x16e50c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E50Cu;
        // 0x16e510: 0x3c03002b  lui         $v1, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e50c) {
            ctx->pc = 0x16E524u;
            goto label_16e524;
        }
    }
    ctx->pc = 0x16E514u;
label_16e514:
    // 0x16e514: 0xc4602450  lwc1        $f0, 0x2450($v1)
    ctx->pc = 0x16e514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 9296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16e518:
    // 0x16e518: 0x4600c034  c.lt.s      $f24, $f0
    ctx->pc = 0x16e518u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16e51c:
    // 0x16e51c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
label_16e520:
    if (ctx->pc == 0x16E520u) {
        ctx->pc = 0x16E524u;
        goto label_16e524;
    }
    ctx->pc = 0x16E51Cu;
    {
        const bool branch_taken_0x16e51c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16e51c) {
            ctx->pc = 0x16E54Cu;
            goto label_16e54c;
        }
    }
    ctx->pc = 0x16E524u;
label_16e524:
    // 0x16e524: 0x12e00009  beqz        $s7, . + 4 + (0x9 << 2)
label_16e528:
    if (ctx->pc == 0x16E528u) {
        ctx->pc = 0x16E528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E524u;
        // 0x16e528: 0x8fa30264  lw          $v1, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E52Cu;
        goto label_16e52c;
    }
    ctx->pc = 0x16E524u;
    {
        const bool branch_taken_0x16e524 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E524u;
        // 0x16e528: 0x8fa30264  lw          $v1, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e524) {
            ctx->pc = 0x16E54Cu;
            goto label_16e54c;
        }
    }
    ctx->pc = 0x16E52Cu;
label_16e52c:
    // 0x16e52c: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x16e52cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_16e530:
    // 0x16e530: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x16e530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_16e534:
    // 0x16e534: 0x600013  mtlo        $v1
    ctx->pc = 0x16e534u;
    ctx->lo = GPR_U64(ctx, 3);
label_16e538:
    // 0x16e538: 0x72e21000  madd        $v0, $s7, $v0
    ctx->pc = 0x16e538u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16e53c:
    // 0x16e53c: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x16e53cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_16e540:
    // 0x16e540: 0xc4590000  lwc1        $f25, 0x0($v0)
    ctx->pc = 0x16e540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_16e544:
    // 0x16e544: 0x1000fee2  b           . + 4 + (-0x11E << 2)
label_16e548:
    if (ctx->pc == 0x16E548u) {
        ctx->pc = 0x16E548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E544u;
        // 0x16e548: 0xc4560004  lwc1        $f22, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E54Cu;
        goto label_16e54c;
    }
    ctx->pc = 0x16E544u;
    {
        const bool branch_taken_0x16e544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E544u;
        // 0x16e548: 0xc4560004  lwc1        $f22, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e544) {
            ctx->pc = 0x16E0D0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16e0d0;
        }
    }
    ctx->pc = 0x16E54Cu;
label_16e54c:
    // 0x16e54c: 0x13c0000e  beqz        $fp, . + 4 + (0xE << 2)
label_16e550:
    if (ctx->pc == 0x16E550u) {
        ctx->pc = 0x16E550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E54Cu;
        // 0x16e550: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E554u;
        goto label_16e554;
    }
    ctx->pc = 0x16E54Cu;
    {
        const bool branch_taken_0x16e54c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E54Cu;
        // 0x16e550: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e54c) {
            ctx->pc = 0x16E588u;
            goto label_16e588;
        }
    }
    ctx->pc = 0x16E554u;
label_16e554:
    // 0x16e554: 0xc4402450  lwc1        $f0, 0x2450($v0)
    ctx->pc = 0x16e554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 9296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16e558:
    // 0x16e558: 0x4600c034  c.lt.s      $f24, $f0
    ctx->pc = 0x16e558u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16e55c:
    // 0x16e55c: 0x0  nop
    ctx->pc = 0x16e55cu;
    // NOP
label_16e560:
    // 0x16e560: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_16e564:
    if (ctx->pc == 0x16E564u) {
        ctx->pc = 0x16E564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E560u;
        // 0x16e564: 0x8fa40290  lw          $a0, 0x290($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 656)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E568u;
        goto label_16e568;
    }
    ctx->pc = 0x16E560u;
    {
        const bool branch_taken_0x16e560 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16E564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E560u;
        // 0x16e564: 0x8fa40290  lw          $a0, 0x290($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e560) {
            ctx->pc = 0x16E588u;
            goto label_16e588;
        }
    }
    ctx->pc = 0x16E568u;
label_16e568:
    // 0x16e568: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x16e568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_16e56c:
    // 0x16e56c: 0x24427790  addiu       $v0, $v0, 0x7790
    ctx->pc = 0x16e56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
label_16e570:
    // 0x16e570: 0xac44002c  sw          $a0, 0x2C($v0)
    ctx->pc = 0x16e570u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 4));
label_16e574:
    // 0x16e574: 0xe4580020  swc1        $f24, 0x20($v0)
    ctx->pc = 0x16e574u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
label_16e578:
    // 0x16e578: 0x7ba70270  lq          $a3, 0x270($sp)
    ctx->pc = 0x16e578u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 624)));
label_16e57c:
    // 0x16e57c: 0x7c470000  sq          $a3, 0x0($v0)
    ctx->pc = 0x16e57cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 7));
label_16e580:
    // 0x16e580: 0x7ba30280  lq          $v1, 0x280($sp)
    ctx->pc = 0x16e580u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 640)));
label_16e584:
    // 0x16e584: 0x7c430010  sq          $v1, 0x10($v0)
    ctx->pc = 0x16e584u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 3));
label_16e588:
    // 0x16e588: 0x8fa20260  lw          $v0, 0x260($sp)
    ctx->pc = 0x16e588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
label_16e58c:
    // 0x16e58c: 0x7bb00350  lq          $s0, 0x350($sp)
    ctx->pc = 0x16e58cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 848)));
label_16e590:
    // 0x16e590: 0x7bb10340  lq          $s1, 0x340($sp)
    ctx->pc = 0x16e590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 832)));
label_16e594:
    // 0x16e594: 0x7bb20330  lq          $s2, 0x330($sp)
    ctx->pc = 0x16e594u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 816)));
label_16e598:
    // 0x16e598: 0x7bb30320  lq          $s3, 0x320($sp)
    ctx->pc = 0x16e598u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 800)));
label_16e59c:
    // 0x16e59c: 0x7bb40310  lq          $s4, 0x310($sp)
    ctx->pc = 0x16e59cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 784)));
label_16e5a0:
    // 0x16e5a0: 0x7bb50300  lq          $s5, 0x300($sp)
    ctx->pc = 0x16e5a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 768)));
label_16e5a4:
    // 0x16e5a4: 0x7bb602f0  lq          $s6, 0x2F0($sp)
    ctx->pc = 0x16e5a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 752)));
label_16e5a8:
    // 0x16e5a8: 0x7bb702e0  lq          $s7, 0x2E0($sp)
    ctx->pc = 0x16e5a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 736)));
label_16e5ac:
    // 0x16e5ac: 0x7bbe02d0  lq          $fp, 0x2D0($sp)
    ctx->pc = 0x16e5acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 720)));
label_16e5b0:
    // 0x16e5b0: 0xdfbf02c0  ld          $ra, 0x2C0($sp)
    ctx->pc = 0x16e5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 704)));
label_16e5b4:
    // 0x16e5b4: 0xc7bd03a8  lwc1        $f29, 0x3A8($sp)
    ctx->pc = 0x16e5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 936)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
label_16e5b8:
    // 0x16e5b8: 0xc7bc03a0  lwc1        $f28, 0x3A0($sp)
    ctx->pc = 0x16e5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 928)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
label_16e5bc:
    // 0x16e5bc: 0xc7bb0398  lwc1        $f27, 0x398($sp)
    ctx->pc = 0x16e5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 920)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
label_16e5c0:
    // 0x16e5c0: 0xc7ba0390  lwc1        $f26, 0x390($sp)
    ctx->pc = 0x16e5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 912)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
label_16e5c4:
    // 0x16e5c4: 0xc7b90388  lwc1        $f25, 0x388($sp)
    ctx->pc = 0x16e5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 904)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_16e5c8:
    // 0x16e5c8: 0xc7b80380  lwc1        $f24, 0x380($sp)
    ctx->pc = 0x16e5c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 896)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_16e5cc:
    // 0x16e5cc: 0xc7b70378  lwc1        $f23, 0x378($sp)
    ctx->pc = 0x16e5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 888)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_16e5d0:
    // 0x16e5d0: 0xc7b60370  lwc1        $f22, 0x370($sp)
    ctx->pc = 0x16e5d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 880)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_16e5d4:
    // 0x16e5d4: 0xc7b50368  lwc1        $f21, 0x368($sp)
    ctx->pc = 0x16e5d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_16e5d8:
    // 0x16e5d8: 0xc7b40360  lwc1        $f20, 0x360($sp)
    ctx->pc = 0x16e5d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_16e5dc:
    // 0x16e5dc: 0x3e00008  jr          $ra
label_16e5e0:
    if (ctx->pc == 0x16E5E0u) {
        ctx->pc = 0x16E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E5DCu;
        // 0x16e5e0: 0x27bd03b0  addiu       $sp, $sp, 0x3B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 944));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16E5E4u;
        goto label_16e5e4;
    }
    ctx->pc = 0x16E5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E5DCu;
        // 0x16e5e0: 0x27bd03b0  addiu       $sp, $sp, 0x3B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 944));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E5E4u;
label_16e5e4:
    // 0x16e5e4: 0x0  nop
    ctx->pc = 0x16e5e4u;
    // NOP
    ctx->pc = 0x16e5e8u;
}
