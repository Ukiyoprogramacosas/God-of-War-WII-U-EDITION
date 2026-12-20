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

// Function: func_0019A028
// Address: 0x19a028 - 0x19b140
void func_0019A028_0x19a028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019A028_0x19a028");
#endif

    switch (ctx->pc) {
        case 0x19a028u: goto label_19a028;
        case 0x19a02cu: goto label_19a02c;
        case 0x19a030u: goto label_19a030;
        case 0x19a034u: goto label_19a034;
        case 0x19a038u: goto label_19a038;
        case 0x19a03cu: goto label_19a03c;
        case 0x19a040u: goto label_19a040;
        case 0x19a044u: goto label_19a044;
        case 0x19a048u: goto label_19a048;
        case 0x19a04cu: goto label_19a04c;
        case 0x19a050u: goto label_19a050;
        case 0x19a054u: goto label_19a054;
        case 0x19a058u: goto label_19a058;
        case 0x19a05cu: goto label_19a05c;
        case 0x19a060u: goto label_19a060;
        case 0x19a064u: goto label_19a064;
        case 0x19a068u: goto label_19a068;
        case 0x19a06cu: goto label_19a06c;
        case 0x19a070u: goto label_19a070;
        case 0x19a074u: goto label_19a074;
        case 0x19a078u: goto label_19a078;
        case 0x19a07cu: goto label_19a07c;
        case 0x19a080u: goto label_19a080;
        case 0x19a084u: goto label_19a084;
        case 0x19a088u: goto label_19a088;
        case 0x19a08cu: goto label_19a08c;
        case 0x19a090u: goto label_19a090;
        case 0x19a094u: goto label_19a094;
        case 0x19a098u: goto label_19a098;
        case 0x19a09cu: goto label_19a09c;
        case 0x19a0a0u: goto label_19a0a0;
        case 0x19a0a4u: goto label_19a0a4;
        case 0x19a0a8u: goto label_19a0a8;
        case 0x19a0acu: goto label_19a0ac;
        case 0x19a0b0u: goto label_19a0b0;
        case 0x19a0b4u: goto label_19a0b4;
        case 0x19a0b8u: goto label_19a0b8;
        case 0x19a0bcu: goto label_19a0bc;
        case 0x19a0c0u: goto label_19a0c0;
        case 0x19a0c4u: goto label_19a0c4;
        case 0x19a0c8u: goto label_19a0c8;
        case 0x19a0ccu: goto label_19a0cc;
        case 0x19a0d0u: goto label_19a0d0;
        case 0x19a0d4u: goto label_19a0d4;
        case 0x19a0d8u: goto label_19a0d8;
        case 0x19a0dcu: goto label_19a0dc;
        case 0x19a0e0u: goto label_19a0e0;
        case 0x19a0e4u: goto label_19a0e4;
        case 0x19a0e8u: goto label_19a0e8;
        case 0x19a0ecu: goto label_19a0ec;
        case 0x19a0f0u: goto label_19a0f0;
        case 0x19a0f4u: goto label_19a0f4;
        case 0x19a0f8u: goto label_19a0f8;
        case 0x19a0fcu: goto label_19a0fc;
        case 0x19a100u: goto label_19a100;
        case 0x19a104u: goto label_19a104;
        case 0x19a108u: goto label_19a108;
        case 0x19a10cu: goto label_19a10c;
        case 0x19a110u: goto label_19a110;
        case 0x19a114u: goto label_19a114;
        case 0x19a118u: goto label_19a118;
        case 0x19a11cu: goto label_19a11c;
        case 0x19a120u: goto label_19a120;
        case 0x19a124u: goto label_19a124;
        case 0x19a128u: goto label_19a128;
        case 0x19a12cu: goto label_19a12c;
        case 0x19a130u: goto label_19a130;
        case 0x19a134u: goto label_19a134;
        case 0x19a138u: goto label_19a138;
        case 0x19a13cu: goto label_19a13c;
        case 0x19a140u: goto label_19a140;
        case 0x19a144u: goto label_19a144;
        case 0x19a148u: goto label_19a148;
        case 0x19a14cu: goto label_19a14c;
        case 0x19a150u: goto label_19a150;
        case 0x19a154u: goto label_19a154;
        case 0x19a158u: goto label_19a158;
        case 0x19a15cu: goto label_19a15c;
        case 0x19a160u: goto label_19a160;
        case 0x19a164u: goto label_19a164;
        case 0x19a168u: goto label_19a168;
        case 0x19a16cu: goto label_19a16c;
        case 0x19a170u: goto label_19a170;
        case 0x19a174u: goto label_19a174;
        case 0x19a178u: goto label_19a178;
        case 0x19a17cu: goto label_19a17c;
        case 0x19a180u: goto label_19a180;
        case 0x19a184u: goto label_19a184;
        case 0x19a188u: goto label_19a188;
        case 0x19a18cu: goto label_19a18c;
        case 0x19a190u: goto label_19a190;
        case 0x19a194u: goto label_19a194;
        case 0x19a198u: goto label_19a198;
        case 0x19a19cu: goto label_19a19c;
        case 0x19a1a0u: goto label_19a1a0;
        case 0x19a1a4u: goto label_19a1a4;
        case 0x19a1a8u: goto label_19a1a8;
        case 0x19a1acu: goto label_19a1ac;
        case 0x19a1b0u: goto label_19a1b0;
        case 0x19a1b4u: goto label_19a1b4;
        case 0x19a1b8u: goto label_19a1b8;
        case 0x19a1bcu: goto label_19a1bc;
        case 0x19a1c0u: goto label_19a1c0;
        case 0x19a1c4u: goto label_19a1c4;
        case 0x19a1c8u: goto label_19a1c8;
        case 0x19a1ccu: goto label_19a1cc;
        case 0x19a1d0u: goto label_19a1d0;
        case 0x19a1d4u: goto label_19a1d4;
        case 0x19a1d8u: goto label_19a1d8;
        case 0x19a1dcu: goto label_19a1dc;
        case 0x19a1e0u: goto label_19a1e0;
        case 0x19a1e4u: goto label_19a1e4;
        case 0x19a1e8u: goto label_19a1e8;
        case 0x19a1ecu: goto label_19a1ec;
        case 0x19a1f0u: goto label_19a1f0;
        case 0x19a1f4u: goto label_19a1f4;
        case 0x19a1f8u: goto label_19a1f8;
        case 0x19a1fcu: goto label_19a1fc;
        case 0x19a200u: goto label_19a200;
        case 0x19a204u: goto label_19a204;
        case 0x19a208u: goto label_19a208;
        case 0x19a20cu: goto label_19a20c;
        case 0x19a210u: goto label_19a210;
        case 0x19a214u: goto label_19a214;
        case 0x19a218u: goto label_19a218;
        case 0x19a21cu: goto label_19a21c;
        case 0x19a220u: goto label_19a220;
        case 0x19a224u: goto label_19a224;
        case 0x19a228u: goto label_19a228;
        case 0x19a22cu: goto label_19a22c;
        case 0x19a230u: goto label_19a230;
        case 0x19a234u: goto label_19a234;
        case 0x19a238u: goto label_19a238;
        case 0x19a23cu: goto label_19a23c;
        case 0x19a240u: goto label_19a240;
        case 0x19a244u: goto label_19a244;
        case 0x19a248u: goto label_19a248;
        case 0x19a24cu: goto label_19a24c;
        case 0x19a250u: goto label_19a250;
        case 0x19a254u: goto label_19a254;
        case 0x19a258u: goto label_19a258;
        case 0x19a25cu: goto label_19a25c;
        case 0x19a260u: goto label_19a260;
        case 0x19a264u: goto label_19a264;
        case 0x19a268u: goto label_19a268;
        case 0x19a26cu: goto label_19a26c;
        case 0x19a270u: goto label_19a270;
        case 0x19a274u: goto label_19a274;
        case 0x19a278u: goto label_19a278;
        case 0x19a27cu: goto label_19a27c;
        case 0x19a280u: goto label_19a280;
        case 0x19a284u: goto label_19a284;
        case 0x19a288u: goto label_19a288;
        case 0x19a28cu: goto label_19a28c;
        case 0x19a290u: goto label_19a290;
        case 0x19a294u: goto label_19a294;
        case 0x19a298u: goto label_19a298;
        case 0x19a29cu: goto label_19a29c;
        case 0x19a2a0u: goto label_19a2a0;
        case 0x19a2a4u: goto label_19a2a4;
        case 0x19a2a8u: goto label_19a2a8;
        case 0x19a2acu: goto label_19a2ac;
        case 0x19a2b0u: goto label_19a2b0;
        case 0x19a2b4u: goto label_19a2b4;
        case 0x19a2b8u: goto label_19a2b8;
        case 0x19a2bcu: goto label_19a2bc;
        case 0x19a2c0u: goto label_19a2c0;
        case 0x19a2c4u: goto label_19a2c4;
        case 0x19a2c8u: goto label_19a2c8;
        case 0x19a2ccu: goto label_19a2cc;
        case 0x19a2d0u: goto label_19a2d0;
        case 0x19a2d4u: goto label_19a2d4;
        case 0x19a2d8u: goto label_19a2d8;
        case 0x19a2dcu: goto label_19a2dc;
        case 0x19a2e0u: goto label_19a2e0;
        case 0x19a2e4u: goto label_19a2e4;
        case 0x19a2e8u: goto label_19a2e8;
        case 0x19a2ecu: goto label_19a2ec;
        case 0x19a2f0u: goto label_19a2f0;
        case 0x19a2f4u: goto label_19a2f4;
        case 0x19a2f8u: goto label_19a2f8;
        case 0x19a2fcu: goto label_19a2fc;
        case 0x19a300u: goto label_19a300;
        case 0x19a304u: goto label_19a304;
        case 0x19a308u: goto label_19a308;
        case 0x19a30cu: goto label_19a30c;
        case 0x19a310u: goto label_19a310;
        case 0x19a314u: goto label_19a314;
        case 0x19a318u: goto label_19a318;
        case 0x19a31cu: goto label_19a31c;
        case 0x19a320u: goto label_19a320;
        case 0x19a324u: goto label_19a324;
        case 0x19a328u: goto label_19a328;
        case 0x19a32cu: goto label_19a32c;
        case 0x19a330u: goto label_19a330;
        case 0x19a334u: goto label_19a334;
        case 0x19a338u: goto label_19a338;
        case 0x19a33cu: goto label_19a33c;
        case 0x19a340u: goto label_19a340;
        case 0x19a344u: goto label_19a344;
        case 0x19a348u: goto label_19a348;
        case 0x19a34cu: goto label_19a34c;
        case 0x19a350u: goto label_19a350;
        case 0x19a354u: goto label_19a354;
        case 0x19a358u: goto label_19a358;
        case 0x19a35cu: goto label_19a35c;
        case 0x19a360u: goto label_19a360;
        case 0x19a364u: goto label_19a364;
        case 0x19a368u: goto label_19a368;
        case 0x19a36cu: goto label_19a36c;
        case 0x19a370u: goto label_19a370;
        case 0x19a374u: goto label_19a374;
        case 0x19a378u: goto label_19a378;
        case 0x19a37cu: goto label_19a37c;
        case 0x19a380u: goto label_19a380;
        case 0x19a384u: goto label_19a384;
        case 0x19a388u: goto label_19a388;
        case 0x19a38cu: goto label_19a38c;
        case 0x19a390u: goto label_19a390;
        case 0x19a394u: goto label_19a394;
        case 0x19a398u: goto label_19a398;
        case 0x19a39cu: goto label_19a39c;
        case 0x19a3a0u: goto label_19a3a0;
        case 0x19a3a4u: goto label_19a3a4;
        case 0x19a3a8u: goto label_19a3a8;
        case 0x19a3acu: goto label_19a3ac;
        case 0x19a3b0u: goto label_19a3b0;
        case 0x19a3b4u: goto label_19a3b4;
        case 0x19a3b8u: goto label_19a3b8;
        case 0x19a3bcu: goto label_19a3bc;
        case 0x19a3c0u: goto label_19a3c0;
        case 0x19a3c4u: goto label_19a3c4;
        case 0x19a3c8u: goto label_19a3c8;
        case 0x19a3ccu: goto label_19a3cc;
        case 0x19a3d0u: goto label_19a3d0;
        case 0x19a3d4u: goto label_19a3d4;
        case 0x19a3d8u: goto label_19a3d8;
        case 0x19a3dcu: goto label_19a3dc;
        case 0x19a3e0u: goto label_19a3e0;
        case 0x19a3e4u: goto label_19a3e4;
        case 0x19a3e8u: goto label_19a3e8;
        case 0x19a3ecu: goto label_19a3ec;
        case 0x19a3f0u: goto label_19a3f0;
        case 0x19a3f4u: goto label_19a3f4;
        case 0x19a3f8u: goto label_19a3f8;
        case 0x19a3fcu: goto label_19a3fc;
        case 0x19a400u: goto label_19a400;
        case 0x19a404u: goto label_19a404;
        case 0x19a408u: goto label_19a408;
        case 0x19a40cu: goto label_19a40c;
        case 0x19a410u: goto label_19a410;
        case 0x19a414u: goto label_19a414;
        case 0x19a418u: goto label_19a418;
        case 0x19a41cu: goto label_19a41c;
        case 0x19a420u: goto label_19a420;
        case 0x19a424u: goto label_19a424;
        case 0x19a428u: goto label_19a428;
        case 0x19a42cu: goto label_19a42c;
        case 0x19a430u: goto label_19a430;
        case 0x19a434u: goto label_19a434;
        case 0x19a438u: goto label_19a438;
        case 0x19a43cu: goto label_19a43c;
        case 0x19a440u: goto label_19a440;
        case 0x19a444u: goto label_19a444;
        case 0x19a448u: goto label_19a448;
        case 0x19a44cu: goto label_19a44c;
        case 0x19a450u: goto label_19a450;
        case 0x19a454u: goto label_19a454;
        case 0x19a458u: goto label_19a458;
        case 0x19a45cu: goto label_19a45c;
        case 0x19a460u: goto label_19a460;
        case 0x19a464u: goto label_19a464;
        case 0x19a468u: goto label_19a468;
        case 0x19a46cu: goto label_19a46c;
        case 0x19a470u: goto label_19a470;
        case 0x19a474u: goto label_19a474;
        case 0x19a478u: goto label_19a478;
        case 0x19a47cu: goto label_19a47c;
        case 0x19a480u: goto label_19a480;
        case 0x19a484u: goto label_19a484;
        case 0x19a488u: goto label_19a488;
        case 0x19a48cu: goto label_19a48c;
        case 0x19a490u: goto label_19a490;
        case 0x19a494u: goto label_19a494;
        case 0x19a498u: goto label_19a498;
        case 0x19a49cu: goto label_19a49c;
        case 0x19a4a0u: goto label_19a4a0;
        case 0x19a4a4u: goto label_19a4a4;
        case 0x19a4a8u: goto label_19a4a8;
        case 0x19a4acu: goto label_19a4ac;
        case 0x19a4b0u: goto label_19a4b0;
        case 0x19a4b4u: goto label_19a4b4;
        case 0x19a4b8u: goto label_19a4b8;
        case 0x19a4bcu: goto label_19a4bc;
        case 0x19a4c0u: goto label_19a4c0;
        case 0x19a4c4u: goto label_19a4c4;
        case 0x19a4c8u: goto label_19a4c8;
        case 0x19a4ccu: goto label_19a4cc;
        case 0x19a4d0u: goto label_19a4d0;
        case 0x19a4d4u: goto label_19a4d4;
        case 0x19a4d8u: goto label_19a4d8;
        case 0x19a4dcu: goto label_19a4dc;
        case 0x19a4e0u: goto label_19a4e0;
        case 0x19a4e4u: goto label_19a4e4;
        case 0x19a4e8u: goto label_19a4e8;
        case 0x19a4ecu: goto label_19a4ec;
        case 0x19a4f0u: goto label_19a4f0;
        case 0x19a4f4u: goto label_19a4f4;
        case 0x19a4f8u: goto label_19a4f8;
        case 0x19a4fcu: goto label_19a4fc;
        case 0x19a500u: goto label_19a500;
        case 0x19a504u: goto label_19a504;
        case 0x19a508u: goto label_19a508;
        case 0x19a50cu: goto label_19a50c;
        case 0x19a510u: goto label_19a510;
        case 0x19a514u: goto label_19a514;
        case 0x19a518u: goto label_19a518;
        case 0x19a51cu: goto label_19a51c;
        case 0x19a520u: goto label_19a520;
        case 0x19a524u: goto label_19a524;
        case 0x19a528u: goto label_19a528;
        case 0x19a52cu: goto label_19a52c;
        case 0x19a530u: goto label_19a530;
        case 0x19a534u: goto label_19a534;
        case 0x19a538u: goto label_19a538;
        case 0x19a53cu: goto label_19a53c;
        case 0x19a540u: goto label_19a540;
        case 0x19a544u: goto label_19a544;
        case 0x19a548u: goto label_19a548;
        case 0x19a54cu: goto label_19a54c;
        case 0x19a550u: goto label_19a550;
        case 0x19a554u: goto label_19a554;
        case 0x19a558u: goto label_19a558;
        case 0x19a55cu: goto label_19a55c;
        case 0x19a560u: goto label_19a560;
        case 0x19a564u: goto label_19a564;
        case 0x19a568u: goto label_19a568;
        case 0x19a56cu: goto label_19a56c;
        case 0x19a570u: goto label_19a570;
        case 0x19a574u: goto label_19a574;
        case 0x19a578u: goto label_19a578;
        case 0x19a57cu: goto label_19a57c;
        case 0x19a580u: goto label_19a580;
        case 0x19a584u: goto label_19a584;
        case 0x19a588u: goto label_19a588;
        case 0x19a58cu: goto label_19a58c;
        case 0x19a590u: goto label_19a590;
        case 0x19a594u: goto label_19a594;
        case 0x19a598u: goto label_19a598;
        case 0x19a59cu: goto label_19a59c;
        case 0x19a5a0u: goto label_19a5a0;
        case 0x19a5a4u: goto label_19a5a4;
        case 0x19a5a8u: goto label_19a5a8;
        case 0x19a5acu: goto label_19a5ac;
        case 0x19a5b0u: goto label_19a5b0;
        case 0x19a5b4u: goto label_19a5b4;
        case 0x19a5b8u: goto label_19a5b8;
        case 0x19a5bcu: goto label_19a5bc;
        case 0x19a5c0u: goto label_19a5c0;
        case 0x19a5c4u: goto label_19a5c4;
        case 0x19a5c8u: goto label_19a5c8;
        case 0x19a5ccu: goto label_19a5cc;
        case 0x19a5d0u: goto label_19a5d0;
        case 0x19a5d4u: goto label_19a5d4;
        case 0x19a5d8u: goto label_19a5d8;
        case 0x19a5dcu: goto label_19a5dc;
        case 0x19a5e0u: goto label_19a5e0;
        case 0x19a5e4u: goto label_19a5e4;
        case 0x19a5e8u: goto label_19a5e8;
        case 0x19a5ecu: goto label_19a5ec;
        case 0x19a5f0u: goto label_19a5f0;
        case 0x19a5f4u: goto label_19a5f4;
        case 0x19a5f8u: goto label_19a5f8;
        case 0x19a5fcu: goto label_19a5fc;
        case 0x19a600u: goto label_19a600;
        case 0x19a604u: goto label_19a604;
        case 0x19a608u: goto label_19a608;
        case 0x19a60cu: goto label_19a60c;
        case 0x19a610u: goto label_19a610;
        case 0x19a614u: goto label_19a614;
        case 0x19a618u: goto label_19a618;
        case 0x19a61cu: goto label_19a61c;
        case 0x19a620u: goto label_19a620;
        case 0x19a624u: goto label_19a624;
        case 0x19a628u: goto label_19a628;
        case 0x19a62cu: goto label_19a62c;
        case 0x19a630u: goto label_19a630;
        case 0x19a634u: goto label_19a634;
        case 0x19a638u: goto label_19a638;
        case 0x19a63cu: goto label_19a63c;
        case 0x19a640u: goto label_19a640;
        case 0x19a644u: goto label_19a644;
        case 0x19a648u: goto label_19a648;
        case 0x19a64cu: goto label_19a64c;
        case 0x19a650u: goto label_19a650;
        case 0x19a654u: goto label_19a654;
        case 0x19a658u: goto label_19a658;
        case 0x19a65cu: goto label_19a65c;
        case 0x19a660u: goto label_19a660;
        case 0x19a664u: goto label_19a664;
        case 0x19a668u: goto label_19a668;
        case 0x19a66cu: goto label_19a66c;
        case 0x19a670u: goto label_19a670;
        case 0x19a674u: goto label_19a674;
        case 0x19a678u: goto label_19a678;
        case 0x19a67cu: goto label_19a67c;
        case 0x19a680u: goto label_19a680;
        case 0x19a684u: goto label_19a684;
        case 0x19a688u: goto label_19a688;
        case 0x19a68cu: goto label_19a68c;
        case 0x19a690u: goto label_19a690;
        case 0x19a694u: goto label_19a694;
        case 0x19a698u: goto label_19a698;
        case 0x19a69cu: goto label_19a69c;
        case 0x19a6a0u: goto label_19a6a0;
        case 0x19a6a4u: goto label_19a6a4;
        case 0x19a6a8u: goto label_19a6a8;
        case 0x19a6acu: goto label_19a6ac;
        case 0x19a6b0u: goto label_19a6b0;
        case 0x19a6b4u: goto label_19a6b4;
        case 0x19a6b8u: goto label_19a6b8;
        case 0x19a6bcu: goto label_19a6bc;
        case 0x19a6c0u: goto label_19a6c0;
        case 0x19a6c4u: goto label_19a6c4;
        case 0x19a6c8u: goto label_19a6c8;
        case 0x19a6ccu: goto label_19a6cc;
        case 0x19a6d0u: goto label_19a6d0;
        case 0x19a6d4u: goto label_19a6d4;
        case 0x19a6d8u: goto label_19a6d8;
        case 0x19a6dcu: goto label_19a6dc;
        case 0x19a6e0u: goto label_19a6e0;
        case 0x19a6e4u: goto label_19a6e4;
        case 0x19a6e8u: goto label_19a6e8;
        case 0x19a6ecu: goto label_19a6ec;
        case 0x19a6f0u: goto label_19a6f0;
        case 0x19a6f4u: goto label_19a6f4;
        case 0x19a6f8u: goto label_19a6f8;
        case 0x19a6fcu: goto label_19a6fc;
        case 0x19a700u: goto label_19a700;
        case 0x19a704u: goto label_19a704;
        case 0x19a708u: goto label_19a708;
        case 0x19a70cu: goto label_19a70c;
        case 0x19a710u: goto label_19a710;
        case 0x19a714u: goto label_19a714;
        case 0x19a718u: goto label_19a718;
        case 0x19a71cu: goto label_19a71c;
        case 0x19a720u: goto label_19a720;
        case 0x19a724u: goto label_19a724;
        case 0x19a728u: goto label_19a728;
        case 0x19a72cu: goto label_19a72c;
        case 0x19a730u: goto label_19a730;
        case 0x19a734u: goto label_19a734;
        case 0x19a738u: goto label_19a738;
        case 0x19a73cu: goto label_19a73c;
        case 0x19a740u: goto label_19a740;
        case 0x19a744u: goto label_19a744;
        case 0x19a748u: goto label_19a748;
        case 0x19a74cu: goto label_19a74c;
        case 0x19a750u: goto label_19a750;
        case 0x19a754u: goto label_19a754;
        case 0x19a758u: goto label_19a758;
        case 0x19a75cu: goto label_19a75c;
        case 0x19a760u: goto label_19a760;
        case 0x19a764u: goto label_19a764;
        case 0x19a768u: goto label_19a768;
        case 0x19a76cu: goto label_19a76c;
        case 0x19a770u: goto label_19a770;
        case 0x19a774u: goto label_19a774;
        case 0x19a778u: goto label_19a778;
        case 0x19a77cu: goto label_19a77c;
        case 0x19a780u: goto label_19a780;
        case 0x19a784u: goto label_19a784;
        case 0x19a788u: goto label_19a788;
        case 0x19a78cu: goto label_19a78c;
        case 0x19a790u: goto label_19a790;
        case 0x19a794u: goto label_19a794;
        case 0x19a798u: goto label_19a798;
        case 0x19a79cu: goto label_19a79c;
        case 0x19a7a0u: goto label_19a7a0;
        case 0x19a7a4u: goto label_19a7a4;
        case 0x19a7a8u: goto label_19a7a8;
        case 0x19a7acu: goto label_19a7ac;
        case 0x19a7b0u: goto label_19a7b0;
        case 0x19a7b4u: goto label_19a7b4;
        case 0x19a7b8u: goto label_19a7b8;
        case 0x19a7bcu: goto label_19a7bc;
        case 0x19a7c0u: goto label_19a7c0;
        case 0x19a7c4u: goto label_19a7c4;
        case 0x19a7c8u: goto label_19a7c8;
        case 0x19a7ccu: goto label_19a7cc;
        case 0x19a7d0u: goto label_19a7d0;
        case 0x19a7d4u: goto label_19a7d4;
        case 0x19a7d8u: goto label_19a7d8;
        case 0x19a7dcu: goto label_19a7dc;
        case 0x19a7e0u: goto label_19a7e0;
        case 0x19a7e4u: goto label_19a7e4;
        case 0x19a7e8u: goto label_19a7e8;
        case 0x19a7ecu: goto label_19a7ec;
        case 0x19a7f0u: goto label_19a7f0;
        case 0x19a7f4u: goto label_19a7f4;
        case 0x19a7f8u: goto label_19a7f8;
        case 0x19a7fcu: goto label_19a7fc;
        case 0x19a800u: goto label_19a800;
        case 0x19a804u: goto label_19a804;
        case 0x19a808u: goto label_19a808;
        case 0x19a80cu: goto label_19a80c;
        case 0x19a810u: goto label_19a810;
        case 0x19a814u: goto label_19a814;
        case 0x19a818u: goto label_19a818;
        case 0x19a81cu: goto label_19a81c;
        case 0x19a820u: goto label_19a820;
        case 0x19a824u: goto label_19a824;
        case 0x19a828u: goto label_19a828;
        case 0x19a82cu: goto label_19a82c;
        case 0x19a830u: goto label_19a830;
        case 0x19a834u: goto label_19a834;
        case 0x19a838u: goto label_19a838;
        case 0x19a83cu: goto label_19a83c;
        case 0x19a840u: goto label_19a840;
        case 0x19a844u: goto label_19a844;
        case 0x19a848u: goto label_19a848;
        case 0x19a84cu: goto label_19a84c;
        case 0x19a850u: goto label_19a850;
        case 0x19a854u: goto label_19a854;
        case 0x19a858u: goto label_19a858;
        case 0x19a85cu: goto label_19a85c;
        case 0x19a860u: goto label_19a860;
        case 0x19a864u: goto label_19a864;
        case 0x19a868u: goto label_19a868;
        case 0x19a86cu: goto label_19a86c;
        case 0x19a870u: goto label_19a870;
        case 0x19a874u: goto label_19a874;
        case 0x19a878u: goto label_19a878;
        case 0x19a87cu: goto label_19a87c;
        case 0x19a880u: goto label_19a880;
        case 0x19a884u: goto label_19a884;
        case 0x19a888u: goto label_19a888;
        case 0x19a88cu: goto label_19a88c;
        case 0x19a890u: goto label_19a890;
        case 0x19a894u: goto label_19a894;
        case 0x19a898u: goto label_19a898;
        case 0x19a89cu: goto label_19a89c;
        case 0x19a8a0u: goto label_19a8a0;
        case 0x19a8a4u: goto label_19a8a4;
        case 0x19a8a8u: goto label_19a8a8;
        case 0x19a8acu: goto label_19a8ac;
        case 0x19a8b0u: goto label_19a8b0;
        case 0x19a8b4u: goto label_19a8b4;
        case 0x19a8b8u: goto label_19a8b8;
        case 0x19a8bcu: goto label_19a8bc;
        case 0x19a8c0u: goto label_19a8c0;
        case 0x19a8c4u: goto label_19a8c4;
        case 0x19a8c8u: goto label_19a8c8;
        case 0x19a8ccu: goto label_19a8cc;
        case 0x19a8d0u: goto label_19a8d0;
        case 0x19a8d4u: goto label_19a8d4;
        case 0x19a8d8u: goto label_19a8d8;
        case 0x19a8dcu: goto label_19a8dc;
        case 0x19a8e0u: goto label_19a8e0;
        case 0x19a8e4u: goto label_19a8e4;
        case 0x19a8e8u: goto label_19a8e8;
        case 0x19a8ecu: goto label_19a8ec;
        case 0x19a8f0u: goto label_19a8f0;
        case 0x19a8f4u: goto label_19a8f4;
        case 0x19a8f8u: goto label_19a8f8;
        case 0x19a8fcu: goto label_19a8fc;
        case 0x19a900u: goto label_19a900;
        case 0x19a904u: goto label_19a904;
        case 0x19a908u: goto label_19a908;
        case 0x19a90cu: goto label_19a90c;
        case 0x19a910u: goto label_19a910;
        case 0x19a914u: goto label_19a914;
        case 0x19a918u: goto label_19a918;
        case 0x19a91cu: goto label_19a91c;
        case 0x19a920u: goto label_19a920;
        case 0x19a924u: goto label_19a924;
        case 0x19a928u: goto label_19a928;
        case 0x19a92cu: goto label_19a92c;
        case 0x19a930u: goto label_19a930;
        case 0x19a934u: goto label_19a934;
        case 0x19a938u: goto label_19a938;
        case 0x19a93cu: goto label_19a93c;
        case 0x19a940u: goto label_19a940;
        case 0x19a944u: goto label_19a944;
        case 0x19a948u: goto label_19a948;
        case 0x19a94cu: goto label_19a94c;
        case 0x19a950u: goto label_19a950;
        case 0x19a954u: goto label_19a954;
        case 0x19a958u: goto label_19a958;
        case 0x19a95cu: goto label_19a95c;
        case 0x19a960u: goto label_19a960;
        case 0x19a964u: goto label_19a964;
        case 0x19a968u: goto label_19a968;
        case 0x19a96cu: goto label_19a96c;
        case 0x19a970u: goto label_19a970;
        case 0x19a974u: goto label_19a974;
        case 0x19a978u: goto label_19a978;
        case 0x19a97cu: goto label_19a97c;
        case 0x19a980u: goto label_19a980;
        case 0x19a984u: goto label_19a984;
        case 0x19a988u: goto label_19a988;
        case 0x19a98cu: goto label_19a98c;
        case 0x19a990u: goto label_19a990;
        case 0x19a994u: goto label_19a994;
        case 0x19a998u: goto label_19a998;
        case 0x19a99cu: goto label_19a99c;
        case 0x19a9a0u: goto label_19a9a0;
        case 0x19a9a4u: goto label_19a9a4;
        case 0x19a9a8u: goto label_19a9a8;
        case 0x19a9acu: goto label_19a9ac;
        case 0x19a9b0u: goto label_19a9b0;
        case 0x19a9b4u: goto label_19a9b4;
        case 0x19a9b8u: goto label_19a9b8;
        case 0x19a9bcu: goto label_19a9bc;
        case 0x19a9c0u: goto label_19a9c0;
        case 0x19a9c4u: goto label_19a9c4;
        case 0x19a9c8u: goto label_19a9c8;
        case 0x19a9ccu: goto label_19a9cc;
        case 0x19a9d0u: goto label_19a9d0;
        case 0x19a9d4u: goto label_19a9d4;
        case 0x19a9d8u: goto label_19a9d8;
        case 0x19a9dcu: goto label_19a9dc;
        case 0x19a9e0u: goto label_19a9e0;
        case 0x19a9e4u: goto label_19a9e4;
        case 0x19a9e8u: goto label_19a9e8;
        case 0x19a9ecu: goto label_19a9ec;
        case 0x19a9f0u: goto label_19a9f0;
        case 0x19a9f4u: goto label_19a9f4;
        case 0x19a9f8u: goto label_19a9f8;
        case 0x19a9fcu: goto label_19a9fc;
        case 0x19aa00u: goto label_19aa00;
        case 0x19aa04u: goto label_19aa04;
        case 0x19aa08u: goto label_19aa08;
        case 0x19aa0cu: goto label_19aa0c;
        case 0x19aa10u: goto label_19aa10;
        case 0x19aa14u: goto label_19aa14;
        case 0x19aa18u: goto label_19aa18;
        case 0x19aa1cu: goto label_19aa1c;
        case 0x19aa20u: goto label_19aa20;
        case 0x19aa24u: goto label_19aa24;
        case 0x19aa28u: goto label_19aa28;
        case 0x19aa2cu: goto label_19aa2c;
        case 0x19aa30u: goto label_19aa30;
        case 0x19aa34u: goto label_19aa34;
        case 0x19aa38u: goto label_19aa38;
        case 0x19aa3cu: goto label_19aa3c;
        case 0x19aa40u: goto label_19aa40;
        case 0x19aa44u: goto label_19aa44;
        case 0x19aa48u: goto label_19aa48;
        case 0x19aa4cu: goto label_19aa4c;
        case 0x19aa50u: goto label_19aa50;
        case 0x19aa54u: goto label_19aa54;
        case 0x19aa58u: goto label_19aa58;
        case 0x19aa5cu: goto label_19aa5c;
        case 0x19aa60u: goto label_19aa60;
        case 0x19aa64u: goto label_19aa64;
        case 0x19aa68u: goto label_19aa68;
        case 0x19aa6cu: goto label_19aa6c;
        case 0x19aa70u: goto label_19aa70;
        case 0x19aa74u: goto label_19aa74;
        case 0x19aa78u: goto label_19aa78;
        case 0x19aa7cu: goto label_19aa7c;
        case 0x19aa80u: goto label_19aa80;
        case 0x19aa84u: goto label_19aa84;
        case 0x19aa88u: goto label_19aa88;
        case 0x19aa8cu: goto label_19aa8c;
        case 0x19aa90u: goto label_19aa90;
        case 0x19aa94u: goto label_19aa94;
        case 0x19aa98u: goto label_19aa98;
        case 0x19aa9cu: goto label_19aa9c;
        case 0x19aaa0u: goto label_19aaa0;
        case 0x19aaa4u: goto label_19aaa4;
        case 0x19aaa8u: goto label_19aaa8;
        case 0x19aaacu: goto label_19aaac;
        case 0x19aab0u: goto label_19aab0;
        case 0x19aab4u: goto label_19aab4;
        case 0x19aab8u: goto label_19aab8;
        case 0x19aabcu: goto label_19aabc;
        case 0x19aac0u: goto label_19aac0;
        case 0x19aac4u: goto label_19aac4;
        case 0x19aac8u: goto label_19aac8;
        case 0x19aaccu: goto label_19aacc;
        case 0x19aad0u: goto label_19aad0;
        case 0x19aad4u: goto label_19aad4;
        case 0x19aad8u: goto label_19aad8;
        case 0x19aadcu: goto label_19aadc;
        case 0x19aae0u: goto label_19aae0;
        case 0x19aae4u: goto label_19aae4;
        case 0x19aae8u: goto label_19aae8;
        case 0x19aaecu: goto label_19aaec;
        case 0x19aaf0u: goto label_19aaf0;
        case 0x19aaf4u: goto label_19aaf4;
        case 0x19aaf8u: goto label_19aaf8;
        case 0x19aafcu: goto label_19aafc;
        case 0x19ab00u: goto label_19ab00;
        case 0x19ab04u: goto label_19ab04;
        case 0x19ab08u: goto label_19ab08;
        case 0x19ab0cu: goto label_19ab0c;
        case 0x19ab10u: goto label_19ab10;
        case 0x19ab14u: goto label_19ab14;
        case 0x19ab18u: goto label_19ab18;
        case 0x19ab1cu: goto label_19ab1c;
        case 0x19ab20u: goto label_19ab20;
        case 0x19ab24u: goto label_19ab24;
        case 0x19ab28u: goto label_19ab28;
        case 0x19ab2cu: goto label_19ab2c;
        case 0x19ab30u: goto label_19ab30;
        case 0x19ab34u: goto label_19ab34;
        case 0x19ab38u: goto label_19ab38;
        case 0x19ab3cu: goto label_19ab3c;
        case 0x19ab40u: goto label_19ab40;
        case 0x19ab44u: goto label_19ab44;
        case 0x19ab48u: goto label_19ab48;
        case 0x19ab4cu: goto label_19ab4c;
        case 0x19ab50u: goto label_19ab50;
        case 0x19ab54u: goto label_19ab54;
        case 0x19ab58u: goto label_19ab58;
        case 0x19ab5cu: goto label_19ab5c;
        case 0x19ab60u: goto label_19ab60;
        case 0x19ab64u: goto label_19ab64;
        case 0x19ab68u: goto label_19ab68;
        case 0x19ab6cu: goto label_19ab6c;
        case 0x19ab70u: goto label_19ab70;
        case 0x19ab74u: goto label_19ab74;
        case 0x19ab78u: goto label_19ab78;
        case 0x19ab7cu: goto label_19ab7c;
        case 0x19ab80u: goto label_19ab80;
        case 0x19ab84u: goto label_19ab84;
        case 0x19ab88u: goto label_19ab88;
        case 0x19ab8cu: goto label_19ab8c;
        case 0x19ab90u: goto label_19ab90;
        case 0x19ab94u: goto label_19ab94;
        case 0x19ab98u: goto label_19ab98;
        case 0x19ab9cu: goto label_19ab9c;
        case 0x19aba0u: goto label_19aba0;
        case 0x19aba4u: goto label_19aba4;
        case 0x19aba8u: goto label_19aba8;
        case 0x19abacu: goto label_19abac;
        case 0x19abb0u: goto label_19abb0;
        case 0x19abb4u: goto label_19abb4;
        case 0x19abb8u: goto label_19abb8;
        case 0x19abbcu: goto label_19abbc;
        case 0x19abc0u: goto label_19abc0;
        case 0x19abc4u: goto label_19abc4;
        case 0x19abc8u: goto label_19abc8;
        case 0x19abccu: goto label_19abcc;
        case 0x19abd0u: goto label_19abd0;
        case 0x19abd4u: goto label_19abd4;
        case 0x19abd8u: goto label_19abd8;
        case 0x19abdcu: goto label_19abdc;
        case 0x19abe0u: goto label_19abe0;
        case 0x19abe4u: goto label_19abe4;
        case 0x19abe8u: goto label_19abe8;
        case 0x19abecu: goto label_19abec;
        case 0x19abf0u: goto label_19abf0;
        case 0x19abf4u: goto label_19abf4;
        case 0x19abf8u: goto label_19abf8;
        case 0x19abfcu: goto label_19abfc;
        case 0x19ac00u: goto label_19ac00;
        case 0x19ac04u: goto label_19ac04;
        case 0x19ac08u: goto label_19ac08;
        case 0x19ac0cu: goto label_19ac0c;
        case 0x19ac10u: goto label_19ac10;
        case 0x19ac14u: goto label_19ac14;
        case 0x19ac18u: goto label_19ac18;
        case 0x19ac1cu: goto label_19ac1c;
        case 0x19ac20u: goto label_19ac20;
        case 0x19ac24u: goto label_19ac24;
        case 0x19ac28u: goto label_19ac28;
        case 0x19ac2cu: goto label_19ac2c;
        case 0x19ac30u: goto label_19ac30;
        case 0x19ac34u: goto label_19ac34;
        case 0x19ac38u: goto label_19ac38;
        case 0x19ac3cu: goto label_19ac3c;
        case 0x19ac40u: goto label_19ac40;
        case 0x19ac44u: goto label_19ac44;
        case 0x19ac48u: goto label_19ac48;
        case 0x19ac4cu: goto label_19ac4c;
        case 0x19ac50u: goto label_19ac50;
        case 0x19ac54u: goto label_19ac54;
        case 0x19ac58u: goto label_19ac58;
        case 0x19ac5cu: goto label_19ac5c;
        case 0x19ac60u: goto label_19ac60;
        case 0x19ac64u: goto label_19ac64;
        case 0x19ac68u: goto label_19ac68;
        case 0x19ac6cu: goto label_19ac6c;
        case 0x19ac70u: goto label_19ac70;
        case 0x19ac74u: goto label_19ac74;
        case 0x19ac78u: goto label_19ac78;
        case 0x19ac7cu: goto label_19ac7c;
        case 0x19ac80u: goto label_19ac80;
        case 0x19ac84u: goto label_19ac84;
        case 0x19ac88u: goto label_19ac88;
        case 0x19ac8cu: goto label_19ac8c;
        case 0x19ac90u: goto label_19ac90;
        case 0x19ac94u: goto label_19ac94;
        case 0x19ac98u: goto label_19ac98;
        case 0x19ac9cu: goto label_19ac9c;
        case 0x19aca0u: goto label_19aca0;
        case 0x19aca4u: goto label_19aca4;
        case 0x19aca8u: goto label_19aca8;
        case 0x19acacu: goto label_19acac;
        case 0x19acb0u: goto label_19acb0;
        case 0x19acb4u: goto label_19acb4;
        case 0x19acb8u: goto label_19acb8;
        case 0x19acbcu: goto label_19acbc;
        case 0x19acc0u: goto label_19acc0;
        case 0x19acc4u: goto label_19acc4;
        case 0x19acc8u: goto label_19acc8;
        case 0x19acccu: goto label_19accc;
        case 0x19acd0u: goto label_19acd0;
        case 0x19acd4u: goto label_19acd4;
        case 0x19acd8u: goto label_19acd8;
        case 0x19acdcu: goto label_19acdc;
        case 0x19ace0u: goto label_19ace0;
        case 0x19ace4u: goto label_19ace4;
        case 0x19ace8u: goto label_19ace8;
        case 0x19acecu: goto label_19acec;
        case 0x19acf0u: goto label_19acf0;
        case 0x19acf4u: goto label_19acf4;
        case 0x19acf8u: goto label_19acf8;
        case 0x19acfcu: goto label_19acfc;
        case 0x19ad00u: goto label_19ad00;
        case 0x19ad04u: goto label_19ad04;
        case 0x19ad08u: goto label_19ad08;
        case 0x19ad0cu: goto label_19ad0c;
        case 0x19ad10u: goto label_19ad10;
        case 0x19ad14u: goto label_19ad14;
        case 0x19ad18u: goto label_19ad18;
        case 0x19ad1cu: goto label_19ad1c;
        case 0x19ad20u: goto label_19ad20;
        case 0x19ad24u: goto label_19ad24;
        case 0x19ad28u: goto label_19ad28;
        case 0x19ad2cu: goto label_19ad2c;
        case 0x19ad30u: goto label_19ad30;
        case 0x19ad34u: goto label_19ad34;
        case 0x19ad38u: goto label_19ad38;
        case 0x19ad3cu: goto label_19ad3c;
        case 0x19ad40u: goto label_19ad40;
        case 0x19ad44u: goto label_19ad44;
        case 0x19ad48u: goto label_19ad48;
        case 0x19ad4cu: goto label_19ad4c;
        case 0x19ad50u: goto label_19ad50;
        case 0x19ad54u: goto label_19ad54;
        case 0x19ad58u: goto label_19ad58;
        case 0x19ad5cu: goto label_19ad5c;
        case 0x19ad60u: goto label_19ad60;
        case 0x19ad64u: goto label_19ad64;
        case 0x19ad68u: goto label_19ad68;
        case 0x19ad6cu: goto label_19ad6c;
        case 0x19ad70u: goto label_19ad70;
        case 0x19ad74u: goto label_19ad74;
        case 0x19ad78u: goto label_19ad78;
        case 0x19ad7cu: goto label_19ad7c;
        case 0x19ad80u: goto label_19ad80;
        case 0x19ad84u: goto label_19ad84;
        case 0x19ad88u: goto label_19ad88;
        case 0x19ad8cu: goto label_19ad8c;
        case 0x19ad90u: goto label_19ad90;
        case 0x19ad94u: goto label_19ad94;
        case 0x19ad98u: goto label_19ad98;
        case 0x19ad9cu: goto label_19ad9c;
        case 0x19ada0u: goto label_19ada0;
        case 0x19ada4u: goto label_19ada4;
        case 0x19ada8u: goto label_19ada8;
        case 0x19adacu: goto label_19adac;
        case 0x19adb0u: goto label_19adb0;
        case 0x19adb4u: goto label_19adb4;
        case 0x19adb8u: goto label_19adb8;
        case 0x19adbcu: goto label_19adbc;
        case 0x19adc0u: goto label_19adc0;
        case 0x19adc4u: goto label_19adc4;
        case 0x19adc8u: goto label_19adc8;
        case 0x19adccu: goto label_19adcc;
        case 0x19add0u: goto label_19add0;
        case 0x19add4u: goto label_19add4;
        case 0x19add8u: goto label_19add8;
        case 0x19addcu: goto label_19addc;
        case 0x19ade0u: goto label_19ade0;
        case 0x19ade4u: goto label_19ade4;
        case 0x19ade8u: goto label_19ade8;
        case 0x19adecu: goto label_19adec;
        case 0x19adf0u: goto label_19adf0;
        case 0x19adf4u: goto label_19adf4;
        case 0x19adf8u: goto label_19adf8;
        case 0x19adfcu: goto label_19adfc;
        case 0x19ae00u: goto label_19ae00;
        case 0x19ae04u: goto label_19ae04;
        case 0x19ae08u: goto label_19ae08;
        case 0x19ae0cu: goto label_19ae0c;
        case 0x19ae10u: goto label_19ae10;
        case 0x19ae14u: goto label_19ae14;
        case 0x19ae18u: goto label_19ae18;
        case 0x19ae1cu: goto label_19ae1c;
        case 0x19ae20u: goto label_19ae20;
        case 0x19ae24u: goto label_19ae24;
        case 0x19ae28u: goto label_19ae28;
        case 0x19ae2cu: goto label_19ae2c;
        case 0x19ae30u: goto label_19ae30;
        case 0x19ae34u: goto label_19ae34;
        case 0x19ae38u: goto label_19ae38;
        case 0x19ae3cu: goto label_19ae3c;
        case 0x19ae40u: goto label_19ae40;
        case 0x19ae44u: goto label_19ae44;
        case 0x19ae48u: goto label_19ae48;
        case 0x19ae4cu: goto label_19ae4c;
        case 0x19ae50u: goto label_19ae50;
        case 0x19ae54u: goto label_19ae54;
        case 0x19ae58u: goto label_19ae58;
        case 0x19ae5cu: goto label_19ae5c;
        case 0x19ae60u: goto label_19ae60;
        case 0x19ae64u: goto label_19ae64;
        case 0x19ae68u: goto label_19ae68;
        case 0x19ae6cu: goto label_19ae6c;
        case 0x19ae70u: goto label_19ae70;
        case 0x19ae74u: goto label_19ae74;
        case 0x19ae78u: goto label_19ae78;
        case 0x19ae7cu: goto label_19ae7c;
        case 0x19ae80u: goto label_19ae80;
        case 0x19ae84u: goto label_19ae84;
        case 0x19ae88u: goto label_19ae88;
        case 0x19ae8cu: goto label_19ae8c;
        case 0x19ae90u: goto label_19ae90;
        case 0x19ae94u: goto label_19ae94;
        case 0x19ae98u: goto label_19ae98;
        case 0x19ae9cu: goto label_19ae9c;
        case 0x19aea0u: goto label_19aea0;
        case 0x19aea4u: goto label_19aea4;
        case 0x19aea8u: goto label_19aea8;
        case 0x19aeacu: goto label_19aeac;
        case 0x19aeb0u: goto label_19aeb0;
        case 0x19aeb4u: goto label_19aeb4;
        case 0x19aeb8u: goto label_19aeb8;
        case 0x19aebcu: goto label_19aebc;
        case 0x19aec0u: goto label_19aec0;
        case 0x19aec4u: goto label_19aec4;
        case 0x19aec8u: goto label_19aec8;
        case 0x19aeccu: goto label_19aecc;
        case 0x19aed0u: goto label_19aed0;
        case 0x19aed4u: goto label_19aed4;
        case 0x19aed8u: goto label_19aed8;
        case 0x19aedcu: goto label_19aedc;
        case 0x19aee0u: goto label_19aee0;
        case 0x19aee4u: goto label_19aee4;
        case 0x19aee8u: goto label_19aee8;
        case 0x19aeecu: goto label_19aeec;
        case 0x19aef0u: goto label_19aef0;
        case 0x19aef4u: goto label_19aef4;
        case 0x19aef8u: goto label_19aef8;
        case 0x19aefcu: goto label_19aefc;
        case 0x19af00u: goto label_19af00;
        case 0x19af04u: goto label_19af04;
        case 0x19af08u: goto label_19af08;
        case 0x19af0cu: goto label_19af0c;
        case 0x19af10u: goto label_19af10;
        case 0x19af14u: goto label_19af14;
        case 0x19af18u: goto label_19af18;
        case 0x19af1cu: goto label_19af1c;
        case 0x19af20u: goto label_19af20;
        case 0x19af24u: goto label_19af24;
        case 0x19af28u: goto label_19af28;
        case 0x19af2cu: goto label_19af2c;
        case 0x19af30u: goto label_19af30;
        case 0x19af34u: goto label_19af34;
        case 0x19af38u: goto label_19af38;
        case 0x19af3cu: goto label_19af3c;
        case 0x19af40u: goto label_19af40;
        case 0x19af44u: goto label_19af44;
        case 0x19af48u: goto label_19af48;
        case 0x19af4cu: goto label_19af4c;
        case 0x19af50u: goto label_19af50;
        case 0x19af54u: goto label_19af54;
        case 0x19af58u: goto label_19af58;
        case 0x19af5cu: goto label_19af5c;
        case 0x19af60u: goto label_19af60;
        case 0x19af64u: goto label_19af64;
        case 0x19af68u: goto label_19af68;
        case 0x19af6cu: goto label_19af6c;
        case 0x19af70u: goto label_19af70;
        case 0x19af74u: goto label_19af74;
        case 0x19af78u: goto label_19af78;
        case 0x19af7cu: goto label_19af7c;
        case 0x19af80u: goto label_19af80;
        case 0x19af84u: goto label_19af84;
        case 0x19af88u: goto label_19af88;
        case 0x19af8cu: goto label_19af8c;
        case 0x19af90u: goto label_19af90;
        case 0x19af94u: goto label_19af94;
        case 0x19af98u: goto label_19af98;
        case 0x19af9cu: goto label_19af9c;
        case 0x19afa0u: goto label_19afa0;
        case 0x19afa4u: goto label_19afa4;
        case 0x19afa8u: goto label_19afa8;
        case 0x19afacu: goto label_19afac;
        case 0x19afb0u: goto label_19afb0;
        case 0x19afb4u: goto label_19afb4;
        case 0x19afb8u: goto label_19afb8;
        case 0x19afbcu: goto label_19afbc;
        case 0x19afc0u: goto label_19afc0;
        case 0x19afc4u: goto label_19afc4;
        case 0x19afc8u: goto label_19afc8;
        case 0x19afccu: goto label_19afcc;
        case 0x19afd0u: goto label_19afd0;
        case 0x19afd4u: goto label_19afd4;
        case 0x19afd8u: goto label_19afd8;
        case 0x19afdcu: goto label_19afdc;
        case 0x19afe0u: goto label_19afe0;
        case 0x19afe4u: goto label_19afe4;
        case 0x19afe8u: goto label_19afe8;
        case 0x19afecu: goto label_19afec;
        case 0x19aff0u: goto label_19aff0;
        case 0x19aff4u: goto label_19aff4;
        case 0x19aff8u: goto label_19aff8;
        case 0x19affcu: goto label_19affc;
        case 0x19b000u: goto label_19b000;
        case 0x19b004u: goto label_19b004;
        case 0x19b008u: goto label_19b008;
        case 0x19b00cu: goto label_19b00c;
        case 0x19b010u: goto label_19b010;
        case 0x19b014u: goto label_19b014;
        case 0x19b018u: goto label_19b018;
        case 0x19b01cu: goto label_19b01c;
        case 0x19b020u: goto label_19b020;
        case 0x19b024u: goto label_19b024;
        case 0x19b028u: goto label_19b028;
        case 0x19b02cu: goto label_19b02c;
        case 0x19b030u: goto label_19b030;
        case 0x19b034u: goto label_19b034;
        case 0x19b038u: goto label_19b038;
        case 0x19b03cu: goto label_19b03c;
        case 0x19b040u: goto label_19b040;
        case 0x19b044u: goto label_19b044;
        case 0x19b048u: goto label_19b048;
        case 0x19b04cu: goto label_19b04c;
        case 0x19b050u: goto label_19b050;
        case 0x19b054u: goto label_19b054;
        case 0x19b058u: goto label_19b058;
        case 0x19b05cu: goto label_19b05c;
        case 0x19b060u: goto label_19b060;
        case 0x19b064u: goto label_19b064;
        case 0x19b068u: goto label_19b068;
        case 0x19b06cu: goto label_19b06c;
        case 0x19b070u: goto label_19b070;
        case 0x19b074u: goto label_19b074;
        case 0x19b078u: goto label_19b078;
        case 0x19b07cu: goto label_19b07c;
        case 0x19b080u: goto label_19b080;
        case 0x19b084u: goto label_19b084;
        case 0x19b088u: goto label_19b088;
        case 0x19b08cu: goto label_19b08c;
        case 0x19b090u: goto label_19b090;
        case 0x19b094u: goto label_19b094;
        case 0x19b098u: goto label_19b098;
        case 0x19b09cu: goto label_19b09c;
        case 0x19b0a0u: goto label_19b0a0;
        case 0x19b0a4u: goto label_19b0a4;
        case 0x19b0a8u: goto label_19b0a8;
        case 0x19b0acu: goto label_19b0ac;
        case 0x19b0b0u: goto label_19b0b0;
        case 0x19b0b4u: goto label_19b0b4;
        case 0x19b0b8u: goto label_19b0b8;
        case 0x19b0bcu: goto label_19b0bc;
        case 0x19b0c0u: goto label_19b0c0;
        case 0x19b0c4u: goto label_19b0c4;
        case 0x19b0c8u: goto label_19b0c8;
        case 0x19b0ccu: goto label_19b0cc;
        case 0x19b0d0u: goto label_19b0d0;
        case 0x19b0d4u: goto label_19b0d4;
        case 0x19b0d8u: goto label_19b0d8;
        case 0x19b0dcu: goto label_19b0dc;
        case 0x19b0e0u: goto label_19b0e0;
        case 0x19b0e4u: goto label_19b0e4;
        case 0x19b0e8u: goto label_19b0e8;
        case 0x19b0ecu: goto label_19b0ec;
        case 0x19b0f0u: goto label_19b0f0;
        case 0x19b0f4u: goto label_19b0f4;
        case 0x19b0f8u: goto label_19b0f8;
        case 0x19b0fcu: goto label_19b0fc;
        case 0x19b100u: goto label_19b100;
        case 0x19b104u: goto label_19b104;
        case 0x19b108u: goto label_19b108;
        case 0x19b10cu: goto label_19b10c;
        case 0x19b110u: goto label_19b110;
        case 0x19b114u: goto label_19b114;
        case 0x19b118u: goto label_19b118;
        case 0x19b11cu: goto label_19b11c;
        case 0x19b120u: goto label_19b120;
        case 0x19b124u: goto label_19b124;
        case 0x19b128u: goto label_19b128;
        case 0x19b12cu: goto label_19b12c;
        case 0x19b130u: goto label_19b130;
        case 0x19b134u: goto label_19b134;
        case 0x19b138u: goto label_19b138;
        case 0x19b13cu: goto label_19b13c;
        default: break;
    }

    ctx->pc = 0x19a028u;

label_19a028:
    // 0x19a028: 0x27bdf750  addiu       $sp, $sp, -0x8B0
    ctx->pc = 0x19a028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965072));
label_19a02c:
    // 0x19a02c: 0x7fb60840  sq          $s6, 0x840($sp)
    ctx->pc = 0x19a02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2112), GPR_VEC(ctx, 22));
label_19a030:
    // 0x19a030: 0x7fb008a0  sq          $s0, 0x8A0($sp)
    ctx->pc = 0x19a030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2208), GPR_VEC(ctx, 16));
label_19a034:
    // 0x19a034: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x19a034u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19a038:
    // 0x19a038: 0x7fb10890  sq          $s1, 0x890($sp)
    ctx->pc = 0x19a038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2192), GPR_VEC(ctx, 17));
label_19a03c:
    // 0x19a03c: 0x7fb20880  sq          $s2, 0x880($sp)
    ctx->pc = 0x19a03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2176), GPR_VEC(ctx, 18));
label_19a040:
    // 0x19a040: 0x7fb30870  sq          $s3, 0x870($sp)
    ctx->pc = 0x19a040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2160), GPR_VEC(ctx, 19));
label_19a044:
    // 0x19a044: 0x7fb40860  sq          $s4, 0x860($sp)
    ctx->pc = 0x19a044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2144), GPR_VEC(ctx, 20));
label_19a048:
    // 0x19a048: 0x7fb50850  sq          $s5, 0x850($sp)
    ctx->pc = 0x19a048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2128), GPR_VEC(ctx, 21));
label_19a04c:
    // 0x19a04c: 0x7fb70830  sq          $s7, 0x830($sp)
    ctx->pc = 0x19a04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2096), GPR_VEC(ctx, 23));
label_19a050:
    // 0x19a050: 0x7fbe0820  sq          $fp, 0x820($sp)
    ctx->pc = 0x19a050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2080), GPR_VEC(ctx, 30));
label_19a054:
    // 0x19a054: 0xffbf0810  sd          $ra, 0x810($sp)
    ctx->pc = 0x19a054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2064), GPR_U64(ctx, 31));
label_19a058:
    // 0x19a058: 0x8ec50060  lw          $a1, 0x60($s6)
    ctx->pc = 0x19a058u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 96)));
label_19a05c:
    // 0x19a05c: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x19a05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_19a060:
    // 0x19a060: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_19a064:
    if (ctx->pc == 0x19A064u) {
        ctx->pc = 0x19A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A060u;
        // 0x19a064: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A068u;
        goto label_19a068;
    }
    ctx->pc = 0x19A060u;
    {
        const bool branch_taken_0x19a060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A060u;
        // 0x19a064: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a060) {
            ctx->pc = 0x19A09Cu;
            goto label_19a09c;
        }
    }
    ctx->pc = 0x19A068u;
label_19a068:
    // 0x19a068: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19a068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19a06c:
    // 0x19a06c: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x19a06cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_19a070:
    // 0x19a070: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19a070u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19a074:
    // 0x19a074: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19a074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19a078:
    // 0x19a078: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19a078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19a07c:
    // 0x19a07c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19a07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19a080:
    // 0x19a080: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19a080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19a084:
    // 0x19a084: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19a084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19a088:
    // 0x19a088: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_19a08c:
    if (ctx->pc == 0x19A08Cu) {
        ctx->pc = 0x19A08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A088u;
        // 0x19a08c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A090u;
        goto label_19a090;
    }
    ctx->pc = 0x19A088u;
    {
        const bool branch_taken_0x19a088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19A08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A088u;
        // 0x19a08c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a088) {
            ctx->pc = 0x19A098u;
            goto label_19a098;
        }
    }
    ctx->pc = 0x19A090u;
label_19a090:
    // 0x19a090: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x19a090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19a094:
    // 0x19a094: 0x0  nop
    ctx->pc = 0x19a094u;
    // NOP
label_19a098:
    // 0x19a098: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x19a098u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19a09c:
    // 0x19a09c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19a09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19a0a0:
    // 0x19a0a0: 0x8ec50068  lw          $a1, 0x68($s6)
    ctx->pc = 0x19a0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 104)));
label_19a0a4:
    // 0x19a0a4: 0x8c44c9ac  lw          $a0, -0x3654($v0)
    ctx->pc = 0x19a0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953388)));
label_19a0a8:
    // 0x19a0a8: 0xc060af6  jal         func_182BD8
label_19a0ac:
    if (ctx->pc == 0x19A0ACu) {
        ctx->pc = 0x19A0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A0A8u;
        // 0x19a0ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A0B0u;
        goto label_19a0b0;
    }
    ctx->pc = 0x19A0A8u;
    SET_GPR_U32(ctx, 31, 0x19A0B0u);
    ctx->pc = 0x19A0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A0A8u;
    // 0x19a0ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x19A0A8u, 0x19A0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A0B0u;
label_19a0b0:
    // 0x19a0b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19a0b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19a0b4:
    // 0x19a0b4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x19a0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_19a0b8:
    // 0x19a0b8: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x19a0b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_19a0bc:
    // 0x19a0bc: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x19a0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_19a0c0:
    // 0x19a0c0: 0x40f809  jalr        $v0
label_19a0c4:
    if (ctx->pc == 0x19A0C4u) {
        ctx->pc = 0x19A0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A0C0u;
        // 0x19a0c4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A0C8u;
        goto label_19a0c8;
    }
    ctx->pc = 0x19A0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19A0C8u);
        ctx->pc = 0x19A0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A0C0u;
        // 0x19a0c4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A0C0u, 0x19A0C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A0C8u;
label_19a0c8:
    // 0x19a0c8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x19a0c8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19a0cc:
    // 0x19a0cc: 0x8ec20064  lw          $v0, 0x64($s6)
    ctx->pc = 0x19a0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 100)));
label_19a0d0:
    // 0x19a0d0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_19a0d4:
    if (ctx->pc == 0x19A0D4u) {
        ctx->pc = 0x19A0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A0D0u;
        // 0x19a0d4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A0D8u;
        goto label_19a0d8;
    }
    ctx->pc = 0x19A0D0u;
    {
        const bool branch_taken_0x19a0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A0D0u;
        // 0x19a0d4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a0d0) {
            ctx->pc = 0x19A110u;
            goto label_19a110;
        }
    }
    ctx->pc = 0x19A0D8u;
label_19a0d8:
    // 0x19a0d8: 0xc081a44  jal         func_206910
label_19a0dc:
    if (ctx->pc == 0x19A0DCu) {
        ctx->pc = 0x19A0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A0D8u;
        // 0x19a0dc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A0E0u;
        goto label_19a0e0;
    }
    ctx->pc = 0x19A0D8u;
    SET_GPR_U32(ctx, 31, 0x19A0E0u);
    ctx->pc = 0x19A0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A0D8u;
    // 0x19a0dc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206910u, 0x19A0D8u, 0x19A0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A0E0u;
label_19a0e0:
    // 0x19a0e0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x19a0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_19a0e4:
    // 0x19a0e4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x19a0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_19a0e8:
    // 0x19a0e8: 0xc081a18  jal         func_206860
label_19a0ec:
    if (ctx->pc == 0x19A0ECu) {
        ctx->pc = 0x19A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A0E8u;
        // 0x19a0ec: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A0F0u;
        goto label_19a0f0;
    }
    ctx->pc = 0x19A0E8u;
    SET_GPR_U32(ctx, 31, 0x19A0F0u);
    ctx->pc = 0x19A0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A0E8u;
    // 0x19a0ec: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x19A0E8u, 0x19A0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A0F0u;
label_19a0f0:
    // 0x19a0f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19a0f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19a0f4:
    // 0x19a0f4: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
label_19a0f8:
    if (ctx->pc == 0x19A0F8u) {
        ctx->pc = 0x19A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A0F4u;
        // 0x19a0f8: 0x82420042  lb          $v0, 0x42($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 66)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A0FCu;
        goto label_19a0fc;
    }
    ctx->pc = 0x19A0F4u;
    {
        const bool branch_taken_0x19a0f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a0f4) {
            ctx->pc = 0x19A0F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A0F4u;
            // 0x19a0f8: 0x82420042  lb          $v0, 0x42($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 66)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A114u;
            goto label_19a114;
        }
    }
    ctx->pc = 0x19A0FCu;
label_19a0fc:
    // 0x19a0fc: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x19a0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_19a100:
    // 0x19a100: 0xaec20030  sw          $v0, 0x30($s6)
    ctx->pc = 0x19a100u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 48), GPR_U32(ctx, 2));
label_19a104:
    // 0x19a104: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x19a104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_19a108:
    // 0x19a108: 0x100003fd  b           . + 4 + (0x3FD << 2)
label_19a10c:
    if (ctx->pc == 0x19A10Cu) {
        ctx->pc = 0x19A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A108u;
        // 0x19a10c: 0xaec2006c  sw          $v0, 0x6C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A110u;
        goto label_19a110;
    }
    ctx->pc = 0x19A108u;
    {
        const bool branch_taken_0x19a108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A108u;
        // 0x19a10c: 0xaec2006c  sw          $v0, 0x6C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a108) {
            ctx->pc = 0x19B100u;
            goto label_19b100;
        }
    }
    ctx->pc = 0x19A110u;
label_19a110:
    // 0x19a110: 0x82420042  lb          $v0, 0x42($s2)
    ctx->pc = 0x19a110u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 66)));
label_19a114:
    // 0x19a114: 0x10400308  beqz        $v0, . + 4 + (0x308 << 2)
label_19a118:
    if (ctx->pc == 0x19A118u) {
        ctx->pc = 0x19A118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A114u;
        // 0x19a118: 0x26500042  addiu       $s0, $s2, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 66));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A11Cu;
        goto label_19a11c;
    }
    ctx->pc = 0x19A114u;
    {
        const bool branch_taken_0x19a114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A114u;
        // 0x19a118: 0x26500042  addiu       $s0, $s2, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 66));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a114) {
            ctx->pc = 0x19AD38u;
            goto label_19ad38;
        }
    }
    ctx->pc = 0x19A11Cu;
label_19a11c:
    // 0x19a11c: 0x96440040  lhu         $a0, 0x40($s2)
    ctx->pc = 0x19a11cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
label_19a120:
    // 0x19a120: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x19a120u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a124:
    // 0x19a124: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x19a124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_19a128:
    // 0x19a128: 0x311c2  srl         $v0, $v1, 7
    ctx->pc = 0x19a128u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 7));
label_19a12c:
    // 0x19a12c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19a12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19a130:
    // 0x19a130: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
label_19a134:
    if (ctx->pc == 0x19A134u) {
        ctx->pc = 0x19A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A130u;
        // 0x19a134: 0x8e770000  lw          $s7, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A138u;
        goto label_19a138;
    }
    ctx->pc = 0x19A130u;
    {
        const bool branch_taken_0x19a130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A130u;
        // 0x19a134: 0x8e770000  lw          $s7, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a130) {
            ctx->pc = 0x19A328u;
            goto label_19a328;
        }
    }
    ctx->pc = 0x19A138u;
label_19a138:
    // 0x19a138: 0xc05e996  jal         func_17A658
label_19a13c:
    if (ctx->pc == 0x19A13Cu) {
        ctx->pc = 0x19A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A138u;
        // 0x19a13c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A140u;
        goto label_19a140;
    }
    ctx->pc = 0x19A138u;
    SET_GPR_U32(ctx, 31, 0x19A140u);
    ctx->pc = 0x19A13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A138u;
    // 0x19a13c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x19A138u, 0x19A140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A140u;
label_19a140:
    // 0x19a140: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x19a140u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19a144:
    // 0x19a144: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19a144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19a148:
    // 0x19a148: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x19a148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_19a14c:
    // 0x19a14c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x19a14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_19a150:
    // 0x19a150: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19a150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19a154:
    // 0x19a154: 0x0  nop
    ctx->pc = 0x19a154u;
    // NOP
label_19a158:
    // 0x19a158: 0x0  nop
    ctx->pc = 0x19a158u;
    // NOP
label_19a15c:
    // 0x19a15c: 0x0  nop
    ctx->pc = 0x19a15cu;
    // NOP
label_19a160:
    // 0x19a160: 0x0  nop
    ctx->pc = 0x19a160u;
    // NOP
label_19a164:
    // 0x19a164: 0x0  nop
    ctx->pc = 0x19a164u;
    // NOP
label_19a168:
    // 0x19a168: 0x0  nop
    ctx->pc = 0x19a168u;
    // NOP
label_19a16c:
    // 0x19a16c: 0x54a2fffa  bnel        $a1, $v0, . + 4 + (-0x6 << 2)
label_19a170:
    if (ctx->pc == 0x19A170u) {
        ctx->pc = 0x19A170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A16Cu;
        // 0x19a170: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A174u;
        goto label_19a174;
    }
    ctx->pc = 0x19A16Cu;
    {
        const bool branch_taken_0x19a16c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x19a16c) {
            ctx->pc = 0x19A170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A16Cu;
            // 0x19a170: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A158u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_19a158;
        }
    }
    ctx->pc = 0x19A174u;
label_19a174:
    // 0x19a174: 0x8ee300b4  lw          $v1, 0xB4($s7)
    ctx->pc = 0x19a174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 180)));
label_19a178:
    // 0x19a178: 0xac850080  sw          $a1, 0x80($a0)
    ctx->pc = 0x19a178u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 5));
label_19a17c:
    // 0x19a17c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_19a180:
    if (ctx->pc == 0x19A180u) {
        ctx->pc = 0x19A180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A17Cu;
        // 0x19a180: 0xac800084  sw          $zero, 0x84($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A184u;
        goto label_19a184;
    }
    ctx->pc = 0x19A17Cu;
    {
        const bool branch_taken_0x19a17c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A17Cu;
        // 0x19a180: 0xac800084  sw          $zero, 0x84($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a17c) {
            ctx->pc = 0x19A1C0u;
            goto label_19a1c0;
        }
    }
    ctx->pc = 0x19A184u;
label_19a184:
    // 0x19a184: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19a184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19a188:
    // 0x19a188: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
label_19a18c:
    if (ctx->pc == 0x19A18Cu) {
        ctx->pc = 0x19A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A188u;
        // 0x19a18c: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A190u;
        goto label_19a190;
    }
    ctx->pc = 0x19A188u;
    {
        const bool branch_taken_0x19a188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x19A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A188u;
        // 0x19a18c: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a188) {
            ctx->pc = 0x19A1C4u;
            goto label_19a1c4;
        }
    }
    ctx->pc = 0x19A190u;
label_19a190:
    // 0x19a190: 0xac800080  sw          $zero, 0x80($a0)
    ctx->pc = 0x19a190u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 0));
label_19a194:
    // 0x19a194: 0x6ba20097  ldl         $v0, 0x97($sp)
    ctx->pc = 0x19a194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_19a198:
    // 0x19a198: 0x6fa20090  ldr         $v0, 0x90($sp)
    ctx->pc = 0x19a198u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_19a19c:
    // 0x19a19c: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x19a19cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_19a1a0:
    // 0x19a1a0: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x19a1a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_19a1a4:
    // 0x19a1a4: 0x8c820080  lw          $v0, 0x80($a0)
    ctx->pc = 0x19a1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
label_19a1a8:
    // 0x19a1a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x19a1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_19a1ac:
    // 0x19a1ac: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x19a1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_19a1b0:
    // 0x19a1b0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x19a1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_19a1b4:
    // 0x19a1b4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19a1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19a1b8:
    // 0x19a1b8: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x19a1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_19a1bc:
    // 0x19a1bc: 0x0  nop
    ctx->pc = 0x19a1bcu;
    // NOP
label_19a1c0:
    // 0x19a1c0: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x19a1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_19a1c4:
    // 0x19a1c4: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x19a1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_19a1c8:
    // 0x19a1c8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19a1c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_19a1cc:
    // 0x19a1cc: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
label_19a1d0:
    if (ctx->pc == 0x19A1D0u) {
        ctx->pc = 0x19A1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A1CCu;
        // 0x19a1d0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A1D4u;
        goto label_19a1d4;
    }
    ctx->pc = 0x19A1CCu;
    {
        const bool branch_taken_0x19a1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A1CCu;
        // 0x19a1d0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a1cc) {
            ctx->pc = 0x19A320u;
            goto label_19a320;
        }
    }
    ctx->pc = 0x19A1D4u;
label_19a1d4:
    // 0x19a1d4: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x19a1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_19a1d8:
    // 0x19a1d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x19a1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_19a1dc:
    // 0x19a1dc: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x19a1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_19a1e0:
    // 0x19a1e0: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x19a1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_19a1e4:
    // 0x19a1e4: 0x8c930008  lw          $s3, 0x8($a0)
    ctx->pc = 0x19a1e4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_19a1e8:
    // 0x19a1e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19a1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19a1ec:
    // 0x19a1ec: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x19a1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
label_19a1f0:
    // 0x19a1f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19a1f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19a1f4:
    // 0x19a1f4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x19a1f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_19a1f8:
    // 0x19a1f8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x19a1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19a1fc:
    // 0x19a1fc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x19a1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_19a200:
    // 0x19a200: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
label_19a204:
    if (ctx->pc == 0x19A204u) {
        ctx->pc = 0x19A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A200u;
        // 0x19a204: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A208u;
        goto label_19a208;
    }
    ctx->pc = 0x19A200u;
    {
        const bool branch_taken_0x19a200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x19A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A200u;
        // 0x19a204: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a200) {
            ctx->pc = 0x19A240u;
            goto label_19a240;
        }
    }
    ctx->pc = 0x19A208u;
label_19a208:
    // 0x19a208: 0x8cc20080  lw          $v0, 0x80($a2)
    ctx->pc = 0x19a208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 128)));
label_19a20c:
    // 0x19a20c: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x19a20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_19a210:
    // 0x19a210: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x19a210u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
label_19a214:
    // 0x19a214: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19a214u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_19a218:
    // 0x19a218: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_19a21c:
    if (ctx->pc == 0x19A21Cu) {
        ctx->pc = 0x19A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A218u;
        // 0x19a21c: 0xacc30080  sw          $v1, 0x80($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A220u;
        goto label_19a220;
    }
    ctx->pc = 0x19A218u;
    {
        const bool branch_taken_0x19a218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A218u;
        // 0x19a21c: 0xacc30080  sw          $v1, 0x80($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a218) {
            ctx->pc = 0x19A240u;
            goto label_19a240;
        }
    }
    ctx->pc = 0x19A220u;
label_19a220:
    // 0x19a220: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x19a220u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_19a224:
    // 0x19a224: 0xc22821  addu        $a1, $a2, $v0
    ctx->pc = 0x19a224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_19a228:
    // 0x19a228: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x19a228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_19a22c:
    // 0x19a22c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x19a22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_19a230:
    // 0x19a230: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19a230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19a234:
    // 0x19a234: 0x1043fff4  beq         $v0, $v1, . + 4 + (-0xC << 2)
label_19a238:
    if (ctx->pc == 0x19A238u) {
        ctx->pc = 0x19A238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A234u;
        // 0x19a238: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A23Cu;
        goto label_19a23c;
    }
    ctx->pc = 0x19A234u;
    {
        const bool branch_taken_0x19a234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x19A238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A234u;
        // 0x19a238: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a234) {
            ctx->pc = 0x19A208u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_19a208;
        }
    }
    ctx->pc = 0x19A23Cu;
label_19a23c:
    // 0x19a23c: 0x0  nop
    ctx->pc = 0x19a23cu;
    // NOP
label_19a240:
    // 0x19a240: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x19a240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_19a244:
    // 0x19a244: 0x14540032  bne         $v0, $s4, . + 4 + (0x32 << 2)
label_19a248:
    if (ctx->pc == 0x19A248u) {
        ctx->pc = 0x19A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A244u;
        // 0x19a248: 0xacc00084  sw          $zero, 0x84($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A24Cu;
        goto label_19a24c;
    }
    ctx->pc = 0x19A244u;
    {
        const bool branch_taken_0x19a244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x19A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A244u;
        // 0x19a248: 0xacc00084  sw          $zero, 0x84($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a244) {
            ctx->pc = 0x19A310u;
            goto label_19a310;
        }
    }
    ctx->pc = 0x19A24Cu;
label_19a24c:
    // 0x19a24c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x19a24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_19a250:
    // 0x19a250: 0x8c42ec68  lw          $v0, -0x1398($v0)
    ctx->pc = 0x19a250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962280)));
label_19a254:
    // 0x19a254: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19a254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_19a258:
    // 0x19a258: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x19a258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_19a25c:
    // 0x19a25c: 0x8c4400c0  lw          $a0, 0xC0($v0)
    ctx->pc = 0x19a25cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_19a260:
    // 0x19a260: 0x1080002c  beqz        $a0, . + 4 + (0x2C << 2)
label_19a264:
    if (ctx->pc == 0x19A264u) {
        ctx->pc = 0x19A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A260u;
        // 0x19a264: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A268u;
        goto label_19a268;
    }
    ctx->pc = 0x19A260u;
    {
        const bool branch_taken_0x19a260 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A260u;
        // 0x19a264: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a260) {
            ctx->pc = 0x19A314u;
            goto label_19a314;
        }
    }
    ctx->pc = 0x19A268u;
label_19a268:
    // 0x19a268: 0x2482ffec  addiu       $v0, $a0, -0x14
    ctx->pc = 0x19a268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
label_19a26c:
    // 0x19a26c: 0x0  nop
    ctx->pc = 0x19a26cu;
    // NOP
label_19a270:
    // 0x19a270: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19a270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a274:
    // 0x19a274: 0x44880b  movn        $s1, $v0, $a0
    ctx->pc = 0x19a274u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_19a278:
    // 0x19a278: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x19a278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19a27c:
    // 0x19a27c: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19a27cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
label_19a280:
    // 0x19a280: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x19a280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_19a284:
    // 0x19a284: 0x24429c70  addiu       $v0, $v0, -0x6390
    ctx->pc = 0x19a284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941808));
label_19a288:
    // 0x19a288: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
label_19a28c:
    if (ctx->pc == 0x19A28Cu) {
        ctx->pc = 0x19A28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A288u;
        // 0x19a28c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A290u;
        goto label_19a290;
    }
    ctx->pc = 0x19A288u;
    {
        const bool branch_taken_0x19a288 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19A28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A288u;
        // 0x19a28c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a288) {
            ctx->pc = 0x19A308u;
            goto label_19a308;
        }
    }
    ctx->pc = 0x19A290u;
label_19a290:
    // 0x19a290: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x19a290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_19a294:
    // 0x19a294: 0xc04c55c  jal         func_131570
label_19a298:
    if (ctx->pc == 0x19A298u) {
        ctx->pc = 0x19A298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A294u;
        // 0x19a298: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A29Cu;
        goto label_19a29c;
    }
    ctx->pc = 0x19A294u;
    SET_GPR_U32(ctx, 31, 0x19A29Cu);
    ctx->pc = 0x19A298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A294u;
    // 0x19a298: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131570u, 0x19A294u, 0x19A29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A29Cu;
label_19a29c:
    // 0x19a29c: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x19a29cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_19a2a0:
    // 0x19a2a0: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x19a2a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_19a2a4:
    // 0x19a2a4: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x19a2a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_19a2a8:
    // 0x19a2a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19a2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_19a2ac:
    // 0x19a2ac: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x19a2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_19a2b0:
    // 0x19a2b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19a2b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19a2b4:
    // 0x19a2b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19a2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19a2b8:
    // 0x19a2b8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19a2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19a2bc:
    // 0x19a2bc: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x19a2bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_19a2c0:
    // 0x19a2c0: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x19a2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_19a2c4:
    // 0x19a2c4: 0x40f809  jalr        $v0
label_19a2c8:
    if (ctx->pc == 0x19A2C8u) {
        ctx->pc = 0x19A2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2C4u;
        // 0x19a2c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A2CCu;
        goto label_19a2cc;
    }
    ctx->pc = 0x19A2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19A2CCu);
        ctx->pc = 0x19A2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2C4u;
        // 0x19a2c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A2C4u, 0x19A2CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A2CCu;
label_19a2cc:
    // 0x19a2cc: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x19a2ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_19a2d0:
    // 0x19a2d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19a2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_19a2d4:
    // 0x19a2d4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x19a2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_19a2d8:
    // 0x19a2d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19a2d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19a2dc:
    // 0x19a2dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19a2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19a2e0:
    // 0x19a2e0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19a2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19a2e4:
    // 0x19a2e4: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x19a2e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_19a2e8:
    // 0x19a2e8: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x19a2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_19a2ec:
    // 0x19a2ec: 0x40f809  jalr        $v0
label_19a2f0:
    if (ctx->pc == 0x19A2F0u) {
        ctx->pc = 0x19A2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2ECu;
        // 0x19a2f0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A2F4u;
        goto label_19a2f4;
    }
    ctx->pc = 0x19A2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19A2F4u);
        ctx->pc = 0x19A2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2ECu;
        // 0x19a2f0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A2ECu, 0x19A2F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A2F4u;
label_19a2f4:
    // 0x19a2f4: 0xc04c9da  jal         func_132768
label_19a2f8:
    if (ctx->pc == 0x19A2F8u) {
        ctx->pc = 0x19A2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2F4u;
        // 0x19a2f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A2FCu;
        goto label_19a2fc;
    }
    ctx->pc = 0x19A2F4u;
    SET_GPR_U32(ctx, 31, 0x19A2FCu);
    ctx->pc = 0x19A2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A2F4u;
    // 0x19a2f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132768u, 0x19A2F4u, 0x19A2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A2FCu;
label_19a2fc:
    // 0x19a2fc: 0x10000005  b           . + 4 + (0x5 << 2)
label_19a300:
    if (ctx->pc == 0x19A300u) {
        ctx->pc = 0x19A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2FCu;
        // 0x19a300: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A304u;
        goto label_19a304;
    }
    ctx->pc = 0x19A2FCu;
    {
        const bool branch_taken_0x19a2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A2FCu;
        // 0x19a300: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a2fc) {
            ctx->pc = 0x19A314u;
            goto label_19a314;
        }
    }
    ctx->pc = 0x19A304u;
label_19a304:
    // 0x19a304: 0x0  nop
    ctx->pc = 0x19a304u;
    // NOP
label_19a308:
    // 0x19a308: 0x14a0ffd9  bnez        $a1, . + 4 + (-0x27 << 2)
label_19a30c:
    if (ctx->pc == 0x19A30Cu) {
        ctx->pc = 0x19A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A308u;
        // 0x19a30c: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A310u;
        goto label_19a310;
    }
    ctx->pc = 0x19A308u;
    {
        const bool branch_taken_0x19a308 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A308u;
        // 0x19a30c: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a308) {
            ctx->pc = 0x19A270u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_19a270;
        }
    }
    ctx->pc = 0x19A310u;
label_19a310:
    // 0x19a310: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x19a310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_19a314:
    // 0x19a314: 0x441ffb0  bgez        $v0, . + 4 + (-0x50 << 2)
label_19a318:
    if (ctx->pc == 0x19A318u) {
        ctx->pc = 0x19A318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A314u;
        // 0x19a318: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A31Cu;
        goto label_19a31c;
    }
    ctx->pc = 0x19A314u;
    {
        const bool branch_taken_0x19a314 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x19A318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A314u;
        // 0x19a318: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a314) {
            ctx->pc = 0x19A1D8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_19a1d8;
        }
    }
    ctx->pc = 0x19A31Cu;
label_19a31c:
    // 0x19a31c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19a31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19a320:
    // 0x19a320: 0x10000285  b           . + 4 + (0x285 << 2)
label_19a324:
    if (ctx->pc == 0x19A324u) {
        ctx->pc = 0x19A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A320u;
        // 0x19a324: 0xa6c2002a  sh          $v0, 0x2A($s6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 22), 42), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A328u;
        goto label_19a328;
    }
    ctx->pc = 0x19A320u;
    {
        const bool branch_taken_0x19a320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A320u;
        // 0x19a324: 0xa6c2002a  sh          $v0, 0x2A($s6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 22), 42), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a320) {
            ctx->pc = 0x19AD38u;
            goto label_19ad38;
        }
    }
    ctx->pc = 0x19A328u;
label_19a328:
    // 0x19a328: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x19a328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_19a32c:
    // 0x19a32c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_19a330:
    if (ctx->pc == 0x19A330u) {
        ctx->pc = 0x19A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A32Cu;
        // 0x19a330: 0x31042  srl         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A334u;
        goto label_19a334;
    }
    ctx->pc = 0x19A32Cu;
    {
        const bool branch_taken_0x19a32c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A32Cu;
        // 0x19a330: 0x31042  srl         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a32c) {
            ctx->pc = 0x19A3A8u;
            goto label_19a3a8;
        }
    }
    ctx->pc = 0x19A334u;
label_19a334:
    // 0x19a334: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19a334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19a338:
    // 0x19a338: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_19a33c:
    if (ctx->pc == 0x19A33Cu) {
        ctx->pc = 0x19A340u;
        goto label_19a340;
    }
    ctx->pc = 0x19A338u;
    {
        const bool branch_taken_0x19a338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a338) {
            ctx->pc = 0x19A35Cu;
            goto label_19a35c;
        }
    }
    ctx->pc = 0x19A340u;
label_19a340:
    // 0x19a340: 0xc089960  jal         func_226580
label_19a344:
    if (ctx->pc == 0x19A344u) {
        ctx->pc = 0x19A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A340u;
        // 0x19a344: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A348u;
        goto label_19a348;
    }
    ctx->pc = 0x19A340u;
    SET_GPR_U32(ctx, 31, 0x19A348u);
    ctx->pc = 0x19A344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A340u;
    // 0x19a344: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226580u, 0x19A340u, 0x19A348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A348u;
label_19a348:
    // 0x19a348: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19a348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a34c:
    // 0x19a34c: 0xc089af0  jal         func_226BC0
label_19a350:
    if (ctx->pc == 0x19A350u) {
        ctx->pc = 0x19A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A34Cu;
        // 0x19a350: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A354u;
        goto label_19a354;
    }
    ctx->pc = 0x19A34Cu;
    SET_GPR_U32(ctx, 31, 0x19A354u);
    ctx->pc = 0x19A350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A34Cu;
    // 0x19a350: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226BC0u, 0x19A34Cu, 0x19A354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A354u;
label_19a354:
    // 0x19a354: 0x10000008  b           . + 4 + (0x8 << 2)
label_19a358:
    if (ctx->pc == 0x19A358u) {
        ctx->pc = 0x19A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A354u;
        // 0x19a358: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A35Cu;
        goto label_19a35c;
    }
    ctx->pc = 0x19A354u;
    {
        const bool branch_taken_0x19a354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A354u;
        // 0x19a358: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a354) {
            ctx->pc = 0x19A378u;
            goto label_19a378;
        }
    }
    ctx->pc = 0x19A35Cu;
label_19a35c:
    // 0x19a35c: 0xc089990  jal         func_226640
label_19a360:
    if (ctx->pc == 0x19A360u) {
        ctx->pc = 0x19A360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A35Cu;
        // 0x19a360: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A364u;
        goto label_19a364;
    }
    ctx->pc = 0x19A35Cu;
    SET_GPR_U32(ctx, 31, 0x19A364u);
    ctx->pc = 0x19A360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A35Cu;
    // 0x19a360: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226640u, 0x19A35Cu, 0x19A364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A364u;
label_19a364:
    // 0x19a364: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19a364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a368:
    // 0x19a368: 0xc089e18  jal         func_227860
label_19a36c:
    if (ctx->pc == 0x19A36Cu) {
        ctx->pc = 0x19A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A368u;
        // 0x19a36c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A370u;
        goto label_19a370;
    }
    ctx->pc = 0x19A368u;
    SET_GPR_U32(ctx, 31, 0x19A370u);
    ctx->pc = 0x19A36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A368u;
    // 0x19a36c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227860u, 0x19A368u, 0x19A370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A370u;
label_19a370:
    // 0x19a370: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19a374:
    // 0x19a374: 0x0  nop
    ctx->pc = 0x19a374u;
    // NOP
label_19a378:
    // 0x19a378: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x19a378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19a37c:
    // 0x19a37c: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x19a37cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_19a380:
    // 0x19a380: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x19a380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_19a384:
    // 0x19a384: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_19a388:
    if (ctx->pc == 0x19A388u) {
        ctx->pc = 0x19A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A384u;
        // 0x19a388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A38Cu;
        goto label_19a38c;
    }
    ctx->pc = 0x19A384u;
    {
        const bool branch_taken_0x19a384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A384u;
        // 0x19a388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a384) {
            ctx->pc = 0x19A3E8u;
            goto label_19a3e8;
        }
    }
    ctx->pc = 0x19A38Cu;
label_19a38c:
    // 0x19a38c: 0xc64c003c  lwc1        $f12, 0x3C($s2)
    ctx->pc = 0x19a38cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19a390:
    // 0x19a390: 0xc089c6e  jal         func_2271B8
label_19a394:
    if (ctx->pc == 0x19A394u) {
        ctx->pc = 0x19A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A390u;
        // 0x19a394: 0x8e14000c  lw          $s4, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A398u;
        goto label_19a398;
    }
    ctx->pc = 0x19A390u;
    SET_GPR_U32(ctx, 31, 0x19A398u);
    ctx->pc = 0x19A394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A390u;
    // 0x19a394: 0x8e14000c  lw          $s4, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x19A390u, 0x19A398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A398u;
label_19a398:
    // 0x19a398: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x19a398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19a39c:
    // 0x19a39c: 0x10000014  b           . + 4 + (0x14 << 2)
label_19a3a0:
    if (ctx->pc == 0x19A3A0u) {
        ctx->pc = 0x19A3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A39Cu;
        // 0x19a3a0: 0xaec2006c  sw          $v0, 0x6C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A3A4u;
        goto label_19a3a4;
    }
    ctx->pc = 0x19A39Cu;
    {
        const bool branch_taken_0x19a39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A39Cu;
        // 0x19a3a0: 0xaec2006c  sw          $v0, 0x6C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a39c) {
            ctx->pc = 0x19A3F0u;
            goto label_19a3f0;
        }
    }
    ctx->pc = 0x19A3A4u;
label_19a3a4:
    // 0x19a3a4: 0x0  nop
    ctx->pc = 0x19a3a4u;
    // NOP
label_19a3a8:
    // 0x19a3a8: 0xc089960  jal         func_226580
label_19a3ac:
    if (ctx->pc == 0x19A3ACu) {
        ctx->pc = 0x19A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3A8u;
        // 0x19a3ac: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A3B0u;
        goto label_19a3b0;
    }
    ctx->pc = 0x19A3A8u;
    SET_GPR_U32(ctx, 31, 0x19A3B0u);
    ctx->pc = 0x19A3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A3A8u;
    // 0x19a3ac: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226580u, 0x19A3A8u, 0x19A3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A3B0u;
label_19a3b0:
    // 0x19a3b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19a3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19a3b4:
    // 0x19a3b4: 0xc089af0  jal         func_226BC0
label_19a3b8:
    if (ctx->pc == 0x19A3B8u) {
        ctx->pc = 0x19A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3B4u;
        // 0x19a3b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A3BCu;
        goto label_19a3bc;
    }
    ctx->pc = 0x19A3B4u;
    SET_GPR_U32(ctx, 31, 0x19A3BCu);
    ctx->pc = 0x19A3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A3B4u;
    // 0x19a3b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226BC0u, 0x19A3B4u, 0x19A3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A3BCu;
label_19a3bc:
    // 0x19a3bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19a3bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19a3c0:
    // 0x19a3c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19a3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19a3c4:
    // 0x19a3c4: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x19a3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_19a3c8:
    // 0x19a3c8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x19a3c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_19a3cc:
    // 0x19a3cc: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_19a3d0:
    if (ctx->pc == 0x19A3D0u) {
        ctx->pc = 0x19A3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3CCu;
        // 0x19a3d0: 0xaec0006c  sw          $zero, 0x6C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A3D4u;
        goto label_19a3d4;
    }
    ctx->pc = 0x19A3CCu;
    {
        const bool branch_taken_0x19a3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a3cc) {
            ctx->pc = 0x19A3D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A3CCu;
            // 0x19a3d0: 0xaec0006c  sw          $zero, 0x6C($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 108), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A3F0u;
            goto label_19a3f0;
        }
    }
    ctx->pc = 0x19A3D4u;
label_19a3d4:
    // 0x19a3d4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x19a3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_19a3d8:
    // 0x19a3d8: 0x8c74000c  lw          $s4, 0xC($v1)
    ctx->pc = 0x19a3d8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_19a3dc:
    // 0x19a3dc: 0x10000004  b           . + 4 + (0x4 << 2)
label_19a3e0:
    if (ctx->pc == 0x19A3E0u) {
        ctx->pc = 0x19A3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3DCu;
        // 0x19a3e0: 0xaec2006c  sw          $v0, 0x6C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A3E4u;
        goto label_19a3e4;
    }
    ctx->pc = 0x19A3DCu;
    {
        const bool branch_taken_0x19a3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3DCu;
        // 0x19a3e0: 0xaec2006c  sw          $v0, 0x6C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a3dc) {
            ctx->pc = 0x19A3F0u;
            goto label_19a3f0;
        }
    }
    ctx->pc = 0x19A3E4u;
label_19a3e4:
    // 0x19a3e4: 0x0  nop
    ctx->pc = 0x19a3e4u;
    // NOP
label_19a3e8:
    // 0x19a3e8: 0xaec0006c  sw          $zero, 0x6C($s6)
    ctx->pc = 0x19a3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 108), GPR_U32(ctx, 0));
label_19a3ec:
    // 0x19a3ec: 0x0  nop
    ctx->pc = 0x19a3ecu;
    // NOP
label_19a3f0:
    // 0x19a3f0: 0x12800252  beqz        $s4, . + 4 + (0x252 << 2)
label_19a3f4:
    if (ctx->pc == 0x19A3F4u) {
        ctx->pc = 0x19A3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3F0u;
        // 0x19a3f4: 0x96420040  lhu         $v0, 0x40($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A3F8u;
        goto label_19a3f8;
    }
    ctx->pc = 0x19A3F0u;
    {
        const bool branch_taken_0x19a3f0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3F0u;
        // 0x19a3f4: 0x96420040  lhu         $v0, 0x40($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a3f0) {
            ctx->pc = 0x19AD3Cu;
            goto label_19ad3c;
        }
    }
    ctx->pc = 0x19A3F8u;
label_19a3f8:
    // 0x19a3f8: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x19a3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
label_19a3fc:
    // 0x19a3fc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19a3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19a400:
    // 0x19a400: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
label_19a404:
    if (ctx->pc == 0x19A404u) {
        ctx->pc = 0x19A404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A400u;
        // 0x19a404: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A408u;
        goto label_19a408;
    }
    ctx->pc = 0x19A400u;
    {
        const bool branch_taken_0x19a400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A400u;
        // 0x19a404: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a400) {
            ctx->pc = 0x19A550u;
            goto label_19a550;
        }
    }
    ctx->pc = 0x19A408u;
label_19a408:
    // 0x19a408: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x19a408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_19a40c:
    // 0x19a40c: 0x2611e848  addiu       $s1, $s0, -0x17B8
    ctx->pc = 0x19a40cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_19a410:
    // 0x19a410: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x19a410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_19a414:
    // 0x19a414: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19a414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19a418:
    // 0x19a418: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x19a418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_19a41c:
    // 0x19a41c: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x19a41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_19a420:
    // 0x19a420: 0x40f809  jalr        $v0
label_19a424:
    if (ctx->pc == 0x19A424u) {
        ctx->pc = 0x19A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A420u;
        // 0x19a424: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A428u;
        goto label_19a428;
    }
    ctx->pc = 0x19A420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19A428u);
        ctx->pc = 0x19A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A420u;
        // 0x19a424: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A420u, 0x19A428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A428u;
label_19a428:
    // 0x19a428: 0x8c450088  lw          $a1, 0x88($v0)
    ctx->pc = 0x19a428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_19a42c:
    // 0x19a42c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x19a42cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_19a430:
    // 0x19a430: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19a430u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_19a434:
    // 0x19a434: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x19a434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_19a438:
    // 0x19a438: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19a438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19a43c:
    // 0x19a43c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19a43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19a440:
    // 0x19a440: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x19a440u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_19a444:
    // 0x19a444: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x19a444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_19a448:
    // 0x19a448: 0x40f809  jalr        $v0
label_19a44c:
    if (ctx->pc == 0x19A44Cu) {
        ctx->pc = 0x19A44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A448u;
        // 0x19a44c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A450u;
        goto label_19a450;
    }
    ctx->pc = 0x19A448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19A450u);
        ctx->pc = 0x19A44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A448u;
        // 0x19a44c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A448u, 0x19A450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A450u;
label_19a450:
    // 0x19a450: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x19a450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_19a454:
    // 0x19a454: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x19a454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_19a458:
    // 0x19a458: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x19a458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_19a45c:
    // 0x19a45c: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19a45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
label_19a460:
    // 0x19a460: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x19a460u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
label_19a464:
    // 0x19a464: 0x24429c70  addiu       $v0, $v0, -0x6390
    ctx->pc = 0x19a464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941808));
label_19a468:
    // 0x19a468: 0xafa40130  sw          $a0, 0x130($sp)
    ctx->pc = 0x19a468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 4));
label_19a46c:
    // 0x19a46c: 0xaca2001c  sw          $v0, 0x1C($a1)
    ctx->pc = 0x19a46cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 2));
label_19a470:
    // 0x19a470: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a474:
    // 0x19a474: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x19a474u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
label_19a478:
    // 0x19a478: 0xa4a0000a  sh          $zero, 0xA($a1)
    ctx->pc = 0x19a478u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 0));
label_19a47c:
    // 0x19a47c: 0xa4a00022  sh          $zero, 0x22($a1)
    ctx->pc = 0x19a47cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 34), (uint16_t)GPR_U32(ctx, 0));
label_19a480:
    // 0x19a480: 0xa4a00020  sh          $zero, 0x20($a1)
    ctx->pc = 0x19a480u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 0));
label_19a484:
    // 0x19a484: 0x0  nop
    ctx->pc = 0x19a484u;
    // NOP
label_19a488:
    // 0x19a488: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x19a488u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_19a48c:
    // 0x19a48c: 0x24a3000c  addiu       $v1, $a1, 0xC
    ctx->pc = 0x19a48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
label_19a490:
    // 0x19a490: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19a490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19a494:
    // 0x19a494: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x19a494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_19a498:
    // 0x19a498: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x19a498u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_19a49c:
    // 0x19a49c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_19a4a0:
    if (ctx->pc == 0x19A4A0u) {
        ctx->pc = 0x19A4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A49Cu;
        // 0x19a4a0: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A4A4u;
        goto label_19a4a4;
    }
    ctx->pc = 0x19A49Cu;
    {
        const bool branch_taken_0x19a49c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A49Cu;
        // 0x19a4a0: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a49c) {
            ctx->pc = 0x19A488u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_19a488;
        }
    }
    ctx->pc = 0x19A4A4u;
label_19a4a4:
    // 0x19a4a4: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x19a4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
label_19a4a8:
    // 0x19a4a8: 0xaca00024  sw          $zero, 0x24($a1)
    ctx->pc = 0x19a4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 0));
label_19a4ac:
    // 0x19a4ac: 0xaca00028  sw          $zero, 0x28($a1)
    ctx->pc = 0x19a4acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 0));
label_19a4b0:
    // 0x19a4b0: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x19a4b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_19a4b4:
    // 0x19a4b4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x19a4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_19a4b8:
    // 0x19a4b8: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x19a4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_19a4bc:
    // 0x19a4bc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19a4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19a4c0:
    // 0x19a4c0: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x19a4c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_19a4c4:
    // 0x19a4c4: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x19a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_19a4c8:
    // 0x19a4c8: 0x40f809  jalr        $v0
label_19a4cc:
    if (ctx->pc == 0x19A4CCu) {
        ctx->pc = 0x19A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4C8u;
        // 0x19a4cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A4D0u;
        goto label_19a4d0;
    }
    ctx->pc = 0x19A4C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19A4D0u);
        ctx->pc = 0x19A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4C8u;
        // 0x19a4cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A4C8u, 0x19A4D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A4D0u;
label_19a4d0:
    // 0x19a4d0: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x19a4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_19a4d4:
    // 0x19a4d4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_19a4d8:
    if (ctx->pc == 0x19A4D8u) {
        ctx->pc = 0x19A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4D4u;
        // 0x19a4d8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A4DCu;
        goto label_19a4dc;
    }
    ctx->pc = 0x19A4D4u;
    {
        const bool branch_taken_0x19a4d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4D4u;
        // 0x19a4d8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a4d4) {
            ctx->pc = 0x19A4E8u;
            goto label_19a4e8;
        }
    }
    ctx->pc = 0x19A4DCu;
label_19a4dc:
    // 0x19a4dc: 0xc04f5b0  jal         func_13D6C0
label_19a4e0:
    if (ctx->pc == 0x19A4E0u) {
        ctx->pc = 0x19A4E4u;
        goto label_19a4e4;
    }
    ctx->pc = 0x19A4DCu;
    SET_GPR_U32(ctx, 31, 0x19A4E4u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x19A4DCu, 0x19A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A4E4u;
label_19a4e4:
    // 0x19a4e4: 0x0  nop
    ctx->pc = 0x19a4e4u;
    // NOP
label_19a4e8:
    // 0x19a4e8: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x19a4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_19a4ec:
    // 0x19a4ec: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19a4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19a4f0:
    // 0x19a4f0: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x19a4f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_19a4f4:
    // 0x19a4f4: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x19a4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_19a4f8:
    // 0x19a4f8: 0x40f809  jalr        $v0
label_19a4fc:
    if (ctx->pc == 0x19A4FCu) {
        ctx->pc = 0x19A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4F8u;
        // 0x19a4fc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A500u;
        goto label_19a500;
    }
    ctx->pc = 0x19A4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19A500u);
        ctx->pc = 0x19A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A4F8u;
        // 0x19a4fc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A4F8u, 0x19A500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A500u;
label_19a500:
    // 0x19a500: 0x8ec20060  lw          $v0, 0x60($s6)
    ctx->pc = 0x19a500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 96)));
label_19a504:
    // 0x19a504: 0xae220060  sw          $v0, 0x60($s1)
    ctx->pc = 0x19a504u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
label_19a508:
    // 0x19a508: 0x8ec20064  lw          $v0, 0x64($s6)
    ctx->pc = 0x19a508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 100)));
label_19a50c:
    // 0x19a50c: 0xae220064  sw          $v0, 0x64($s1)
    ctx->pc = 0x19a50cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
label_19a510:
    // 0x19a510: 0x8ec20068  lw          $v0, 0x68($s6)
    ctx->pc = 0x19a510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 104)));
label_19a514:
    // 0x19a514: 0xae220068  sw          $v0, 0x68($s1)
    ctx->pc = 0x19a514u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 2));
label_19a518:
    // 0x19a518: 0x8ec2006c  lw          $v0, 0x6C($s6)
    ctx->pc = 0x19a518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 108)));
label_19a51c:
    // 0x19a51c: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x19a51cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
label_19a520:
    // 0x19a520: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x19a520u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_19a524:
    // 0x19a524: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19a524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_19a528:
    // 0x19a528: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x19a528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_19a52c:
    // 0x19a52c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19a52cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19a530:
    // 0x19a530: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19a530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19a534:
    // 0x19a534: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19a534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19a538:
    // 0x19a538: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x19a538u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_19a53c:
    // 0x19a53c: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x19a53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_19a540:
    // 0x19a540: 0x40f809  jalr        $v0
label_19a544:
    if (ctx->pc == 0x19A544u) {
        ctx->pc = 0x19A544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A540u;
        // 0x19a544: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A548u;
        goto label_19a548;
    }
    ctx->pc = 0x19A540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19A548u);
        ctx->pc = 0x19A544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A540u;
        // 0x19a544: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A540u, 0x19A548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A548u;
label_19a548:
    // 0x19a548: 0x10000004  b           . + 4 + (0x4 << 2)
label_19a54c:
    if (ctx->pc == 0x19A54Cu) {
        ctx->pc = 0x19A550u;
        goto label_19a550;
    }
    ctx->pc = 0x19A548u;
    {
        const bool branch_taken_0x19a548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a548) {
            ctx->pc = 0x19A55Cu;
            goto label_19a55c;
        }
    }
    ctx->pc = 0x19A550u;
label_19a550:
    // 0x19a550: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19a550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
label_19a554:
    // 0x19a554: 0x24429da8  addiu       $v0, $v0, -0x6258
    ctx->pc = 0x19a554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942120));
label_19a558:
    // 0x19a558: 0xaec20030  sw          $v0, 0x30($s6)
    ctx->pc = 0x19a558u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 48), GPR_U32(ctx, 2));
label_19a55c:
    // 0x19a55c: 0x4bec033c  vmove.xyzw  $vf12, $vf0
    ctx->pc = 0x19a55cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_19a560:
    // 0x19a560: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x19a560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
label_19a564:
    // 0x19a564: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x19a564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19a568:
    // 0x19a568: 0x4bea633d  vmr32.xyzw  $vf10, $vf12
    ctx->pc = 0x19a568u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
label_19a56c:
    // 0x19a56c: 0xfbac0120  sqc2        $vf12, 0x120($sp)
    ctx->pc = 0x19a56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), _mm_castps_si128(ctx->vu0_vf[12]));
label_19a570:
    // 0x19a570: 0x4be9533d  vmr32.xyzw  $vf9, $vf10
    ctx->pc = 0x19a570u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[10], ctx->vu0_vf[10], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
label_19a574:
    // 0x19a574: 0xfbaa0110  sqc2        $vf10, 0x110($sp)
    ctx->pc = 0x19a574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[10]));
label_19a578:
    // 0x19a578: 0x4beb4b3d  vmr32.xyzw  $vf11, $vf9
    ctx->pc = 0x19a578u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
label_19a57c:
    // 0x19a57c: 0xfba90100  sqc2        $vf9, 0x100($sp)
    ctx->pc = 0x19a57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[9]));
label_19a580:
    // 0x19a580: 0xfbab00f0  sqc2        $vf11, 0xF0($sp)
    ctx->pc = 0x19a580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[11]));
label_19a584:
    // 0x19a584: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x19a584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_19a588:
    // 0x19a588: 0x3c0140c9  lui         $at, 0x40C9
    ctx->pc = 0x19a588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16585 << 16));
label_19a58c:
    // 0x19a58c: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x19a58cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
label_19a590:
    // 0x19a590: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x19a590u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19a594:
    // 0x19a594: 0xc64c0030  lwc1        $f12, 0x30($s2)
    ctx->pc = 0x19a594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19a598:
    // 0x19a598: 0xc64d0034  lwc1        $f13, 0x34($s2)
    ctx->pc = 0x19a598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_19a59c:
    // 0x19a59c: 0xc64e0038  lwc1        $f14, 0x38($s2)
    ctx->pc = 0x19a59cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_19a5a0:
    // 0x19a5a0: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x19a5a0u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[12], ctx->f[1]);
label_19a5a4:
    // 0x19a5a4: 0x46016b43  div.s       $f13, $f13, $f1
    ctx->pc = 0x19a5a4u;
    ctx->f[13] = ps2FpuDivide(ctx->fcr31, ctx->f[13], ctx->f[1]);
label_19a5a8:
    // 0x19a5a8: 0xfbac0160  sqc2        $vf12, 0x160($sp)
    ctx->pc = 0x19a5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), _mm_castps_si128(ctx->vu0_vf[12]));
label_19a5ac:
    // 0x19a5ac: 0x46017383  div.s       $f14, $f14, $f1
    ctx->pc = 0x19a5acu;
    ctx->f[14] = ps2FpuDivide(ctx->fcr31, ctx->f[14], ctx->f[1]);
label_19a5b0:
    // 0x19a5b0: 0xfbaa0170  sqc2        $vf10, 0x170($sp)
    ctx->pc = 0x19a5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), _mm_castps_si128(ctx->vu0_vf[10]));
label_19a5b4:
    // 0x19a5b4: 0xfba90180  sqc2        $vf9, 0x180($sp)
    ctx->pc = 0x19a5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), _mm_castps_si128(ctx->vu0_vf[9]));
label_19a5b8:
    // 0x19a5b8: 0xfbab0190  sqc2        $vf11, 0x190($sp)
    ctx->pc = 0x19a5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), _mm_castps_si128(ctx->vu0_vf[11]));
label_19a5bc:
    // 0x19a5bc: 0xfba907d0  sqc2        $vf9, 0x7D0($sp)
    ctx->pc = 0x19a5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2000), _mm_castps_si128(ctx->vu0_vf[9]));
label_19a5c0:
    // 0x19a5c0: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x19a5c0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_19a5c4:
    // 0x19a5c4: 0xfbaa07e0  sqc2        $vf10, 0x7E0($sp)
    ctx->pc = 0x19a5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2016), _mm_castps_si128(ctx->vu0_vf[10]));
label_19a5c8:
    // 0x19a5c8: 0x46006b42  mul.s       $f13, $f13, $f0
    ctx->pc = 0x19a5c8u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
label_19a5cc:
    // 0x19a5cc: 0xfbab07f0  sqc2        $vf11, 0x7F0($sp)
    ctx->pc = 0x19a5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2032), _mm_castps_si128(ctx->vu0_vf[11]));
label_19a5d0:
    // 0x19a5d0: 0x46007382  mul.s       $f14, $f14, $f0
    ctx->pc = 0x19a5d0u;
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
label_19a5d4:
    // 0x19a5d4: 0xc061232  jal         func_1848C8
label_19a5d8:
    if (ctx->pc == 0x19A5D8u) {
        ctx->pc = 0x19A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A5D4u;
        // 0x19a5d8: 0xfbac0800  sqc2        $vf12, 0x800($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 2048), _mm_castps_si128(ctx->vu0_vf[12]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A5DCu;
        goto label_19a5dc;
    }
    ctx->pc = 0x19A5D4u;
    SET_GPR_U32(ctx, 31, 0x19A5DCu);
    ctx->pc = 0x19A5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A5D4u;
    // 0x19a5d8: 0xfbac0800  sqc2        $vf12, 0x800($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 2048), _mm_castps_si128(ctx->vu0_vf[12]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1848C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1848C8u, 0x19A5D4u, 0x19A5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A5DCu;
label_19a5dc:
    // 0x19a5dc: 0xdbac0800  lqc2        $vf12, 0x800($sp)
    ctx->pc = 0x19a5dcu;
    ctx->vu0_vf[12] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 2048)));
label_19a5e0:
    // 0x19a5e0: 0xdbaa07e0  lqc2        $vf10, 0x7E0($sp)
    ctx->pc = 0x19a5e0u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 2016)));
label_19a5e4:
    // 0x19a5e4: 0xdba907d0  lqc2        $vf9, 0x7D0($sp)
    ctx->pc = 0x19a5e4u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 2000)));
label_19a5e8:
    // 0x19a5e8: 0xdbab07f0  lqc2        $vf11, 0x7F0($sp)
    ctx->pc = 0x19a5e8u;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 2032)));
label_19a5ec:
    // 0x19a5ec: 0x4be2633c  vmove.xyzw  $vf2, $vf12
    ctx->pc = 0x19a5ecu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[12], _mm_castsi128_ps(mask)); }
label_19a5f0:
    // 0x19a5f0: 0xfba201a0  sqc2        $vf2, 0x1A0($sp)
    ctx->pc = 0x19a5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), _mm_castps_si128(ctx->vu0_vf[2]));
label_19a5f4:
    // 0x19a5f4: 0xfbaa01b0  sqc2        $vf10, 0x1B0($sp)
    ctx->pc = 0x19a5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), _mm_castps_si128(ctx->vu0_vf[10]));
label_19a5f8:
    // 0x19a5f8: 0xfba901c0  sqc2        $vf9, 0x1C0($sp)
    ctx->pc = 0x19a5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), _mm_castps_si128(ctx->vu0_vf[9]));
label_19a5fc:
    // 0x19a5fc: 0xfbab01d0  sqc2        $vf11, 0x1D0($sp)
    ctx->pc = 0x19a5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), _mm_castps_si128(ctx->vu0_vf[11]));
label_19a600:
    // 0x19a600: 0xfbab00b0  sqc2        $vf11, 0xB0($sp)
    ctx->pc = 0x19a600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[11]));
label_19a604:
    // 0x19a604: 0xfba900c0  sqc2        $vf9, 0xC0($sp)
    ctx->pc = 0x19a604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[9]));
label_19a608:
    // 0x19a608: 0xfbaa00d0  sqc2        $vf10, 0xD0($sp)
    ctx->pc = 0x19a608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[10]));
label_19a60c:
    // 0x19a60c: 0xfba200e0  sqc2        $vf2, 0xE0($sp)
    ctx->pc = 0x19a60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[2]));
label_19a610:
    // 0x19a610: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x19a610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_19a614:
    // 0x19a614: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x19a614u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
label_19a618:
    // 0x19a618: 0x8e460018  lw          $a2, 0x18($s2)
    ctx->pc = 0x19a618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_19a61c:
    // 0x19a61c: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x19a61cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
label_19a620:
    // 0x19a620: 0x8e460020  lw          $a2, 0x20($s2)
    ctx->pc = 0x19a620u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_19a624:
    // 0x19a624: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x19a624u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
label_19a628:
    // 0x19a628: 0x70433cc8  ppacw       $a3, $v0, $v1
    ctx->pc = 0x19a628u;
    SET_GPR_VEC(ctx, 7, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_19a62c:
    // 0x19a62c: 0x48a70800  qmtc2.ni    $a3, $vf1
    ctx->pc = 0x19a62cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
label_19a630:
    // 0x19a630: 0x4be110aa  vmul.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x19a630u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19a634:
    // 0x19a634: 0x4be158ea  vmul.xyzw   $vf3, $vf11, $vf1
    ctx->pc = 0x19a634u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[11], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19a638:
    // 0x19a638: 0x4be1492a  vmul.xyzw   $vf4, $vf9, $vf1
    ctx->pc = 0x19a638u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[9], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_19a63c:
    // 0x19a63c: 0x4be1516a  vmul.xyzw   $vf5, $vf10, $vf1
    ctx->pc = 0x19a63cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[10], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_19a640:
    // 0x19a640: 0xfba101e0  sqc2        $vf1, 0x1E0($sp)
    ctx->pc = 0x19a640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), _mm_castps_si128(ctx->vu0_vf[1]));
label_19a644:
    // 0x19a644: 0xfba10750  sqc2        $vf1, 0x750($sp)
    ctx->pc = 0x19a644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1872), _mm_castps_si128(ctx->vu0_vf[1]));
label_19a648:
    // 0x19a648: 0xfba301f0  sqc2        $vf3, 0x1F0($sp)
    ctx->pc = 0x19a648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), _mm_castps_si128(ctx->vu0_vf[3]));
label_19a64c:
    // 0x19a64c: 0xfba300b0  sqc2        $vf3, 0xB0($sp)
    ctx->pc = 0x19a64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[3]));
label_19a650:
    // 0x19a650: 0xfba40200  sqc2        $vf4, 0x200($sp)
    ctx->pc = 0x19a650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), _mm_castps_si128(ctx->vu0_vf[4]));
label_19a654:
    // 0x19a654: 0xfba400c0  sqc2        $vf4, 0xC0($sp)
    ctx->pc = 0x19a654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[4]));
label_19a658:
    // 0x19a658: 0xfba50210  sqc2        $vf5, 0x210($sp)
    ctx->pc = 0x19a658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), _mm_castps_si128(ctx->vu0_vf[5]));
label_19a65c:
    // 0x19a65c: 0xfba500d0  sqc2        $vf5, 0xD0($sp)
    ctx->pc = 0x19a65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[5]));
label_19a660:
    // 0x19a660: 0xfba20220  sqc2        $vf2, 0x220($sp)
    ctx->pc = 0x19a660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), _mm_castps_si128(ctx->vu0_vf[2]));
label_19a664:
    // 0x19a664: 0xfba200e0  sqc2        $vf2, 0xE0($sp)
    ctx->pc = 0x19a664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[2]));
label_19a668:
    // 0x19a668: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x19a668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_19a66c:
    // 0x19a66c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19a66cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a670:
    // 0x19a670: 0x8e460024  lw          $a2, 0x24($s2)
    ctx->pc = 0x19a670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_19a674:
    // 0x19a674: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x19a674u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
label_19a678:
    // 0x19a678: 0x8e46002c  lw          $a2, 0x2C($s2)
    ctx->pc = 0x19a678u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_19a67c:
    // 0x19a67c: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x19a67cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
label_19a680:
    // 0x19a680: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x19a680u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_19a684:
    // 0x19a684: 0x3c044180  lui         $a0, 0x4180
    ctx->pc = 0x19a684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16768 << 16));
label_19a688:
    // 0x19a688: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x19a688u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_19a68c:
    // 0x19a68c: 0x7fa20230  sq          $v0, 0x230($sp)
    ctx->pc = 0x19a68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 2));
label_19a690:
    // 0x19a690: 0x7fa20760  sq          $v0, 0x760($sp)
    ctx->pc = 0x19a690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1888), GPR_VEC(ctx, 2));
label_19a694:
    // 0x19a694: 0x48a23000  qmtc2.ni    $v0, $vf6
    ctx->pc = 0x19a694u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_19a698:
    // 0x19a698: 0x4be13058  vmulx.xyzw  $vf1, $vf6, $vf1x
    ctx->pc = 0x19a698u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19a69c:
    // 0x19a69c: 0x4be110a8  vadd.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x19a69cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19a6a0:
    // 0x19a6a0: 0xfba200e0  sqc2        $vf2, 0xE0($sp)
    ctx->pc = 0x19a6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[2]));
label_19a6a4:
    // 0x19a6a4: 0xdba600f0  lqc2        $vf6, 0xF0($sp)
    ctx->pc = 0x19a6a4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_19a6a8:
    // 0x19a6a8: 0xdba70100  lqc2        $vf7, 0x100($sp)
    ctx->pc = 0x19a6a8u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_19a6ac:
    // 0x19a6ac: 0xdba80110  lqc2        $vf8, 0x110($sp)
    ctx->pc = 0x19a6acu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_19a6b0:
    // 0x19a6b0: 0xdba10120  lqc2        $vf1, 0x120($sp)
    ctx->pc = 0x19a6b0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_19a6b4:
    // 0x19a6b4: 0x4be331bc  vmulax.xyzw $ACC, $vf6, $vf3x
    ctx->pc = 0x19a6b4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a6b8:
    // 0x19a6b8: 0x4be338bd  vmadday.xyzw $ACC, $vf7, $vf3y
    ctx->pc = 0x19a6b8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a6bc:
    // 0x19a6bc: 0x4be340be  vmaddaz.xyzw $ACC, $vf8, $vf3z
    ctx->pc = 0x19a6bcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a6c0:
    // 0x19a6c0: 0x4be308cb  vmaddw.xyzw $vf3, $vf1, $vf3w
    ctx->pc = 0x19a6c0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19a6c4:
    // 0x19a6c4: 0x4be431bc  vmulax.xyzw $ACC, $vf6, $vf4x
    ctx->pc = 0x19a6c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a6c8:
    // 0x19a6c8: 0xfba30280  sqc2        $vf3, 0x280($sp)
    ctx->pc = 0x19a6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), _mm_castps_si128(ctx->vu0_vf[3]));
label_19a6cc:
    // 0x19a6cc: 0x4be438bd  vmadday.xyzw $ACC, $vf7, $vf4y
    ctx->pc = 0x19a6ccu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a6d0:
    // 0x19a6d0: 0x4be440be  vmaddaz.xyzw $ACC, $vf8, $vf4z
    ctx->pc = 0x19a6d0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a6d4:
    // 0x19a6d4: 0x4be4090b  vmaddw.xyzw $vf4, $vf1, $vf4w
    ctx->pc = 0x19a6d4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_19a6d8:
    // 0x19a6d8: 0x4be531bc  vmulax.xyzw $ACC, $vf6, $vf5x
    ctx->pc = 0x19a6d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a6dc:
    // 0x19a6dc: 0xfba40290  sqc2        $vf4, 0x290($sp)
    ctx->pc = 0x19a6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), _mm_castps_si128(ctx->vu0_vf[4]));
label_19a6e0:
    // 0x19a6e0: 0x4be538bd  vmadday.xyzw $ACC, $vf7, $vf5y
    ctx->pc = 0x19a6e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a6e4:
    // 0x19a6e4: 0x4be540be  vmaddaz.xyzw $ACC, $vf8, $vf5z
    ctx->pc = 0x19a6e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a6e8:
    // 0x19a6e8: 0x4be5094b  vmaddw.xyzw $vf5, $vf1, $vf5w
    ctx->pc = 0x19a6e8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_19a6ec:
    // 0x19a6ec: 0x4be231bc  vmulax.xyzw $ACC, $vf6, $vf2x
    ctx->pc = 0x19a6ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a6f0:
    // 0x19a6f0: 0xfba502a0  sqc2        $vf5, 0x2A0($sp)
    ctx->pc = 0x19a6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), _mm_castps_si128(ctx->vu0_vf[5]));
label_19a6f4:
    // 0x19a6f4: 0x4be238bd  vmadday.xyzw $ACC, $vf7, $vf2y
    ctx->pc = 0x19a6f4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a6f8:
    // 0x19a6f8: 0x4be240be  vmaddaz.xyzw $ACC, $vf8, $vf2z
    ctx->pc = 0x19a6f8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a6fc:
    // 0x19a6fc: 0x4be2084b  vmaddw.xyzw $vf1, $vf1, $vf2w
    ctx->pc = 0x19a6fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19a700:
    // 0x19a700: 0xfba102b0  sqc2        $vf1, 0x2B0($sp)
    ctx->pc = 0x19a700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), _mm_castps_si128(ctx->vu0_vf[1]));
label_19a704:
    // 0x19a704: 0xfba30240  sqc2        $vf3, 0x240($sp)
    ctx->pc = 0x19a704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), _mm_castps_si128(ctx->vu0_vf[3]));
label_19a708:
    // 0x19a708: 0xfba300b0  sqc2        $vf3, 0xB0($sp)
    ctx->pc = 0x19a708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[3]));
label_19a70c:
    // 0x19a70c: 0xfba400c0  sqc2        $vf4, 0xC0($sp)
    ctx->pc = 0x19a70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[4]));
label_19a710:
    // 0x19a710: 0xfba500d0  sqc2        $vf5, 0xD0($sp)
    ctx->pc = 0x19a710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[5]));
label_19a714:
    // 0x19a714: 0xfba100e0  sqc2        $vf1, 0xE0($sp)
    ctx->pc = 0x19a714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[1]));
label_19a718:
    // 0x19a718: 0xfba40250  sqc2        $vf4, 0x250($sp)
    ctx->pc = 0x19a718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), _mm_castps_si128(ctx->vu0_vf[4]));
label_19a71c:
    // 0x19a71c: 0xfba50260  sqc2        $vf5, 0x260($sp)
    ctx->pc = 0x19a71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), _mm_castps_si128(ctx->vu0_vf[5]));
label_19a720:
    // 0x19a720: 0xfba10270  sqc2        $vf1, 0x270($sp)
    ctx->pc = 0x19a720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), _mm_castps_si128(ctx->vu0_vf[1]));
label_19a724:
    // 0x19a724: 0x96430040  lhu         $v1, 0x40($s2)
    ctx->pc = 0x19a724u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
label_19a728:
    // 0x19a728: 0x31182  srl         $v0, $v1, 6
    ctx->pc = 0x19a728u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 6));
label_19a72c:
    // 0x19a72c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19a72cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19a730:
    // 0x19a730: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_19a734:
    if (ctx->pc == 0x19A734u) {
        ctx->pc = 0x19A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A730u;
        // 0x19a734: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A738u;
        goto label_19a738;
    }
    ctx->pc = 0x19A730u;
    {
        const bool branch_taken_0x19a730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a730) {
            ctx->pc = 0x19A734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A730u;
            // 0x19a734: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A750u;
            goto label_19a750;
        }
    }
    ctx->pc = 0x19A738u;
label_19a738:
    // 0x19a738: 0x31142  srl         $v0, $v1, 5
    ctx->pc = 0x19a738u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 5));
label_19a73c:
    // 0x19a73c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19a73cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19a740:
    // 0x19a740: 0x5040005f  beql        $v0, $zero, . + 4 + (0x5F << 2)
label_19a744:
    if (ctx->pc == 0x19A744u) {
        ctx->pc = 0x19A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A740u;
        // 0x19a744: 0x8242005a  lb          $v0, 0x5A($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 90)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A748u;
        goto label_19a748;
    }
    ctx->pc = 0x19A740u;
    {
        const bool branch_taken_0x19a740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a740) {
            ctx->pc = 0x19A744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A740u;
            // 0x19a744: 0x8242005a  lb          $v0, 0x5A($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 90)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A8C0u;
            goto label_19a8c0;
        }
    }
    ctx->pc = 0x19A748u;
label_19a748:
    // 0x19a748: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x19a748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_19a74c:
    // 0x19a74c: 0x0  nop
    ctx->pc = 0x19a74cu;
    // NOP
label_19a750:
    // 0x19a750: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x19a750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_19a754:
    // 0x19a754: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x19a754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_19a758:
    // 0x19a758: 0x40f809  jalr        $v0
label_19a75c:
    if (ctx->pc == 0x19A75Cu) {
        ctx->pc = 0x19A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A758u;
        // 0x19a75c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A760u;
        goto label_19a760;
    }
    ctx->pc = 0x19A758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19A760u);
        ctx->pc = 0x19A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A758u;
        // 0x19a75c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A758u, 0x19A760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19A760u;
label_19a760:
    // 0x19a760: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19a760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19a764:
    // 0x19a764: 0x10800106  beqz        $a0, . + 4 + (0x106 << 2)
label_19a768:
    if (ctx->pc == 0x19A768u) {
        ctx->pc = 0x19A768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A764u;
        // 0x19a768: 0x24030034  addiu       $v1, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A76Cu;
        goto label_19a76c;
    }
    ctx->pc = 0x19A764u;
    {
        const bool branch_taken_0x19a764 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A764u;
        // 0x19a768: 0x24030034  addiu       $v1, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a764) {
            ctx->pc = 0x19AB80u;
            goto label_19ab80;
        }
    }
    ctx->pc = 0x19A76Cu;
label_19a76c:
    // 0x19a76c: 0x96450040  lhu         $a1, 0x40($s2)
    ctx->pc = 0x19a76cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
label_19a770:
    // 0x19a770: 0x51182  srl         $v0, $a1, 6
    ctx->pc = 0x19a770u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 6));
label_19a774:
    // 0x19a774: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19a774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19a778:
    // 0x19a778: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x19a778u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_19a77c:
    // 0x19a77c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x19a77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_19a780:
    // 0x19a780: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x19a780u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19a784:
    // 0x19a784: 0x120000fe  beqz        $s0, . + 4 + (0xFE << 2)
label_19a788:
    if (ctx->pc == 0x19A788u) {
        ctx->pc = 0x19A788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A784u;
        // 0x19a788: 0x510c2  srl         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A78Cu;
        goto label_19a78c;
    }
    ctx->pc = 0x19A784u;
    {
        const bool branch_taken_0x19a784 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A784u;
        // 0x19a788: 0x510c2  srl         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a784) {
            ctx->pc = 0x19AB80u;
            goto label_19ab80;
        }
    }
    ctx->pc = 0x19A78Cu;
label_19a78c:
    // 0x19a78c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19a78cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19a790:
    // 0x19a790: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_19a794:
    if (ctx->pc == 0x19A794u) {
        ctx->pc = 0x19A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A790u;
        // 0x19a794: 0x7ba200b0  lq          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A798u;
        goto label_19a798;
    }
    ctx->pc = 0x19A790u;
    {
        const bool branch_taken_0x19a790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A790u;
        // 0x19a794: 0x7ba200b0  lq          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a790) {
            ctx->pc = 0x19A7C0u;
            goto label_19a7c0;
        }
    }
    ctx->pc = 0x19A798u;
label_19a798:
    // 0x19a798: 0x3c08002a  lui         $t0, 0x2A
    ctx->pc = 0x19a798u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)42 << 16));
label_19a79c:
    // 0x19a79c: 0xdd07bdf8  ld          $a3, -0x4208($t0)
    ctx->pc = 0x19a79cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 8), 4294950392)));
label_19a7a0:
    // 0x19a7a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19a7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a7a4:
    // 0x19a7a4: 0x7e820020  sq          $v0, 0x20($s4)
    ctx->pc = 0x19a7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 32), GPR_VEC(ctx, 2));
label_19a7a8:
    // 0x19a7a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x19a7a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_19a7ac:
    // 0x19a7ac: 0x86820060  lh          $v0, 0x60($s4)
    ctx->pc = 0x19a7acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 96)));
label_19a7b0:
    // 0x19a7b0: 0x64e70001  daddiu      $a3, $a3, 0x1
    ctx->pc = 0x19a7b0u;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 7) + (int64_t)(int32_t)1);
label_19a7b4:
    // 0x19a7b4: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x19a7b4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_19a7b8:
    // 0x19a7b8: 0x10000059  b           . + 4 + (0x59 << 2)
label_19a7bc:
    if (ctx->pc == 0x19A7BCu) {
        ctx->pc = 0x19A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7B8u;
        // 0x19a7bc: 0x2406fffd  addiu       $a2, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A7C0u;
        goto label_19a7c0;
    }
    ctx->pc = 0x19A7B8u;
    {
        const bool branch_taken_0x19a7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7B8u;
        // 0x19a7bc: 0x2406fffd  addiu       $a2, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a7b8) {
            ctx->pc = 0x19A920u;
            goto label_19a920;
        }
    }
    ctx->pc = 0x19A7C0u;
label_19a7c0:
    // 0x19a7c0: 0x86030060  lh          $v1, 0x60($s0)
    ctx->pc = 0x19a7c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_19a7c4:
    // 0x19a7c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19a7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19a7c8:
    // 0x19a7c8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_19a7cc:
    if (ctx->pc == 0x19A7CCu) {
        ctx->pc = 0x19A7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7C8u;
        // 0x19a7cc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A7D0u;
        goto label_19a7d0;
    }
    ctx->pc = 0x19A7C8u;
    {
        const bool branch_taken_0x19a7c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19A7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7C8u;
        // 0x19a7cc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a7c8) {
            ctx->pc = 0x19A7D8u;
            goto label_19a7d8;
        }
    }
    ctx->pc = 0x19A7D0u;
label_19a7d0:
    // 0x19a7d0: 0x10000008  b           . + 4 + (0x8 << 2)
label_19a7d4:
    if (ctx->pc == 0x19A7D4u) {
        ctx->pc = 0x19A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7D0u;
        // 0x19a7d4: 0x26020020  addiu       $v0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A7D8u;
        goto label_19a7d8;
    }
    ctx->pc = 0x19A7D0u;
    {
        const bool branch_taken_0x19a7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7D0u;
        // 0x19a7d4: 0x26020020  addiu       $v0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a7d0) {
            ctx->pc = 0x19A7F4u;
            goto label_19a7f4;
        }
    }
    ctx->pc = 0x19A7D8u;
label_19a7d8:
    // 0x19a7d8: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x19a7d8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_19a7dc:
    // 0x19a7dc: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19a7dcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_19a7e0:
    // 0x19a7e0: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_19a7e4:
    if (ctx->pc == 0x19A7E4u) {
        ctx->pc = 0x19A7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7E0u;
        // 0x19a7e4: 0x26020070  addiu       $v0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A7E8u;
        goto label_19a7e8;
    }
    ctx->pc = 0x19A7E0u;
    {
        const bool branch_taken_0x19a7e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x19A7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7E0u;
        // 0x19a7e4: 0x26020070  addiu       $v0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a7e0) {
            ctx->pc = 0x19A7F4u;
            goto label_19a7f4;
        }
    }
    ctx->pc = 0x19A7E8u;
label_19a7e8:
    // 0x19a7e8: 0xc04c0f4  jal         func_1303D0
label_19a7ec:
    if (ctx->pc == 0x19A7ECu) {
        ctx->pc = 0x19A7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7E8u;
        // 0x19a7ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A7F0u;
        goto label_19a7f0;
    }
    ctx->pc = 0x19A7E8u;
    SET_GPR_U32(ctx, 31, 0x19A7F0u);
    ctx->pc = 0x19A7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A7E8u;
    // 0x19a7ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x19A7E8u, 0x19A7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A7F0u;
label_19a7f0:
    // 0x19a7f0: 0x26020070  addiu       $v0, $s0, 0x70
    ctx->pc = 0x19a7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_19a7f4:
    // 0x19a7f4: 0xd8440030  lqc2        $vf4, 0x30($v0)
    ctx->pc = 0x19a7f4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_19a7f8:
    // 0x19a7f8: 0xd8460000  lqc2        $vf6, 0x0($v0)
    ctx->pc = 0x19a7f8u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_19a7fc:
    // 0x19a7fc: 0xd8470010  lqc2        $vf7, 0x10($v0)
    ctx->pc = 0x19a7fcu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
label_19a800:
    // 0x19a800: 0xd8480020  lqc2        $vf8, 0x20($v0)
    ctx->pc = 0x19a800u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
label_19a804:
    // 0x19a804: 0xdba300b0  lqc2        $vf3, 0xB0($sp)
    ctx->pc = 0x19a804u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_19a808:
    // 0x19a808: 0xdba100c0  lqc2        $vf1, 0xC0($sp)
    ctx->pc = 0x19a808u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_19a80c:
    // 0x19a80c: 0xdba200d0  lqc2        $vf2, 0xD0($sp)
    ctx->pc = 0x19a80cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_19a810:
    // 0x19a810: 0xdba500e0  lqc2        $vf5, 0xE0($sp)
    ctx->pc = 0x19a810u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_19a814:
    // 0x19a814: 0x4be331bc  vmulax.xyzw $ACC, $vf6, $vf3x
    ctx->pc = 0x19a814u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a818:
    // 0x19a818: 0x4be338bd  vmadday.xyzw $ACC, $vf7, $vf3y
    ctx->pc = 0x19a818u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a81c:
    // 0x19a81c: 0x4be340be  vmaddaz.xyzw $ACC, $vf8, $vf3z
    ctx->pc = 0x19a81cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a820:
    // 0x19a820: 0x4be320cb  vmaddw.xyzw $vf3, $vf4, $vf3w
    ctx->pc = 0x19a820u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19a824:
    // 0x19a824: 0x4be131bc  vmulax.xyzw $ACC, $vf6, $vf1x
    ctx->pc = 0x19a824u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a828:
    // 0x19a828: 0xfba30300  sqc2        $vf3, 0x300($sp)
    ctx->pc = 0x19a828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), _mm_castps_si128(ctx->vu0_vf[3]));
label_19a82c:
    // 0x19a82c: 0x4be138bd  vmadday.xyzw $ACC, $vf7, $vf1y
    ctx->pc = 0x19a82cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a830:
    // 0x19a830: 0x4be140be  vmaddaz.xyzw $ACC, $vf8, $vf1z
    ctx->pc = 0x19a830u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a834:
    // 0x19a834: 0x4be1204b  vmaddw.xyzw $vf1, $vf4, $vf1w
    ctx->pc = 0x19a834u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19a838:
    // 0x19a838: 0x4be231bc  vmulax.xyzw $ACC, $vf6, $vf2x
    ctx->pc = 0x19a838u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a83c:
    // 0x19a83c: 0xfba10310  sqc2        $vf1, 0x310($sp)
    ctx->pc = 0x19a83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), _mm_castps_si128(ctx->vu0_vf[1]));
label_19a840:
    // 0x19a840: 0x4be238bd  vmadday.xyzw $ACC, $vf7, $vf2y
    ctx->pc = 0x19a840u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a844:
    // 0x19a844: 0x4be240be  vmaddaz.xyzw $ACC, $vf8, $vf2z
    ctx->pc = 0x19a844u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a848:
    // 0x19a848: 0x4be2208b  vmaddw.xyzw $vf2, $vf4, $vf2w
    ctx->pc = 0x19a848u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19a84c:
    // 0x19a84c: 0x4be531bc  vmulax.xyzw $ACC, $vf6, $vf5x
    ctx->pc = 0x19a84cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a850:
    // 0x19a850: 0xfba20320  sqc2        $vf2, 0x320($sp)
    ctx->pc = 0x19a850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), _mm_castps_si128(ctx->vu0_vf[2]));
label_19a854:
    // 0x19a854: 0x4be538bd  vmadday.xyzw $ACC, $vf7, $vf5y
    ctx->pc = 0x19a854u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a858:
    // 0x19a858: 0x4be540be  vmaddaz.xyzw $ACC, $vf8, $vf5z
    ctx->pc = 0x19a858u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a85c:
    // 0x19a85c: 0x4be5210b  vmaddw.xyzw $vf4, $vf4, $vf5w
    ctx->pc = 0x19a85cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_19a860:
    // 0x19a860: 0xfba40330  sqc2        $vf4, 0x330($sp)
    ctx->pc = 0x19a860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), _mm_castps_si128(ctx->vu0_vf[4]));
label_19a864:
    // 0x19a864: 0xfba302c0  sqc2        $vf3, 0x2C0($sp)
    ctx->pc = 0x19a864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), _mm_castps_si128(ctx->vu0_vf[3]));
label_19a868:
    // 0x19a868: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x19a868u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_19a86c:
    // 0x19a86c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19a86cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a870:
    // 0x19a870: 0xdca4bdf8  ld          $a0, -0x4208($a1)
    ctx->pc = 0x19a870u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 4294950392)));
label_19a874:
    // 0x19a874: 0xfba102d0  sqc2        $vf1, 0x2D0($sp)
    ctx->pc = 0x19a874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), _mm_castps_si128(ctx->vu0_vf[1]));
label_19a878:
    // 0x19a878: 0xfba202e0  sqc2        $vf2, 0x2E0($sp)
    ctx->pc = 0x19a878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), _mm_castps_si128(ctx->vu0_vf[2]));
label_19a87c:
    // 0x19a87c: 0x64840001  daddiu      $a0, $a0, 0x1
    ctx->pc = 0x19a87cu;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)1);
label_19a880:
    // 0x19a880: 0xfba402f0  sqc2        $vf4, 0x2F0($sp)
    ctx->pc = 0x19a880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), _mm_castps_si128(ctx->vu0_vf[4]));
label_19a884:
    // 0x19a884: 0xfa830020  sqc2        $vf3, 0x20($s4)
    ctx->pc = 0x19a884u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_19a888:
    // 0x19a888: 0x86830060  lh          $v1, 0x60($s4)
    ctx->pc = 0x19a888u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 96)));
label_19a88c:
    // 0x19a88c: 0x7ba202d0  lq          $v0, 0x2D0($sp)
    ctx->pc = 0x19a88cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 720)));
label_19a890:
    // 0x19a890: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x19a890u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_19a894:
    // 0x19a894: 0x7e820030  sq          $v0, 0x30($s4)
    ctx->pc = 0x19a894u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 48), GPR_VEC(ctx, 2));
label_19a898:
    // 0x19a898: 0x83300a  movz        $a2, $a0, $v1
    ctx->pc = 0x19a898u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
label_19a89c:
    // 0x19a89c: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x19a89cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_19a8a0:
    // 0x19a8a0: 0x7ba202e0  lq          $v0, 0x2E0($sp)
    ctx->pc = 0x19a8a0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 736)));
label_19a8a4:
    // 0x19a8a4: 0x7e820040  sq          $v0, 0x40($s4)
    ctx->pc = 0x19a8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 64), GPR_VEC(ctx, 2));
label_19a8a8:
    // 0x19a8a8: 0x7ba202f0  lq          $v0, 0x2F0($sp)
    ctx->pc = 0x19a8a8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 752)));
label_19a8ac:
    // 0x19a8ac: 0x7e820050  sq          $v0, 0x50($s4)
    ctx->pc = 0x19a8acu;
    WRITE128(ADD32(GPR_U32(ctx, 20), 80), GPR_VEC(ctx, 2));
label_19a8b0:
    // 0x19a8b0: 0xfca4bdf8  sd          $a0, -0x4208($a1)
    ctx->pc = 0x19a8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 4294950392), GPR_U64(ctx, 4));
label_19a8b4:
    // 0x19a8b4: 0x100000b2  b           . + 4 + (0xB2 << 2)
label_19a8b8:
    if (ctx->pc == 0x19A8B8u) {
        ctx->pc = 0x19A8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A8B4u;
        // 0x19a8b8: 0xfe830068  sd          $v1, 0x68($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 104), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A8BCu;
        goto label_19a8bc;
    }
    ctx->pc = 0x19A8B4u;
    {
        const bool branch_taken_0x19a8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A8B4u;
        // 0x19a8b8: 0xfe830068  sd          $v1, 0x68($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 104), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a8b4) {
            ctx->pc = 0x19AB80u;
            goto label_19ab80;
        }
    }
    ctx->pc = 0x19A8BCu;
label_19a8bc:
    // 0x19a8bc: 0x0  nop
    ctx->pc = 0x19a8bcu;
    // NOP
label_19a8c0:
    // 0x19a8c0: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
label_19a8c4:
    if (ctx->pc == 0x19A8C4u) {
        ctx->pc = 0x19A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A8C0u;
        // 0x19a8c4: 0x2644005a  addiu       $a0, $s2, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 90));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A8C8u;
        goto label_19a8c8;
    }
    ctx->pc = 0x19A8C0u;
    {
        const bool branch_taken_0x19a8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A8C0u;
        // 0x19a8c4: 0x2644005a  addiu       $a0, $s2, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a8c0) {
            ctx->pc = 0x19AA48u;
            goto label_19aa48;
        }
    }
    ctx->pc = 0x19A8C8u;
label_19a8c8:
    // 0x19a8c8: 0x8ef00104  lw          $s0, 0x104($s7)
    ctx->pc = 0x19a8c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 260)));
label_19a8cc:
    // 0x19a8cc: 0xc05d5e0  jal         func_175780
label_19a8d0:
    if (ctx->pc == 0x19A8D0u) {
        ctx->pc = 0x19A8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A8CCu;
        // 0x19a8d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A8D4u;
        goto label_19a8d4;
    }
    ctx->pc = 0x19A8CCu;
    SET_GPR_U32(ctx, 31, 0x19A8D4u);
    ctx->pc = 0x19A8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A8CCu;
    // 0x19a8d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x19A8CCu, 0x19A8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A8D4u;
label_19a8d4:
    // 0x19a8d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19a8d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19a8d8:
    // 0x19a8d8: 0xc04e0d8  jal         func_138360
label_19a8dc:
    if (ctx->pc == 0x19A8DCu) {
        ctx->pc = 0x19A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A8D8u;
        // 0x19a8dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A8E0u;
        goto label_19a8e0;
    }
    ctx->pc = 0x19A8D8u;
    SET_GPR_U32(ctx, 31, 0x19A8E0u);
    ctx->pc = 0x19A8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A8D8u;
    // 0x19a8dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x19A8D8u, 0x19A8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A8E0u;
label_19a8e0:
    // 0x19a8e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19a8e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19a8e4:
    // 0x19a8e4: 0x96420040  lhu         $v0, 0x40($s2)
    ctx->pc = 0x19a8e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
label_19a8e8:
    // 0x19a8e8: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x19a8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_19a8ec:
    // 0x19a8ec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19a8ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19a8f0:
    // 0x19a8f0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_19a8f4:
    if (ctx->pc == 0x19A8F4u) {
        ctx->pc = 0x19A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A8F0u;
        // 0x19a8f4: 0x7ba200b0  lq          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A8F8u;
        goto label_19a8f8;
    }
    ctx->pc = 0x19A8F0u;
    {
        const bool branch_taken_0x19a8f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A8F0u;
        // 0x19a8f4: 0x7ba200b0  lq          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a8f0) {
            ctx->pc = 0x19A954u;
            goto label_19a954;
        }
    }
    ctx->pc = 0x19A8F8u;
label_19a8f8:
    // 0x19a8f8: 0x3c08002a  lui         $t0, 0x2A
    ctx->pc = 0x19a8f8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)42 << 16));
label_19a8fc:
    // 0x19a8fc: 0xdd07bdf8  ld          $a3, -0x4208($t0)
    ctx->pc = 0x19a8fcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 8), 4294950392)));
label_19a900:
    // 0x19a900: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19a900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19a904:
    // 0x19a904: 0x7e820020  sq          $v0, 0x20($s4)
    ctx->pc = 0x19a904u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 32), GPR_VEC(ctx, 2));
label_19a908:
    // 0x19a908: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x19a908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_19a90c:
    // 0x19a90c: 0x86820060  lh          $v0, 0x60($s4)
    ctx->pc = 0x19a90cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 96)));
label_19a910:
    // 0x19a910: 0x64e70001  daddiu      $a3, $a3, 0x1
    ctx->pc = 0x19a910u;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 7) + (int64_t)(int32_t)1);
label_19a914:
    // 0x19a914: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x19a914u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_19a918:
    // 0x19a918: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x19a918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_19a91c:
    // 0x19a91c: 0x0  nop
    ctx->pc = 0x19a91cu;
    // NOP
label_19a920:
    // 0x19a920: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x19a920u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_19a924:
    // 0x19a924: 0x7e830030  sq          $v1, 0x30($s4)
    ctx->pc = 0x19a924u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 48), GPR_VEC(ctx, 3));
label_19a928:
    // 0x19a928: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x19a928u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a92c:
    // 0x19a92c: 0xe2180a  movz        $v1, $a3, $v0
    ctx->pc = 0x19a92cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 7));
label_19a930:
    // 0x19a930: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x19a930u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_19a934:
    // 0x19a934: 0x7e820040  sq          $v0, 0x40($s4)
    ctx->pc = 0x19a934u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 64), GPR_VEC(ctx, 2));
label_19a938:
    // 0x19a938: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x19a938u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_19a93c:
    // 0x19a93c: 0x7e820050  sq          $v0, 0x50($s4)
    ctx->pc = 0x19a93cu;
    WRITE128(ADD32(GPR_U32(ctx, 20), 80), GPR_VEC(ctx, 2));
label_19a940:
    // 0x19a940: 0xfd07bdf8  sd          $a3, -0x4208($t0)
    ctx->pc = 0x19a940u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 4294950392), GPR_U64(ctx, 7));
label_19a944:
    // 0x19a944: 0xc04c518  jal         func_131460
label_19a948:
    if (ctx->pc == 0x19A948u) {
        ctx->pc = 0x19A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A944u;
        // 0x19a948: 0xfe830068  sd          $v1, 0x68($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 104), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A94Cu;
        goto label_19a94c;
    }
    ctx->pc = 0x19A944u;
    SET_GPR_U32(ctx, 31, 0x19A94Cu);
    ctx->pc = 0x19A948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A944u;
    // 0x19a948: 0xfe830068  sd          $v1, 0x68($s4) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 20), 104), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131460u, 0x19A944u, 0x19A94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A94Cu;
label_19a94c:
    // 0x19a94c: 0x1000008e  b           . + 4 + (0x8E << 2)
label_19a950:
    if (ctx->pc == 0x19A950u) {
        ctx->pc = 0x19A950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A94Cu;
        // 0x19a950: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A954u;
        goto label_19a954;
    }
    ctx->pc = 0x19A94Cu;
    {
        const bool branch_taken_0x19a94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A94Cu;
        // 0x19a950: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a94c) {
            ctx->pc = 0x19AB88u;
            goto label_19ab88;
        }
    }
    ctx->pc = 0x19A954u;
label_19a954:
    // 0x19a954: 0x3c13002a  lui         $s3, 0x2A
    ctx->pc = 0x19a954u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
label_19a958:
    // 0x19a958: 0xde020040  ld          $v0, 0x40($s0)
    ctx->pc = 0x19a958u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_19a95c:
    // 0x19a95c: 0xde65bdf8  ld          $a1, -0x4208($s3)
    ctx->pc = 0x19a95cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 19), 4294950392)));
label_19a960:
    // 0x19a960: 0x50450005  beql        $v0, $a1, . + 4 + (0x5 << 2)
label_19a964:
    if (ctx->pc == 0x19A964u) {
        ctx->pc = 0x19A964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A960u;
        // 0x19a964: 0x8e02008c  lw          $v0, 0x8C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A968u;
        goto label_19a968;
    }
    ctx->pc = 0x19A960u;
    {
        const bool branch_taken_0x19a960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x19a960) {
            ctx->pc = 0x19A964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A960u;
            // 0x19a964: 0x8e02008c  lw          $v0, 0x8C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A978u;
            goto label_19a978;
        }
    }
    ctx->pc = 0x19A968u;
label_19a968:
    // 0x19a968: 0xc04da64  jal         func_136990
label_19a96c:
    if (ctx->pc == 0x19A96Cu) {
        ctx->pc = 0x19A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A968u;
        // 0x19a96c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A970u;
        goto label_19a970;
    }
    ctx->pc = 0x19A968u;
    SET_GPR_U32(ctx, 31, 0x19A970u);
    ctx->pc = 0x19A96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A968u;
    // 0x19a96c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x19A968u, 0x19A970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A970u;
label_19a970:
    // 0x19a970: 0x8e02008c  lw          $v0, 0x8C($s0)
    ctx->pc = 0x19a970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_19a974:
    // 0x19a974: 0x0  nop
    ctx->pc = 0x19a974u;
    // NOP
label_19a978:
    // 0x19a978: 0x111980  sll         $v1, $s1, 6
    ctx->pc = 0x19a978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
label_19a97c:
    // 0x19a97c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19a97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19a980:
    // 0x19a980: 0xd8460000  lqc2        $vf6, 0x0($v0)
    ctx->pc = 0x19a980u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_19a984:
    // 0x19a984: 0xd8440030  lqc2        $vf4, 0x30($v0)
    ctx->pc = 0x19a984u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_19a988:
    // 0x19a988: 0xd8470010  lqc2        $vf7, 0x10($v0)
    ctx->pc = 0x19a988u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
label_19a98c:
    // 0x19a98c: 0xd8480020  lqc2        $vf8, 0x20($v0)
    ctx->pc = 0x19a98cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
label_19a990:
    // 0x19a990: 0xdba300b0  lqc2        $vf3, 0xB0($sp)
    ctx->pc = 0x19a990u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_19a994:
    // 0x19a994: 0xdba100c0  lqc2        $vf1, 0xC0($sp)
    ctx->pc = 0x19a994u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_19a998:
    // 0x19a998: 0xdba200d0  lqc2        $vf2, 0xD0($sp)
    ctx->pc = 0x19a998u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_19a99c:
    // 0x19a99c: 0xdba500e0  lqc2        $vf5, 0xE0($sp)
    ctx->pc = 0x19a99cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_19a9a0:
    // 0x19a9a0: 0x4be331bc  vmulax.xyzw $ACC, $vf6, $vf3x
    ctx->pc = 0x19a9a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a9a4:
    // 0x19a9a4: 0x4be338bd  vmadday.xyzw $ACC, $vf7, $vf3y
    ctx->pc = 0x19a9a4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a9a8:
    // 0x19a9a8: 0x4be340be  vmaddaz.xyzw $ACC, $vf8, $vf3z
    ctx->pc = 0x19a9a8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a9ac:
    // 0x19a9ac: 0x4be320cb  vmaddw.xyzw $vf3, $vf4, $vf3w
    ctx->pc = 0x19a9acu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19a9b0:
    // 0x19a9b0: 0x4be131bc  vmulax.xyzw $ACC, $vf6, $vf1x
    ctx->pc = 0x19a9b0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a9b4:
    // 0x19a9b4: 0xfba30380  sqc2        $vf3, 0x380($sp)
    ctx->pc = 0x19a9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 896), _mm_castps_si128(ctx->vu0_vf[3]));
label_19a9b8:
    // 0x19a9b8: 0x4be138bd  vmadday.xyzw $ACC, $vf7, $vf1y
    ctx->pc = 0x19a9b8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a9bc:
    // 0x19a9bc: 0x4be140be  vmaddaz.xyzw $ACC, $vf8, $vf1z
    ctx->pc = 0x19a9bcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a9c0:
    // 0x19a9c0: 0x4be1204b  vmaddw.xyzw $vf1, $vf4, $vf1w
    ctx->pc = 0x19a9c0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19a9c4:
    // 0x19a9c4: 0x4be231bc  vmulax.xyzw $ACC, $vf6, $vf2x
    ctx->pc = 0x19a9c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a9c8:
    // 0x19a9c8: 0xfba10390  sqc2        $vf1, 0x390($sp)
    ctx->pc = 0x19a9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), _mm_castps_si128(ctx->vu0_vf[1]));
label_19a9cc:
    // 0x19a9cc: 0x4be238bd  vmadday.xyzw $ACC, $vf7, $vf2y
    ctx->pc = 0x19a9ccu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a9d0:
    // 0x19a9d0: 0x4be240be  vmaddaz.xyzw $ACC, $vf8, $vf2z
    ctx->pc = 0x19a9d0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a9d4:
    // 0x19a9d4: 0x4be2208b  vmaddw.xyzw $vf2, $vf4, $vf2w
    ctx->pc = 0x19a9d4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19a9d8:
    // 0x19a9d8: 0x4be531bc  vmulax.xyzw $ACC, $vf6, $vf5x
    ctx->pc = 0x19a9d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a9dc:
    // 0x19a9dc: 0xfba203a0  sqc2        $vf2, 0x3A0($sp)
    ctx->pc = 0x19a9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 928), _mm_castps_si128(ctx->vu0_vf[2]));
label_19a9e0:
    // 0x19a9e0: 0x4be538bd  vmadday.xyzw $ACC, $vf7, $vf5y
    ctx->pc = 0x19a9e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a9e4:
    // 0x19a9e4: 0x4be540be  vmaddaz.xyzw $ACC, $vf8, $vf5z
    ctx->pc = 0x19a9e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19a9e8:
    // 0x19a9e8: 0x4be5210b  vmaddw.xyzw $vf4, $vf4, $vf5w
    ctx->pc = 0x19a9e8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_19a9ec:
    // 0x19a9ec: 0xfba403b0  sqc2        $vf4, 0x3B0($sp)
    ctx->pc = 0x19a9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 944), _mm_castps_si128(ctx->vu0_vf[4]));
label_19a9f0:
    // 0x19a9f0: 0xfba30340  sqc2        $vf3, 0x340($sp)
    ctx->pc = 0x19a9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), _mm_castps_si128(ctx->vu0_vf[3]));
label_19a9f4:
    // 0x19a9f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19a9f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a9f8:
    // 0x19a9f8: 0xfba10350  sqc2        $vf1, 0x350($sp)
    ctx->pc = 0x19a9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), _mm_castps_si128(ctx->vu0_vf[1]));
label_19a9fc:
    // 0x19a9fc: 0xfba20360  sqc2        $vf2, 0x360($sp)
    ctx->pc = 0x19a9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), _mm_castps_si128(ctx->vu0_vf[2]));
label_19aa00:
    // 0x19aa00: 0xfba40370  sqc2        $vf4, 0x370($sp)
    ctx->pc = 0x19aa00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), _mm_castps_si128(ctx->vu0_vf[4]));
label_19aa04:
    // 0x19aa04: 0xfa830020  sqc2        $vf3, 0x20($s4)
    ctx->pc = 0x19aa04u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_19aa08:
    // 0x19aa08: 0xde64bdf8  ld          $a0, -0x4208($s3)
    ctx->pc = 0x19aa08u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 19), 4294950392)));
label_19aa0c:
    // 0x19aa0c: 0x86830060  lh          $v1, 0x60($s4)
    ctx->pc = 0x19aa0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 96)));
label_19aa10:
    // 0x19aa10: 0x7ba20350  lq          $v0, 0x350($sp)
    ctx->pc = 0x19aa10u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 848)));
label_19aa14:
    // 0x19aa14: 0x64840001  daddiu      $a0, $a0, 0x1
    ctx->pc = 0x19aa14u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)1);
label_19aa18:
    // 0x19aa18: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x19aa18u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_19aa1c:
    // 0x19aa1c: 0x7e820030  sq          $v0, 0x30($s4)
    ctx->pc = 0x19aa1cu;
    WRITE128(ADD32(GPR_U32(ctx, 20), 48), GPR_VEC(ctx, 2));
label_19aa20:
    // 0x19aa20: 0x83380a  movz        $a3, $a0, $v1
    ctx->pc = 0x19aa20u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
label_19aa24:
    // 0x19aa24: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x19aa24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_19aa28:
    // 0x19aa28: 0x7ba20360  lq          $v0, 0x360($sp)
    ctx->pc = 0x19aa28u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 864)));
label_19aa2c:
    // 0x19aa2c: 0x7e820040  sq          $v0, 0x40($s4)
    ctx->pc = 0x19aa2cu;
    WRITE128(ADD32(GPR_U32(ctx, 20), 64), GPR_VEC(ctx, 2));
label_19aa30:
    // 0x19aa30: 0x7ba20370  lq          $v0, 0x370($sp)
    ctx->pc = 0x19aa30u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 880)));
label_19aa34:
    // 0x19aa34: 0x7e820050  sq          $v0, 0x50($s4)
    ctx->pc = 0x19aa34u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 80), GPR_VEC(ctx, 2));
label_19aa38:
    // 0x19aa38: 0xfe64bdf8  sd          $a0, -0x4208($s3)
    ctx->pc = 0x19aa38u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 4294950392), GPR_U64(ctx, 4));
label_19aa3c:
    // 0x19aa3c: 0x10000050  b           . + 4 + (0x50 << 2)
label_19aa40:
    if (ctx->pc == 0x19AA40u) {
        ctx->pc = 0x19AA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA3Cu;
        // 0x19aa40: 0xfe830068  sd          $v1, 0x68($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 104), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AA44u;
        goto label_19aa44;
    }
    ctx->pc = 0x19AA3Cu;
    {
        const bool branch_taken_0x19aa3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA3Cu;
        // 0x19aa40: 0xfe830068  sd          $v1, 0x68($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 104), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa3c) {
            ctx->pc = 0x19AB80u;
            goto label_19ab80;
        }
    }
    ctx->pc = 0x19AA44u;
label_19aa44:
    // 0x19aa44: 0x0  nop
    ctx->pc = 0x19aa44u;
    // NOP
label_19aa48:
    // 0x19aa48: 0x310c2  srl         $v0, $v1, 3
    ctx->pc = 0x19aa48u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
label_19aa4c:
    // 0x19aa4c: 0x30460001  andi        $a2, $v0, 0x1
    ctx->pc = 0x19aa4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19aa50:
    // 0x19aa50: 0x50c0000b  beql        $a2, $zero, . + 4 + (0xB << 2)
label_19aa54:
    if (ctx->pc == 0x19AA54u) {
        ctx->pc = 0x19AA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA50u;
        // 0x19aa54: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AA58u;
        goto label_19aa58;
    }
    ctx->pc = 0x19AA50u;
    {
        const bool branch_taken_0x19aa50 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x19aa50) {
            ctx->pc = 0x19AA54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19AA50u;
            // 0x19aa54: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AA80u;
            goto label_19aa80;
        }
    }
    ctx->pc = 0x19AA58u;
label_19aa58:
    // 0x19aa58: 0xfbab03c0  sqc2        $vf11, 0x3C0($sp)
    ctx->pc = 0x19aa58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 960), _mm_castps_si128(ctx->vu0_vf[11]));
label_19aa5c:
    // 0x19aa5c: 0xfba903d0  sqc2        $vf9, 0x3D0($sp)
    ctx->pc = 0x19aa5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 976), _mm_castps_si128(ctx->vu0_vf[9]));
label_19aa60:
    // 0x19aa60: 0xfbaa03e0  sqc2        $vf10, 0x3E0($sp)
    ctx->pc = 0x19aa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 992), _mm_castps_si128(ctx->vu0_vf[10]));
label_19aa64:
    // 0x19aa64: 0xfbac03f0  sqc2        $vf12, 0x3F0($sp)
    ctx->pc = 0x19aa64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1008), _mm_castps_si128(ctx->vu0_vf[12]));
label_19aa68:
    // 0x19aa68: 0xfbac0400  sqc2        $vf12, 0x400($sp)
    ctx->pc = 0x19aa68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1024), _mm_castps_si128(ctx->vu0_vf[12]));
label_19aa6c:
    // 0x19aa6c: 0xfbaa0410  sqc2        $vf10, 0x410($sp)
    ctx->pc = 0x19aa6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), _mm_castps_si128(ctx->vu0_vf[10]));
label_19aa70:
    // 0x19aa70: 0xfba90420  sqc2        $vf9, 0x420($sp)
    ctx->pc = 0x19aa70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), _mm_castps_si128(ctx->vu0_vf[9]));
label_19aa74:
    // 0x19aa74: 0x1000000b  b           . + 4 + (0xB << 2)
label_19aa78:
    if (ctx->pc == 0x19AA78u) {
        ctx->pc = 0x19AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA74u;
        // 0x19aa78: 0xfbab0430  sqc2        $vf11, 0x430($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 1072), _mm_castps_si128(ctx->vu0_vf[11]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AA7Cu;
        goto label_19aa7c;
    }
    ctx->pc = 0x19AA74u;
    {
        const bool branch_taken_0x19aa74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA74u;
        // 0x19aa78: 0xfbab0430  sqc2        $vf11, 0x430($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 1072), _mm_castps_si128(ctx->vu0_vf[11]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa74) {
            ctx->pc = 0x19AAA4u;
            goto label_19aaa4;
        }
    }
    ctx->pc = 0x19AA7Cu;
label_19aa7c:
    // 0x19aa7c: 0x0  nop
    ctx->pc = 0x19aa7cu;
    // NOP
label_19aa80:
    // 0x19aa80: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x19aa80u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_19aa84:
    // 0x19aa84: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x19aa84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_19aa88:
    // 0x19aa88: 0x7fa203c0  sq          $v0, 0x3C0($sp)
    ctx->pc = 0x19aa88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 960), GPR_VEC(ctx, 2));
label_19aa8c:
    // 0x19aa8c: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x19aa8cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_19aa90:
    // 0x19aa90: 0x7fa203d0  sq          $v0, 0x3D0($sp)
    ctx->pc = 0x19aa90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 976), GPR_VEC(ctx, 2));
label_19aa94:
    // 0x19aa94: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x19aa94u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_19aa98:
    // 0x19aa98: 0x7fa203e0  sq          $v0, 0x3E0($sp)
    ctx->pc = 0x19aa98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 992), GPR_VEC(ctx, 2));
label_19aa9c:
    // 0x19aa9c: 0x78620030  lq          $v0, 0x30($v1)
    ctx->pc = 0x19aa9cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_19aaa0:
    // 0x19aaa0: 0x7fa203f0  sq          $v0, 0x3F0($sp)
    ctx->pc = 0x19aaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1008), GPR_VEC(ctx, 2));
label_19aaa4:
    // 0x19aaa4: 0xdba603c0  lqc2        $vf6, 0x3C0($sp)
    ctx->pc = 0x19aaa4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 960)));
label_19aaa8:
    // 0x19aaa8: 0xdba703d0  lqc2        $vf7, 0x3D0($sp)
    ctx->pc = 0x19aaa8u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 976)));
label_19aaac:
    // 0x19aaac: 0xdba803e0  lqc2        $vf8, 0x3E0($sp)
    ctx->pc = 0x19aaacu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 992)));
label_19aab0:
    // 0x19aab0: 0xdba403f0  lqc2        $vf4, 0x3F0($sp)
    ctx->pc = 0x19aab0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 1008)));
label_19aab4:
    // 0x19aab4: 0xdba300b0  lqc2        $vf3, 0xB0($sp)
    ctx->pc = 0x19aab4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_19aab8:
    // 0x19aab8: 0xdba100c0  lqc2        $vf1, 0xC0($sp)
    ctx->pc = 0x19aab8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_19aabc:
    // 0x19aabc: 0xdba200d0  lqc2        $vf2, 0xD0($sp)
    ctx->pc = 0x19aabcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_19aac0:
    // 0x19aac0: 0xdba500e0  lqc2        $vf5, 0xE0($sp)
    ctx->pc = 0x19aac0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_19aac4:
    // 0x19aac4: 0x4be331bc  vmulax.xyzw $ACC, $vf6, $vf3x
    ctx->pc = 0x19aac4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19aac8:
    // 0x19aac8: 0x4be338bd  vmadday.xyzw $ACC, $vf7, $vf3y
    ctx->pc = 0x19aac8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19aacc:
    // 0x19aacc: 0x4be340be  vmaddaz.xyzw $ACC, $vf8, $vf3z
    ctx->pc = 0x19aaccu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19aad0:
    // 0x19aad0: 0x4be320cb  vmaddw.xyzw $vf3, $vf4, $vf3w
    ctx->pc = 0x19aad0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19aad4:
    // 0x19aad4: 0x4be131bc  vmulax.xyzw $ACC, $vf6, $vf1x
    ctx->pc = 0x19aad4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19aad8:
    // 0x19aad8: 0xfba30480  sqc2        $vf3, 0x480($sp)
    ctx->pc = 0x19aad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1152), _mm_castps_si128(ctx->vu0_vf[3]));
label_19aadc:
    // 0x19aadc: 0x4be138bd  vmadday.xyzw $ACC, $vf7, $vf1y
    ctx->pc = 0x19aadcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19aae0:
    // 0x19aae0: 0x4be140be  vmaddaz.xyzw $ACC, $vf8, $vf1z
    ctx->pc = 0x19aae0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19aae4:
    // 0x19aae4: 0x4be1204b  vmaddw.xyzw $vf1, $vf4, $vf1w
    ctx->pc = 0x19aae4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19aae8:
    // 0x19aae8: 0x4be231bc  vmulax.xyzw $ACC, $vf6, $vf2x
    ctx->pc = 0x19aae8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19aaec:
    // 0x19aaec: 0xfba10490  sqc2        $vf1, 0x490($sp)
    ctx->pc = 0x19aaecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1168), _mm_castps_si128(ctx->vu0_vf[1]));
label_19aaf0:
    // 0x19aaf0: 0x4be238bd  vmadday.xyzw $ACC, $vf7, $vf2y
    ctx->pc = 0x19aaf0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19aaf4:
    // 0x19aaf4: 0x4be240be  vmaddaz.xyzw $ACC, $vf8, $vf2z
    ctx->pc = 0x19aaf4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19aaf8:
    // 0x19aaf8: 0x4be2208b  vmaddw.xyzw $vf2, $vf4, $vf2w
    ctx->pc = 0x19aaf8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19aafc:
    // 0x19aafc: 0x4be531bc  vmulax.xyzw $ACC, $vf6, $vf5x
    ctx->pc = 0x19aafcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19ab00:
    // 0x19ab00: 0xfba204a0  sqc2        $vf2, 0x4A0($sp)
    ctx->pc = 0x19ab00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1184), _mm_castps_si128(ctx->vu0_vf[2]));
label_19ab04:
    // 0x19ab04: 0x4be538bd  vmadday.xyzw $ACC, $vf7, $vf5y
    ctx->pc = 0x19ab04u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19ab08:
    // 0x19ab08: 0x4be540be  vmaddaz.xyzw $ACC, $vf8, $vf5z
    ctx->pc = 0x19ab08u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19ab0c:
    // 0x19ab0c: 0x4be5210b  vmaddw.xyzw $vf4, $vf4, $vf5w
    ctx->pc = 0x19ab0cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_19ab10:
    // 0x19ab10: 0xfba404b0  sqc2        $vf4, 0x4B0($sp)
    ctx->pc = 0x19ab10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1200), _mm_castps_si128(ctx->vu0_vf[4]));
label_19ab14:
    // 0x19ab14: 0xfba30440  sqc2        $vf3, 0x440($sp)
    ctx->pc = 0x19ab14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), _mm_castps_si128(ctx->vu0_vf[3]));
label_19ab18:
    // 0x19ab18: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x19ab18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_19ab1c:
    // 0x19ab1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19ab1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19ab20:
    // 0x19ab20: 0xdca4bdf8  ld          $a0, -0x4208($a1)
    ctx->pc = 0x19ab20u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 4294950392)));
label_19ab24:
    // 0x19ab24: 0xfba10450  sqc2        $vf1, 0x450($sp)
    ctx->pc = 0x19ab24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1104), _mm_castps_si128(ctx->vu0_vf[1]));
label_19ab28:
    // 0x19ab28: 0xfba20460  sqc2        $vf2, 0x460($sp)
    ctx->pc = 0x19ab28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1120), _mm_castps_si128(ctx->vu0_vf[2]));
label_19ab2c:
    // 0x19ab2c: 0x64840001  daddiu      $a0, $a0, 0x1
    ctx->pc = 0x19ab2cu;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)1);
label_19ab30:
    // 0x19ab30: 0xfba40470  sqc2        $vf4, 0x470($sp)
    ctx->pc = 0x19ab30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1136), _mm_castps_si128(ctx->vu0_vf[4]));
label_19ab34:
    // 0x19ab34: 0xfa830020  sqc2        $vf3, 0x20($s4)
    ctx->pc = 0x19ab34u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_19ab38:
    // 0x19ab38: 0x86830060  lh          $v1, 0x60($s4)
    ctx->pc = 0x19ab38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 96)));
label_19ab3c:
    // 0x19ab3c: 0x7ba20450  lq          $v0, 0x450($sp)
    ctx->pc = 0x19ab3cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
label_19ab40:
    // 0x19ab40: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x19ab40u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_19ab44:
    // 0x19ab44: 0x7e820030  sq          $v0, 0x30($s4)
    ctx->pc = 0x19ab44u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 48), GPR_VEC(ctx, 2));
label_19ab48:
    // 0x19ab48: 0x83380a  movz        $a3, $a0, $v1
    ctx->pc = 0x19ab48u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
label_19ab4c:
    // 0x19ab4c: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x19ab4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_19ab50:
    // 0x19ab50: 0x7ba20460  lq          $v0, 0x460($sp)
    ctx->pc = 0x19ab50u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
label_19ab54:
    // 0x19ab54: 0x7e820040  sq          $v0, 0x40($s4)
    ctx->pc = 0x19ab54u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 64), GPR_VEC(ctx, 2));
label_19ab58:
    // 0x19ab58: 0x7ba20470  lq          $v0, 0x470($sp)
    ctx->pc = 0x19ab58u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 1136)));
label_19ab5c:
    // 0x19ab5c: 0x7e820050  sq          $v0, 0x50($s4)
    ctx->pc = 0x19ab5cu;
    WRITE128(ADD32(GPR_U32(ctx, 20), 80), GPR_VEC(ctx, 2));
label_19ab60:
    // 0x19ab60: 0xfca4bdf8  sd          $a0, -0x4208($a1)
    ctx->pc = 0x19ab60u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 4294950392), GPR_U64(ctx, 4));
label_19ab64:
    // 0x19ab64: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_19ab68:
    if (ctx->pc == 0x19AB68u) {
        ctx->pc = 0x19AB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB64u;
        // 0x19ab68: 0xfe830068  sd          $v1, 0x68($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 104), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AB6Cu;
        goto label_19ab6c;
    }
    ctx->pc = 0x19AB64u;
    {
        const bool branch_taken_0x19ab64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB64u;
        // 0x19ab68: 0xfe830068  sd          $v1, 0x68($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 104), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ab64) {
            ctx->pc = 0x19AB80u;
            goto label_19ab80;
        }
    }
    ctx->pc = 0x19AB6Cu;
label_19ab6c:
    // 0x19ab6c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x19ab6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_19ab70:
    // 0x19ab70: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x19ab70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_19ab74:
    // 0x19ab74: 0xc04c518  jal         func_131460
label_19ab78:
    if (ctx->pc == 0x19AB78u) {
        ctx->pc = 0x19AB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB74u;
        // 0x19ab78: 0x2406fffd  addiu       $a2, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AB7Cu;
        goto label_19ab7c;
    }
    ctx->pc = 0x19AB74u;
    SET_GPR_U32(ctx, 31, 0x19AB7Cu);
    ctx->pc = 0x19AB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AB74u;
    // 0x19ab78: 0x2406fffd  addiu       $a2, $zero, -0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131460u, 0x19AB74u, 0x19AB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB7Cu;
label_19ab7c:
    // 0x19ab7c: 0x0  nop
    ctx->pc = 0x19ab7cu;
    // NOP
label_19ab80:
    // 0x19ab80: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x19ab80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_19ab84:
    // 0x19ab84: 0x0  nop
    ctx->pc = 0x19ab84u;
    // NOP
label_19ab88:
    // 0x19ab88: 0x8c42ec94  lw          $v0, -0x136C($v0)
    ctx->pc = 0x19ab88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962324)));
label_19ab8c:
    // 0x19ab8c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19ab8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_19ab90:
    // 0x19ab90: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x19ab90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_19ab94:
    // 0x19ab94: 0x8c4300c0  lw          $v1, 0xC0($v0)
    ctx->pc = 0x19ab94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_19ab98:
    // 0x19ab98: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_19ab9c:
    if (ctx->pc == 0x19AB9Cu) {
        ctx->pc = 0x19AB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB98u;
        // 0x19ab9c: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ABA0u;
        goto label_19aba0;
    }
    ctx->pc = 0x19AB98u;
    {
        const bool branch_taken_0x19ab98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB98u;
        // 0x19ab9c: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ab98) {
            ctx->pc = 0x19ABACu;
            goto label_19abac;
        }
    }
    ctx->pc = 0x19ABA0u;
label_19aba0:
    // 0x19aba0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x19aba0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19aba4:
    // 0x19aba4: 0x10000002  b           . + 4 + (0x2 << 2)
label_19aba8:
    if (ctx->pc == 0x19ABA8u) {
        ctx->pc = 0x19ABA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ABA4u;
        // 0x19aba8: 0x43980b  movn        $s3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ABACu;
        goto label_19abac;
    }
    ctx->pc = 0x19ABA4u;
    {
        const bool branch_taken_0x19aba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ABA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ABA4u;
        // 0x19aba8: 0x43980b  movn        $s3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aba4) {
            ctx->pc = 0x19ABB0u;
            goto label_19abb0;
        }
    }
    ctx->pc = 0x19ABACu;
label_19abac:
    // 0x19abac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x19abacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19abb0:
    // 0x19abb0: 0x52600026  beql        $s3, $zero, . + 4 + (0x26 << 2)
label_19abb4:
    if (ctx->pc == 0x19ABB4u) {
        ctx->pc = 0x19ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ABB0u;
        // 0x19abb4: 0x96420040  lhu         $v0, 0x40($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ABB8u;
        goto label_19abb8;
    }
    ctx->pc = 0x19ABB0u;
    {
        const bool branch_taken_0x19abb0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x19abb0) {
            ctx->pc = 0x19ABB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19ABB0u;
            // 0x19abb4: 0x96420040  lhu         $v0, 0x40($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AC4Cu;
            goto label_19ac4c;
        }
    }
    ctx->pc = 0x19ABB8u;
label_19abb8:
    // 0x19abb8: 0x8e6200d0  lw          $v0, 0xD0($s3)
    ctx->pc = 0x19abb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
label_19abbc:
    // 0x19abbc: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x19abbcu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19abc0:
    // 0x19abc0: 0x1aa00021  blez        $s5, . + 4 + (0x21 << 2)
label_19abc4:
    if (ctx->pc == 0x19ABC4u) {
        ctx->pc = 0x19ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ABC0u;
        // 0x19abc4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ABC8u;
        goto label_19abc8;
    }
    ctx->pc = 0x19ABC0u;
    {
        const bool branch_taken_0x19abc0 = (GPR_S64(ctx, 21) <= 0);
        ctx->pc = 0x19ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ABC0u;
        // 0x19abc4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19abc0) {
            ctx->pc = 0x19AC48u;
            goto label_19ac48;
        }
    }
    ctx->pc = 0x19ABC8u;
label_19abc8:
    // 0x19abc8: 0x8e6300d0  lw          $v1, 0xD0($s3)
    ctx->pc = 0x19abc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
label_19abcc:
    // 0x19abcc: 0x0  nop
    ctx->pc = 0x19abccu;
    // NOP
label_19abd0:
    // 0x19abd0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x19abd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_19abd4:
    // 0x19abd4: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x19abd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_19abd8:
    // 0x19abd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19abd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19abdc:
    // 0x19abdc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19abdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19abe0:
    // 0x19abe0: 0x8c500044  lw          $s0, 0x44($v0)
    ctx->pc = 0x19abe0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_19abe4:
    // 0x19abe4: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
label_19abe8:
    if (ctx->pc == 0x19ABE8u) {
        ctx->pc = 0x19ABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ABE4u;
        // 0x19abe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ABECu;
        goto label_19abec;
    }
    ctx->pc = 0x19ABE4u;
    {
        const bool branch_taken_0x19abe4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ABE4u;
        // 0x19abe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19abe4) {
            ctx->pc = 0x19AC38u;
            goto label_19ac38;
        }
    }
    ctx->pc = 0x19ABECu;
label_19abec:
    // 0x19abec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19abecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19abf0:
    // 0x19abf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19abf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19abf4:
    // 0x19abf4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19abf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19abf8:
    // 0x19abf8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x19abf8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19abfc:
    // 0x19abfc: 0xc0401f2  jal         func_1007C8
label_19ac00:
    if (ctx->pc == 0x19AC00u) {
        ctx->pc = 0x19AC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ABFCu;
        // 0x19ac00: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AC04u;
        goto label_19ac04;
    }
    ctx->pc = 0x19ABFCu;
    SET_GPR_U32(ctx, 31, 0x19AC04u);
    ctx->pc = 0x19AC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ABFCu;
    // 0x19ac00: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1007C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1007C8u, 0x19ABFCu, 0x19AC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AC04u;
label_19ac04:
    // 0x19ac04: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x19ac04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19ac08:
    // 0x19ac08: 0xc04015e  jal         func_100578
label_19ac0c:
    if (ctx->pc == 0x19AC0Cu) {
        ctx->pc = 0x19AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC08u;
        // 0x19ac0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AC10u;
        goto label_19ac10;
    }
    ctx->pc = 0x19AC08u;
    SET_GPR_U32(ctx, 31, 0x19AC10u);
    ctx->pc = 0x19AC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AC08u;
    // 0x19ac0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x19AC08u, 0x19AC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AC10u;
label_19ac10:
    // 0x19ac10: 0x96420040  lhu         $v0, 0x40($s2)
    ctx->pc = 0x19ac10u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
label_19ac14:
    // 0x19ac14: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x19ac14u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_19ac18:
    // 0x19ac18: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19ac18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19ac1c:
    // 0x19ac1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_19ac20:
    if (ctx->pc == 0x19AC20u) {
        ctx->pc = 0x19AC24u;
        goto label_19ac24;
    }
    ctx->pc = 0x19AC1Cu;
    {
        const bool branch_taken_0x19ac1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ac1c) {
            ctx->pc = 0x19AC2Cu;
            goto label_19ac2c;
        }
    }
    ctx->pc = 0x19AC24u;
label_19ac24:
    // 0x19ac24: 0x10000004  b           . + 4 + (0x4 << 2)
label_19ac28:
    if (ctx->pc == 0x19AC28u) {
        ctx->pc = 0x19AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC24u;
        // 0x19ac28: 0xae00003c  sw          $zero, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AC2Cu;
        goto label_19ac2c;
    }
    ctx->pc = 0x19AC24u;
    {
        const bool branch_taken_0x19ac24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC24u;
        // 0x19ac28: 0xae00003c  sw          $zero, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ac24) {
            ctx->pc = 0x19AC38u;
            goto label_19ac38;
        }
    }
    ctx->pc = 0x19AC2Cu;
label_19ac2c:
    // 0x19ac2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x19ac2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_19ac30:
    // 0x19ac30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x19ac30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19ac34:
    // 0x19ac34: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x19ac34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
label_19ac38:
    // 0x19ac38: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x19ac38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_19ac3c:
    // 0x19ac3c: 0x235102a  slt         $v0, $s1, $s5
    ctx->pc = 0x19ac3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_19ac40:
    // 0x19ac40: 0x5440ffe3  bnel        $v0, $zero, . + 4 + (-0x1D << 2)
label_19ac44:
    if (ctx->pc == 0x19AC44u) {
        ctx->pc = 0x19AC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC40u;
        // 0x19ac44: 0x8e6300d0  lw          $v1, 0xD0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AC48u;
        goto label_19ac48;
    }
    ctx->pc = 0x19AC40u;
    {
        const bool branch_taken_0x19ac40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ac40) {
            ctx->pc = 0x19AC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19AC40u;
            // 0x19ac44: 0x8e6300d0  lw          $v1, 0xD0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19ABD0u;
            if (runtime->eeCheckpointDue(30u)) {
                return;
            }
            goto label_19abd0;
        }
    }
    ctx->pc = 0x19AC48u;
label_19ac48:
    // 0x19ac48: 0x96420040  lhu         $v0, 0x40($s2)
    ctx->pc = 0x19ac48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
label_19ac4c:
    // 0x19ac4c: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x19ac4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_19ac50:
    // 0x19ac50: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19ac50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19ac54:
    // 0x19ac54: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
label_19ac58:
    if (ctx->pc == 0x19AC58u) {
        ctx->pc = 0x19AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC54u;
        // 0x19ac58: 0x27a504c0  addiu       $a1, $sp, 0x4C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AC5Cu;
        goto label_19ac5c;
    }
    ctx->pc = 0x19AC54u;
    {
        const bool branch_taken_0x19ac54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC54u;
        // 0x19ac58: 0x27a504c0  addiu       $a1, $sp, 0x4C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ac54) {
            ctx->pc = 0x19AD38u;
            goto label_19ad38;
        }
    }
    ctx->pc = 0x19AC5Cu;
label_19ac5c:
    // 0x19ac5c: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x19ac5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_19ac60:
    // 0x19ac60: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x19ac60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_19ac64:
    // 0x19ac64: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19ac64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
label_19ac68:
    // 0x19ac68: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x19ac68u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
label_19ac6c:
    // 0x19ac6c: 0x244295a8  addiu       $v0, $v0, -0x6A58
    ctx->pc = 0x19ac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940072));
label_19ac70:
    // 0x19ac70: 0xafa404c0  sw          $a0, 0x4C0($sp)
    ctx->pc = 0x19ac70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1216), GPR_U32(ctx, 4));
label_19ac74:
    // 0x19ac74: 0xaca2001c  sw          $v0, 0x1C($a1)
    ctx->pc = 0x19ac74u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 2));
label_19ac78:
    // 0x19ac78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19ac78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19ac7c:
    // 0x19ac7c: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x19ac7cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
label_19ac80:
    // 0x19ac80: 0xa4a0000a  sh          $zero, 0xA($a1)
    ctx->pc = 0x19ac80u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 0));
label_19ac84:
    // 0x19ac84: 0xa4a00022  sh          $zero, 0x22($a1)
    ctx->pc = 0x19ac84u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 34), (uint16_t)GPR_U32(ctx, 0));
label_19ac88:
    // 0x19ac88: 0xa4a00020  sh          $zero, 0x20($a1)
    ctx->pc = 0x19ac88u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 0));
label_19ac8c:
    // 0x19ac8c: 0x0  nop
    ctx->pc = 0x19ac8cu;
    // NOP
label_19ac90:
    // 0x19ac90: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x19ac90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_19ac94:
    // 0x19ac94: 0x24a3000c  addiu       $v1, $a1, 0xC
    ctx->pc = 0x19ac94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
label_19ac98:
    // 0x19ac98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19ac98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19ac9c:
    // 0x19ac9c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x19ac9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_19aca0:
    // 0x19aca0: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x19aca0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_19aca4:
    // 0x19aca4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_19aca8:
    if (ctx->pc == 0x19ACA8u) {
        ctx->pc = 0x19ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ACA4u;
        // 0x19aca8: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ACACu;
        goto label_19acac;
    }
    ctx->pc = 0x19ACA4u;
    {
        const bool branch_taken_0x19aca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ACA4u;
        // 0x19aca8: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aca4) {
            ctx->pc = 0x19AC90u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_19ac90;
        }
    }
    ctx->pc = 0x19ACACu;
label_19acac:
    // 0x19acac: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x19acacu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
label_19acb0:
    // 0x19acb0: 0xaca00024  sw          $zero, 0x24($a1)
    ctx->pc = 0x19acb0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 0));
label_19acb4:
    // 0x19acb4: 0xaca00028  sw          $zero, 0x28($a1)
    ctx->pc = 0x19acb4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 0));
label_19acb8:
    // 0x19acb8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x19acb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_19acbc:
    // 0x19acbc: 0x2451e848  addiu       $s1, $v0, -0x17B8
    ctx->pc = 0x19acbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_19acc0:
    // 0x19acc0: 0x27a504c0  addiu       $a1, $sp, 0x4C0
    ctx->pc = 0x19acc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1216));
label_19acc4:
    // 0x19acc4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x19acc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_19acc8:
    // 0x19acc8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19acc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19accc:
    // 0x19accc: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x19acccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_19acd0:
    // 0x19acd0: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x19acd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_19acd4:
    // 0x19acd4: 0x40f809  jalr        $v0
label_19acd8:
    if (ctx->pc == 0x19ACD8u) {
        ctx->pc = 0x19ACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ACD4u;
        // 0x19acd8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ACDCu;
        goto label_19acdc;
    }
    ctx->pc = 0x19ACD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19ACDCu);
        ctx->pc = 0x19ACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ACD4u;
        // 0x19acd8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19ACD4u, 0x19ACDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19ACDCu;
label_19acdc:
    // 0x19acdc: 0x8fa404e4  lw          $a0, 0x4E4($sp)
    ctx->pc = 0x19acdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1252)));
label_19ace0:
    // 0x19ace0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_19ace4:
    if (ctx->pc == 0x19ACE4u) {
        ctx->pc = 0x19ACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ACE0u;
        // 0x19ace4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ACE8u;
        goto label_19ace8;
    }
    ctx->pc = 0x19ACE0u;
    {
        const bool branch_taken_0x19ace0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ACE0u;
        // 0x19ace4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ace0) {
            ctx->pc = 0x19ACF0u;
            goto label_19acf0;
        }
    }
    ctx->pc = 0x19ACE8u;
label_19ace8:
    // 0x19ace8: 0xc04f5b0  jal         func_13D6C0
label_19acec:
    if (ctx->pc == 0x19ACECu) {
        ctx->pc = 0x19ACF0u;
        goto label_19acf0;
    }
    ctx->pc = 0x19ACE8u;
    SET_GPR_U32(ctx, 31, 0x19ACF0u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x19ACE8u, 0x19ACF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ACF0u;
label_19acf0:
    // 0x19acf0: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19acf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
label_19acf4:
    // 0x19acf4: 0x244295a0  addiu       $v0, $v0, -0x6A60
    ctx->pc = 0x19acf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940064));
label_19acf8:
    // 0x19acf8: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x19acf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
label_19acfc:
    // 0x19acfc: 0xae170060  sw          $s7, 0x60($s0)
    ctx->pc = 0x19acfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 23));
label_19ad00:
    // 0x19ad00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x19ad00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_19ad04:
    // 0x19ad04: 0xc04c492  jal         func_131248
label_19ad08:
    if (ctx->pc == 0x19AD08u) {
        ctx->pc = 0x19AD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD04u;
        // 0x19ad08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AD0Cu;
        goto label_19ad0c;
    }
    ctx->pc = 0x19AD04u;
    SET_GPR_U32(ctx, 31, 0x19AD0Cu);
    ctx->pc = 0x19AD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AD04u;
    // 0x19ad08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131248u, 0x19AD04u, 0x19AD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AD0Cu;
label_19ad0c:
    // 0x19ad0c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x19ad0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_19ad10:
    // 0x19ad10: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19ad10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_19ad14:
    // 0x19ad14: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x19ad14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_19ad18:
    // 0x19ad18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19ad18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19ad1c:
    // 0x19ad1c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19ad1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19ad20:
    // 0x19ad20: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19ad20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19ad24:
    // 0x19ad24: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x19ad24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_19ad28:
    // 0x19ad28: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x19ad28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_19ad2c:
    // 0x19ad2c: 0x40f809  jalr        $v0
label_19ad30:
    if (ctx->pc == 0x19AD30u) {
        ctx->pc = 0x19AD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD2Cu;
        // 0x19ad30: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AD34u;
        goto label_19ad34;
    }
    ctx->pc = 0x19AD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19AD34u);
        ctx->pc = 0x19AD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD2Cu;
        // 0x19ad30: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AD2Cu, 0x19AD34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19AD34u;
label_19ad34:
    // 0x19ad34: 0x0  nop
    ctx->pc = 0x19ad34u;
    // NOP
label_19ad38:
    // 0x19ad38: 0x96420040  lhu         $v0, 0x40($s2)
    ctx->pc = 0x19ad38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
label_19ad3c:
    // 0x19ad3c: 0x21282  srl         $v0, $v0, 10
    ctx->pc = 0x19ad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 10));
label_19ad40:
    // 0x19ad40: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19ad40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19ad44:
    // 0x19ad44: 0x504000d9  beql        $v0, $zero, . + 4 + (0xD9 << 2)
label_19ad48:
    if (ctx->pc == 0x19AD48u) {
        ctx->pc = 0x19AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD44u;
        // 0x19ad48: 0x8ec20030  lw          $v0, 0x30($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AD4Cu;
        goto label_19ad4c;
    }
    ctx->pc = 0x19AD44u;
    {
        const bool branch_taken_0x19ad44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ad44) {
            ctx->pc = 0x19AD48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19AD44u;
            // 0x19ad48: 0x8ec20030  lw          $v0, 0x30($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B0ACu;
            goto label_19b0ac;
        }
    }
    ctx->pc = 0x19AD4Cu;
label_19ad4c:
    // 0x19ad4c: 0x8242005a  lb          $v0, 0x5A($s2)
    ctx->pc = 0x19ad4cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 90)));
label_19ad50:
    // 0x19ad50: 0x504000d6  beql        $v0, $zero, . + 4 + (0xD6 << 2)
label_19ad54:
    if (ctx->pc == 0x19AD54u) {
        ctx->pc = 0x19AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD50u;
        // 0x19ad54: 0x8ec20030  lw          $v0, 0x30($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AD58u;
        goto label_19ad58;
    }
    ctx->pc = 0x19AD50u;
    {
        const bool branch_taken_0x19ad50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ad50) {
            ctx->pc = 0x19AD54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19AD50u;
            // 0x19ad54: 0x8ec20030  lw          $v0, 0x30($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B0ACu;
            goto label_19b0ac;
        }
    }
    ctx->pc = 0x19AD58u;
label_19ad58:
    // 0x19ad58: 0x8ec40060  lw          $a0, 0x60($s6)
    ctx->pc = 0x19ad58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 96)));
label_19ad5c:
    // 0x19ad5c: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x19ad5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_19ad60:
    // 0x19ad60: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_19ad64:
    if (ctx->pc == 0x19AD64u) {
        ctx->pc = 0x19AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD60u;
        // 0x19ad64: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AD68u;
        goto label_19ad68;
    }
    ctx->pc = 0x19AD60u;
    {
        const bool branch_taken_0x19ad60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD60u;
        // 0x19ad64: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ad60) {
            ctx->pc = 0x19AD9Cu;
            goto label_19ad9c;
        }
    }
    ctx->pc = 0x19AD68u;
label_19ad68:
    // 0x19ad68: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19ad68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19ad6c:
    // 0x19ad6c: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x19ad6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_19ad70:
    // 0x19ad70: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19ad70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19ad74:
    // 0x19ad74: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19ad74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19ad78:
    // 0x19ad78: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19ad78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19ad7c:
    // 0x19ad7c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19ad7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19ad80:
    // 0x19ad80: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19ad80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19ad84:
    // 0x19ad84: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19ad84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19ad88:
    // 0x19ad88: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
label_19ad8c:
    if (ctx->pc == 0x19AD8Cu) {
        ctx->pc = 0x19AD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD88u;
        // 0x19ad8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AD90u;
        goto label_19ad90;
    }
    ctx->pc = 0x19AD88u;
    {
        const bool branch_taken_0x19ad88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x19AD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD88u;
        // 0x19ad8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ad88) {
            ctx->pc = 0x19AD98u;
            goto label_19ad98;
        }
    }
    ctx->pc = 0x19AD90u;
label_19ad90:
    // 0x19ad90: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x19ad90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19ad94:
    // 0x19ad94: 0x0  nop
    ctx->pc = 0x19ad94u;
    // NOP
label_19ad98:
    // 0x19ad98: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19ad98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19ad9c:
    // 0x19ad9c: 0x8e340000  lw          $s4, 0x0($s1)
    ctx->pc = 0x19ad9cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_19ada0:
    // 0x19ada0: 0x2644005a  addiu       $a0, $s2, 0x5A
    ctx->pc = 0x19ada0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 90));
label_19ada4:
    // 0x19ada4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19ada4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19ada8:
    // 0x19ada8: 0xc05d5e0  jal         func_175780
label_19adac:
    if (ctx->pc == 0x19ADACu) {
        ctx->pc = 0x19ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ADA8u;
        // 0x19adac: 0x8e900104  lw          $s0, 0x104($s4) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ADB0u;
        goto label_19adb0;
    }
    ctx->pc = 0x19ADA8u;
    SET_GPR_U32(ctx, 31, 0x19ADB0u);
    ctx->pc = 0x19ADACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ADA8u;
    // 0x19adac: 0x8e900104  lw          $s0, 0x104($s4) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x19ADA8u, 0x19ADB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ADB0u;
label_19adb0:
    // 0x19adb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19adb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19adb4:
    // 0x19adb4: 0xc04e0d8  jal         func_138360
label_19adb8:
    if (ctx->pc == 0x19ADB8u) {
        ctx->pc = 0x19ADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ADB4u;
        // 0x19adb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ADBCu;
        goto label_19adbc;
    }
    ctx->pc = 0x19ADB4u;
    SET_GPR_U32(ctx, 31, 0x19ADBCu);
    ctx->pc = 0x19ADB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ADB4u;
    // 0x19adb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x19ADB4u, 0x19ADBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ADBCu;
label_19adbc:
    // 0x19adbc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x19adbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19adc0:
    // 0x19adc0: 0x4be4033c  vmove.xyzw  $vf4, $vf0
    ctx->pc = 0x19adc0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_19adc4:
    // 0x19adc4: 0x4be5233d  vmr32.xyzw  $vf5, $vf4
    ctx->pc = 0x19adc4u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_19adc8:
    // 0x19adc8: 0xfba40560  sqc2        $vf4, 0x560($sp)
    ctx->pc = 0x19adc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1376), _mm_castps_si128(ctx->vu0_vf[4]));
label_19adcc:
    // 0x19adcc: 0x4be32b3d  vmr32.xyzw  $vf3, $vf5
    ctx->pc = 0x19adccu;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19add0:
    // 0x19add0: 0xfba50550  sqc2        $vf5, 0x550($sp)
    ctx->pc = 0x19add0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1360), _mm_castps_si128(ctx->vu0_vf[5]));
label_19add4:
    // 0x19add4: 0x4be21b3d  vmr32.xyzw  $vf2, $vf3
    ctx->pc = 0x19add4u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19add8:
    // 0x19add8: 0xfba30540  sqc2        $vf3, 0x540($sp)
    ctx->pc = 0x19add8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1344), _mm_castps_si128(ctx->vu0_vf[3]));
label_19addc:
    // 0x19addc: 0xfba20530  sqc2        $vf2, 0x530($sp)
    ctx->pc = 0x19addcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1328), _mm_castps_si128(ctx->vu0_vf[2]));
label_19ade0:
    // 0x19ade0: 0x27a40530  addiu       $a0, $sp, 0x530
    ctx->pc = 0x19ade0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1328));
label_19ade4:
    // 0x19ade4: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x19ade4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
label_19ade8:
    // 0x19ade8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x19ade8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19adec:
    // 0x19adec: 0x3c0140c9  lui         $at, 0x40C9
    ctx->pc = 0x19adecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16585 << 16));
label_19adf0:
    // 0x19adf0: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x19adf0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
label_19adf4:
    // 0x19adf4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x19adf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19adf8:
    // 0x19adf8: 0xc64c0030  lwc1        $f12, 0x30($s2)
    ctx->pc = 0x19adf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19adfc:
    // 0x19adfc: 0xc64d0034  lwc1        $f13, 0x34($s2)
    ctx->pc = 0x19adfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_19ae00:
    // 0x19ae00: 0xc64e0038  lwc1        $f14, 0x38($s2)
    ctx->pc = 0x19ae00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_19ae04:
    // 0x19ae04: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x19ae04u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[12], ctx->f[0]);
label_19ae08:
    // 0x19ae08: 0x46006b43  div.s       $f13, $f13, $f0
    ctx->pc = 0x19ae08u;
    ctx->f[13] = ps2FpuDivide(ctx->fcr31, ctx->f[13], ctx->f[0]);
label_19ae0c:
    // 0x19ae0c: 0xfba40570  sqc2        $vf4, 0x570($sp)
    ctx->pc = 0x19ae0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1392), _mm_castps_si128(ctx->vu0_vf[4]));
label_19ae10:
    // 0x19ae10: 0x46007383  div.s       $f14, $f14, $f0
    ctx->pc = 0x19ae10u;
    ctx->f[14] = ps2FpuDivide(ctx->fcr31, ctx->f[14], ctx->f[0]);
label_19ae14:
    // 0x19ae14: 0xfba50580  sqc2        $vf5, 0x580($sp)
    ctx->pc = 0x19ae14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1408), _mm_castps_si128(ctx->vu0_vf[5]));
label_19ae18:
    // 0x19ae18: 0xfba30590  sqc2        $vf3, 0x590($sp)
    ctx->pc = 0x19ae18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1424), _mm_castps_si128(ctx->vu0_vf[3]));
label_19ae1c:
    // 0x19ae1c: 0xfba205a0  sqc2        $vf2, 0x5A0($sp)
    ctx->pc = 0x19ae1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1440), _mm_castps_si128(ctx->vu0_vf[2]));
label_19ae20:
    // 0x19ae20: 0xfba20790  sqc2        $vf2, 0x790($sp)
    ctx->pc = 0x19ae20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1936), _mm_castps_si128(ctx->vu0_vf[2]));
label_19ae24:
    // 0x19ae24: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x19ae24u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
label_19ae28:
    // 0x19ae28: 0xfba307a0  sqc2        $vf3, 0x7A0($sp)
    ctx->pc = 0x19ae28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1952), _mm_castps_si128(ctx->vu0_vf[3]));
label_19ae2c:
    // 0x19ae2c: 0x46016b42  mul.s       $f13, $f13, $f1
    ctx->pc = 0x19ae2cu;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[1]);
label_19ae30:
    // 0x19ae30: 0xfba407b0  sqc2        $vf4, 0x7B0($sp)
    ctx->pc = 0x19ae30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1968), _mm_castps_si128(ctx->vu0_vf[4]));
label_19ae34:
    // 0x19ae34: 0x46017382  mul.s       $f14, $f14, $f1
    ctx->pc = 0x19ae34u;
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[1]);
label_19ae38:
    // 0x19ae38: 0xc061232  jal         func_1848C8
label_19ae3c:
    if (ctx->pc == 0x19AE3Cu) {
        ctx->pc = 0x19AE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AE38u;
        // 0x19ae3c: 0xfba507c0  sqc2        $vf5, 0x7C0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 1984), _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AE40u;
        goto label_19ae40;
    }
    ctx->pc = 0x19AE38u;
    SET_GPR_U32(ctx, 31, 0x19AE40u);
    ctx->pc = 0x19AE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AE38u;
    // 0x19ae3c: 0xfba507c0  sqc2        $vf5, 0x7C0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 1984), _mm_castps_si128(ctx->vu0_vf[5]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1848C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1848C8u, 0x19AE38u, 0x19AE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AE40u;
label_19ae40:
    // 0x19ae40: 0xdba407b0  lqc2        $vf4, 0x7B0($sp)
    ctx->pc = 0x19ae40u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 1968)));
label_19ae44:
    // 0x19ae44: 0xfba405b0  sqc2        $vf4, 0x5B0($sp)
    ctx->pc = 0x19ae44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1456), _mm_castps_si128(ctx->vu0_vf[4]));
label_19ae48:
    // 0x19ae48: 0xdba507c0  lqc2        $vf5, 0x7C0($sp)
    ctx->pc = 0x19ae48u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 1984)));
label_19ae4c:
    // 0x19ae4c: 0xdba307a0  lqc2        $vf3, 0x7A0($sp)
    ctx->pc = 0x19ae4cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 1952)));
label_19ae50:
    // 0x19ae50: 0xdba20790  lqc2        $vf2, 0x790($sp)
    ctx->pc = 0x19ae50u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 1936)));
label_19ae54:
    // 0x19ae54: 0xfba505c0  sqc2        $vf5, 0x5C0($sp)
    ctx->pc = 0x19ae54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1472), _mm_castps_si128(ctx->vu0_vf[5]));
label_19ae58:
    // 0x19ae58: 0xfba305d0  sqc2        $vf3, 0x5D0($sp)
    ctx->pc = 0x19ae58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1488), _mm_castps_si128(ctx->vu0_vf[3]));
label_19ae5c:
    // 0x19ae5c: 0xfba205e0  sqc2        $vf2, 0x5E0($sp)
    ctx->pc = 0x19ae5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1504), _mm_castps_si128(ctx->vu0_vf[2]));
label_19ae60:
    // 0x19ae60: 0xfba204f0  sqc2        $vf2, 0x4F0($sp)
    ctx->pc = 0x19ae60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1264), _mm_castps_si128(ctx->vu0_vf[2]));
label_19ae64:
    // 0x19ae64: 0xfba30500  sqc2        $vf3, 0x500($sp)
    ctx->pc = 0x19ae64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1280), _mm_castps_si128(ctx->vu0_vf[3]));
label_19ae68:
    // 0x19ae68: 0xfba50510  sqc2        $vf5, 0x510($sp)
    ctx->pc = 0x19ae68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1296), _mm_castps_si128(ctx->vu0_vf[5]));
label_19ae6c:
    // 0x19ae6c: 0xfba40520  sqc2        $vf4, 0x520($sp)
    ctx->pc = 0x19ae6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1312), _mm_castps_si128(ctx->vu0_vf[4]));
label_19ae70:
    // 0x19ae70: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x19ae70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_19ae74:
    // 0x19ae74: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x19ae74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
label_19ae78:
    // 0x19ae78: 0x8e460018  lw          $a2, 0x18($s2)
    ctx->pc = 0x19ae78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_19ae7c:
    // 0x19ae7c: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x19ae7cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
label_19ae80:
    // 0x19ae80: 0x8e460020  lw          $a2, 0x20($s2)
    ctx->pc = 0x19ae80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_19ae84:
    // 0x19ae84: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x19ae84u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
label_19ae88:
    // 0x19ae88: 0x70433cc8  ppacw       $a3, $v0, $v1
    ctx->pc = 0x19ae88u;
    SET_GPR_VEC(ctx, 7, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_19ae8c:
    // 0x19ae8c: 0x48a70800  qmtc2.ni    $a3, $vf1
    ctx->pc = 0x19ae8cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
label_19ae90:
    // 0x19ae90: 0x4be1212a  vmul.xyzw   $vf4, $vf4, $vf1
    ctx->pc = 0x19ae90u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_19ae94:
    // 0x19ae94: 0x4be110aa  vmul.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x19ae94u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19ae98:
    // 0x19ae98: 0x4be118ea  vmul.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x19ae98u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19ae9c:
    // 0x19ae9c: 0x4be1296a  vmul.xyzw   $vf5, $vf5, $vf1
    ctx->pc = 0x19ae9cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_19aea0:
    // 0x19aea0: 0xfba105f0  sqc2        $vf1, 0x5F0($sp)
    ctx->pc = 0x19aea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1520), _mm_castps_si128(ctx->vu0_vf[1]));
label_19aea4:
    // 0x19aea4: 0xfba10770  sqc2        $vf1, 0x770($sp)
    ctx->pc = 0x19aea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1904), _mm_castps_si128(ctx->vu0_vf[1]));
label_19aea8:
    // 0x19aea8: 0xfba20600  sqc2        $vf2, 0x600($sp)
    ctx->pc = 0x19aea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1536), _mm_castps_si128(ctx->vu0_vf[2]));
label_19aeac:
    // 0x19aeac: 0xfba204f0  sqc2        $vf2, 0x4F0($sp)
    ctx->pc = 0x19aeacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1264), _mm_castps_si128(ctx->vu0_vf[2]));
label_19aeb0:
    // 0x19aeb0: 0xfba30610  sqc2        $vf3, 0x610($sp)
    ctx->pc = 0x19aeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1552), _mm_castps_si128(ctx->vu0_vf[3]));
label_19aeb4:
    // 0x19aeb4: 0xfba30500  sqc2        $vf3, 0x500($sp)
    ctx->pc = 0x19aeb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1280), _mm_castps_si128(ctx->vu0_vf[3]));
label_19aeb8:
    // 0x19aeb8: 0xfba50620  sqc2        $vf5, 0x620($sp)
    ctx->pc = 0x19aeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1568), _mm_castps_si128(ctx->vu0_vf[5]));
label_19aebc:
    // 0x19aebc: 0xfba50510  sqc2        $vf5, 0x510($sp)
    ctx->pc = 0x19aebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1296), _mm_castps_si128(ctx->vu0_vf[5]));
label_19aec0:
    // 0x19aec0: 0xfba40630  sqc2        $vf4, 0x630($sp)
    ctx->pc = 0x19aec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1584), _mm_castps_si128(ctx->vu0_vf[4]));
label_19aec4:
    // 0x19aec4: 0xfba40520  sqc2        $vf4, 0x520($sp)
    ctx->pc = 0x19aec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1312), _mm_castps_si128(ctx->vu0_vf[4]));
label_19aec8:
    // 0x19aec8: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x19aec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_19aecc:
    // 0x19aecc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19aeccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19aed0:
    // 0x19aed0: 0x8e460024  lw          $a2, 0x24($s2)
    ctx->pc = 0x19aed0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_19aed4:
    // 0x19aed4: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x19aed4u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
label_19aed8:
    // 0x19aed8: 0x8e46002c  lw          $a2, 0x2C($s2)
    ctx->pc = 0x19aed8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_19aedc:
    // 0x19aedc: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x19aedcu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
label_19aee0:
    // 0x19aee0: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x19aee0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_19aee4:
    // 0x19aee4: 0x3c044180  lui         $a0, 0x4180
    ctx->pc = 0x19aee4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16768 << 16));
label_19aee8:
    // 0x19aee8: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x19aee8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_19aeec:
    // 0x19aeec: 0x7fa20640  sq          $v0, 0x640($sp)
    ctx->pc = 0x19aeecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1600), GPR_VEC(ctx, 2));
label_19aef0:
    // 0x19aef0: 0x7fa20780  sq          $v0, 0x780($sp)
    ctx->pc = 0x19aef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1920), GPR_VEC(ctx, 2));
label_19aef4:
    // 0x19aef4: 0x48a23000  qmtc2.ni    $v0, $vf6
    ctx->pc = 0x19aef4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_19aef8:
    // 0x19aef8: 0x4be13058  vmulx.xyzw  $vf1, $vf6, $vf1x
    ctx->pc = 0x19aef8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19aefc:
    // 0x19aefc: 0x4be12128  vadd.xyzw   $vf4, $vf4, $vf1
    ctx->pc = 0x19aefcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_19af00:
    // 0x19af00: 0xfba40520  sqc2        $vf4, 0x520($sp)
    ctx->pc = 0x19af00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1312), _mm_castps_si128(ctx->vu0_vf[4]));
label_19af04:
    // 0x19af04: 0xdba60530  lqc2        $vf6, 0x530($sp)
    ctx->pc = 0x19af04u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 1328)));
label_19af08:
    // 0x19af08: 0xdba70540  lqc2        $vf7, 0x540($sp)
    ctx->pc = 0x19af08u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 1344)));
label_19af0c:
    // 0x19af0c: 0xdba80550  lqc2        $vf8, 0x550($sp)
    ctx->pc = 0x19af0cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 1360)));
label_19af10:
    // 0x19af10: 0xdba10560  lqc2        $vf1, 0x560($sp)
    ctx->pc = 0x19af10u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 1376)));
label_19af14:
    // 0x19af14: 0x4be231bc  vmulax.xyzw $ACC, $vf6, $vf2x
    ctx->pc = 0x19af14u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19af18:
    // 0x19af18: 0x4be238bd  vmadday.xyzw $ACC, $vf7, $vf2y
    ctx->pc = 0x19af18u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19af1c:
    // 0x19af1c: 0x4be240be  vmaddaz.xyzw $ACC, $vf8, $vf2z
    ctx->pc = 0x19af1cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19af20:
    // 0x19af20: 0x4be2088b  vmaddw.xyzw $vf2, $vf1, $vf2w
    ctx->pc = 0x19af20u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19af24:
    // 0x19af24: 0x4be331bc  vmulax.xyzw $ACC, $vf6, $vf3x
    ctx->pc = 0x19af24u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19af28:
    // 0x19af28: 0xfba20690  sqc2        $vf2, 0x690($sp)
    ctx->pc = 0x19af28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1680), _mm_castps_si128(ctx->vu0_vf[2]));
label_19af2c:
    // 0x19af2c: 0x4be338bd  vmadday.xyzw $ACC, $vf7, $vf3y
    ctx->pc = 0x19af2cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19af30:
    // 0x19af30: 0x4be340be  vmaddaz.xyzw $ACC, $vf8, $vf3z
    ctx->pc = 0x19af30u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19af34:
    // 0x19af34: 0x4be308cb  vmaddw.xyzw $vf3, $vf1, $vf3w
    ctx->pc = 0x19af34u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19af38:
    // 0x19af38: 0x4be531bc  vmulax.xyzw $ACC, $vf6, $vf5x
    ctx->pc = 0x19af38u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19af3c:
    // 0x19af3c: 0xfba306a0  sqc2        $vf3, 0x6A0($sp)
    ctx->pc = 0x19af3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1696), _mm_castps_si128(ctx->vu0_vf[3]));
label_19af40:
    // 0x19af40: 0x4be538bd  vmadday.xyzw $ACC, $vf7, $vf5y
    ctx->pc = 0x19af40u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19af44:
    // 0x19af44: 0x4be540be  vmaddaz.xyzw $ACC, $vf8, $vf5z
    ctx->pc = 0x19af44u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19af48:
    // 0x19af48: 0x4be5094b  vmaddw.xyzw $vf5, $vf1, $vf5w
    ctx->pc = 0x19af48u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_19af4c:
    // 0x19af4c: 0x4be431bc  vmulax.xyzw $ACC, $vf6, $vf4x
    ctx->pc = 0x19af4cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19af50:
    // 0x19af50: 0xfba506b0  sqc2        $vf5, 0x6B0($sp)
    ctx->pc = 0x19af50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1712), _mm_castps_si128(ctx->vu0_vf[5]));
label_19af54:
    // 0x19af54: 0x4be438bd  vmadday.xyzw $ACC, $vf7, $vf4y
    ctx->pc = 0x19af54u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19af58:
    // 0x19af58: 0x4be440be  vmaddaz.xyzw $ACC, $vf8, $vf4z
    ctx->pc = 0x19af58u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19af5c:
    // 0x19af5c: 0x4be4084b  vmaddw.xyzw $vf1, $vf1, $vf4w
    ctx->pc = 0x19af5cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19af60:
    // 0x19af60: 0xfba106c0  sqc2        $vf1, 0x6C0($sp)
    ctx->pc = 0x19af60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1728), _mm_castps_si128(ctx->vu0_vf[1]));
label_19af64:
    // 0x19af64: 0xfba20650  sqc2        $vf2, 0x650($sp)
    ctx->pc = 0x19af64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1616), _mm_castps_si128(ctx->vu0_vf[2]));
label_19af68:
    // 0x19af68: 0xfba204f0  sqc2        $vf2, 0x4F0($sp)
    ctx->pc = 0x19af68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1264), _mm_castps_si128(ctx->vu0_vf[2]));
label_19af6c:
    // 0x19af6c: 0xfba30500  sqc2        $vf3, 0x500($sp)
    ctx->pc = 0x19af6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1280), _mm_castps_si128(ctx->vu0_vf[3]));
label_19af70:
    // 0x19af70: 0xfba50510  sqc2        $vf5, 0x510($sp)
    ctx->pc = 0x19af70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1296), _mm_castps_si128(ctx->vu0_vf[5]));
label_19af74:
    // 0x19af74: 0xfba10520  sqc2        $vf1, 0x520($sp)
    ctx->pc = 0x19af74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1312), _mm_castps_si128(ctx->vu0_vf[1]));
label_19af78:
    // 0x19af78: 0xfba30660  sqc2        $vf3, 0x660($sp)
    ctx->pc = 0x19af78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1632), _mm_castps_si128(ctx->vu0_vf[3]));
label_19af7c:
    // 0x19af7c: 0xfba50670  sqc2        $vf5, 0x670($sp)
    ctx->pc = 0x19af7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1648), _mm_castps_si128(ctx->vu0_vf[5]));
label_19af80:
    // 0x19af80: 0xfba10680  sqc2        $vf1, 0x680($sp)
    ctx->pc = 0x19af80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1664), _mm_castps_si128(ctx->vu0_vf[1]));
label_19af84:
    // 0x19af84: 0x96420040  lhu         $v0, 0x40($s2)
    ctx->pc = 0x19af84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
label_19af88:
    // 0x19af88: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x19af88u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_19af8c:
    // 0x19af8c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19af8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19af90:
    // 0x19af90: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
label_19af94:
    if (ctx->pc == 0x19AF94u) {
        ctx->pc = 0x19AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF90u;
        // 0x19af94: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AF98u;
        goto label_19af98;
    }
    ctx->pc = 0x19AF90u;
    {
        const bool branch_taken_0x19af90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF90u;
        // 0x19af94: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19af90) {
            ctx->pc = 0x19B050u;
            goto label_19b050;
        }
    }
    ctx->pc = 0x19AF98u;
label_19af98:
    // 0x19af98: 0xde030040  ld          $v1, 0x40($s0)
    ctx->pc = 0x19af98u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_19af9c:
    // 0x19af9c: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19af9cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_19afa0:
    // 0x19afa0: 0x50650005  beql        $v1, $a1, . + 4 + (0x5 << 2)
label_19afa4:
    if (ctx->pc == 0x19AFA4u) {
        ctx->pc = 0x19AFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AFA0u;
        // 0x19afa4: 0x8e02008c  lw          $v0, 0x8C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AFA8u;
        goto label_19afa8;
    }
    ctx->pc = 0x19AFA0u;
    {
        const bool branch_taken_0x19afa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x19afa0) {
            ctx->pc = 0x19AFA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19AFA0u;
            // 0x19afa4: 0x8e02008c  lw          $v0, 0x8C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AFB8u;
            goto label_19afb8;
        }
    }
    ctx->pc = 0x19AFA8u;
label_19afa8:
    // 0x19afa8: 0xc04da64  jal         func_136990
label_19afac:
    if (ctx->pc == 0x19AFACu) {
        ctx->pc = 0x19AFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AFA8u;
        // 0x19afac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19AFB0u;
        goto label_19afb0;
    }
    ctx->pc = 0x19AFA8u;
    SET_GPR_U32(ctx, 31, 0x19AFB0u);
    ctx->pc = 0x19AFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AFA8u;
    // 0x19afac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x19AFA8u, 0x19AFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AFB0u;
label_19afb0:
    // 0x19afb0: 0x8e02008c  lw          $v0, 0x8C($s0)
    ctx->pc = 0x19afb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_19afb4:
    // 0x19afb4: 0x0  nop
    ctx->pc = 0x19afb4u;
    // NOP
label_19afb8:
    // 0x19afb8: 0x131980  sll         $v1, $s3, 6
    ctx->pc = 0x19afb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
label_19afbc:
    // 0x19afbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19afbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19afc0:
    // 0x19afc0: 0xd8460000  lqc2        $vf6, 0x0($v0)
    ctx->pc = 0x19afc0u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_19afc4:
    // 0x19afc4: 0xd8440030  lqc2        $vf4, 0x30($v0)
    ctx->pc = 0x19afc4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_19afc8:
    // 0x19afc8: 0xd8470010  lqc2        $vf7, 0x10($v0)
    ctx->pc = 0x19afc8u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
label_19afcc:
    // 0x19afcc: 0xd8480020  lqc2        $vf8, 0x20($v0)
    ctx->pc = 0x19afccu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
label_19afd0:
    // 0x19afd0: 0xdba104f0  lqc2        $vf1, 0x4F0($sp)
    ctx->pc = 0x19afd0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 1264)));
label_19afd4:
    // 0x19afd4: 0xdba20500  lqc2        $vf2, 0x500($sp)
    ctx->pc = 0x19afd4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 1280)));
label_19afd8:
    // 0x19afd8: 0xdba30510  lqc2        $vf3, 0x510($sp)
    ctx->pc = 0x19afd8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 1296)));
label_19afdc:
    // 0x19afdc: 0xdba50520  lqc2        $vf5, 0x520($sp)
    ctx->pc = 0x19afdcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 1312)));
label_19afe0:
    // 0x19afe0: 0x4be131bc  vmulax.xyzw $ACC, $vf6, $vf1x
    ctx->pc = 0x19afe0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19afe4:
    // 0x19afe4: 0x4be138bd  vmadday.xyzw $ACC, $vf7, $vf1y
    ctx->pc = 0x19afe4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19afe8:
    // 0x19afe8: 0x4be140be  vmaddaz.xyzw $ACC, $vf8, $vf1z
    ctx->pc = 0x19afe8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19afec:
    // 0x19afec: 0x4be1204b  vmaddw.xyzw $vf1, $vf4, $vf1w
    ctx->pc = 0x19afecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19aff0:
    // 0x19aff0: 0x4be231bc  vmulax.xyzw $ACC, $vf6, $vf2x
    ctx->pc = 0x19aff0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19aff4:
    // 0x19aff4: 0xfba10710  sqc2        $vf1, 0x710($sp)
    ctx->pc = 0x19aff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1808), _mm_castps_si128(ctx->vu0_vf[1]));
label_19aff8:
    // 0x19aff8: 0x4be238bd  vmadday.xyzw $ACC, $vf7, $vf2y
    ctx->pc = 0x19aff8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19affc:
    // 0x19affc: 0x4be240be  vmaddaz.xyzw $ACC, $vf8, $vf2z
    ctx->pc = 0x19affcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19b000:
    // 0x19b000: 0x4be2208b  vmaddw.xyzw $vf2, $vf4, $vf2w
    ctx->pc = 0x19b000u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19b004:
    // 0x19b004: 0x4be331bc  vmulax.xyzw $ACC, $vf6, $vf3x
    ctx->pc = 0x19b004u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19b008:
    // 0x19b008: 0xfba20720  sqc2        $vf2, 0x720($sp)
    ctx->pc = 0x19b008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1824), _mm_castps_si128(ctx->vu0_vf[2]));
label_19b00c:
    // 0x19b00c: 0x4be338bd  vmadday.xyzw $ACC, $vf7, $vf3y
    ctx->pc = 0x19b00cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19b010:
    // 0x19b010: 0x4be340be  vmaddaz.xyzw $ACC, $vf8, $vf3z
    ctx->pc = 0x19b010u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19b014:
    // 0x19b014: 0x4be320cb  vmaddw.xyzw $vf3, $vf4, $vf3w
    ctx->pc = 0x19b014u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19b018:
    // 0x19b018: 0x4be531bc  vmulax.xyzw $ACC, $vf6, $vf5x
    ctx->pc = 0x19b018u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19b01c:
    // 0x19b01c: 0xfba30730  sqc2        $vf3, 0x730($sp)
    ctx->pc = 0x19b01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1840), _mm_castps_si128(ctx->vu0_vf[3]));
label_19b020:
    // 0x19b020: 0x4be538bd  vmadday.xyzw $ACC, $vf7, $vf5y
    ctx->pc = 0x19b020u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19b024:
    // 0x19b024: 0x4be540be  vmaddaz.xyzw $ACC, $vf8, $vf5z
    ctx->pc = 0x19b024u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19b028:
    // 0x19b028: 0x4be5210b  vmaddw.xyzw $vf4, $vf4, $vf5w
    ctx->pc = 0x19b028u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_19b02c:
    // 0x19b02c: 0xfba40740  sqc2        $vf4, 0x740($sp)
    ctx->pc = 0x19b02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1856), _mm_castps_si128(ctx->vu0_vf[4]));
label_19b030:
    // 0x19b030: 0xfba106d0  sqc2        $vf1, 0x6D0($sp)
    ctx->pc = 0x19b030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1744), _mm_castps_si128(ctx->vu0_vf[1]));
label_19b034:
    // 0x19b034: 0xfba104f0  sqc2        $vf1, 0x4F0($sp)
    ctx->pc = 0x19b034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1264), _mm_castps_si128(ctx->vu0_vf[1]));
label_19b038:
    // 0x19b038: 0xfba20500  sqc2        $vf2, 0x500($sp)
    ctx->pc = 0x19b038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1280), _mm_castps_si128(ctx->vu0_vf[2]));
label_19b03c:
    // 0x19b03c: 0xfba30510  sqc2        $vf3, 0x510($sp)
    ctx->pc = 0x19b03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1296), _mm_castps_si128(ctx->vu0_vf[3]));
label_19b040:
    // 0x19b040: 0xfba40520  sqc2        $vf4, 0x520($sp)
    ctx->pc = 0x19b040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1312), _mm_castps_si128(ctx->vu0_vf[4]));
label_19b044:
    // 0x19b044: 0xfba206e0  sqc2        $vf2, 0x6E0($sp)
    ctx->pc = 0x19b044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1760), _mm_castps_si128(ctx->vu0_vf[2]));
label_19b048:
    // 0x19b048: 0xfba306f0  sqc2        $vf3, 0x6F0($sp)
    ctx->pc = 0x19b048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1776), _mm_castps_si128(ctx->vu0_vf[3]));
label_19b04c:
    // 0x19b04c: 0xfba40700  sqc2        $vf4, 0x700($sp)
    ctx->pc = 0x19b04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1792), _mm_castps_si128(ctx->vu0_vf[4]));
label_19b050:
    // 0x19b050: 0xc090aa6  jal         func_242A98
label_19b054:
    if (ctx->pc == 0x19B054u) {
        ctx->pc = 0x19B054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B050u;
        // 0x19b054: 0x8e240320  lw          $a0, 0x320($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B058u;
        goto label_19b058;
    }
    ctx->pc = 0x19B050u;
    SET_GPR_U32(ctx, 31, 0x19B058u);
    ctx->pc = 0x19B054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B050u;
    // 0x19b054: 0x8e240320  lw          $a0, 0x320($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x19B050u, 0x19B058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B058u;
label_19b058:
    // 0x19b058: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x19b058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_19b05c:
    // 0x19b05c: 0x9445026e  lhu         $a1, 0x26E($v0)
    ctx->pc = 0x19b05cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 622)));
label_19b060:
    // 0x19b060: 0x8c641184  lw          $a0, 0x1184($v1)
    ctx->pc = 0x19b060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4484)));
label_19b064:
    // 0x19b064: 0xc060af6  jal         func_182BD8
label_19b068:
    if (ctx->pc == 0x19B068u) {
        ctx->pc = 0x19B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B064u;
        // 0x19b068: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B06Cu;
        goto label_19b06c;
    }
    ctx->pc = 0x19B064u;
    SET_GPR_U32(ctx, 31, 0x19B06Cu);
    ctx->pc = 0x19B068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B064u;
    // 0x19b068: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x19B064u, 0x19B06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B06Cu;
label_19b06c:
    // 0x19b06c: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
label_19b070:
    if (ctx->pc == 0x19B070u) {
        ctx->pc = 0x19B070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B06Cu;
        // 0x19b070: 0x8ec20030  lw          $v0, 0x30($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B074u;
        goto label_19b074;
    }
    ctx->pc = 0x19B06Cu;
    {
        const bool branch_taken_0x19b06c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b06c) {
            ctx->pc = 0x19B070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B06Cu;
            // 0x19b070: 0x8ec20030  lw          $v0, 0x30($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B0ACu;
            goto label_19b0ac;
        }
    }
    ctx->pc = 0x19B074u;
label_19b074:
    // 0x19b074: 0x8e8300fc  lw          $v1, 0xFC($s4)
    ctx->pc = 0x19b074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 252)));
label_19b078:
    // 0x19b078: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_19b07c:
    if (ctx->pc == 0x19B07Cu) {
        ctx->pc = 0x19B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B078u;
        // 0x19b07c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B080u;
        goto label_19b080;
    }
    ctx->pc = 0x19B078u;
    {
        const bool branch_taken_0x19b078 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B078u;
        // 0x19b07c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b078) {
            ctx->pc = 0x19B090u;
            goto label_19b090;
        }
    }
    ctx->pc = 0x19B080u;
label_19b080:
    // 0x19b080: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x19b080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19b084:
    // 0x19b084: 0x50a30002  beql        $a1, $v1, . + 4 + (0x2 << 2)
label_19b088:
    if (ctx->pc == 0x19B088u) {
        ctx->pc = 0x19B088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B084u;
        // 0x19b088: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B08Cu;
        goto label_19b08c;
    }
    ctx->pc = 0x19B084u;
    {
        const bool branch_taken_0x19b084 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x19b084) {
            ctx->pc = 0x19B088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B084u;
            // 0x19b088: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B090u;
            goto label_19b090;
        }
    }
    ctx->pc = 0x19B08Cu;
label_19b08c:
    // 0x19b08c: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x19b08cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_19b090:
    // 0x19b090: 0x133400  sll         $a2, $s3, 16
    ctx->pc = 0x19b090u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
label_19b094:
    // 0x19b094: 0x7ba70500  lq          $a3, 0x500($sp)
    ctx->pc = 0x19b094u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 1280)));
label_19b098:
    // 0x19b098: 0x7ba80520  lq          $t0, 0x520($sp)
    ctx->pc = 0x19b098u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 1312)));
label_19b09c:
    // 0x19b09c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19b09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19b0a0:
    // 0x19b0a0: 0xc0883a2  jal         func_220E88
label_19b0a4:
    if (ctx->pc == 0x19B0A4u) {
        ctx->pc = 0x19B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0A0u;
        // 0x19b0a4: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B0A8u;
        goto label_19b0a8;
    }
    ctx->pc = 0x19B0A0u;
    SET_GPR_U32(ctx, 31, 0x19B0A8u);
    ctx->pc = 0x19B0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B0A0u;
    // 0x19b0a4: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220E88u, 0x19B0A0u, 0x19B0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B0A8u;
label_19b0a8:
    // 0x19b0a8: 0x8ec20030  lw          $v0, 0x30($s6)
    ctx->pc = 0x19b0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
label_19b0ac:
    // 0x19b0ac: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_19b0b0:
    if (ctx->pc == 0x19B0B0u) {
        ctx->pc = 0x19B0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0ACu;
        // 0x19b0b0: 0x96440040  lhu         $a0, 0x40($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B0B4u;
        goto label_19b0b4;
    }
    ctx->pc = 0x19B0ACu;
    {
        const bool branch_taken_0x19b0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b0ac) {
            ctx->pc = 0x19B0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B0ACu;
            // 0x19b0b0: 0x96440040  lhu         $a0, 0x40($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B0C4u;
            goto label_19b0c4;
        }
    }
    ctx->pc = 0x19B0B4u;
label_19b0b4:
    // 0x19b0b4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x19b0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_19b0b8:
    // 0x19b0b8: 0xc081a5a  jal         func_206968
label_19b0bc:
    if (ctx->pc == 0x19B0BCu) {
        ctx->pc = 0x19B0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0B8u;
        // 0x19b0bc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B0C0u;
        goto label_19b0c0;
    }
    ctx->pc = 0x19B0B8u;
    SET_GPR_U32(ctx, 31, 0x19B0C0u);
    ctx->pc = 0x19B0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B0B8u;
    // 0x19b0bc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206968u, 0x19B0B8u, 0x19B0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B0C0u;
label_19b0c0:
    // 0x19b0c0: 0x96440040  lhu         $a0, 0x40($s2)
    ctx->pc = 0x19b0c0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
label_19b0c4:
    // 0x19b0c4: 0x41102  srl         $v0, $a0, 4
    ctx->pc = 0x19b0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
label_19b0c8:
    // 0x19b0c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19b0c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19b0cc:
    // 0x19b0cc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_19b0d0:
    if (ctx->pc == 0x19B0D0u) {
        ctx->pc = 0x19B0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0CCu;
        // 0x19b0d0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B0D4u;
        goto label_19b0d4;
    }
    ctx->pc = 0x19B0CCu;
    {
        const bool branch_taken_0x19b0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0CCu;
        // 0x19b0d0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b0cc) {
            ctx->pc = 0x19B108u;
            goto label_19b108;
        }
    }
    ctx->pc = 0x19B0D4u;
label_19b0d4:
    // 0x19b0d4: 0x41242  srl         $v0, $a0, 9
    ctx->pc = 0x19b0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 9));
label_19b0d8:
    // 0x19b0d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19b0d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19b0dc:
    // 0x19b0dc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_19b0e0:
    if (ctx->pc == 0x19B0E0u) {
        ctx->pc = 0x19B0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0DCu;
        // 0x19b0e0: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B0E4u;
        goto label_19b0e4;
    }
    ctx->pc = 0x19B0DCu;
    {
        const bool branch_taken_0x19b0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0DCu;
        // 0x19b0e0: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b0dc) {
            ctx->pc = 0x19B0F4u;
            goto label_19b0f4;
        }
    }
    ctx->pc = 0x19B0E4u;
label_19b0e4:
    // 0x19b0e4: 0x41202  srl         $v0, $a0, 8
    ctx->pc = 0x19b0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
label_19b0e8:
    // 0x19b0e8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19b0e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19b0ec:
    // 0x19b0ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_19b0f0:
    if (ctx->pc == 0x19B0F0u) {
        ctx->pc = 0x19B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0ECu;
        // 0x19b0f0: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B0F4u;
        goto label_19b0f4;
    }
    ctx->pc = 0x19B0ECu;
    {
        const bool branch_taken_0x19b0ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0ECu;
        // 0x19b0f0: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b0ec) {
            ctx->pc = 0x19B100u;
            goto label_19b100;
        }
    }
    ctx->pc = 0x19B0F4u;
label_19b0f4:
    // 0x19b0f4: 0x244296d0  addiu       $v0, $v0, -0x6930
    ctx->pc = 0x19b0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940368));
label_19b0f8:
    // 0x19b0f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_19b0fc:
    if (ctx->pc == 0x19B0FCu) {
        ctx->pc = 0x19B0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0F8u;
        // 0x19b0fc: 0xaec2002c  sw          $v0, 0x2C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B100u;
        goto label_19b100;
    }
    ctx->pc = 0x19B0F8u;
    {
        const bool branch_taken_0x19b0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B0F8u;
        // 0x19b0fc: 0xaec2002c  sw          $v0, 0x2C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b0f8) {
            ctx->pc = 0x19B10Cu;
            goto label_19b10c;
        }
    }
    ctx->pc = 0x19B100u;
label_19b100:
    // 0x19b100: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19b100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19b104:
    // 0x19b104: 0x0  nop
    ctx->pc = 0x19b104u;
    // NOP
label_19b108:
    // 0x19b108: 0xa6c2002a  sh          $v0, 0x2A($s6)
    ctx->pc = 0x19b108u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 42), (uint16_t)GPR_U32(ctx, 2));
label_19b10c:
    // 0x19b10c: 0x7bb008a0  lq          $s0, 0x8A0($sp)
    ctx->pc = 0x19b10cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2208)));
label_19b110:
    // 0x19b110: 0x7bb10890  lq          $s1, 0x890($sp)
    ctx->pc = 0x19b110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2192)));
label_19b114:
    // 0x19b114: 0x7bb20880  lq          $s2, 0x880($sp)
    ctx->pc = 0x19b114u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2176)));
label_19b118:
    // 0x19b118: 0x7bb30870  lq          $s3, 0x870($sp)
    ctx->pc = 0x19b118u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2160)));
label_19b11c:
    // 0x19b11c: 0x7bb40860  lq          $s4, 0x860($sp)
    ctx->pc = 0x19b11cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2144)));
label_19b120:
    // 0x19b120: 0x7bb50850  lq          $s5, 0x850($sp)
    ctx->pc = 0x19b120u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2128)));
label_19b124:
    // 0x19b124: 0x7bb60840  lq          $s6, 0x840($sp)
    ctx->pc = 0x19b124u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 2112)));
label_19b128:
    // 0x19b128: 0x7bb70830  lq          $s7, 0x830($sp)
    ctx->pc = 0x19b128u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 2096)));
label_19b12c:
    // 0x19b12c: 0x7bbe0820  lq          $fp, 0x820($sp)
    ctx->pc = 0x19b12cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 2080)));
label_19b130:
    // 0x19b130: 0xdfbf0810  ld          $ra, 0x810($sp)
    ctx->pc = 0x19b130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2064)));
label_19b134:
    // 0x19b134: 0x3e00008  jr          $ra
label_19b138:
    if (ctx->pc == 0x19B138u) {
        ctx->pc = 0x19B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B134u;
        // 0x19b138: 0x27bd08b0  addiu       $sp, $sp, 0x8B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B13Cu;
        goto label_19b13c;
    }
    ctx->pc = 0x19B134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B134u;
        // 0x19b138: 0x27bd08b0  addiu       $sp, $sp, 0x8B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B13Cu;
label_19b13c:
    // 0x19b13c: 0x0  nop
    ctx->pc = 0x19b13cu;
    // NOP
    ctx->pc = 0x19b140u;
}
