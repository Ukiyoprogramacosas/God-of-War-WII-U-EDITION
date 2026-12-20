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

// Function: func_0016BEF8
// Address: 0x16bef8 - 0x16cc20
void func_0016BEF8_0x16bef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016BEF8_0x16bef8");
#endif

    switch (ctx->pc) {
        case 0x16bef8u: goto label_16bef8;
        case 0x16befcu: goto label_16befc;
        case 0x16bf00u: goto label_16bf00;
        case 0x16bf04u: goto label_16bf04;
        case 0x16bf08u: goto label_16bf08;
        case 0x16bf0cu: goto label_16bf0c;
        case 0x16bf10u: goto label_16bf10;
        case 0x16bf14u: goto label_16bf14;
        case 0x16bf18u: goto label_16bf18;
        case 0x16bf1cu: goto label_16bf1c;
        case 0x16bf20u: goto label_16bf20;
        case 0x16bf24u: goto label_16bf24;
        case 0x16bf28u: goto label_16bf28;
        case 0x16bf2cu: goto label_16bf2c;
        case 0x16bf30u: goto label_16bf30;
        case 0x16bf34u: goto label_16bf34;
        case 0x16bf38u: goto label_16bf38;
        case 0x16bf3cu: goto label_16bf3c;
        case 0x16bf40u: goto label_16bf40;
        case 0x16bf44u: goto label_16bf44;
        case 0x16bf48u: goto label_16bf48;
        case 0x16bf4cu: goto label_16bf4c;
        case 0x16bf50u: goto label_16bf50;
        case 0x16bf54u: goto label_16bf54;
        case 0x16bf58u: goto label_16bf58;
        case 0x16bf5cu: goto label_16bf5c;
        case 0x16bf60u: goto label_16bf60;
        case 0x16bf64u: goto label_16bf64;
        case 0x16bf68u: goto label_16bf68;
        case 0x16bf6cu: goto label_16bf6c;
        case 0x16bf70u: goto label_16bf70;
        case 0x16bf74u: goto label_16bf74;
        case 0x16bf78u: goto label_16bf78;
        case 0x16bf7cu: goto label_16bf7c;
        case 0x16bf80u: goto label_16bf80;
        case 0x16bf84u: goto label_16bf84;
        case 0x16bf88u: goto label_16bf88;
        case 0x16bf8cu: goto label_16bf8c;
        case 0x16bf90u: goto label_16bf90;
        case 0x16bf94u: goto label_16bf94;
        case 0x16bf98u: goto label_16bf98;
        case 0x16bf9cu: goto label_16bf9c;
        case 0x16bfa0u: goto label_16bfa0;
        case 0x16bfa4u: goto label_16bfa4;
        case 0x16bfa8u: goto label_16bfa8;
        case 0x16bfacu: goto label_16bfac;
        case 0x16bfb0u: goto label_16bfb0;
        case 0x16bfb4u: goto label_16bfb4;
        case 0x16bfb8u: goto label_16bfb8;
        case 0x16bfbcu: goto label_16bfbc;
        case 0x16bfc0u: goto label_16bfc0;
        case 0x16bfc4u: goto label_16bfc4;
        case 0x16bfc8u: goto label_16bfc8;
        case 0x16bfccu: goto label_16bfcc;
        case 0x16bfd0u: goto label_16bfd0;
        case 0x16bfd4u: goto label_16bfd4;
        case 0x16bfd8u: goto label_16bfd8;
        case 0x16bfdcu: goto label_16bfdc;
        case 0x16bfe0u: goto label_16bfe0;
        case 0x16bfe4u: goto label_16bfe4;
        case 0x16bfe8u: goto label_16bfe8;
        case 0x16bfecu: goto label_16bfec;
        case 0x16bff0u: goto label_16bff0;
        case 0x16bff4u: goto label_16bff4;
        case 0x16bff8u: goto label_16bff8;
        case 0x16bffcu: goto label_16bffc;
        case 0x16c000u: goto label_16c000;
        case 0x16c004u: goto label_16c004;
        case 0x16c008u: goto label_16c008;
        case 0x16c00cu: goto label_16c00c;
        case 0x16c010u: goto label_16c010;
        case 0x16c014u: goto label_16c014;
        case 0x16c018u: goto label_16c018;
        case 0x16c01cu: goto label_16c01c;
        case 0x16c020u: goto label_16c020;
        case 0x16c024u: goto label_16c024;
        case 0x16c028u: goto label_16c028;
        case 0x16c02cu: goto label_16c02c;
        case 0x16c030u: goto label_16c030;
        case 0x16c034u: goto label_16c034;
        case 0x16c038u: goto label_16c038;
        case 0x16c03cu: goto label_16c03c;
        case 0x16c040u: goto label_16c040;
        case 0x16c044u: goto label_16c044;
        case 0x16c048u: goto label_16c048;
        case 0x16c04cu: goto label_16c04c;
        case 0x16c050u: goto label_16c050;
        case 0x16c054u: goto label_16c054;
        case 0x16c058u: goto label_16c058;
        case 0x16c05cu: goto label_16c05c;
        case 0x16c060u: goto label_16c060;
        case 0x16c064u: goto label_16c064;
        case 0x16c068u: goto label_16c068;
        case 0x16c06cu: goto label_16c06c;
        case 0x16c070u: goto label_16c070;
        case 0x16c074u: goto label_16c074;
        case 0x16c078u: goto label_16c078;
        case 0x16c07cu: goto label_16c07c;
        case 0x16c080u: goto label_16c080;
        case 0x16c084u: goto label_16c084;
        case 0x16c088u: goto label_16c088;
        case 0x16c08cu: goto label_16c08c;
        case 0x16c090u: goto label_16c090;
        case 0x16c094u: goto label_16c094;
        case 0x16c098u: goto label_16c098;
        case 0x16c09cu: goto label_16c09c;
        case 0x16c0a0u: goto label_16c0a0;
        case 0x16c0a4u: goto label_16c0a4;
        case 0x16c0a8u: goto label_16c0a8;
        case 0x16c0acu: goto label_16c0ac;
        case 0x16c0b0u: goto label_16c0b0;
        case 0x16c0b4u: goto label_16c0b4;
        case 0x16c0b8u: goto label_16c0b8;
        case 0x16c0bcu: goto label_16c0bc;
        case 0x16c0c0u: goto label_16c0c0;
        case 0x16c0c4u: goto label_16c0c4;
        case 0x16c0c8u: goto label_16c0c8;
        case 0x16c0ccu: goto label_16c0cc;
        case 0x16c0d0u: goto label_16c0d0;
        case 0x16c0d4u: goto label_16c0d4;
        case 0x16c0d8u: goto label_16c0d8;
        case 0x16c0dcu: goto label_16c0dc;
        case 0x16c0e0u: goto label_16c0e0;
        case 0x16c0e4u: goto label_16c0e4;
        case 0x16c0e8u: goto label_16c0e8;
        case 0x16c0ecu: goto label_16c0ec;
        case 0x16c0f0u: goto label_16c0f0;
        case 0x16c0f4u: goto label_16c0f4;
        case 0x16c0f8u: goto label_16c0f8;
        case 0x16c0fcu: goto label_16c0fc;
        case 0x16c100u: goto label_16c100;
        case 0x16c104u: goto label_16c104;
        case 0x16c108u: goto label_16c108;
        case 0x16c10cu: goto label_16c10c;
        case 0x16c110u: goto label_16c110;
        case 0x16c114u: goto label_16c114;
        case 0x16c118u: goto label_16c118;
        case 0x16c11cu: goto label_16c11c;
        case 0x16c120u: goto label_16c120;
        case 0x16c124u: goto label_16c124;
        case 0x16c128u: goto label_16c128;
        case 0x16c12cu: goto label_16c12c;
        case 0x16c130u: goto label_16c130;
        case 0x16c134u: goto label_16c134;
        case 0x16c138u: goto label_16c138;
        case 0x16c13cu: goto label_16c13c;
        case 0x16c140u: goto label_16c140;
        case 0x16c144u: goto label_16c144;
        case 0x16c148u: goto label_16c148;
        case 0x16c14cu: goto label_16c14c;
        case 0x16c150u: goto label_16c150;
        case 0x16c154u: goto label_16c154;
        case 0x16c158u: goto label_16c158;
        case 0x16c15cu: goto label_16c15c;
        case 0x16c160u: goto label_16c160;
        case 0x16c164u: goto label_16c164;
        case 0x16c168u: goto label_16c168;
        case 0x16c16cu: goto label_16c16c;
        case 0x16c170u: goto label_16c170;
        case 0x16c174u: goto label_16c174;
        case 0x16c178u: goto label_16c178;
        case 0x16c17cu: goto label_16c17c;
        case 0x16c180u: goto label_16c180;
        case 0x16c184u: goto label_16c184;
        case 0x16c188u: goto label_16c188;
        case 0x16c18cu: goto label_16c18c;
        case 0x16c190u: goto label_16c190;
        case 0x16c194u: goto label_16c194;
        case 0x16c198u: goto label_16c198;
        case 0x16c19cu: goto label_16c19c;
        case 0x16c1a0u: goto label_16c1a0;
        case 0x16c1a4u: goto label_16c1a4;
        case 0x16c1a8u: goto label_16c1a8;
        case 0x16c1acu: goto label_16c1ac;
        case 0x16c1b0u: goto label_16c1b0;
        case 0x16c1b4u: goto label_16c1b4;
        case 0x16c1b8u: goto label_16c1b8;
        case 0x16c1bcu: goto label_16c1bc;
        case 0x16c1c0u: goto label_16c1c0;
        case 0x16c1c4u: goto label_16c1c4;
        case 0x16c1c8u: goto label_16c1c8;
        case 0x16c1ccu: goto label_16c1cc;
        case 0x16c1d0u: goto label_16c1d0;
        case 0x16c1d4u: goto label_16c1d4;
        case 0x16c1d8u: goto label_16c1d8;
        case 0x16c1dcu: goto label_16c1dc;
        case 0x16c1e0u: goto label_16c1e0;
        case 0x16c1e4u: goto label_16c1e4;
        case 0x16c1e8u: goto label_16c1e8;
        case 0x16c1ecu: goto label_16c1ec;
        case 0x16c1f0u: goto label_16c1f0;
        case 0x16c1f4u: goto label_16c1f4;
        case 0x16c1f8u: goto label_16c1f8;
        case 0x16c1fcu: goto label_16c1fc;
        case 0x16c200u: goto label_16c200;
        case 0x16c204u: goto label_16c204;
        case 0x16c208u: goto label_16c208;
        case 0x16c20cu: goto label_16c20c;
        case 0x16c210u: goto label_16c210;
        case 0x16c214u: goto label_16c214;
        case 0x16c218u: goto label_16c218;
        case 0x16c21cu: goto label_16c21c;
        case 0x16c220u: goto label_16c220;
        case 0x16c224u: goto label_16c224;
        case 0x16c228u: goto label_16c228;
        case 0x16c22cu: goto label_16c22c;
        case 0x16c230u: goto label_16c230;
        case 0x16c234u: goto label_16c234;
        case 0x16c238u: goto label_16c238;
        case 0x16c23cu: goto label_16c23c;
        case 0x16c240u: goto label_16c240;
        case 0x16c244u: goto label_16c244;
        case 0x16c248u: goto label_16c248;
        case 0x16c24cu: goto label_16c24c;
        case 0x16c250u: goto label_16c250;
        case 0x16c254u: goto label_16c254;
        case 0x16c258u: goto label_16c258;
        case 0x16c25cu: goto label_16c25c;
        case 0x16c260u: goto label_16c260;
        case 0x16c264u: goto label_16c264;
        case 0x16c268u: goto label_16c268;
        case 0x16c26cu: goto label_16c26c;
        case 0x16c270u: goto label_16c270;
        case 0x16c274u: goto label_16c274;
        case 0x16c278u: goto label_16c278;
        case 0x16c27cu: goto label_16c27c;
        case 0x16c280u: goto label_16c280;
        case 0x16c284u: goto label_16c284;
        case 0x16c288u: goto label_16c288;
        case 0x16c28cu: goto label_16c28c;
        case 0x16c290u: goto label_16c290;
        case 0x16c294u: goto label_16c294;
        case 0x16c298u: goto label_16c298;
        case 0x16c29cu: goto label_16c29c;
        case 0x16c2a0u: goto label_16c2a0;
        case 0x16c2a4u: goto label_16c2a4;
        case 0x16c2a8u: goto label_16c2a8;
        case 0x16c2acu: goto label_16c2ac;
        case 0x16c2b0u: goto label_16c2b0;
        case 0x16c2b4u: goto label_16c2b4;
        case 0x16c2b8u: goto label_16c2b8;
        case 0x16c2bcu: goto label_16c2bc;
        case 0x16c2c0u: goto label_16c2c0;
        case 0x16c2c4u: goto label_16c2c4;
        case 0x16c2c8u: goto label_16c2c8;
        case 0x16c2ccu: goto label_16c2cc;
        case 0x16c2d0u: goto label_16c2d0;
        case 0x16c2d4u: goto label_16c2d4;
        case 0x16c2d8u: goto label_16c2d8;
        case 0x16c2dcu: goto label_16c2dc;
        case 0x16c2e0u: goto label_16c2e0;
        case 0x16c2e4u: goto label_16c2e4;
        case 0x16c2e8u: goto label_16c2e8;
        case 0x16c2ecu: goto label_16c2ec;
        case 0x16c2f0u: goto label_16c2f0;
        case 0x16c2f4u: goto label_16c2f4;
        case 0x16c2f8u: goto label_16c2f8;
        case 0x16c2fcu: goto label_16c2fc;
        case 0x16c300u: goto label_16c300;
        case 0x16c304u: goto label_16c304;
        case 0x16c308u: goto label_16c308;
        case 0x16c30cu: goto label_16c30c;
        case 0x16c310u: goto label_16c310;
        case 0x16c314u: goto label_16c314;
        case 0x16c318u: goto label_16c318;
        case 0x16c31cu: goto label_16c31c;
        case 0x16c320u: goto label_16c320;
        case 0x16c324u: goto label_16c324;
        case 0x16c328u: goto label_16c328;
        case 0x16c32cu: goto label_16c32c;
        case 0x16c330u: goto label_16c330;
        case 0x16c334u: goto label_16c334;
        case 0x16c338u: goto label_16c338;
        case 0x16c33cu: goto label_16c33c;
        case 0x16c340u: goto label_16c340;
        case 0x16c344u: goto label_16c344;
        case 0x16c348u: goto label_16c348;
        case 0x16c34cu: goto label_16c34c;
        case 0x16c350u: goto label_16c350;
        case 0x16c354u: goto label_16c354;
        case 0x16c358u: goto label_16c358;
        case 0x16c35cu: goto label_16c35c;
        case 0x16c360u: goto label_16c360;
        case 0x16c364u: goto label_16c364;
        case 0x16c368u: goto label_16c368;
        case 0x16c36cu: goto label_16c36c;
        case 0x16c370u: goto label_16c370;
        case 0x16c374u: goto label_16c374;
        case 0x16c378u: goto label_16c378;
        case 0x16c37cu: goto label_16c37c;
        case 0x16c380u: goto label_16c380;
        case 0x16c384u: goto label_16c384;
        case 0x16c388u: goto label_16c388;
        case 0x16c38cu: goto label_16c38c;
        case 0x16c390u: goto label_16c390;
        case 0x16c394u: goto label_16c394;
        case 0x16c398u: goto label_16c398;
        case 0x16c39cu: goto label_16c39c;
        case 0x16c3a0u: goto label_16c3a0;
        case 0x16c3a4u: goto label_16c3a4;
        case 0x16c3a8u: goto label_16c3a8;
        case 0x16c3acu: goto label_16c3ac;
        case 0x16c3b0u: goto label_16c3b0;
        case 0x16c3b4u: goto label_16c3b4;
        case 0x16c3b8u: goto label_16c3b8;
        case 0x16c3bcu: goto label_16c3bc;
        case 0x16c3c0u: goto label_16c3c0;
        case 0x16c3c4u: goto label_16c3c4;
        case 0x16c3c8u: goto label_16c3c8;
        case 0x16c3ccu: goto label_16c3cc;
        case 0x16c3d0u: goto label_16c3d0;
        case 0x16c3d4u: goto label_16c3d4;
        case 0x16c3d8u: goto label_16c3d8;
        case 0x16c3dcu: goto label_16c3dc;
        case 0x16c3e0u: goto label_16c3e0;
        case 0x16c3e4u: goto label_16c3e4;
        case 0x16c3e8u: goto label_16c3e8;
        case 0x16c3ecu: goto label_16c3ec;
        case 0x16c3f0u: goto label_16c3f0;
        case 0x16c3f4u: goto label_16c3f4;
        case 0x16c3f8u: goto label_16c3f8;
        case 0x16c3fcu: goto label_16c3fc;
        case 0x16c400u: goto label_16c400;
        case 0x16c404u: goto label_16c404;
        case 0x16c408u: goto label_16c408;
        case 0x16c40cu: goto label_16c40c;
        case 0x16c410u: goto label_16c410;
        case 0x16c414u: goto label_16c414;
        case 0x16c418u: goto label_16c418;
        case 0x16c41cu: goto label_16c41c;
        case 0x16c420u: goto label_16c420;
        case 0x16c424u: goto label_16c424;
        case 0x16c428u: goto label_16c428;
        case 0x16c42cu: goto label_16c42c;
        case 0x16c430u: goto label_16c430;
        case 0x16c434u: goto label_16c434;
        case 0x16c438u: goto label_16c438;
        case 0x16c43cu: goto label_16c43c;
        case 0x16c440u: goto label_16c440;
        case 0x16c444u: goto label_16c444;
        case 0x16c448u: goto label_16c448;
        case 0x16c44cu: goto label_16c44c;
        case 0x16c450u: goto label_16c450;
        case 0x16c454u: goto label_16c454;
        case 0x16c458u: goto label_16c458;
        case 0x16c45cu: goto label_16c45c;
        case 0x16c460u: goto label_16c460;
        case 0x16c464u: goto label_16c464;
        case 0x16c468u: goto label_16c468;
        case 0x16c46cu: goto label_16c46c;
        case 0x16c470u: goto label_16c470;
        case 0x16c474u: goto label_16c474;
        case 0x16c478u: goto label_16c478;
        case 0x16c47cu: goto label_16c47c;
        case 0x16c480u: goto label_16c480;
        case 0x16c484u: goto label_16c484;
        case 0x16c488u: goto label_16c488;
        case 0x16c48cu: goto label_16c48c;
        case 0x16c490u: goto label_16c490;
        case 0x16c494u: goto label_16c494;
        case 0x16c498u: goto label_16c498;
        case 0x16c49cu: goto label_16c49c;
        case 0x16c4a0u: goto label_16c4a0;
        case 0x16c4a4u: goto label_16c4a4;
        case 0x16c4a8u: goto label_16c4a8;
        case 0x16c4acu: goto label_16c4ac;
        case 0x16c4b0u: goto label_16c4b0;
        case 0x16c4b4u: goto label_16c4b4;
        case 0x16c4b8u: goto label_16c4b8;
        case 0x16c4bcu: goto label_16c4bc;
        case 0x16c4c0u: goto label_16c4c0;
        case 0x16c4c4u: goto label_16c4c4;
        case 0x16c4c8u: goto label_16c4c8;
        case 0x16c4ccu: goto label_16c4cc;
        case 0x16c4d0u: goto label_16c4d0;
        case 0x16c4d4u: goto label_16c4d4;
        case 0x16c4d8u: goto label_16c4d8;
        case 0x16c4dcu: goto label_16c4dc;
        case 0x16c4e0u: goto label_16c4e0;
        case 0x16c4e4u: goto label_16c4e4;
        case 0x16c4e8u: goto label_16c4e8;
        case 0x16c4ecu: goto label_16c4ec;
        case 0x16c4f0u: goto label_16c4f0;
        case 0x16c4f4u: goto label_16c4f4;
        case 0x16c4f8u: goto label_16c4f8;
        case 0x16c4fcu: goto label_16c4fc;
        case 0x16c500u: goto label_16c500;
        case 0x16c504u: goto label_16c504;
        case 0x16c508u: goto label_16c508;
        case 0x16c50cu: goto label_16c50c;
        case 0x16c510u: goto label_16c510;
        case 0x16c514u: goto label_16c514;
        case 0x16c518u: goto label_16c518;
        case 0x16c51cu: goto label_16c51c;
        case 0x16c520u: goto label_16c520;
        case 0x16c524u: goto label_16c524;
        case 0x16c528u: goto label_16c528;
        case 0x16c52cu: goto label_16c52c;
        case 0x16c530u: goto label_16c530;
        case 0x16c534u: goto label_16c534;
        case 0x16c538u: goto label_16c538;
        case 0x16c53cu: goto label_16c53c;
        case 0x16c540u: goto label_16c540;
        case 0x16c544u: goto label_16c544;
        case 0x16c548u: goto label_16c548;
        case 0x16c54cu: goto label_16c54c;
        case 0x16c550u: goto label_16c550;
        case 0x16c554u: goto label_16c554;
        case 0x16c558u: goto label_16c558;
        case 0x16c55cu: goto label_16c55c;
        case 0x16c560u: goto label_16c560;
        case 0x16c564u: goto label_16c564;
        case 0x16c568u: goto label_16c568;
        case 0x16c56cu: goto label_16c56c;
        case 0x16c570u: goto label_16c570;
        case 0x16c574u: goto label_16c574;
        case 0x16c578u: goto label_16c578;
        case 0x16c57cu: goto label_16c57c;
        case 0x16c580u: goto label_16c580;
        case 0x16c584u: goto label_16c584;
        case 0x16c588u: goto label_16c588;
        case 0x16c58cu: goto label_16c58c;
        case 0x16c590u: goto label_16c590;
        case 0x16c594u: goto label_16c594;
        case 0x16c598u: goto label_16c598;
        case 0x16c59cu: goto label_16c59c;
        case 0x16c5a0u: goto label_16c5a0;
        case 0x16c5a4u: goto label_16c5a4;
        case 0x16c5a8u: goto label_16c5a8;
        case 0x16c5acu: goto label_16c5ac;
        case 0x16c5b0u: goto label_16c5b0;
        case 0x16c5b4u: goto label_16c5b4;
        case 0x16c5b8u: goto label_16c5b8;
        case 0x16c5bcu: goto label_16c5bc;
        case 0x16c5c0u: goto label_16c5c0;
        case 0x16c5c4u: goto label_16c5c4;
        case 0x16c5c8u: goto label_16c5c8;
        case 0x16c5ccu: goto label_16c5cc;
        case 0x16c5d0u: goto label_16c5d0;
        case 0x16c5d4u: goto label_16c5d4;
        case 0x16c5d8u: goto label_16c5d8;
        case 0x16c5dcu: goto label_16c5dc;
        case 0x16c5e0u: goto label_16c5e0;
        case 0x16c5e4u: goto label_16c5e4;
        case 0x16c5e8u: goto label_16c5e8;
        case 0x16c5ecu: goto label_16c5ec;
        case 0x16c5f0u: goto label_16c5f0;
        case 0x16c5f4u: goto label_16c5f4;
        case 0x16c5f8u: goto label_16c5f8;
        case 0x16c5fcu: goto label_16c5fc;
        case 0x16c600u: goto label_16c600;
        case 0x16c604u: goto label_16c604;
        case 0x16c608u: goto label_16c608;
        case 0x16c60cu: goto label_16c60c;
        case 0x16c610u: goto label_16c610;
        case 0x16c614u: goto label_16c614;
        case 0x16c618u: goto label_16c618;
        case 0x16c61cu: goto label_16c61c;
        case 0x16c620u: goto label_16c620;
        case 0x16c624u: goto label_16c624;
        case 0x16c628u: goto label_16c628;
        case 0x16c62cu: goto label_16c62c;
        case 0x16c630u: goto label_16c630;
        case 0x16c634u: goto label_16c634;
        case 0x16c638u: goto label_16c638;
        case 0x16c63cu: goto label_16c63c;
        case 0x16c640u: goto label_16c640;
        case 0x16c644u: goto label_16c644;
        case 0x16c648u: goto label_16c648;
        case 0x16c64cu: goto label_16c64c;
        case 0x16c650u: goto label_16c650;
        case 0x16c654u: goto label_16c654;
        case 0x16c658u: goto label_16c658;
        case 0x16c65cu: goto label_16c65c;
        case 0x16c660u: goto label_16c660;
        case 0x16c664u: goto label_16c664;
        case 0x16c668u: goto label_16c668;
        case 0x16c66cu: goto label_16c66c;
        case 0x16c670u: goto label_16c670;
        case 0x16c674u: goto label_16c674;
        case 0x16c678u: goto label_16c678;
        case 0x16c67cu: goto label_16c67c;
        case 0x16c680u: goto label_16c680;
        case 0x16c684u: goto label_16c684;
        case 0x16c688u: goto label_16c688;
        case 0x16c68cu: goto label_16c68c;
        case 0x16c690u: goto label_16c690;
        case 0x16c694u: goto label_16c694;
        case 0x16c698u: goto label_16c698;
        case 0x16c69cu: goto label_16c69c;
        case 0x16c6a0u: goto label_16c6a0;
        case 0x16c6a4u: goto label_16c6a4;
        case 0x16c6a8u: goto label_16c6a8;
        case 0x16c6acu: goto label_16c6ac;
        case 0x16c6b0u: goto label_16c6b0;
        case 0x16c6b4u: goto label_16c6b4;
        case 0x16c6b8u: goto label_16c6b8;
        case 0x16c6bcu: goto label_16c6bc;
        case 0x16c6c0u: goto label_16c6c0;
        case 0x16c6c4u: goto label_16c6c4;
        case 0x16c6c8u: goto label_16c6c8;
        case 0x16c6ccu: goto label_16c6cc;
        case 0x16c6d0u: goto label_16c6d0;
        case 0x16c6d4u: goto label_16c6d4;
        case 0x16c6d8u: goto label_16c6d8;
        case 0x16c6dcu: goto label_16c6dc;
        case 0x16c6e0u: goto label_16c6e0;
        case 0x16c6e4u: goto label_16c6e4;
        case 0x16c6e8u: goto label_16c6e8;
        case 0x16c6ecu: goto label_16c6ec;
        case 0x16c6f0u: goto label_16c6f0;
        case 0x16c6f4u: goto label_16c6f4;
        case 0x16c6f8u: goto label_16c6f8;
        case 0x16c6fcu: goto label_16c6fc;
        case 0x16c700u: goto label_16c700;
        case 0x16c704u: goto label_16c704;
        case 0x16c708u: goto label_16c708;
        case 0x16c70cu: goto label_16c70c;
        case 0x16c710u: goto label_16c710;
        case 0x16c714u: goto label_16c714;
        case 0x16c718u: goto label_16c718;
        case 0x16c71cu: goto label_16c71c;
        case 0x16c720u: goto label_16c720;
        case 0x16c724u: goto label_16c724;
        case 0x16c728u: goto label_16c728;
        case 0x16c72cu: goto label_16c72c;
        case 0x16c730u: goto label_16c730;
        case 0x16c734u: goto label_16c734;
        case 0x16c738u: goto label_16c738;
        case 0x16c73cu: goto label_16c73c;
        case 0x16c740u: goto label_16c740;
        case 0x16c744u: goto label_16c744;
        case 0x16c748u: goto label_16c748;
        case 0x16c74cu: goto label_16c74c;
        case 0x16c750u: goto label_16c750;
        case 0x16c754u: goto label_16c754;
        case 0x16c758u: goto label_16c758;
        case 0x16c75cu: goto label_16c75c;
        case 0x16c760u: goto label_16c760;
        case 0x16c764u: goto label_16c764;
        case 0x16c768u: goto label_16c768;
        case 0x16c76cu: goto label_16c76c;
        case 0x16c770u: goto label_16c770;
        case 0x16c774u: goto label_16c774;
        case 0x16c778u: goto label_16c778;
        case 0x16c77cu: goto label_16c77c;
        case 0x16c780u: goto label_16c780;
        case 0x16c784u: goto label_16c784;
        case 0x16c788u: goto label_16c788;
        case 0x16c78cu: goto label_16c78c;
        case 0x16c790u: goto label_16c790;
        case 0x16c794u: goto label_16c794;
        case 0x16c798u: goto label_16c798;
        case 0x16c79cu: goto label_16c79c;
        case 0x16c7a0u: goto label_16c7a0;
        case 0x16c7a4u: goto label_16c7a4;
        case 0x16c7a8u: goto label_16c7a8;
        case 0x16c7acu: goto label_16c7ac;
        case 0x16c7b0u: goto label_16c7b0;
        case 0x16c7b4u: goto label_16c7b4;
        case 0x16c7b8u: goto label_16c7b8;
        case 0x16c7bcu: goto label_16c7bc;
        case 0x16c7c0u: goto label_16c7c0;
        case 0x16c7c4u: goto label_16c7c4;
        case 0x16c7c8u: goto label_16c7c8;
        case 0x16c7ccu: goto label_16c7cc;
        case 0x16c7d0u: goto label_16c7d0;
        case 0x16c7d4u: goto label_16c7d4;
        case 0x16c7d8u: goto label_16c7d8;
        case 0x16c7dcu: goto label_16c7dc;
        case 0x16c7e0u: goto label_16c7e0;
        case 0x16c7e4u: goto label_16c7e4;
        case 0x16c7e8u: goto label_16c7e8;
        case 0x16c7ecu: goto label_16c7ec;
        case 0x16c7f0u: goto label_16c7f0;
        case 0x16c7f4u: goto label_16c7f4;
        case 0x16c7f8u: goto label_16c7f8;
        case 0x16c7fcu: goto label_16c7fc;
        case 0x16c800u: goto label_16c800;
        case 0x16c804u: goto label_16c804;
        case 0x16c808u: goto label_16c808;
        case 0x16c80cu: goto label_16c80c;
        case 0x16c810u: goto label_16c810;
        case 0x16c814u: goto label_16c814;
        case 0x16c818u: goto label_16c818;
        case 0x16c81cu: goto label_16c81c;
        case 0x16c820u: goto label_16c820;
        case 0x16c824u: goto label_16c824;
        case 0x16c828u: goto label_16c828;
        case 0x16c82cu: goto label_16c82c;
        case 0x16c830u: goto label_16c830;
        case 0x16c834u: goto label_16c834;
        case 0x16c838u: goto label_16c838;
        case 0x16c83cu: goto label_16c83c;
        case 0x16c840u: goto label_16c840;
        case 0x16c844u: goto label_16c844;
        case 0x16c848u: goto label_16c848;
        case 0x16c84cu: goto label_16c84c;
        case 0x16c850u: goto label_16c850;
        case 0x16c854u: goto label_16c854;
        case 0x16c858u: goto label_16c858;
        case 0x16c85cu: goto label_16c85c;
        case 0x16c860u: goto label_16c860;
        case 0x16c864u: goto label_16c864;
        case 0x16c868u: goto label_16c868;
        case 0x16c86cu: goto label_16c86c;
        case 0x16c870u: goto label_16c870;
        case 0x16c874u: goto label_16c874;
        case 0x16c878u: goto label_16c878;
        case 0x16c87cu: goto label_16c87c;
        case 0x16c880u: goto label_16c880;
        case 0x16c884u: goto label_16c884;
        case 0x16c888u: goto label_16c888;
        case 0x16c88cu: goto label_16c88c;
        case 0x16c890u: goto label_16c890;
        case 0x16c894u: goto label_16c894;
        case 0x16c898u: goto label_16c898;
        case 0x16c89cu: goto label_16c89c;
        case 0x16c8a0u: goto label_16c8a0;
        case 0x16c8a4u: goto label_16c8a4;
        case 0x16c8a8u: goto label_16c8a8;
        case 0x16c8acu: goto label_16c8ac;
        case 0x16c8b0u: goto label_16c8b0;
        case 0x16c8b4u: goto label_16c8b4;
        case 0x16c8b8u: goto label_16c8b8;
        case 0x16c8bcu: goto label_16c8bc;
        case 0x16c8c0u: goto label_16c8c0;
        case 0x16c8c4u: goto label_16c8c4;
        case 0x16c8c8u: goto label_16c8c8;
        case 0x16c8ccu: goto label_16c8cc;
        case 0x16c8d0u: goto label_16c8d0;
        case 0x16c8d4u: goto label_16c8d4;
        case 0x16c8d8u: goto label_16c8d8;
        case 0x16c8dcu: goto label_16c8dc;
        case 0x16c8e0u: goto label_16c8e0;
        case 0x16c8e4u: goto label_16c8e4;
        case 0x16c8e8u: goto label_16c8e8;
        case 0x16c8ecu: goto label_16c8ec;
        case 0x16c8f0u: goto label_16c8f0;
        case 0x16c8f4u: goto label_16c8f4;
        case 0x16c8f8u: goto label_16c8f8;
        case 0x16c8fcu: goto label_16c8fc;
        case 0x16c900u: goto label_16c900;
        case 0x16c904u: goto label_16c904;
        case 0x16c908u: goto label_16c908;
        case 0x16c90cu: goto label_16c90c;
        case 0x16c910u: goto label_16c910;
        case 0x16c914u: goto label_16c914;
        case 0x16c918u: goto label_16c918;
        case 0x16c91cu: goto label_16c91c;
        case 0x16c920u: goto label_16c920;
        case 0x16c924u: goto label_16c924;
        case 0x16c928u: goto label_16c928;
        case 0x16c92cu: goto label_16c92c;
        case 0x16c930u: goto label_16c930;
        case 0x16c934u: goto label_16c934;
        case 0x16c938u: goto label_16c938;
        case 0x16c93cu: goto label_16c93c;
        case 0x16c940u: goto label_16c940;
        case 0x16c944u: goto label_16c944;
        case 0x16c948u: goto label_16c948;
        case 0x16c94cu: goto label_16c94c;
        case 0x16c950u: goto label_16c950;
        case 0x16c954u: goto label_16c954;
        case 0x16c958u: goto label_16c958;
        case 0x16c95cu: goto label_16c95c;
        case 0x16c960u: goto label_16c960;
        case 0x16c964u: goto label_16c964;
        case 0x16c968u: goto label_16c968;
        case 0x16c96cu: goto label_16c96c;
        case 0x16c970u: goto label_16c970;
        case 0x16c974u: goto label_16c974;
        case 0x16c978u: goto label_16c978;
        case 0x16c97cu: goto label_16c97c;
        case 0x16c980u: goto label_16c980;
        case 0x16c984u: goto label_16c984;
        case 0x16c988u: goto label_16c988;
        case 0x16c98cu: goto label_16c98c;
        case 0x16c990u: goto label_16c990;
        case 0x16c994u: goto label_16c994;
        case 0x16c998u: goto label_16c998;
        case 0x16c99cu: goto label_16c99c;
        case 0x16c9a0u: goto label_16c9a0;
        case 0x16c9a4u: goto label_16c9a4;
        case 0x16c9a8u: goto label_16c9a8;
        case 0x16c9acu: goto label_16c9ac;
        case 0x16c9b0u: goto label_16c9b0;
        case 0x16c9b4u: goto label_16c9b4;
        case 0x16c9b8u: goto label_16c9b8;
        case 0x16c9bcu: goto label_16c9bc;
        case 0x16c9c0u: goto label_16c9c0;
        case 0x16c9c4u: goto label_16c9c4;
        case 0x16c9c8u: goto label_16c9c8;
        case 0x16c9ccu: goto label_16c9cc;
        case 0x16c9d0u: goto label_16c9d0;
        case 0x16c9d4u: goto label_16c9d4;
        case 0x16c9d8u: goto label_16c9d8;
        case 0x16c9dcu: goto label_16c9dc;
        case 0x16c9e0u: goto label_16c9e0;
        case 0x16c9e4u: goto label_16c9e4;
        case 0x16c9e8u: goto label_16c9e8;
        case 0x16c9ecu: goto label_16c9ec;
        case 0x16c9f0u: goto label_16c9f0;
        case 0x16c9f4u: goto label_16c9f4;
        case 0x16c9f8u: goto label_16c9f8;
        case 0x16c9fcu: goto label_16c9fc;
        case 0x16ca00u: goto label_16ca00;
        case 0x16ca04u: goto label_16ca04;
        case 0x16ca08u: goto label_16ca08;
        case 0x16ca0cu: goto label_16ca0c;
        case 0x16ca10u: goto label_16ca10;
        case 0x16ca14u: goto label_16ca14;
        case 0x16ca18u: goto label_16ca18;
        case 0x16ca1cu: goto label_16ca1c;
        case 0x16ca20u: goto label_16ca20;
        case 0x16ca24u: goto label_16ca24;
        case 0x16ca28u: goto label_16ca28;
        case 0x16ca2cu: goto label_16ca2c;
        case 0x16ca30u: goto label_16ca30;
        case 0x16ca34u: goto label_16ca34;
        case 0x16ca38u: goto label_16ca38;
        case 0x16ca3cu: goto label_16ca3c;
        case 0x16ca40u: goto label_16ca40;
        case 0x16ca44u: goto label_16ca44;
        case 0x16ca48u: goto label_16ca48;
        case 0x16ca4cu: goto label_16ca4c;
        case 0x16ca50u: goto label_16ca50;
        case 0x16ca54u: goto label_16ca54;
        case 0x16ca58u: goto label_16ca58;
        case 0x16ca5cu: goto label_16ca5c;
        case 0x16ca60u: goto label_16ca60;
        case 0x16ca64u: goto label_16ca64;
        case 0x16ca68u: goto label_16ca68;
        case 0x16ca6cu: goto label_16ca6c;
        case 0x16ca70u: goto label_16ca70;
        case 0x16ca74u: goto label_16ca74;
        case 0x16ca78u: goto label_16ca78;
        case 0x16ca7cu: goto label_16ca7c;
        case 0x16ca80u: goto label_16ca80;
        case 0x16ca84u: goto label_16ca84;
        case 0x16ca88u: goto label_16ca88;
        case 0x16ca8cu: goto label_16ca8c;
        case 0x16ca90u: goto label_16ca90;
        case 0x16ca94u: goto label_16ca94;
        case 0x16ca98u: goto label_16ca98;
        case 0x16ca9cu: goto label_16ca9c;
        case 0x16caa0u: goto label_16caa0;
        case 0x16caa4u: goto label_16caa4;
        case 0x16caa8u: goto label_16caa8;
        case 0x16caacu: goto label_16caac;
        case 0x16cab0u: goto label_16cab0;
        case 0x16cab4u: goto label_16cab4;
        case 0x16cab8u: goto label_16cab8;
        case 0x16cabcu: goto label_16cabc;
        case 0x16cac0u: goto label_16cac0;
        case 0x16cac4u: goto label_16cac4;
        case 0x16cac8u: goto label_16cac8;
        case 0x16caccu: goto label_16cacc;
        case 0x16cad0u: goto label_16cad0;
        case 0x16cad4u: goto label_16cad4;
        case 0x16cad8u: goto label_16cad8;
        case 0x16cadcu: goto label_16cadc;
        case 0x16cae0u: goto label_16cae0;
        case 0x16cae4u: goto label_16cae4;
        case 0x16cae8u: goto label_16cae8;
        case 0x16caecu: goto label_16caec;
        case 0x16caf0u: goto label_16caf0;
        case 0x16caf4u: goto label_16caf4;
        case 0x16caf8u: goto label_16caf8;
        case 0x16cafcu: goto label_16cafc;
        case 0x16cb00u: goto label_16cb00;
        case 0x16cb04u: goto label_16cb04;
        case 0x16cb08u: goto label_16cb08;
        case 0x16cb0cu: goto label_16cb0c;
        case 0x16cb10u: goto label_16cb10;
        case 0x16cb14u: goto label_16cb14;
        case 0x16cb18u: goto label_16cb18;
        case 0x16cb1cu: goto label_16cb1c;
        case 0x16cb20u: goto label_16cb20;
        case 0x16cb24u: goto label_16cb24;
        case 0x16cb28u: goto label_16cb28;
        case 0x16cb2cu: goto label_16cb2c;
        case 0x16cb30u: goto label_16cb30;
        case 0x16cb34u: goto label_16cb34;
        case 0x16cb38u: goto label_16cb38;
        case 0x16cb3cu: goto label_16cb3c;
        case 0x16cb40u: goto label_16cb40;
        case 0x16cb44u: goto label_16cb44;
        case 0x16cb48u: goto label_16cb48;
        case 0x16cb4cu: goto label_16cb4c;
        case 0x16cb50u: goto label_16cb50;
        case 0x16cb54u: goto label_16cb54;
        case 0x16cb58u: goto label_16cb58;
        case 0x16cb5cu: goto label_16cb5c;
        case 0x16cb60u: goto label_16cb60;
        case 0x16cb64u: goto label_16cb64;
        case 0x16cb68u: goto label_16cb68;
        case 0x16cb6cu: goto label_16cb6c;
        case 0x16cb70u: goto label_16cb70;
        case 0x16cb74u: goto label_16cb74;
        case 0x16cb78u: goto label_16cb78;
        case 0x16cb7cu: goto label_16cb7c;
        case 0x16cb80u: goto label_16cb80;
        case 0x16cb84u: goto label_16cb84;
        case 0x16cb88u: goto label_16cb88;
        case 0x16cb8cu: goto label_16cb8c;
        case 0x16cb90u: goto label_16cb90;
        case 0x16cb94u: goto label_16cb94;
        case 0x16cb98u: goto label_16cb98;
        case 0x16cb9cu: goto label_16cb9c;
        case 0x16cba0u: goto label_16cba0;
        case 0x16cba4u: goto label_16cba4;
        case 0x16cba8u: goto label_16cba8;
        case 0x16cbacu: goto label_16cbac;
        case 0x16cbb0u: goto label_16cbb0;
        case 0x16cbb4u: goto label_16cbb4;
        case 0x16cbb8u: goto label_16cbb8;
        case 0x16cbbcu: goto label_16cbbc;
        case 0x16cbc0u: goto label_16cbc0;
        case 0x16cbc4u: goto label_16cbc4;
        case 0x16cbc8u: goto label_16cbc8;
        case 0x16cbccu: goto label_16cbcc;
        case 0x16cbd0u: goto label_16cbd0;
        case 0x16cbd4u: goto label_16cbd4;
        case 0x16cbd8u: goto label_16cbd8;
        case 0x16cbdcu: goto label_16cbdc;
        case 0x16cbe0u: goto label_16cbe0;
        case 0x16cbe4u: goto label_16cbe4;
        case 0x16cbe8u: goto label_16cbe8;
        case 0x16cbecu: goto label_16cbec;
        case 0x16cbf0u: goto label_16cbf0;
        case 0x16cbf4u: goto label_16cbf4;
        case 0x16cbf8u: goto label_16cbf8;
        case 0x16cbfcu: goto label_16cbfc;
        case 0x16cc00u: goto label_16cc00;
        case 0x16cc04u: goto label_16cc04;
        case 0x16cc08u: goto label_16cc08;
        case 0x16cc0cu: goto label_16cc0c;
        case 0x16cc10u: goto label_16cc10;
        case 0x16cc14u: goto label_16cc14;
        case 0x16cc18u: goto label_16cc18;
        case 0x16cc1cu: goto label_16cc1c;
        default: break;
    }

    ctx->pc = 0x16bef8u;

label_16bef8:
    // 0x16bef8: 0x27bdfc60  addiu       $sp, $sp, -0x3A0
    ctx->pc = 0x16bef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966368));
label_16befc:
    // 0x16befc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x16befcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_16bf00:
    // 0x16bf00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x16bf00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_16bf04:
    // 0x16bf04: 0x7fb20320  sq          $s2, 0x320($sp)
    ctx->pc = 0x16bf04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), GPR_VEC(ctx, 18));
label_16bf08:
    // 0x16bf08: 0x700594a9  por         $s2, $zero, $a1
    ctx->pc = 0x16bf08u;
    SET_GPR_VEC(ctx, 18, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 5)));
label_16bf0c:
    // 0x16bf0c: 0xe7b90378  swc1        $f25, 0x378($sp)
    ctx->pc = 0x16bf0cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 888), bits); }
label_16bf10:
    // 0x16bf10: 0xe7b70368  swc1        $f23, 0x368($sp)
    ctx->pc = 0x16bf10u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 872), bits); }
label_16bf14:
    // 0x16bf14: 0x4492c800  mtc1        $s2, $f25
    ctx->pc = 0x16bf14u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
label_16bf18:
    // 0x16bf18: 0x7fb10330  sq          $s1, 0x330($sp)
    ctx->pc = 0x16bf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), GPR_VEC(ctx, 17));
label_16bf1c:
    // 0x16bf1c: 0x701217c9  prot3w      $v0, $s2
    ctx->pc = 0x16bf1cu;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 18)));
label_16bf20:
    // 0x16bf20: 0x4482b800  mtc1        $v0, $f23
    ctx->pc = 0x16bf20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_16bf24:
    // 0x16bf24: 0xe7b80370  swc1        $f24, 0x370($sp)
    ctx->pc = 0x16bf24u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 880), bits); }
label_16bf28:
    // 0x16bf28: 0x70068ca9  por         $s1, $zero, $a2
    ctx->pc = 0x16bf28u;
    SET_GPR_VEC(ctx, 17, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 6)));
label_16bf2c:
    // 0x16bf2c: 0x70121789  pexew       $v0, $s2
    ctx->pc = 0x16bf2cu;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 18)));
label_16bf30:
    // 0x16bf30: 0x4482c000  mtc1        $v0, $f24
    ctx->pc = 0x16bf30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_16bf34:
    // 0x16bf34: 0x7fb502f0  sq          $s5, 0x2F0($sp)
    ctx->pc = 0x16bf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 21));
label_16bf38:
    // 0x16bf38: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x16bf38u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_16bf3c:
    // 0x16bf3c: 0x7fbe02c0  sq          $fp, 0x2C0($sp)
    ctx->pc = 0x16bf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 30));
label_16bf40:
    // 0x16bf40: 0x701117c9  prot3w      $v0, $s1
    ctx->pc = 0x16bf40u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 17)));
label_16bf44:
    // 0x16bf44: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x16bf44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_16bf48:
    // 0x16bf48: 0xe7bc0390  swc1        $f28, 0x390($sp)
    ctx->pc = 0x16bf48u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 912), bits); }
label_16bf4c:
    // 0x16bf4c: 0xe7bb0388  swc1        $f27, 0x388($sp)
    ctx->pc = 0x16bf4cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 904), bits); }
label_16bf50:
    // 0x16bf50: 0x70111789  pexew       $v0, $s1
    ctx->pc = 0x16bf50u;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 17)));
label_16bf54:
    // 0x16bf54: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x16bf54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_16bf58:
    // 0x16bf58: 0xe7ba0380  swc1        $f26, 0x380($sp)
    ctx->pc = 0x16bf58u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 896), bits); }
label_16bf5c:
    // 0x16bf5c: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x16bf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
label_16bf60:
    // 0x16bf60: 0xe7b60360  swc1        $f22, 0x360($sp)
    ctx->pc = 0x16bf60u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 864), bits); }
label_16bf64:
    // 0x16bf64: 0x24a2f170  addiu       $v0, $a1, -0xE90
    ctx->pc = 0x16bf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963568));
label_16bf68:
    // 0x16bf68: 0xe7b40350  swc1        $f20, 0x350($sp)
    ctx->pc = 0x16bf68u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 848), bits); }
label_16bf6c:
    // 0x16bf6c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x16bf6cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16bf70:
    // 0x16bf70: 0x7fb00340  sq          $s0, 0x340($sp)
    ctx->pc = 0x16bf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 16));
label_16bf74:
    // 0x16bf74: 0x46190841  sub.s       $f1, $f1, $f25
    ctx->pc = 0x16bf74u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[25]);
label_16bf78:
    // 0x16bf78: 0x7fb30310  sq          $s3, 0x310($sp)
    ctx->pc = 0x16bf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), GPR_VEC(ctx, 19));
label_16bf7c:
    // 0x16bf7c: 0x46171081  sub.s       $f2, $f2, $f23
    ctx->pc = 0x16bf7cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[23]);
label_16bf80:
    // 0x16bf80: 0x7fb40300  sq          $s4, 0x300($sp)
    ctx->pc = 0x16bf80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), GPR_VEC(ctx, 20));
label_16bf84:
    // 0x16bf84: 0x46182101  sub.s       $f4, $f4, $f24
    ctx->pc = 0x16bf84u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[24]);
label_16bf88:
    // 0x16bf88: 0x7fb602e0  sq          $s6, 0x2E0($sp)
    ctx->pc = 0x16bf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 22));
label_16bf8c:
    // 0x16bf8c: 0x46010703  div.s       $f28, $f0, $f1
    ctx->pc = 0x16bf8cu;
    ctx->f[28] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_16bf90:
    // 0x16bf90: 0x7fb702d0  sq          $s7, 0x2D0($sp)
    ctx->pc = 0x16bf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 23));
label_16bf94:
    // 0x16bf94: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x16bf94u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_16bf98:
    // 0x16bf98: 0xffbf02b0  sd          $ra, 0x2B0($sp)
    ctx->pc = 0x16bf98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 688), GPR_U64(ctx, 31));
label_16bf9c:
    // 0x16bf9c: 0x46020683  div.s       $f26, $f0, $f2
    ctx->pc = 0x16bf9cu;
    ctx->f[26] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
label_16bfa0:
    // 0x16bfa0: 0xe7b50358  swc1        $f21, 0x358($sp)
    ctx->pc = 0x16bfa0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 856), bits); }
label_16bfa4:
    // 0x16bfa4: 0x460406c3  div.s       $f27, $f0, $f4
    ctx->pc = 0x16bfa4u;
    ctx->f[27] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[4]);
label_16bfa8:
    // 0x16bfa8: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x16bfa8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_16bfac:
    // 0x16bfac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x16bfacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_16bfb0:
    // 0x16bfb0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x16bfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_16bfb4:
    // 0x16bfb4: 0xafa00260  sw          $zero, 0x260($sp)
    ctx->pc = 0x16bfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 0));
label_16bfb8:
    // 0x16bfb8: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x16bfb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_16bfbc:
    // 0x16bfbc: 0xafbd0264  sw          $sp, 0x264($sp)
    ctx->pc = 0x16bfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 29));
label_16bfc0:
    // 0x16bfc0: 0xafa40268  sw          $a0, 0x268($sp)
    ctx->pc = 0x16bfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 4));
label_16bfc4:
    // 0x16bfc4: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x16bfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_16bfc8:
    // 0x16bfc8: 0xc48323e4  lwc1        $f3, 0x23E4($a0)
    ctx->pc = 0x16bfc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 9188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_16bfcc:
    // 0x16bfcc: 0x96a60040  lhu         $a2, 0x40($s5)
    ctx->pc = 0x16bfccu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 64)));
label_16bfd0:
    // 0x16bfd0: 0xe44377b0  swc1        $f3, 0x77B0($v0)
    ctx->pc = 0x16bfd0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 30640), bits); }
label_16bfd4:
    // 0x16bfd4: 0x8fa20268  lw          $v0, 0x268($sp)
    ctx->pc = 0x16bfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
label_16bfd8:
    // 0x16bfd8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_16bfdc:
    if (ctx->pc == 0x16BFDCu) {
        ctx->pc = 0x16BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BFD8u;
        // 0x16bfdc: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BFE0u;
        goto label_16bfe0;
    }
    ctx->pc = 0x16BFD8u;
    {
        const bool branch_taken_0x16bfd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BFD8u;
        // 0x16bfdc: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bfd8) {
            ctx->pc = 0x16BFECu;
            goto label_16bfec;
        }
    }
    ctx->pc = 0x16BFE0u;
label_16bfe0:
    // 0x16bfe0: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x16bfe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_16bfe4:
    // 0x16bfe4: 0x10000002  b           . + 4 + (0x2 << 2)
label_16bfe8:
    if (ctx->pc == 0x16BFE8u) {
        ctx->pc = 0x16BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BFE4u;
        // 0x16bfe8: 0xafa3026c  sw          $v1, 0x26C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BFECu;
        goto label_16bfec;
    }
    ctx->pc = 0x16BFE4u;
    {
        const bool branch_taken_0x16bfe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BFE4u;
        // 0x16bfe8: 0xafa3026c  sw          $v1, 0x26C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bfe4) {
            ctx->pc = 0x16BFF0u;
            goto label_16bff0;
        }
    }
    ctx->pc = 0x16BFECu;
label_16bfec:
    // 0x16bfec: 0xafa0026c  sw          $zero, 0x26C($sp)
    ctx->pc = 0x16bfecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 0));
label_16bff0:
    // 0x16bff0: 0x24a2f170  addiu       $v0, $a1, -0xE90
    ctx->pc = 0x16bff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963568));
label_16bff4:
    // 0x16bff4: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x16bff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
label_16bff8:
    // 0x16bff8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x16bff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_16bffc:
    // 0x16bffc: 0xc47523e4  lwc1        $f21, 0x23E4($v1)
    ctx->pc = 0x16bffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 9188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_16c000:
    // 0x16c000: 0xafa20270  sw          $v0, 0x270($sp)
    ctx->pc = 0x16c000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 624), GPR_U32(ctx, 2));
label_16c004:
    // 0x16c004: 0xafa002a0  sw          $zero, 0x2A0($sp)
    ctx->pc = 0x16c004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 672), GPR_U32(ctx, 0));
label_16c008:
    // 0x16c008: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x16c008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_16c00c:
    // 0x16c00c: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x16c00cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_16c010:
    // 0x16c010: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x16c010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16c014:
    // 0x16c014: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x16c014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16c018:
    // 0x16c018: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x16c018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_16c01c:
    // 0x16c01c: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
label_16c020:
    if (ctx->pc == 0x16C020u) {
        ctx->pc = 0x16C020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C01Cu;
        // 0x16c020: 0x109883  sra         $s3, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C024u;
        goto label_16c024;
    }
    ctx->pc = 0x16C01Cu;
    {
        const bool branch_taken_0x16c01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C01Cu;
        // 0x16c020: 0x109883  sra         $s3, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c01c) {
            ctx->pc = 0x16C0F0u;
            goto label_16c0f0;
        }
    }
    ctx->pc = 0x16C024u;
label_16c024:
    // 0x16c024: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x16c024u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
label_16c028:
    // 0x16c028: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x16c028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_16c02c:
    // 0x16c02c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_16c030:
    if (ctx->pc == 0x16C030u) {
        ctx->pc = 0x16C030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C02Cu;
        // 0x16c030: 0xc6030004  lwc1        $f3, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C034u;
        goto label_16c034;
    }
    ctx->pc = 0x16C02Cu;
    {
        const bool branch_taken_0x16c02c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C02Cu;
        // 0x16c030: 0xc6030004  lwc1        $f3, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c02c) {
            ctx->pc = 0x16C048u;
            goto label_16c048;
        }
    }
    ctx->pc = 0x16C034u;
label_16c034:
    // 0x16c034: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16c034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16c038:
    // 0x16c038: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_16c03c:
    if (ctx->pc == 0x16C03Cu) {
        ctx->pc = 0x16C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C038u;
        // 0x16c03c: 0x4600c046  mov.s       $f1, $f24 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[24]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C040u;
        goto label_16c040;
    }
    ctx->pc = 0x16C038u;
    {
        const bool branch_taken_0x16c038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C038u;
        // 0x16c03c: 0x4600c046  mov.s       $f1, $f24 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[24]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c038) {
            ctx->pc = 0x16C058u;
            goto label_16c058;
        }
    }
    ctx->pc = 0x16C040u;
label_16c040:
    // 0x16c040: 0x10000009  b           . + 4 + (0x9 << 2)
label_16c044:
    if (ctx->pc == 0x16C044u) {
        ctx->pc = 0x16C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C040u;
        // 0x16c044: 0x46011801  sub.s       $f0, $f3, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C048u;
        goto label_16c048;
    }
    ctx->pc = 0x16C040u;
    {
        const bool branch_taken_0x16c040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C040u;
        // 0x16c044: 0x46011801  sub.s       $f0, $f3, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c040) {
            ctx->pc = 0x16C068u;
            goto label_16c068;
        }
    }
    ctx->pc = 0x16C048u;
label_16c048:
    // 0x16c048: 0x4600c846  mov.s       $f1, $f25
    ctx->pc = 0x16c048u;
    ctx->f[1] = FPU_MOV_S(ctx->f[25]);
label_16c04c:
    // 0x16c04c: 0x46011801  sub.s       $f0, $f3, $f1
    ctx->pc = 0x16c04cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
label_16c050:
    // 0x16c050: 0x10000006  b           . + 4 + (0x6 << 2)
label_16c054:
    if (ctx->pc == 0x16C054u) {
        ctx->pc = 0x16C054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C050u;
        // 0x16c054: 0x461c0082  mul.s       $f2, $f0, $f28 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[28]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C058u;
        goto label_16c058;
    }
    ctx->pc = 0x16C050u;
    {
        const bool branch_taken_0x16c050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C050u;
        // 0x16c054: 0x461c0082  mul.s       $f2, $f0, $f28 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[28]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c050) {
            ctx->pc = 0x16C06Cu;
            goto label_16c06c;
        }
    }
    ctx->pc = 0x16C058u;
label_16c058:
    // 0x16c058: 0x4600b846  mov.s       $f1, $f23
    ctx->pc = 0x16c058u;
    ctx->f[1] = FPU_MOV_S(ctx->f[23]);
label_16c05c:
    // 0x16c05c: 0x46011801  sub.s       $f0, $f3, $f1
    ctx->pc = 0x16c05cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
label_16c060:
    // 0x16c060: 0x10000002  b           . + 4 + (0x2 << 2)
label_16c064:
    if (ctx->pc == 0x16C064u) {
        ctx->pc = 0x16C064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C060u;
        // 0x16c064: 0x461a0082  mul.s       $f2, $f0, $f26 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[26]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C068u;
        goto label_16c068;
    }
    ctx->pc = 0x16C060u;
    {
        const bool branch_taken_0x16c060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C060u;
        // 0x16c064: 0x461a0082  mul.s       $f2, $f0, $f26 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[26]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c060) {
            ctx->pc = 0x16C06Cu;
            goto label_16c06c;
        }
    }
    ctx->pc = 0x16C068u;
label_16c068:
    // 0x16c068: 0x461b0082  mul.s       $f2, $f0, $f27
    ctx->pc = 0x16c068u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[27]);
label_16c06c:
    // 0x16c06c: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x16c06cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16c070:
    // 0x16c070: 0x0  nop
    ctx->pc = 0x16c070u;
    // NOP
label_16c074:
    // 0x16c074: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_16c078:
    if (ctx->pc == 0x16C078u) {
        ctx->pc = 0x16C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C074u;
        // 0x16c078: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C07Cu;
        goto label_16c07c;
    }
    ctx->pc = 0x16C074u;
    {
        const bool branch_taken_0x16c074 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C074u;
        // 0x16c078: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c074) {
            ctx->pc = 0x16C088u;
            goto label_16c088;
        }
    }
    ctx->pc = 0x16C07Cu;
label_16c07c:
    // 0x16c07c: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x16c07cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_16c080:
    // 0x16c080: 0x10000003  b           . + 4 + (0x3 << 2)
label_16c084:
    if (ctx->pc == 0x16C084u) {
        ctx->pc = 0x16C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C080u;
        // 0x16c084: 0x3043ffff  andi        $v1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C088u;
        goto label_16c088;
    }
    ctx->pc = 0x16C080u;
    {
        const bool branch_taken_0x16c080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C080u;
        // 0x16c084: 0x3043ffff  andi        $v1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c080) {
            ctx->pc = 0x16C090u;
            goto label_16c090;
        }
    }
    ctx->pc = 0x16C088u;
label_16c088:
    // 0x16c088: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x16c088u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_16c08c:
    // 0x16c08c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16c08cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_16c090:
    // 0x16c090: 0x4602a034  c.lt.s      $f20, $f2
    ctx->pc = 0x16c090u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16c094:
    // 0x16c094: 0x0  nop
    ctx->pc = 0x16c094u;
    // NOP
label_16c098:
    // 0x16c098: 0x4501ffdb  bc1t        . + 4 + (-0x25 << 2)
label_16c09c:
    if (ctx->pc == 0x16C09Cu) {
        ctx->pc = 0x16C09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C098u;
        // 0x16c09c: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C0A0u;
        goto label_16c0a0;
    }
    ctx->pc = 0x16C098u;
    {
        const bool branch_taken_0x16c098 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16C09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C098u;
        // 0x16c09c: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c098) {
            ctx->pc = 0x16C008u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16c008;
        }
    }
    ctx->pc = 0x16C0A0u;
label_16c0a0:
    // 0x16c0a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16c0a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_16c0a4:
    // 0x16c0a4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x16c0a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16c0a8:
    // 0x16c0a8: 0x0  nop
    ctx->pc = 0x16c0a8u;
    // NOP
label_16c0ac:
    // 0x16c0ac: 0x4503ffd7  bc1tl       . + 4 + (-0x29 << 2)
label_16c0b0:
    if (ctx->pc == 0x16C0B0u) {
        ctx->pc = 0x16C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0ACu;
        // 0x16c0b0: 0x8ea2000c  lw          $v0, 0xC($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C0B4u;
        goto label_16c0b4;
    }
    ctx->pc = 0x16C0ACu;
    {
        const bool branch_taken_0x16c0ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16c0ac) {
            ctx->pc = 0x16C0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C0ACu;
            // 0x16c0b0: 0x8ea2000c  lw          $v0, 0xC($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C00Cu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16c00c;
        }
    }
    ctx->pc = 0x16C0B4u;
label_16c0b4:
    // 0x16c0b4: 0x46161034  c.lt.s      $f2, $f22
    ctx->pc = 0x16c0b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16c0b8:
    // 0x16c0b8: 0x0  nop
    ctx->pc = 0x16c0b8u;
    // NOP
label_16c0bc:
    // 0x16c0bc: 0x4501ffd2  bc1t        . + 4 + (-0x2E << 2)
label_16c0c0:
    if (ctx->pc == 0x16C0C0u) {
        ctx->pc = 0x16C0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0BCu;
        // 0x16c0c0: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C0C4u;
        goto label_16c0c4;
    }
    ctx->pc = 0x16C0BCu;
    {
        const bool branch_taken_0x16c0bc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16C0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0BCu;
        // 0x16c0c0: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c0bc) {
            ctx->pc = 0x16C008u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16c008;
        }
    }
    ctx->pc = 0x16C0C4u;
label_16c0c4:
    // 0x16c0c4: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x16c0c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_16c0c8:
    // 0x16c0c8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x16c0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_16c0cc:
    // 0x16c0cc: 0x8fa30264  lw          $v1, 0x264($sp)
    ctx->pc = 0x16c0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
label_16c0d0:
    // 0x16c0d0: 0x600013  mtlo        $v1
    ctx->pc = 0x16c0d0u;
    ctx->lo = GPR_U64(ctx, 3);
label_16c0d4:
    // 0x16c0d4: 0x73c21000  madd        $v0, $fp, $v0
    ctx->pc = 0x16c0d4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16c0d8:
    // 0x16c0d8: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x16c0d8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_16c0dc:
    // 0x16c0dc: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x16c0dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_16c0e0:
    // 0x16c0e0: 0xa4440008  sh          $a0, 0x8($v0)
    ctx->pc = 0x16c0e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 4));
label_16c0e4:
    // 0x16c0e4: 0x46001506  mov.s       $f20, $f2
    ctx->pc = 0x16c0e4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[2]);
label_16c0e8:
    // 0x16c0e8: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
label_16c0ec:
    if (ctx->pc == 0x16C0ECu) {
        ctx->pc = 0x16C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0E8u;
        // 0x16c0ec: 0xe4420000  swc1        $f2, 0x0($v0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C0F0u;
        goto label_16c0f0;
    }
    ctx->pc = 0x16C0E8u;
    {
        const bool branch_taken_0x16c0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0E8u;
        // 0x16c0ec: 0xe4420000  swc1        $f2, 0x0($v0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c0e8) {
            ctx->pc = 0x16C008u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16c008;
        }
    }
    ctx->pc = 0x16C0F0u;
label_16c0f0:
    // 0x16c0f0: 0x96070004  lhu         $a3, 0x4($s0)
    ctx->pc = 0x16c0f0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_16c0f4:
    // 0x16c0f4: 0x3266007f  andi        $a2, $s3, 0x7F
    ctx->pc = 0x16c0f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)127);
label_16c0f8:
    // 0x16c0f8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x16c0f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16c0fc:
    // 0x16c0fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16c0fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16c100:
    // 0x16c100: 0x24e20010  addiu       $v0, $a3, 0x10
    ctx->pc = 0x16c100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
label_16c104:
    // 0x16c104: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x16c104u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
label_16c108:
    // 0x16c108: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x16c108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_16c10c:
    // 0x16c10c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_16c110:
    if (ctx->pc == 0x16C110u) {
        ctx->pc = 0x16C110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C10Cu;
        // 0x16c110: 0xc51821  addu        $v1, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C114u;
        goto label_16c114;
    }
    ctx->pc = 0x16C10Cu;
    {
        const bool branch_taken_0x16c10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C10Cu;
        // 0x16c110: 0xc51821  addu        $v1, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c10c) {
            ctx->pc = 0x16C148u;
            goto label_16c148;
        }
    }
    ctx->pc = 0x16C114u;
label_16c114:
    // 0x16c114: 0x24040630  addiu       $a0, $zero, 0x630
    ctx->pc = 0x16c114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1584));
label_16c118:
    // 0x16c118: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x16c118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
label_16c11c:
    // 0x16c11c: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x16c11cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
label_16c120:
    // 0x16c120: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x16c120u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_16c124:
    // 0x16c124: 0x2442c0c0  addiu       $v0, $v0, -0x3F40
    ctx->pc = 0x16c124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951104));
label_16c128:
    // 0x16c128: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16c128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_16c12c:
    // 0x16c12c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x16c12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_16c130:
    // 0x16c130: 0x54550005  bnel        $v0, $s5, . + 4 + (0x5 << 2)
label_16c134:
    if (ctx->pc == 0x16C134u) {
        ctx->pc = 0x16C134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C130u;
        // 0x16c134: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C138u;
        goto label_16c138;
    }
    ctx->pc = 0x16C130u;
    {
        const bool branch_taken_0x16c130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x16c130) {
            ctx->pc = 0x16C134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C130u;
            // 0x16c134: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C148u;
            goto label_16c148;
        }
    }
    ctx->pc = 0x16C138u;
label_16c138:
    // 0x16c138: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x16c138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_16c13c:
    // 0x16c13c: 0x5050fff0  beql        $v0, $s0, . + 4 + (-0x10 << 2)
label_16c140:
    if (ctx->pc == 0x16C140u) {
        ctx->pc = 0x16C140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C13Cu;
        // 0x16c140: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C144u;
        goto label_16c144;
    }
    ctx->pc = 0x16C13Cu;
    {
        const bool branch_taken_0x16c13c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x16c13c) {
            ctx->pc = 0x16C140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C13Cu;
            // 0x16c140: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C100u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_16c100;
        }
    }
    ctx->pc = 0x16C144u;
label_16c144:
    // 0x16c144: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x16c144u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16c148:
    // 0x16c148: 0x55000006  bnel        $t0, $zero, . + 4 + (0x6 << 2)
label_16c14c:
    if (ctx->pc == 0x16C14Cu) {
        ctx->pc = 0x16C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C148u;
        // 0x16c14c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C150u;
        goto label_16c150;
    }
    ctx->pc = 0x16C148u;
    {
        const bool branch_taken_0x16c148 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c148) {
            ctx->pc = 0x16C14Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C148u;
            // 0x16c14c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C164u;
            goto label_16c164;
        }
    }
    ctx->pc = 0x16C150u;
label_16c150:
    // 0x16c150: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x16c150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_16c154:
    // 0x16c154: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x16c154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_16c158:
    // 0x16c158: 0xc05ae6e  jal         func_16B9B8
label_16c15c:
    if (ctx->pc == 0x16C15Cu) {
        ctx->pc = 0x16C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C158u;
        // 0x16c15c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C160u;
        goto label_16c160;
    }
    ctx->pc = 0x16C158u;
    SET_GPR_U32(ctx, 31, 0x16C160u);
    ctx->pc = 0x16C15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C158u;
    // 0x16c15c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B9B8u, 0x16C158u, 0x16C160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C160u;
label_16c160:
    // 0x16c160: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x16c160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16c164:
    // 0x16c164: 0x3273007f  andi        $s3, $s3, 0x7F
    ctx->pc = 0x16c164u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)127);
label_16c168:
    // 0x16c168: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x16c168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
label_16c16c:
    // 0x16c16c: 0xafb302a4  sw          $s3, 0x2A4($sp)
    ctx->pc = 0x16c16cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 676), GPR_U32(ctx, 19));
label_16c170:
    // 0x16c170: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x16c170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_16c174:
    // 0x16c174: 0x3a042  srl         $s4, $v1, 1
    ctx->pc = 0x16c174u;
    SET_GPR_S32(ctx, 20, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
label_16c178:
    // 0x16c178: 0x8fa40268  lw          $a0, 0x268($sp)
    ctx->pc = 0x16c178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
label_16c17c:
    // 0x16c17c: 0x282a024  and         $s4, $s4, $v0
    ctx->pc = 0x16c17cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
label_16c180:
    // 0x16c180: 0x1080003e  beqz        $a0, . + 4 + (0x3E << 2)
label_16c184:
    if (ctx->pc == 0x16C184u) {
        ctx->pc = 0x16C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C180u;
        // 0x16c184: 0x96170004  lhu         $s7, 0x4($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C188u;
        goto label_16c188;
    }
    ctx->pc = 0x16C180u;
    {
        const bool branch_taken_0x16c180 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C180u;
        // 0x16c184: 0x96170004  lhu         $s7, 0x4($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c180) {
            ctx->pc = 0x16C27Cu;
            goto label_16c27c;
        }
    }
    ctx->pc = 0x16C188u;
label_16c188:
    // 0x16c188: 0x12e00098  beqz        $s7, . + 4 + (0x98 << 2)
label_16c18c:
    if (ctx->pc == 0x16C18Cu) {
        ctx->pc = 0x16C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C188u;
        // 0x16c18c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C190u;
        goto label_16c190;
    }
    ctx->pc = 0x16C188u;
    {
        const bool branch_taken_0x16c188 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C188u;
        // 0x16c18c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c188) {
            ctx->pc = 0x16C3ECu;
            goto label_16c3ec;
        }
    }
    ctx->pc = 0x16C190u;
label_16c190:
    // 0x16c190: 0x8fa202a4  lw          $v0, 0x2A4($sp)
    ctx->pc = 0x16c190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 676)));
label_16c194:
    // 0x16c194: 0x131902  srl         $v1, $s3, 4
    ctx->pc = 0x16c194u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 4));
label_16c198:
    // 0x16c198: 0x24050630  addiu       $a1, $zero, 0x630
    ctx->pc = 0x16c198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1584));
label_16c19c:
    // 0x16c19c: 0x3264000f  andi        $a0, $s3, 0xF
    ctx->pc = 0x16c19cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)15);
label_16c1a0:
    // 0x16c1a0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x16c1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16c1a4:
    // 0x16c1a4: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x16c1a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
label_16c1a8:
    // 0x16c1a8: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x16c1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_16c1ac:
    // 0x16c1ac: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x16c1acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_16c1b0:
    // 0x16c1b0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x16c1b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_16c1b4:
    // 0x16c1b4: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x16c1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
label_16c1b8:
    // 0x16c1b8: 0x2442c0f0  addiu       $v0, $v0, -0x3F10
    ctx->pc = 0x16c1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951152));
label_16c1bc:
    // 0x16c1bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16c1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_16c1c0:
    // 0x16c1c0: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x16c1c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_16c1c4:
    // 0x16c1c4: 0xde020050  ld          $v0, 0x50($s0)
    ctx->pc = 0x16c1c4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 80)));
label_16c1c8:
    // 0x16c1c8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x16c1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_16c1cc:
    // 0x16c1cc: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_16c1d0:
    if (ctx->pc == 0x16C1D0u) {
        ctx->pc = 0x16C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C1CCu;
        // 0x16c1d0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C1D4u;
        goto label_16c1d4;
    }
    ctx->pc = 0x16C1CCu;
    {
        const bool branch_taken_0x16c1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C1CCu;
        // 0x16c1d0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c1cc) {
            ctx->pc = 0x16C264u;
            goto label_16c264;
        }
    }
    ctx->pc = 0x16C1D4u;
label_16c1d4:
    // 0x16c1d4: 0x3c08002c  lui         $t0, 0x2C
    ctx->pc = 0x16c1d4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)44 << 16));
label_16c1d8:
    // 0x16c1d8: 0x250877b0  addiu       $t0, $t0, 0x77B0
    ctx->pc = 0x16c1d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30640));
label_16c1dc:
    // 0x16c1dc: 0x70122ca9  por         $a1, $zero, $s2
    ctx->pc = 0x16c1dcu;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 18)));
label_16c1e0:
    // 0x16c1e0: 0x2516ffe0  addiu       $s6, $t0, -0x20
    ctx->pc = 0x16c1e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967264));
label_16c1e4:
    // 0x16c1e4: 0x701134a9  por         $a2, $zero, $s1
    ctx->pc = 0x16c1e4u;
    SET_GPR_VEC(ctx, 6, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 17)));
label_16c1e8:
    // 0x16c1e8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x16c1e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16c1ec:
    // 0x16c1ec: 0x2509fff0  addiu       $t1, $t0, -0x10
    ctx->pc = 0x16c1ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967280));
label_16c1f0:
    // 0x16c1f0: 0xc05af50  jal         func_16BD40
label_16c1f4:
    if (ctx->pc == 0x16C1F4u) {
        ctx->pc = 0x16C1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C1F0u;
        // 0x16c1f4: 0x2c0502d  daddu       $t2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C1F8u;
        goto label_16c1f8;
    }
    ctx->pc = 0x16C1F0u;
    SET_GPR_U32(ctx, 31, 0x16C1F8u);
    ctx->pc = 0x16C1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C1F0u;
    // 0x16c1f4: 0x2c0502d  daddu       $t2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BD40u, 0x16C1F0u, 0x16C1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C1F8u;
label_16c1f8:
    // 0x16c1f8: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_16c1fc:
    if (ctx->pc == 0x16C1FCu) {
        ctx->pc = 0x16C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C1F8u;
        // 0x16c1fc: 0x142040  sll         $a0, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C200u;
        goto label_16c200;
    }
    ctx->pc = 0x16C1F8u;
    {
        const bool branch_taken_0x16c1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C1F8u;
        // 0x16c1fc: 0x142040  sll         $a0, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c1f8) {
            ctx->pc = 0x16C264u;
            goto label_16c264;
        }
    }
    ctx->pc = 0x16C200u;
label_16c200:
    // 0x16c200: 0x8e030054  lw          $v1, 0x54($s0)
    ctx->pc = 0x16c200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_16c204:
    // 0x16c204: 0x8ea20020  lw          $v0, 0x20($s5)
    ctx->pc = 0x16c204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
label_16c208:
    // 0x16c208: 0xaec3002c  sw          $v1, 0x2C($s6)
    ctx->pc = 0x16c208u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 44), GPR_U32(ctx, 3));
label_16c20c:
    // 0x16c20c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x16c20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_16c210:
    // 0x16c210: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x16c210u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_16c214:
    // 0x16c214: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x16c214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_16c218:
    // 0x16c218: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_16c21c:
    if (ctx->pc == 0x16C21Cu) {
        ctx->pc = 0x16C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C218u;
        // 0x16c21c: 0x31042  srl         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C220u;
        goto label_16c220;
    }
    ctx->pc = 0x16C218u;
    {
        const bool branch_taken_0x16c218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C218u;
        // 0x16c21c: 0x31042  srl         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c218) {
            ctx->pc = 0x16C230u;
            goto label_16c230;
        }
    }
    ctx->pc = 0x16C220u;
label_16c220:
    // 0x16c220: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x16c220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_16c224:
    // 0x16c224: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16c224u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16c228:
    // 0x16c228: 0x10000004  b           . + 4 + (0x4 << 2)
label_16c22c:
    if (ctx->pc == 0x16C22Cu) {
        ctx->pc = 0x16C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C228u;
        // 0x16c22c: 0x8ea30024  lw          $v1, 0x24($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C230u;
        goto label_16c230;
    }
    ctx->pc = 0x16C228u;
    {
        const bool branch_taken_0x16c228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C228u;
        // 0x16c22c: 0x8ea30024  lw          $v1, 0x24($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c228) {
            ctx->pc = 0x16C23Cu;
            goto label_16c23c;
        }
    }
    ctx->pc = 0x16C230u;
label_16c230:
    // 0x16c230: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x16c230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_16c234:
    // 0x16c234: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16c234u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16c238:
    // 0x16c238: 0x8ea30028  lw          $v1, 0x28($s5)
    ctx->pc = 0x16c238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
label_16c23c:
    // 0x16c23c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16c23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16c240:
    // 0x16c240: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x16c240u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_16c244:
    // 0x16c244: 0x30460fff  andi        $a2, $v0, 0xFFF
    ctx->pc = 0x16c244u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_16c248:
    // 0x16c248: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x16c248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_16c24c:
    // 0x16c24c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x16c24cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
label_16c250:
    // 0x16c250: 0x8c47f180  lw          $a3, -0xE80($v0)
    ctx->pc = 0x16c250u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963584)));
label_16c254:
    // 0x16c254: 0x24a57790  addiu       $a1, $a1, 0x7790
    ctx->pc = 0x16c254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30608));
label_16c258:
    // 0x16c258: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x16c258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_16c25c:
    // 0x16c25c: 0xc05b468  jal         func_16D1A0
label_16c260:
    if (ctx->pc == 0x16C260u) {
        ctx->pc = 0x16C260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C25Cu;
        // 0x16c260: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C264u;
        goto label_16c264;
    }
    ctx->pc = 0x16C25Cu;
    SET_GPR_U32(ctx, 31, 0x16C264u);
    ctx->pc = 0x16C260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C25Cu;
    // 0x16c260: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D1A0u, 0x16C25Cu, 0x16C264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C264u;
label_16c264:
    // 0x16c264: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x16c264u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_16c268:
    // 0x16c268: 0x277102b  sltu        $v0, $s3, $s7
    ctx->pc = 0x16c268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_16c26c:
    // 0x16c26c: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
label_16c270:
    if (ctx->pc == 0x16C270u) {
        ctx->pc = 0x16C270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C26Cu;
        // 0x16c270: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C274u;
        goto label_16c274;
    }
    ctx->pc = 0x16C26Cu;
    {
        const bool branch_taken_0x16c26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C26Cu;
        // 0x16c270: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c26c) {
            ctx->pc = 0x16C190u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16c190;
        }
    }
    ctx->pc = 0x16C274u;
label_16c274:
    // 0x16c274: 0x1000005e  b           . + 4 + (0x5E << 2)
label_16c278:
    if (ctx->pc == 0x16C278u) {
        ctx->pc = 0x16C278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C274u;
        // 0x16c278: 0x8fa3026c  lw          $v1, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 620)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C27Cu;
        goto label_16c27c;
    }
    ctx->pc = 0x16C274u;
    {
        const bool branch_taken_0x16c274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C274u;
        // 0x16c278: 0x8fa3026c  lw          $v1, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c274) {
            ctx->pc = 0x16C3F0u;
            goto label_16c3f0;
        }
    }
    ctx->pc = 0x16C27Cu;
label_16c27c:
    // 0x16c27c: 0x12e0005b  beqz        $s7, . + 4 + (0x5B << 2)
label_16c280:
    if (ctx->pc == 0x16C280u) {
        ctx->pc = 0x16C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C27Cu;
        // 0x16c280: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C284u;
        goto label_16c284;
    }
    ctx->pc = 0x16C27Cu;
    {
        const bool branch_taken_0x16c27c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C27Cu;
        // 0x16c280: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c27c) {
            ctx->pc = 0x16C3ECu;
            goto label_16c3ec;
        }
    }
    ctx->pc = 0x16C284u;
label_16c284:
    // 0x16c284: 0x8fa402a4  lw          $a0, 0x2A4($sp)
    ctx->pc = 0x16c284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 676)));
label_16c288:
    // 0x16c288: 0x131902  srl         $v1, $s3, 4
    ctx->pc = 0x16c288u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 4));
label_16c28c:
    // 0x16c28c: 0x24050630  addiu       $a1, $zero, 0x630
    ctx->pc = 0x16c28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1584));
label_16c290:
    // 0x16c290: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x16c290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_16c294:
    // 0x16c294: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x16c294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_16c298:
    // 0x16c298: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x16c298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
label_16c29c:
    // 0x16c29c: 0x3264000f  andi        $a0, $s3, 0xF
    ctx->pc = 0x16c29cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)15);
label_16c2a0:
    // 0x16c2a0: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x16c2a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_16c2a4:
    // 0x16c2a4: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x16c2a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_16c2a8:
    // 0x16c2a8: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x16c2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
label_16c2ac:
    // 0x16c2ac: 0x2442c0f0  addiu       $v0, $v0, -0x3F10
    ctx->pc = 0x16c2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951152));
label_16c2b0:
    // 0x16c2b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16c2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_16c2b4:
    // 0x16c2b4: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x16c2b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_16c2b8:
    // 0x16c2b8: 0xde020050  ld          $v0, 0x50($s0)
    ctx->pc = 0x16c2b8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 80)));
label_16c2bc:
    // 0x16c2bc: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x16c2bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_16c2c0:
    // 0x16c2c0: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
label_16c2c4:
    if (ctx->pc == 0x16C2C4u) {
        ctx->pc = 0x16C2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C2C0u;
        // 0x16c2c4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C2C8u;
        goto label_16c2c8;
    }
    ctx->pc = 0x16C2C0u;
    {
        const bool branch_taken_0x16c2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c2c0) {
            ctx->pc = 0x16C2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C2C0u;
            // 0x16c2c4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C3E0u;
            goto label_16c3e0;
        }
    }
    ctx->pc = 0x16C2C8u;
label_16c2c8:
    // 0x16c2c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x16c2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_16c2cc:
    // 0x16c2cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x16c2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_16c2d0:
    // 0x16c2d0: 0x245677b0  addiu       $s6, $v0, 0x77B0
    ctx->pc = 0x16c2d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 30640));
label_16c2d4:
    // 0x16c2d4: 0x70122ca9  por         $a1, $zero, $s2
    ctx->pc = 0x16c2d4u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 18)));
label_16c2d8:
    // 0x16c2d8: 0x26d4ffe0  addiu       $s4, $s6, -0x20
    ctx->pc = 0x16c2d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967264));
label_16c2dc:
    // 0x16c2dc: 0x701134a9  por         $a2, $zero, $s1
    ctx->pc = 0x16c2dcu;
    SET_GPR_VEC(ctx, 6, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 17)));
label_16c2e0:
    // 0x16c2e0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x16c2e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16c2e4:
    // 0x16c2e4: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x16c2e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_16c2e8:
    // 0x16c2e8: 0x26c9fff0  addiu       $t1, $s6, -0x10
    ctx->pc = 0x16c2e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967280));
label_16c2ec:
    // 0x16c2ec: 0xc05af50  jal         func_16BD40
label_16c2f0:
    if (ctx->pc == 0x16C2F0u) {
        ctx->pc = 0x16C2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C2ECu;
        // 0x16c2f0: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C2F4u;
        goto label_16c2f4;
    }
    ctx->pc = 0x16C2ECu;
    SET_GPR_U32(ctx, 31, 0x16C2F4u);
    ctx->pc = 0x16C2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C2ECu;
    // 0x16c2f0: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BD40u, 0x16C2ECu, 0x16C2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C2F4u;
label_16c2f4:
    // 0x16c2f4: 0x5040003a  beql        $v0, $zero, . + 4 + (0x3A << 2)
label_16c2f8:
    if (ctx->pc == 0x16C2F8u) {
        ctx->pc = 0x16C2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C2F4u;
        // 0x16c2f8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C2FCu;
        goto label_16c2fc;
    }
    ctx->pc = 0x16C2F4u;
    {
        const bool branch_taken_0x16c2f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c2f4) {
            ctx->pc = 0x16C2F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C2F4u;
            // 0x16c2f8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C3E0u;
            goto label_16c3e0;
        }
    }
    ctx->pc = 0x16C2FCu;
label_16c2fc:
    // 0x16c2fc: 0x8e070054  lw          $a3, 0x54($s0)
    ctx->pc = 0x16c2fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_16c300:
    // 0x16c300: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
label_16c304:
    if (ctx->pc == 0x16C304u) {
        ctx->pc = 0x16C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C300u;
        // 0x16c304: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C308u;
        goto label_16c308;
    }
    ctx->pc = 0x16C300u;
    {
        const bool branch_taken_0x16c300 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C300u;
        // 0x16c304: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c300) {
            ctx->pc = 0x16C328u;
            goto label_16c328;
        }
    }
    ctx->pc = 0x16C308u;
label_16c308:
    // 0x16c308: 0x8c42bcfc  lw          $v0, -0x4304($v0)
    ctx->pc = 0x16c308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950140)));
label_16c30c:
    // 0x16c30c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x16c30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_16c310:
    // 0x16c310: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x16c310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_16c314:
    // 0x16c314: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x16c314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16c318:
    // 0x16c318: 0x8c63f174  lw          $v1, -0xE8C($v1)
    ctx->pc = 0x16c318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963572)));
label_16c31c:
    // 0x16c31c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x16c31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_16c320:
    // 0x16c320: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
label_16c324:
    if (ctx->pc == 0x16C324u) {
        ctx->pc = 0x16C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C320u;
        // 0x16c324: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C328u;
        goto label_16c328;
    }
    ctx->pc = 0x16C320u;
    {
        const bool branch_taken_0x16c320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c320) {
            ctx->pc = 0x16C324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C320u;
            // 0x16c324: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C3E0u;
            goto label_16c3e0;
        }
    }
    ctx->pc = 0x16C328u;
label_16c328:
    // 0x16c328: 0xae87002c  sw          $a3, 0x2C($s4)
    ctx->pc = 0x16c328u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 7));
label_16c32c:
    // 0x16c32c: 0x8fa20270  lw          $v0, 0x270($sp)
    ctx->pc = 0x16c32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
label_16c330:
    // 0x16c330: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_16c334:
    if (ctx->pc == 0x16C334u) {
        ctx->pc = 0x16C334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C330u;
        // 0x16c334: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C338u;
        goto label_16c338;
    }
    ctx->pc = 0x16C330u;
    {
        const bool branch_taken_0x16c330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C330u;
        // 0x16c334: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c330) {
            ctx->pc = 0x16C35Cu;
            goto label_16c35c;
        }
    }
    ctx->pc = 0x16C338u;
label_16c338:
    // 0x16c338: 0x8c42f178  lw          $v0, -0xE88($v0)
    ctx->pc = 0x16c338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963576)));
label_16c33c:
    // 0x16c33c: 0x40f809  jalr        $v0
label_16c340:
    if (ctx->pc == 0x16C340u) {
        ctx->pc = 0x16C344u;
        goto label_16c344;
    }
    ctx->pc = 0x16C33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16C344u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C33Cu, 0x16C344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16C344u;
label_16c344:
    // 0x16c344: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x16c344u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16c348:
    // 0x16c348: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x16c348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_16c34c:
    // 0x16c34c: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
label_16c350:
    if (ctx->pc == 0x16C350u) {
        ctx->pc = 0x16C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C34Cu;
        // 0x16c350: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C354u;
        goto label_16c354;
    }
    ctx->pc = 0x16C34Cu;
    {
        const bool branch_taken_0x16c34c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C34Cu;
        // 0x16c350: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c34c) {
            ctx->pc = 0x16C3DCu;
            goto label_16c3dc;
        }
    }
    ctx->pc = 0x16C354u;
label_16c354:
    // 0x16c354: 0x10620049  beq         $v1, $v0, . + 4 + (0x49 << 2)
label_16c358:
    if (ctx->pc == 0x16C358u) {
        ctx->pc = 0x16C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C354u;
        // 0x16c358: 0x7bb00340  lq          $s0, 0x340($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 832)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C35Cu;
        goto label_16c35c;
    }
    ctx->pc = 0x16C354u;
    {
        const bool branch_taken_0x16c354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C354u;
        // 0x16c358: 0x7bb00340  lq          $s0, 0x340($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 832)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c354) {
            ctx->pc = 0x16C47Cu;
            goto label_16c47c;
        }
    }
    ctx->pc = 0x16C35Cu;
label_16c35c:
    // 0x16c35c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16c35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16c360:
    // 0x16c360: 0x8fa4026c  lw          $a0, 0x26C($sp)
    ctx->pc = 0x16c360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 620)));
label_16c364:
    // 0x16c364: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
label_16c368:
    if (ctx->pc == 0x16C368u) {
        ctx->pc = 0x16C368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C364u;
        // 0x16c368: 0xafa30260  sw          $v1, 0x260($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C36Cu;
        goto label_16c36c;
    }
    ctx->pc = 0x16C364u;
    {
        const bool branch_taken_0x16c364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C364u;
        // 0x16c368: 0xafa30260  sw          $v1, 0x260($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c364) {
            ctx->pc = 0x16C3DCu;
            goto label_16c3dc;
        }
    }
    ctx->pc = 0x16C36Cu;
label_16c36c:
    // 0x16c36c: 0xc6810020  lwc1        $f1, 0x20($s4)
    ctx->pc = 0x16c36cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_16c370:
    // 0x16c370: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x16c370u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16c374:
    // 0x16c374: 0x0  nop
    ctx->pc = 0x16c374u;
    // NOP
label_16c378:
    // 0x16c378: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
label_16c37c:
    if (ctx->pc == 0x16C37Cu) {
        ctx->pc = 0x16C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C378u;
        // 0x16c37c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C380u;
        goto label_16c380;
    }
    ctx->pc = 0x16C378u;
    {
        const bool branch_taken_0x16c378 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16c378) {
            ctx->pc = 0x16C37Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C378u;
            // 0x16c37c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C3E0u;
            goto label_16c3e0;
        }
    }
    ctx->pc = 0x16C380u;
label_16c380:
    // 0x16c380: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x16c380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
label_16c384:
    // 0x16c384: 0x3421be77  ori         $at, $at, 0xBE77
    ctx->pc = 0x16c384u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)48759);
label_16c388:
    // 0x16c388: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x16c388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_16c38c:
    // 0x16c38c: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x16c38cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
label_16c390:
    // 0x16c390: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x16c390u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16c394:
    // 0x16c394: 0x0  nop
    ctx->pc = 0x16c394u;
    // NOP
label_16c398:
    // 0x16c398: 0x45020011  bc1fl       . + 4 + (0x11 << 2)
label_16c39c:
    if (ctx->pc == 0x16C39Cu) {
        ctx->pc = 0x16C39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C398u;
        // 0x16c39c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C3A0u;
        goto label_16c3a0;
    }
    ctx->pc = 0x16C398u;
    {
        const bool branch_taken_0x16c398 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16c398) {
            ctx->pc = 0x16C39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C398u;
            // 0x16c39c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C3E0u;
            goto label_16c3e0;
        }
    }
    ctx->pc = 0x16C3A0u;
label_16c3a0:
    // 0x16c3a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x16c3a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_16c3a4:
    // 0x16c3a4: 0x342120c5  ori         $at, $at, 0x20C5
    ctx->pc = 0x16c3a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8389);
label_16c3a8:
    // 0x16c3a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x16c3a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_16c3ac:
    // 0x16c3ac: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x16c3acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_16c3b0:
    // 0x16c3b0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x16c3b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16c3b4:
    // 0x16c3b4: 0x0  nop
    ctx->pc = 0x16c3b4u;
    // NOP
label_16c3b8:
    // 0x16c3b8: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
label_16c3bc:
    if (ctx->pc == 0x16C3BCu) {
        ctx->pc = 0x16C3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C3B8u;
        // 0x16c3bc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C3C0u;
        goto label_16c3c0;
    }
    ctx->pc = 0x16C3B8u;
    {
        const bool branch_taken_0x16c3b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16c3b8) {
            ctx->pc = 0x16C3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C3B8u;
            // 0x16c3bc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C3E0u;
            goto label_16c3e0;
        }
    }
    ctx->pc = 0x16C3C0u;
label_16c3c0:
    // 0x16c3c0: 0x7ad6ffe0  lq          $s6, -0x20($s6)
    ctx->pc = 0x16c3c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 22), 4294967264)));
label_16c3c4:
    // 0x16c3c4: 0x46000d46  mov.s       $f21, $f1
    ctx->pc = 0x16c3c4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[1]);
label_16c3c8:
    // 0x16c3c8: 0x7fb60280  sq          $s6, 0x280($sp)
    ctx->pc = 0x16c3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 22));
label_16c3cc:
    // 0x16c3cc: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x16c3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
label_16c3d0:
    // 0x16c3d0: 0xafa202a0  sw          $v0, 0x2A0($sp)
    ctx->pc = 0x16c3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 672), GPR_U32(ctx, 2));
label_16c3d4:
    // 0x16c3d4: 0x7a940010  lq          $s4, 0x10($s4)
    ctx->pc = 0x16c3d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 20), 16)));
label_16c3d8:
    // 0x16c3d8: 0x7fb40290  sq          $s4, 0x290($sp)
    ctx->pc = 0x16c3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 20));
label_16c3dc:
    // 0x16c3dc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x16c3dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_16c3e0:
    // 0x16c3e0: 0x277102b  sltu        $v0, $s3, $s7
    ctx->pc = 0x16c3e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_16c3e4:
    // 0x16c3e4: 0x1440ffa8  bnez        $v0, . + 4 + (-0x58 << 2)
label_16c3e8:
    if (ctx->pc == 0x16C3E8u) {
        ctx->pc = 0x16C3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C3E4u;
        // 0x16c3e8: 0x8fa402a4  lw          $a0, 0x2A4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 676)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C3ECu;
        goto label_16c3ec;
    }
    ctx->pc = 0x16C3E4u;
    {
        const bool branch_taken_0x16c3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C3E4u;
        // 0x16c3e8: 0x8fa402a4  lw          $a0, 0x2A4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c3e4) {
            ctx->pc = 0x16C288u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16c288;
        }
    }
    ctx->pc = 0x16C3ECu;
label_16c3ec:
    // 0x16c3ec: 0x8fa3026c  lw          $v1, 0x26C($sp)
    ctx->pc = 0x16c3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 620)));
label_16c3f0:
    // 0x16c3f0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_16c3f4:
    if (ctx->pc == 0x16C3F4u) {
        ctx->pc = 0x16C3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C3F0u;
        // 0x16c3f4: 0x3c04002b  lui         $a0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C3F8u;
        goto label_16c3f8;
    }
    ctx->pc = 0x16C3F0u;
    {
        const bool branch_taken_0x16c3f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C3F0u;
        // 0x16c3f4: 0x3c04002b  lui         $a0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c3f0) {
            ctx->pc = 0x16C40Cu;
            goto label_16c40c;
        }
    }
    ctx->pc = 0x16C3F8u;
label_16c3f8:
    // 0x16c3f8: 0xc48023e4  lwc1        $f0, 0x23E4($a0)
    ctx->pc = 0x16c3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 9188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16c3fc:
    // 0x16c3fc: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x16c3fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16c400:
    // 0x16c400: 0x0  nop
    ctx->pc = 0x16c400u;
    // NOP
label_16c404:
    // 0x16c404: 0x4501000c  bc1t        . + 4 + (0xC << 2)
label_16c408:
    if (ctx->pc == 0x16C408u) {
        ctx->pc = 0x16C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C404u;
        // 0x16c408: 0x8fa4026c  lw          $a0, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 620)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C40Cu;
        goto label_16c40c;
    }
    ctx->pc = 0x16C404u;
    {
        const bool branch_taken_0x16c404 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C404u;
        // 0x16c408: 0x8fa4026c  lw          $a0, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c404) {
            ctx->pc = 0x16C438u;
            goto label_16c438;
        }
    }
    ctx->pc = 0x16C40Cu;
label_16c40c:
    // 0x16c40c: 0x13c00009  beqz        $fp, . + 4 + (0x9 << 2)
label_16c410:
    if (ctx->pc == 0x16C410u) {
        ctx->pc = 0x16C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C40Cu;
        // 0x16c410: 0x8fa30264  lw          $v1, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C414u;
        goto label_16c414;
    }
    ctx->pc = 0x16C40Cu;
    {
        const bool branch_taken_0x16c40c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C40Cu;
        // 0x16c410: 0x8fa30264  lw          $v1, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c40c) {
            ctx->pc = 0x16C434u;
            goto label_16c434;
        }
    }
    ctx->pc = 0x16C414u;
label_16c414:
    // 0x16c414: 0x27deffff  addiu       $fp, $fp, -0x1
    ctx->pc = 0x16c414u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
label_16c418:
    // 0x16c418: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x16c418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_16c41c:
    // 0x16c41c: 0x600013  mtlo        $v1
    ctx->pc = 0x16c41cu;
    ctx->lo = GPR_U64(ctx, 3);
label_16c420:
    // 0x16c420: 0x73c21000  madd        $v0, $fp, $v0
    ctx->pc = 0x16c420u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16c424:
    // 0x16c424: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x16c424u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_16c428:
    // 0x16c428: 0xc4560000  lwc1        $f22, 0x0($v0)
    ctx->pc = 0x16c428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_16c42c:
    // 0x16c42c: 0x1000fef6  b           . + 4 + (-0x10A << 2)
label_16c430:
    if (ctx->pc == 0x16C430u) {
        ctx->pc = 0x16C430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C42Cu;
        // 0x16c430: 0xc4540004  lwc1        $f20, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C434u;
        goto label_16c434;
    }
    ctx->pc = 0x16C42Cu;
    {
        const bool branch_taken_0x16c42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C42Cu;
        // 0x16c430: 0xc4540004  lwc1        $f20, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c42c) {
            ctx->pc = 0x16C008u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16c008;
        }
    }
    ctx->pc = 0x16C434u;
label_16c434:
    // 0x16c434: 0x8fa4026c  lw          $a0, 0x26C($sp)
    ctx->pc = 0x16c434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 620)));
label_16c438:
    // 0x16c438: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
label_16c43c:
    if (ctx->pc == 0x16C43Cu) {
        ctx->pc = 0x16C43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C438u;
        // 0x16c43c: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C440u;
        goto label_16c440;
    }
    ctx->pc = 0x16C438u;
    {
        const bool branch_taken_0x16c438 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C438u;
        // 0x16c43c: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c438) {
            ctx->pc = 0x16C474u;
            goto label_16c474;
        }
    }
    ctx->pc = 0x16C440u;
label_16c440:
    // 0x16c440: 0xc44023e4  lwc1        $f0, 0x23E4($v0)
    ctx->pc = 0x16c440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 9188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16c444:
    // 0x16c444: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x16c444u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16c448:
    // 0x16c448: 0x0  nop
    ctx->pc = 0x16c448u;
    // NOP
label_16c44c:
    // 0x16c44c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_16c450:
    if (ctx->pc == 0x16C450u) {
        ctx->pc = 0x16C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C44Cu;
        // 0x16c450: 0x8fa302a0  lw          $v1, 0x2A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 672)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C454u;
        goto label_16c454;
    }
    ctx->pc = 0x16C44Cu;
    {
        const bool branch_taken_0x16c44c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C44Cu;
        // 0x16c450: 0x8fa302a0  lw          $v1, 0x2A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c44c) {
            ctx->pc = 0x16C474u;
            goto label_16c474;
        }
    }
    ctx->pc = 0x16C454u;
label_16c454:
    // 0x16c454: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x16c454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_16c458:
    // 0x16c458: 0x24427790  addiu       $v0, $v0, 0x7790
    ctx->pc = 0x16c458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
label_16c45c:
    // 0x16c45c: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x16c45cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
label_16c460:
    // 0x16c460: 0xe4550020  swc1        $f21, 0x20($v0)
    ctx->pc = 0x16c460u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
label_16c464:
    // 0x16c464: 0x7ba40280  lq          $a0, 0x280($sp)
    ctx->pc = 0x16c464u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 640)));
label_16c468:
    // 0x16c468: 0x7c440000  sq          $a0, 0x0($v0)
    ctx->pc = 0x16c468u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 4));
label_16c46c:
    // 0x16c46c: 0x7ba30290  lq          $v1, 0x290($sp)
    ctx->pc = 0x16c46cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 656)));
label_16c470:
    // 0x16c470: 0x7c430010  sq          $v1, 0x10($v0)
    ctx->pc = 0x16c470u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 3));
label_16c474:
    // 0x16c474: 0x8fa20260  lw          $v0, 0x260($sp)
    ctx->pc = 0x16c474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
label_16c478:
    // 0x16c478: 0x7bb00340  lq          $s0, 0x340($sp)
    ctx->pc = 0x16c478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 832)));
label_16c47c:
    // 0x16c47c: 0x7bb10330  lq          $s1, 0x330($sp)
    ctx->pc = 0x16c47cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 816)));
label_16c480:
    // 0x16c480: 0x7bb20320  lq          $s2, 0x320($sp)
    ctx->pc = 0x16c480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 800)));
label_16c484:
    // 0x16c484: 0x7bb30310  lq          $s3, 0x310($sp)
    ctx->pc = 0x16c484u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 784)));
label_16c488:
    // 0x16c488: 0x7bb40300  lq          $s4, 0x300($sp)
    ctx->pc = 0x16c488u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 768)));
label_16c48c:
    // 0x16c48c: 0x7bb502f0  lq          $s5, 0x2F0($sp)
    ctx->pc = 0x16c48cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 752)));
label_16c490:
    // 0x16c490: 0x7bb602e0  lq          $s6, 0x2E0($sp)
    ctx->pc = 0x16c490u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 736)));
label_16c494:
    // 0x16c494: 0x7bb702d0  lq          $s7, 0x2D0($sp)
    ctx->pc = 0x16c494u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 720)));
label_16c498:
    // 0x16c498: 0x7bbe02c0  lq          $fp, 0x2C0($sp)
    ctx->pc = 0x16c498u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 704)));
label_16c49c:
    // 0x16c49c: 0xdfbf02b0  ld          $ra, 0x2B0($sp)
    ctx->pc = 0x16c49cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 688)));
label_16c4a0:
    // 0x16c4a0: 0xc7bc0390  lwc1        $f28, 0x390($sp)
    ctx->pc = 0x16c4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 912)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
label_16c4a4:
    // 0x16c4a4: 0xc7bb0388  lwc1        $f27, 0x388($sp)
    ctx->pc = 0x16c4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 904)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
label_16c4a8:
    // 0x16c4a8: 0xc7ba0380  lwc1        $f26, 0x380($sp)
    ctx->pc = 0x16c4a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 896)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
label_16c4ac:
    // 0x16c4ac: 0xc7b90378  lwc1        $f25, 0x378($sp)
    ctx->pc = 0x16c4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 888)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_16c4b0:
    // 0x16c4b0: 0xc7b80370  lwc1        $f24, 0x370($sp)
    ctx->pc = 0x16c4b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 880)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_16c4b4:
    // 0x16c4b4: 0xc7b70368  lwc1        $f23, 0x368($sp)
    ctx->pc = 0x16c4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_16c4b8:
    // 0x16c4b8: 0xc7b60360  lwc1        $f22, 0x360($sp)
    ctx->pc = 0x16c4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_16c4bc:
    // 0x16c4bc: 0xc7b50358  lwc1        $f21, 0x358($sp)
    ctx->pc = 0x16c4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_16c4c0:
    // 0x16c4c0: 0xc7b40350  lwc1        $f20, 0x350($sp)
    ctx->pc = 0x16c4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 848)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_16c4c4:
    // 0x16c4c4: 0x3e00008  jr          $ra
label_16c4c8:
    if (ctx->pc == 0x16C4C8u) {
        ctx->pc = 0x16C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C4C4u;
        // 0x16c4c8: 0x27bd03a0  addiu       $sp, $sp, 0x3A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 928));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C4CCu;
        goto label_16c4cc;
    }
    ctx->pc = 0x16C4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C4C4u;
        // 0x16c4c8: 0x27bd03a0  addiu       $sp, $sp, 0x3A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 928));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C4CCu;
label_16c4cc:
    // 0x16c4cc: 0x0  nop
    ctx->pc = 0x16c4ccu;
    // NOP
label_16c4d0:
    // 0x16c4d0: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x16c4d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_16c4d4:
    // 0x16c4d4: 0x0  nop
    ctx->pc = 0x16c4d4u;
    // NOP
label_16c4d8:
    // 0x16c4d8: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x16c4d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_16c4dc:
    // 0x16c4dc: 0x0  nop
    ctx->pc = 0x16c4dcu;
    // NOP
label_16c4e0:
    // 0x16c4e0: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x16c4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
label_16c4e4:
    // 0x16c4e4: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x16c4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_16c4e8:
    // 0x16c4e8: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x16c4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
label_16c4ec:
    // 0x16c4ec: 0x2462f170  addiu       $v0, $v1, -0xE90
    ctx->pc = 0x16c4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963568));
label_16c4f0:
    // 0x16c4f0: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x16c4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
label_16c4f4:
    // 0x16c4f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16c4f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16c4f8:
    // 0x16c4f8: 0xe7b40170  swc1        $f20, 0x170($sp)
    ctx->pc = 0x16c4f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
label_16c4fc:
    // 0x16c4fc: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x16c4fcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16c500:
    // 0x16c500: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x16c500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
label_16c504:
    // 0x16c504: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x16c504u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_16c508:
    // 0x16c508: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x16c508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
label_16c50c:
    // 0x16c50c: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x16c50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
label_16c510:
    // 0x16c510: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x16c510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
label_16c514:
    // 0x16c514: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x16c514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
label_16c518:
    // 0x16c518: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x16c518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
label_16c51c:
    // 0x16c51c: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x16c51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
label_16c520:
    // 0x16c520: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x16c520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
label_16c524:
    // 0x16c524: 0xe7b50178  swc1        $f21, 0x178($sp)
    ctx->pc = 0x16c524u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
label_16c528:
    // 0x16c528: 0x7fa500c0  sq          $a1, 0xC0($sp)
    ctx->pc = 0x16c528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 5));
label_16c52c:
    // 0x16c52c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x16c52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_16c530:
    // 0x16c530: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x16c530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
label_16c534:
    // 0x16c534: 0x30440004  andi        $a0, $v0, 0x4
    ctx->pc = 0x16c534u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_16c538:
    // 0x16c538: 0xafa4007c  sw          $a0, 0x7C($sp)
    ctx->pc = 0x16c538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 4));
label_16c53c:
    // 0x16c53c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
label_16c540:
    if (ctx->pc == 0x16C540u) {
        ctx->pc = 0x16C540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C53Cu;
        // 0x16c540: 0x96340040  lhu         $s4, 0x40($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C544u;
        goto label_16c544;
    }
    ctx->pc = 0x16C53Cu;
    {
        const bool branch_taken_0x16c53c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C53Cu;
        // 0x16c540: 0x96340040  lhu         $s4, 0x40($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c53c) {
            ctx->pc = 0x16C54Cu;
            goto label_16c54c;
        }
    }
    ctx->pc = 0x16C544u;
label_16c544:
    // 0x16c544: 0x10000002  b           . + 4 + (0x2 << 2)
label_16c548:
    if (ctx->pc == 0x16C548u) {
        ctx->pc = 0x16C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C544u;
        // 0x16c548: 0x30570002  andi        $s7, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C54Cu;
        goto label_16c54c;
    }
    ctx->pc = 0x16C544u;
    {
        const bool branch_taken_0x16c544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C544u;
        // 0x16c548: 0x30570002  andi        $s7, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c544) {
            ctx->pc = 0x16C550u;
            goto label_16c550;
        }
    }
    ctx->pc = 0x16C54Cu;
label_16c54c:
    // 0x16c54c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x16c54cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16c550:
    // 0x16c550: 0x2462f170  addiu       $v0, $v1, -0xE90
    ctx->pc = 0x16c550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963568));
label_16c554:
    // 0x16c554: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x16c554u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_16c558:
    // 0x16c558: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x16c558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_16c55c:
    // 0x16c55c: 0xc49523e8  lwc1        $f21, 0x23E8($a0)
    ctx->pc = 0x16c55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 9192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_16c560:
    // 0x16c560: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x16c560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
label_16c564:
    // 0x16c564: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x16c564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
label_16c568:
    // 0x16c568: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x16c568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_16c56c:
    // 0x16c56c: 0x1e1840  sll         $v1, $fp, 1
    ctx->pc = 0x16c56cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 1));
label_16c570:
    // 0x16c570: 0xe45577b0  swc1        $f21, 0x77B0($v0)
    ctx->pc = 0x16c570u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 30640), bits); }
label_16c574:
    // 0x16c574: 0x7da821  addu        $s5, $v1, $sp
    ctx->pc = 0x16c574u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_16c578:
    // 0x16c578: 0x8e27000c  lw          $a3, 0xC($s1)
    ctx->pc = 0x16c578u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16c57c:
    // 0x16c57c: 0x1430c0  sll         $a2, $s4, 3
    ctx->pc = 0x16c57cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
label_16c580:
    // 0x16c580: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x16c580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_16c584:
    // 0x16c584: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x16c584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_16c588:
    // 0x16c588: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x16c588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_16c58c:
    // 0x16c58c: 0x14400058  bnez        $v0, . + 4 + (0x58 << 2)
label_16c590:
    if (ctx->pc == 0x16C590u) {
        ctx->pc = 0x16C590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C58Cu;
        // 0x16c590: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C594u;
        goto label_16c594;
    }
    ctx->pc = 0x16C58Cu;
    {
        const bool branch_taken_0x16c58c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C58Cu;
        // 0x16c590: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c58c) {
            ctx->pc = 0x16C6F0u;
            goto label_16c6f0;
        }
    }
    ctx->pc = 0x16C594u;
label_16c594:
    // 0x16c594: 0x41042  srl         $v0, $a0, 1
    ctx->pc = 0x16c594u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_16c598:
    // 0x16c598: 0x7ba500c0  lq          $a1, 0xC0($sp)
    ctx->pc = 0x16c598u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_16c59c:
    // 0x16c59c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x16c59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_16c5a0:
    // 0x16c5a0: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x16c5a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_16c5a4:
    // 0x16c5a4: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x16c5a4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_16c5a8:
    // 0x16c5a8: 0x700517c9  prot3w      $v0, $a1
    ctx->pc = 0x16c5a8u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 5)));
label_16c5ac:
    // 0x16c5ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x16c5acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_16c5b0:
    // 0x16c5b0: 0x70051789  pexew       $v0, $a1
    ctx->pc = 0x16c5b0u;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 5)));
label_16c5b4:
    // 0x16c5b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x16c5b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_16c5b8:
    // 0x16c5b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16c5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16c5bc:
    // 0x16c5bc: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
label_16c5c0:
    if (ctx->pc == 0x16C5C0u) {
        ctx->pc = 0x16C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5BCu;
        // 0x16c5c0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C5C4u;
        goto label_16c5c4;
    }
    ctx->pc = 0x16C5BCu;
    {
        const bool branch_taken_0x16c5bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5BCu;
        // 0x16c5c0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c5bc) {
            ctx->pc = 0x16C5F4u;
            goto label_16c5f4;
        }
    }
    ctx->pc = 0x16C5C4u;
label_16c5c4:
    // 0x16c5c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_16c5c8:
    if (ctx->pc == 0x16C5C8u) {
        ctx->pc = 0x16C5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5C4u;
        // 0x16c5c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C5CCu;
        goto label_16c5cc;
    }
    ctx->pc = 0x16C5C4u;
    {
        const bool branch_taken_0x16c5c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5C4u;
        // 0x16c5c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c5c4) {
            ctx->pc = 0x16C5DCu;
            goto label_16c5dc;
        }
    }
    ctx->pc = 0x16C5CCu;
label_16c5cc:
    // 0x16c5cc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_16c5d0:
    if (ctx->pc == 0x16C5D0u) {
        ctx->pc = 0x16C5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5CCu;
        // 0x16c5d0: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C5D4u;
        goto label_16c5d4;
    }
    ctx->pc = 0x16C5CCu;
    {
        const bool branch_taken_0x16c5cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5CCu;
        // 0x16c5d0: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c5cc) {
            ctx->pc = 0x16C5ECu;
            goto label_16c5ec;
        }
    }
    ctx->pc = 0x16C5D4u;
label_16c5d4:
    // 0x16c5d4: 0x10000011  b           . + 4 + (0x11 << 2)
label_16c5d8:
    if (ctx->pc == 0x16C5D8u) {
        ctx->pc = 0x16C5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5D4u;
        // 0x16c5d8: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C5DCu;
        goto label_16c5dc;
    }
    ctx->pc = 0x16C5D4u;
    {
        const bool branch_taken_0x16c5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5D4u;
        // 0x16c5d8: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c5d4) {
            ctx->pc = 0x16C61Cu;
            goto label_16c61c;
        }
    }
    ctx->pc = 0x16C5DCu;
label_16c5dc:
    // 0x16c5dc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_16c5e0:
    if (ctx->pc == 0x16C5E0u) {
        ctx->pc = 0x16C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5DCu;
        // 0x16c5e0: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C5E4u;
        goto label_16c5e4;
    }
    ctx->pc = 0x16C5DCu;
    {
        const bool branch_taken_0x16c5dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5DCu;
        // 0x16c5e0: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c5dc) {
            ctx->pc = 0x16C5F8u;
            goto label_16c5f8;
        }
    }
    ctx->pc = 0x16C5E4u;
label_16c5e4:
    // 0x16c5e4: 0x1000000d  b           . + 4 + (0xD << 2)
label_16c5e8:
    if (ctx->pc == 0x16C5E8u) {
        ctx->pc = 0x16C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5E4u;
        // 0x16c5e8: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C5ECu;
        goto label_16c5ec;
    }
    ctx->pc = 0x16C5E4u;
    {
        const bool branch_taken_0x16c5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5E4u;
        // 0x16c5e8: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c5e4) {
            ctx->pc = 0x16C61Cu;
            goto label_16c61c;
        }
    }
    ctx->pc = 0x16C5ECu;
label_16c5ec:
    // 0x16c5ec: 0x10000002  b           . + 4 + (0x2 << 2)
label_16c5f0:
    if (ctx->pc == 0x16C5F0u) {
        ctx->pc = 0x16C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5ECu;
        // 0x16c5f0: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C5F4u;
        goto label_16c5f4;
    }
    ctx->pc = 0x16C5ECu;
    {
        const bool branch_taken_0x16c5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5ECu;
        // 0x16c5f0: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c5ec) {
            ctx->pc = 0x16C5F8u;
            goto label_16c5f8;
        }
    }
    ctx->pc = 0x16C5F4u;
label_16c5f4:
    // 0x16c5f4: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x16c5f4u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_16c5f8:
    // 0x16c5f8: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x16c5f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16c5fc:
    // 0x16c5fc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x16c5fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16c600:
    // 0x16c600: 0x0  nop
    ctx->pc = 0x16c600u;
    // NOP
label_16c604:
    // 0x16c604: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_16c608:
    if (ctx->pc == 0x16C608u) {
        ctx->pc = 0x16C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C604u;
        // 0x16c608: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C60Cu;
        goto label_16c60c;
    }
    ctx->pc = 0x16C604u;
    {
        const bool branch_taken_0x16c604 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C604u;
        // 0x16c608: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c604) {
            ctx->pc = 0x16C614u;
            goto label_16c614;
        }
    }
    ctx->pc = 0x16C60Cu;
label_16c60c:
    // 0x16c60c: 0x10000002  b           . + 4 + (0x2 << 2)
label_16c610:
    if (ctx->pc == 0x16C610u) {
        ctx->pc = 0x16C610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C60Cu;
        // 0x16c610: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C614u;
        goto label_16c614;
    }
    ctx->pc = 0x16C60Cu;
    {
        const bool branch_taken_0x16c60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C60Cu;
        // 0x16c610: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c60c) {
            ctx->pc = 0x16C618u;
            goto label_16c618;
        }
    }
    ctx->pc = 0x16C614u;
label_16c614:
    // 0x16c614: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x16c614u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_16c618:
    // 0x16c618: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16c618u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_16c61c:
    // 0x16c61c: 0x26850001  addiu       $a1, $s4, 0x1
    ctx->pc = 0x16c61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_16c620:
    // 0x16c620: 0x14850017  bne         $a0, $a1, . + 4 + (0x17 << 2)
label_16c624:
    if (ctx->pc == 0x16C624u) {
        ctx->pc = 0x16C624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C620u;
        // 0x16c624: 0xe61821  addu        $v1, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C628u;
        goto label_16c628;
    }
    ctx->pc = 0x16C620u;
    {
        const bool branch_taken_0x16c620 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x16C624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C620u;
        // 0x16c624: 0xe61821  addu        $v1, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c620) {
            ctx->pc = 0x16C680u;
            goto label_16c680;
        }
    }
    ctx->pc = 0x16C628u;
label_16c628:
    // 0x16c628: 0x7ba500c0  lq          $a1, 0xC0($sp)
    ctx->pc = 0x16c628u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_16c62c:
    // 0x16c62c: 0x4406a000  mfc1        $a2, $f20
    ctx->pc = 0x16c62cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
label_16c630:
    // 0x16c630: 0x48a60800  qmtc2.ni    $a2, $vf1
    ctx->pc = 0x16c630u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
label_16c634:
    // 0x16c634: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x16c634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_16c638:
    // 0x16c638: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x16c638u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_16c63c:
    // 0x16c63c: 0x3042000c  andi        $v0, $v0, 0xC
    ctx->pc = 0x16c63cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
label_16c640:
    // 0x16c640: 0x0  nop
    ctx->pc = 0x16c640u;
    // NOP
label_16c644:
    // 0x16c644: 0x0  nop
    ctx->pc = 0x16c644u;
    // NOP
label_16c648:
    // 0x16c648: 0x0  nop
    ctx->pc = 0x16c648u;
    // NOP
label_16c64c:
    // 0x16c64c: 0x4580000  mtsab       $v0, 0x0
    ctx->pc = 0x16c64cu;
    ctx->sa = ((GPR_U32(ctx, 2) ^ (uint32_t)0) & 0xF) << 3;
label_16c650:
    // 0x16c650: 0x70a516e8  qfsrv       $v0, $a1, $a1
    ctx->pc = 0x16c650u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 5), GPR_VEC(ctx, 5), ctx->sa & 0x7F));
label_16c654:
    // 0x16c654: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x16c654u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_16c658:
    // 0x16c658: 0x4b011040  vaddx.x     $vf1, $vf2, $vf1x
    ctx->pc = 0x16c658u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_16c65c:
    // 0x16c65c: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x16c65cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_16c660:
    // 0x16c660: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x16c660u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
label_16c664:
    // 0x16c664: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x16c664u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_16c668:
    // 0x16c668: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x16c668u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16c66c:
    // 0x16c66c: 0x0  nop
    ctx->pc = 0x16c66cu;
    // NOP
label_16c670:
    // 0x16c670: 0x45010019  bc1t        . + 4 + (0x19 << 2)
label_16c674:
    if (ctx->pc == 0x16C674u) {
        ctx->pc = 0x16C674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C670u;
        // 0x16c674: 0x3082ffff  andi        $v0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C678u;
        goto label_16c678;
    }
    ctx->pc = 0x16C670u;
    {
        const bool branch_taken_0x16c670 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16C674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C670u;
        // 0x16c674: 0x3082ffff  andi        $v0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c670) {
            ctx->pc = 0x16C6D8u;
            goto label_16c6d8;
        }
    }
    ctx->pc = 0x16C678u;
label_16c678:
    // 0x16c678: 0x10000017  b           . + 4 + (0x17 << 2)
label_16c67c:
    if (ctx->pc == 0x16C67Cu) {
        ctx->pc = 0x16C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C678u;
        // 0x16c67c: 0x94620002  lhu         $v0, 0x2($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C680u;
        goto label_16c680;
    }
    ctx->pc = 0x16C678u;
    {
        const bool branch_taken_0x16c678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C678u;
        // 0x16c67c: 0x94620002  lhu         $v0, 0x2($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c678) {
            ctx->pc = 0x16C6D8u;
            goto label_16c6d8;
        }
    }
    ctx->pc = 0x16C680u;
label_16c680:
    // 0x16c680: 0x4406a000  mfc1        $a2, $f20
    ctx->pc = 0x16c680u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
label_16c684:
    // 0x16c684: 0x48a60800  qmtc2.ni    $a2, $vf1
    ctx->pc = 0x16c684u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
label_16c688:
    // 0x16c688: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x16c688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_16c68c:
    // 0x16c68c: 0x7ba600c0  lq          $a2, 0xC0($sp)
    ctx->pc = 0x16c68cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_16c690:
    // 0x16c690: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x16c690u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_16c694:
    // 0x16c694: 0x3042000c  andi        $v0, $v0, 0xC
    ctx->pc = 0x16c694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
label_16c698:
    // 0x16c698: 0x0  nop
    ctx->pc = 0x16c698u;
    // NOP
label_16c69c:
    // 0x16c69c: 0x0  nop
    ctx->pc = 0x16c69cu;
    // NOP
label_16c6a0:
    // 0x16c6a0: 0x0  nop
    ctx->pc = 0x16c6a0u;
    // NOP
label_16c6a4:
    // 0x16c6a4: 0x4580000  mtsab       $v0, 0x0
    ctx->pc = 0x16c6a4u;
    ctx->sa = ((GPR_U32(ctx, 2) ^ (uint32_t)0) & 0xF) << 3;
label_16c6a8:
    // 0x16c6a8: 0x70c616e8  qfsrv       $v0, $a2, $a2
    ctx->pc = 0x16c6a8u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 6), GPR_VEC(ctx, 6), ctx->sa & 0x7F));
label_16c6ac:
    // 0x16c6ac: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x16c6acu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_16c6b0:
    // 0x16c6b0: 0x4b011044  vsubx.x     $vf1, $vf2, $vf1x
    ctx->pc = 0x16c6b0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_16c6b4:
    // 0x16c6b4: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x16c6b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_16c6b8:
    // 0x16c6b8: 0x48260800  qmfc2.ni    $a2, $vf1
    ctx->pc = 0x16c6b8u;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[1]));
label_16c6bc:
    // 0x16c6bc: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x16c6bcu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_16c6c0:
    // 0x16c6c0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x16c6c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16c6c4:
    // 0x16c6c4: 0x0  nop
    ctx->pc = 0x16c6c4u;
    // NOP
label_16c6c8:
    // 0x16c6c8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_16c6cc:
    if (ctx->pc == 0x16C6CCu) {
        ctx->pc = 0x16C6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6C8u;
        // 0x16c6cc: 0x30a2ffff  andi        $v0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C6D0u;
        goto label_16c6d0;
    }
    ctx->pc = 0x16C6C8u;
    {
        const bool branch_taken_0x16c6c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16C6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6C8u;
        // 0x16c6cc: 0x30a2ffff  andi        $v0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c6c8) {
            ctx->pc = 0x16C6D8u;
            goto label_16c6d8;
        }
    }
    ctx->pc = 0x16C6D0u;
label_16c6d0:
    // 0x16c6d0: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x16c6d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_16c6d4:
    // 0x16c6d4: 0x0  nop
    ctx->pc = 0x16c6d4u;
    // NOP
label_16c6d8:
    // 0x16c6d8: 0x1082ffa7  beq         $a0, $v0, . + 4 + (-0x59 << 2)
label_16c6dc:
    if (ctx->pc == 0x16C6DCu) {
        ctx->pc = 0x16C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6D8u;
        // 0x16c6dc: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C6E0u;
        goto label_16c6e0;
    }
    ctx->pc = 0x16C6D8u;
    {
        const bool branch_taken_0x16c6d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x16C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6D8u;
        // 0x16c6dc: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c6d8) {
            ctx->pc = 0x16C578u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16c578;
        }
    }
    ctx->pc = 0x16C6E0u;
label_16c6e0:
    // 0x16c6e0: 0xa6a20000  sh          $v0, 0x0($s5)
    ctx->pc = 0x16c6e0u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 2));
label_16c6e4:
    // 0x16c6e4: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x16c6e4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_16c6e8:
    // 0x16c6e8: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
label_16c6ec:
    if (ctx->pc == 0x16C6ECu) {
        ctx->pc = 0x16C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6E8u;
        // 0x16c6ec: 0x26b50002  addiu       $s5, $s5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C6F0u;
        goto label_16c6f0;
    }
    ctx->pc = 0x16C6E8u;
    {
        const bool branch_taken_0x16c6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6E8u;
        // 0x16c6ec: 0x26b50002  addiu       $s5, $s5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c6e8) {
            ctx->pc = 0x16C578u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16c578;
        }
    }
    ctx->pc = 0x16C6F0u;
label_16c6f0:
    // 0x16c6f0: 0x10400095  beqz        $v0, . + 4 + (0x95 << 2)
label_16c6f4:
    if (ctx->pc == 0x16C6F4u) {
        ctx->pc = 0x16C6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6F0u;
        // 0x16c6f4: 0x94620004  lhu         $v0, 0x4($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C6F8u;
        goto label_16c6f8;
    }
    ctx->pc = 0x16C6F0u;
    {
        const bool branch_taken_0x16c6f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6F0u;
        // 0x16c6f4: 0x94620004  lhu         $v0, 0x4($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c6f0) {
            ctx->pc = 0x16C948u;
            goto label_16c948;
        }
    }
    ctx->pc = 0x16C6F8u;
label_16c6f8:
    // 0x16c6f8: 0x10400125  beqz        $v0, . + 4 + (0x125 << 2)
label_16c6fc:
    if (ctx->pc == 0x16C6FCu) {
        ctx->pc = 0x16C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6F8u;
        // 0x16c6fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C700u;
        goto label_16c700;
    }
    ctx->pc = 0x16C6F8u;
    {
        const bool branch_taken_0x16c6f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6F8u;
        // 0x16c6fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c6f8) {
            ctx->pc = 0x16CB90u;
            goto label_16cb90;
        }
    }
    ctx->pc = 0x16C700u;
label_16c700:
    // 0x16c700: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x16c700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16c704:
    // 0x16c704: 0x0  nop
    ctx->pc = 0x16c704u;
    // NOP
label_16c708:
    // 0x16c708: 0x1498c0  sll         $s3, $s4, 3
    ctx->pc = 0x16c708u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
label_16c70c:
    // 0x16c70c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x16c70cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
label_16c710:
    // 0x16c710: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x16c710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_16c714:
    // 0x16c714: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x16c714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_16c718:
    // 0x16c718: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x16c718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_16c71c:
    // 0x16c71c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x16c71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16c720:
    // 0x16c720: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x16c720u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_16c724:
    // 0x16c724: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x16c724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_16c728:
    // 0x16c728: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x16c728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_16c72c:
    // 0x16c72c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x16c72cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_16c730:
    // 0x16c730: 0x829021  addu        $s2, $a0, $v0
    ctx->pc = 0x16c730u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_16c734:
    // 0x16c734: 0x96460000  lhu         $a2, 0x0($s2)
    ctx->pc = 0x16c734u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_16c738:
    // 0x16c738: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x16c738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
label_16c73c:
    // 0x16c73c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_16c740:
    if (ctx->pc == 0x16C740u) {
        ctx->pc = 0x16C740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C73Cu;
        // 0x16c740: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C744u;
        goto label_16c744;
    }
    ctx->pc = 0x16C73Cu;
    {
        const bool branch_taken_0x16c73c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c73c) {
            ctx->pc = 0x16C740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C73Cu;
            // 0x16c740: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C758u;
            goto label_16c758;
        }
    }
    ctx->pc = 0x16C744u;
label_16c744:
    // 0x16c744: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x16c744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_16c748:
    // 0x16c748: 0x61042  srl         $v0, $a2, 1
    ctx->pc = 0x16c748u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
label_16c74c:
    // 0x16c74c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16c74cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16c750:
    // 0x16c750: 0x10000004  b           . + 4 + (0x4 << 2)
label_16c754:
    if (ctx->pc == 0x16C754u) {
        ctx->pc = 0x16C754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C750u;
        // 0x16c754: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C758u;
        goto label_16c758;
    }
    ctx->pc = 0x16C750u;
    {
        const bool branch_taken_0x16c750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C750u;
        // 0x16c754: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c750) {
            ctx->pc = 0x16C764u;
            goto label_16c764;
        }
    }
    ctx->pc = 0x16C758u;
label_16c758:
    // 0x16c758: 0x61042  srl         $v0, $a2, 1
    ctx->pc = 0x16c758u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
label_16c75c:
    // 0x16c75c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16c75cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16c760:
    // 0x16c760: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x16c760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_16c764:
    // 0x16c764: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16c764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16c768:
    // 0x16c768: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x16c768u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_16c76c:
    // 0x16c76c: 0x2107a  dsrl        $v0, $v0, 1
    ctx->pc = 0x16c76cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
label_16c770:
    // 0x16c770: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x16c770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_16c774:
    // 0x16c774: 0x5040006c  beql        $v0, $zero, . + 4 + (0x6C << 2)
label_16c778:
    if (ctx->pc == 0x16C778u) {
        ctx->pc = 0x16C778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C774u;
        // 0x16c778: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C77Cu;
        goto label_16c77c;
    }
    ctx->pc = 0x16C774u;
    {
        const bool branch_taken_0x16c774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c774) {
            ctx->pc = 0x16C778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C774u;
            // 0x16c778: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C928u;
            goto label_16c928;
        }
    }
    ctx->pc = 0x16C77Cu;
label_16c77c:
    // 0x16c77c: 0x30c30001  andi        $v1, $a2, 0x1
    ctx->pc = 0x16c77cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
label_16c780:
    // 0x16c780: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_16c784:
    if (ctx->pc == 0x16C784u) {
        ctx->pc = 0x16C784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C780u;
        // 0x16c784: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C788u;
        goto label_16c788;
    }
    ctx->pc = 0x16C780u;
    {
        const bool branch_taken_0x16c780 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C780u;
        // 0x16c784: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c780) {
            ctx->pc = 0x16C79Cu;
            goto label_16c79c;
        }
    }
    ctx->pc = 0x16C788u;
label_16c788:
    // 0x16c788: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16c788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16c78c:
    // 0x16c78c: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
label_16c790:
    if (ctx->pc == 0x16C790u) {
        ctx->pc = 0x16C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C78Cu;
        // 0x16c790: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C794u;
        goto label_16c794;
    }
    ctx->pc = 0x16C78Cu;
    {
        const bool branch_taken_0x16c78c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16c78c) {
            ctx->pc = 0x16C790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C78Cu;
            // 0x16c790: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C7D4u;
            goto label_16c7d4;
        }
    }
    ctx->pc = 0x16C794u;
label_16c794:
    // 0x16c794: 0x1000001c  b           . + 4 + (0x1C << 2)
label_16c798:
    if (ctx->pc == 0x16C798u) {
        ctx->pc = 0x16C79Cu;
        goto label_16c79c;
    }
    ctx->pc = 0x16C794u;
    {
        const bool branch_taken_0x16c794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c794) {
            ctx->pc = 0x16C808u;
            goto label_16c808;
        }
    }
    ctx->pc = 0x16C79Cu;
label_16c79c:
    // 0x16c79c: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x16c79cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
label_16c7a0:
    // 0x16c7a0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x16c7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_16c7a4:
    // 0x16c7a4: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x16c7a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_16c7a8:
    // 0x16c7a8: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x16c7a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
label_16c7ac:
    // 0x16c7ac: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x16c7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_16c7b0:
    // 0x16c7b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16c7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16c7b4:
    // 0x16c7b4: 0x7ba500c0  lq          $a1, 0xC0($sp)
    ctx->pc = 0x16c7b4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_16c7b8:
    // 0x16c7b8: 0x24e777a0  addiu       $a3, $a3, 0x77A0
    ctx->pc = 0x16c7b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30624));
label_16c7bc:
    // 0x16c7bc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x16c7bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_16c7c0:
    // 0x16c7c0: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x16c7c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_16c7c4:
    // 0x16c7c4: 0xc05b330  jal         func_16CCC0
label_16c7c8:
    if (ctx->pc == 0x16C7C8u) {
        ctx->pc = 0x16C7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7C4u;
        // 0x16c7c8: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C7CCu;
        goto label_16c7cc;
    }
    ctx->pc = 0x16C7C4u;
    SET_GPR_U32(ctx, 31, 0x16C7CCu);
    ctx->pc = 0x16C7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C7C4u;
    // 0x16c7c8: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CCC0u, 0x16C7C4u, 0x16C7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C7CCu;
label_16c7cc:
    // 0x16c7cc: 0x1000000e  b           . + 4 + (0xE << 2)
label_16c7d0:
    if (ctx->pc == 0x16C7D0u) {
        ctx->pc = 0x16C7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7CCu;
        // 0x16c7d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C7D4u;
        goto label_16c7d4;
    }
    ctx->pc = 0x16C7CCu;
    {
        const bool branch_taken_0x16c7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7CCu;
        // 0x16c7d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c7cc) {
            ctx->pc = 0x16C808u;
            goto label_16c808;
        }
    }
    ctx->pc = 0x16C7D4u;
label_16c7d4:
    // 0x16c7d4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x16c7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_16c7d8:
    // 0x16c7d8: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x16c7d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
label_16c7dc:
    // 0x16c7dc: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x16c7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_16c7e0:
    // 0x16c7e0: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x16c7e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_16c7e4:
    // 0x16c7e4: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x16c7e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
label_16c7e8:
    // 0x16c7e8: 0x7ba500c0  lq          $a1, 0xC0($sp)
    ctx->pc = 0x16c7e8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_16c7ec:
    // 0x16c7ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16c7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16c7f0:
    // 0x16c7f0: 0x24e777a0  addiu       $a3, $a3, 0x77A0
    ctx->pc = 0x16c7f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30624));
label_16c7f4:
    // 0x16c7f4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x16c7f4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_16c7f8:
    // 0x16c7f8: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x16c7f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_16c7fc:
    // 0x16c7fc: 0xc05b394  jal         func_16CE50
label_16c800:
    if (ctx->pc == 0x16C800u) {
        ctx->pc = 0x16C800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C7FCu;
        // 0x16c800: 0x663021  addu        $a2, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C804u;
        goto label_16c804;
    }
    ctx->pc = 0x16C7FCu;
    SET_GPR_U32(ctx, 31, 0x16C804u);
    ctx->pc = 0x16C800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C7FCu;
    // 0x16c800: 0x663021  addu        $a2, $v1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16CE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CE50u, 0x16C7FCu, 0x16C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C804u;
label_16c804:
    // 0x16c804: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16c808:
    // 0x16c808: 0x50800047  beql        $a0, $zero, . + 4 + (0x47 << 2)
label_16c80c:
    if (ctx->pc == 0x16C80Cu) {
        ctx->pc = 0x16C80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C808u;
        // 0x16c80c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C810u;
        goto label_16c810;
    }
    ctx->pc = 0x16C808u;
    {
        const bool branch_taken_0x16c808 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c808) {
            ctx->pc = 0x16C80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C808u;
            // 0x16c80c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C928u;
            goto label_16c928;
        }
    }
    ctx->pc = 0x16C810u;
label_16c810:
    // 0x16c810: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x16c810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16c814:
    // 0x16c814: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x16c814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_16c818:
    // 0x16c818: 0x244c7790  addiu       $t4, $v0, 0x7790
    ctx->pc = 0x16c818u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
label_16c81c:
    // 0x16c81c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x16c81cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_16c820:
    // 0x16c820: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x16c820u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_16c824:
    // 0x16c824: 0xd9810010  lqc2        $vf1, 0x10($t4)
    ctx->pc = 0x16c824u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 12), 16)));
label_16c828:
    // 0x16c828: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x16c828u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_16c82c:
    // 0x16c82c: 0xdba200c0  lqc2        $vf2, 0xC0($sp)
    ctx->pc = 0x16c82cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_16c830:
    // 0x16c830: 0x4be1106c  vsub.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x16c830u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_16c834:
    // 0x16c834: 0xf9810000  sqc2        $vf1, 0x0($t4)
    ctx->pc = 0x16c834u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_16c838:
    // 0x16c838: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x16c838u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_16c83c:
    // 0x16c83c: 0xe5800020  swc1        $f0, 0x20($t4)
    ctx->pc = 0x16c83cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 32), bits); }
label_16c840:
    // 0x16c840: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x16c840u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_16c844:
    // 0x16c844: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x16c844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_16c848:
    // 0x16c848: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_16c84c:
    if (ctx->pc == 0x16C84Cu) {
        ctx->pc = 0x16C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C848u;
        // 0x16c84c: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C850u;
        goto label_16c850;
    }
    ctx->pc = 0x16C848u;
    {
        const bool branch_taken_0x16c848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c848) {
            ctx->pc = 0x16C84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C848u;
            // 0x16c84c: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C8B8u;
            goto label_16c8b8;
        }
    }
    ctx->pc = 0x16C850u;
label_16c850:
    // 0x16c850: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x16c850u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
label_16c854:
    // 0x16c854: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x16c854u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_16c858:
    // 0x16c858: 0x4a1018  mult        $v0, $v0, $t2
    ctx->pc = 0x16c858u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16c85c:
    // 0x16c85c: 0x8e290024  lw          $t1, 0x24($s1)
    ctx->pc = 0x16c85cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_16c860:
    // 0x16c860: 0x8e26003c  lw          $a2, 0x3C($s1)
    ctx->pc = 0x16c860u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_16c864:
    // 0x16c864: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x16c864u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_16c868:
    // 0x16c868: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x16c868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_16c86c:
    // 0x16c86c: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x16c86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_16c870:
    // 0x16c870: 0x8c87f180  lw          $a3, -0xE80($a0)
    ctx->pc = 0x16c870u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963584)));
label_16c874:
    // 0x16c874: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x16c874u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16c878:
    // 0x16c878: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x16c878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_16c87c:
    // 0x16c87c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16c87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16c880:
    // 0x16c880: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x16c880u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_16c884:
    // 0x16c884: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x16c884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_16c888:
    // 0x16c888: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x16c888u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16c88c:
    // 0x16c88c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16c88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_16c890:
    // 0x16c890: 0xad83002c  sw          $v1, 0x2C($t4)
    ctx->pc = 0x16c890u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 44), GPR_U32(ctx, 3));
label_16c894:
    // 0x16c894: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x16c894u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_16c898:
    // 0x16c898: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x16c898u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_16c89c:
    // 0x16c89c: 0x4a1818  mult        $v1, $v0, $t2
    ctx->pc = 0x16c89cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_16c8a0:
    // 0x16c8a0: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x16c8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_16c8a4:
    // 0x16c8a4: 0x94460002  lhu         $a2, 0x2($v0)
    ctx->pc = 0x16c8a4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_16c8a8:
    // 0x16c8a8: 0xc05b468  jal         func_16D1A0
label_16c8ac:
    if (ctx->pc == 0x16C8ACu) {
        ctx->pc = 0x16C8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C8A8u;
        // 0x16c8ac: 0x30c60fff  andi        $a2, $a2, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C8B0u;
        goto label_16c8b0;
    }
    ctx->pc = 0x16C8A8u;
    SET_GPR_U32(ctx, 31, 0x16C8B0u);
    ctx->pc = 0x16C8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C8A8u;
    // 0x16c8ac: 0x30c60fff  andi        $a2, $a2, 0xFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4095);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D1A0u, 0x16C8A8u, 0x16C8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C8B0u;
label_16c8b0:
    // 0x16c8b0: 0x1000001d  b           . + 4 + (0x1D << 2)
label_16c8b4:
    if (ctx->pc == 0x16C8B4u) {
        ctx->pc = 0x16C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C8B0u;
        // 0x16c8b4: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C8B8u;
        goto label_16c8b8;
    }
    ctx->pc = 0x16C8B0u;
    {
        const bool branch_taken_0x16c8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C8B0u;
        // 0x16c8b4: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c8b0) {
            ctx->pc = 0x16C928u;
            goto label_16c928;
        }
    }
    ctx->pc = 0x16C8B8u;
label_16c8b8:
    // 0x16c8b8: 0x240b000c  addiu       $t3, $zero, 0xC
    ctx->pc = 0x16c8b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_16c8bc:
    // 0x16c8bc: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x16c8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
label_16c8c0:
    // 0x16c8c0: 0x8e2a0028  lw          $t2, 0x28($s1)
    ctx->pc = 0x16c8c0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_16c8c4:
    // 0x16c8c4: 0x6b1818  mult        $v1, $v1, $t3
    ctx->pc = 0x16c8c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_16c8c8:
    // 0x16c8c8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x16c8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_16c8cc:
    // 0x16c8cc: 0x8c47f180  lw          $a3, -0xE80($v0)
    ctx->pc = 0x16c8ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963584)));
label_16c8d0:
    // 0x16c8d0: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x16c8d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_16c8d4:
    // 0x16c8d4: 0x8e29003c  lw          $t1, 0x3C($s1)
    ctx->pc = 0x16c8d4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_16c8d8:
    // 0x16c8d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16c8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16c8dc:
    // 0x16c8dc: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x16c8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_16c8e0:
    // 0x16c8e0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x16c8e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16c8e4:
    // 0x16c8e4: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x16c8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_16c8e8:
    // 0x16c8e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x16c8e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_16c8ec:
    // 0x16c8ec: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x16c8ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_16c8f0:
    // 0x16c8f0: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x16c8f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_16c8f4:
    // 0x16c8f4: 0x491018  mult        $v0, $v0, $t1
    ctx->pc = 0x16c8f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16c8f8:
    // 0x16c8f8: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x16c8f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_16c8fc:
    // 0x16c8fc: 0xad86002c  sw          $a2, 0x2C($t4)
    ctx->pc = 0x16c8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 44), GPR_U32(ctx, 6));
label_16c900:
    // 0x16c900: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x16c900u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_16c904:
    // 0x16c904: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x16c904u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_16c908:
    // 0x16c908: 0x4b1818  mult        $v1, $v0, $t3
    ctx->pc = 0x16c908u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_16c90c:
    // 0x16c90c: 0x6a1021  addu        $v0, $v1, $t2
    ctx->pc = 0x16c90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
label_16c910:
    // 0x16c910: 0x94460002  lhu         $a2, 0x2($v0)
    ctx->pc = 0x16c910u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_16c914:
    // 0x16c914: 0xc05b468  jal         func_16D1A0
label_16c918:
    if (ctx->pc == 0x16C918u) {
        ctx->pc = 0x16C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C914u;
        // 0x16c918: 0x30c60fff  andi        $a2, $a2, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C91Cu;
        goto label_16c91c;
    }
    ctx->pc = 0x16C914u;
    SET_GPR_U32(ctx, 31, 0x16C91Cu);
    ctx->pc = 0x16C918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C914u;
    // 0x16c918: 0x30c60fff  andi        $a2, $a2, 0xFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4095);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D1A0u, 0x16C914u, 0x16C91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C91Cu;
label_16c91c:
    // 0x16c91c: 0x10000003  b           . + 4 + (0x3 << 2)
label_16c920:
    if (ctx->pc == 0x16C920u) {
        ctx->pc = 0x16C920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C91Cu;
        // 0x16c920: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C924u;
        goto label_16c924;
    }
    ctx->pc = 0x16C91Cu;
    {
        const bool branch_taken_0x16c91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C91Cu;
        // 0x16c920: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c91c) {
            ctx->pc = 0x16C92Cu;
            goto label_16c92c;
        }
    }
    ctx->pc = 0x16C924u;
label_16c924:
    // 0x16c924: 0x0  nop
    ctx->pc = 0x16c924u;
    // NOP
label_16c928:
    // 0x16c928: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x16c928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_16c92c:
    // 0x16c92c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x16c92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_16c930:
    // 0x16c930: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x16c930u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_16c934:
    // 0x16c934: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x16c934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_16c938:
    // 0x16c938: 0x5440ff73  bnel        $v0, $zero, . + 4 + (-0x8D << 2)
label_16c93c:
    if (ctx->pc == 0x16C93Cu) {
        ctx->pc = 0x16C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C938u;
        // 0x16c93c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C940u;
        goto label_16c940;
    }
    ctx->pc = 0x16C938u;
    {
        const bool branch_taken_0x16c938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c938) {
            ctx->pc = 0x16C93Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C938u;
            // 0x16c93c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C708u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16c708;
        }
    }
    ctx->pc = 0x16C940u;
label_16c940:
    // 0x16c940: 0x10000093  b           . + 4 + (0x93 << 2)
label_16c944:
    if (ctx->pc == 0x16C944u) {
        ctx->pc = 0x16C948u;
        goto label_16c948;
    }
    ctx->pc = 0x16C940u;
    {
        const bool branch_taken_0x16c940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c940) {
            ctx->pc = 0x16CB90u;
            goto label_16cb90;
        }
    }
    ctx->pc = 0x16C948u;
label_16c948:
    // 0x16c948: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
label_16c94c:
    if (ctx->pc == 0x16C94Cu) {
        ctx->pc = 0x16C94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C948u;
        // 0x16c94c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C950u;
        goto label_16c950;
    }
    ctx->pc = 0x16C948u;
    {
        const bool branch_taken_0x16c948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C948u;
        // 0x16c94c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c948) {
            ctx->pc = 0x16CB90u;
            goto label_16cb90;
        }
    }
    ctx->pc = 0x16C950u;
label_16c950:
    // 0x16c950: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x16c950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16c954:
    // 0x16c954: 0x0  nop
    ctx->pc = 0x16c954u;
    // NOP
label_16c958:
    // 0x16c958: 0x14b0c0  sll         $s6, $s4, 3
    ctx->pc = 0x16c958u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
label_16c95c:
    // 0x16c95c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x16c95cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
label_16c960:
    // 0x16c960: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x16c960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_16c964:
    // 0x16c964: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x16c964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_16c968:
    // 0x16c968: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x16c968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_16c96c:
    // 0x16c96c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x16c96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16c970:
    // 0x16c970: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x16c970u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_16c974:
    // 0x16c974: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x16c974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_16c978:
    // 0x16c978: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x16c978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_16c97c:
    // 0x16c97c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x16c97cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_16c980:
    // 0x16c980: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x16c980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_16c984:
    // 0x16c984: 0x94840000  lhu         $a0, 0x0($a0)
    ctx->pc = 0x16c984u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_16c988:
    // 0x16c988: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x16c988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_16c98c:
    // 0x16c98c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_16c990:
    if (ctx->pc == 0x16C990u) {
        ctx->pc = 0x16C990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C98Cu;
        // 0x16c990: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C994u;
        goto label_16c994;
    }
    ctx->pc = 0x16C98Cu;
    {
        const bool branch_taken_0x16c98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c98c) {
            ctx->pc = 0x16C990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C98Cu;
            // 0x16c990: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C9A8u;
            goto label_16c9a8;
        }
    }
    ctx->pc = 0x16C994u;
label_16c994:
    // 0x16c994: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x16c994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_16c998:
    // 0x16c998: 0x41042  srl         $v0, $a0, 1
    ctx->pc = 0x16c998u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_16c99c:
    // 0x16c99c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16c99cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16c9a0:
    // 0x16c9a0: 0x10000004  b           . + 4 + (0x4 << 2)
label_16c9a4:
    if (ctx->pc == 0x16C9A4u) {
        ctx->pc = 0x16C9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C9A0u;
        // 0x16c9a4: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C9A8u;
        goto label_16c9a8;
    }
    ctx->pc = 0x16C9A0u;
    {
        const bool branch_taken_0x16c9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C9A0u;
        // 0x16c9a4: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c9a0) {
            ctx->pc = 0x16C9B4u;
            goto label_16c9b4;
        }
    }
    ctx->pc = 0x16C9A8u;
label_16c9a8:
    // 0x16c9a8: 0x41042  srl         $v0, $a0, 1
    ctx->pc = 0x16c9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_16c9ac:
    // 0x16c9ac: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16c9acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16c9b0:
    // 0x16c9b0: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x16c9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_16c9b4:
    // 0x16c9b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16c9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16c9b8:
    // 0x16c9b8: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x16c9b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_16c9bc:
    // 0x16c9bc: 0x2107a  dsrl        $v0, $v0, 1
    ctx->pc = 0x16c9bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
label_16c9c0:
    // 0x16c9c0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x16c9c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_16c9c4:
    // 0x16c9c4: 0x5440006c  bnel        $v0, $zero, . + 4 + (0x6C << 2)
label_16c9c8:
    if (ctx->pc == 0x16C9C8u) {
        ctx->pc = 0x16C9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C9C4u;
        // 0x16c9c8: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C9CCu;
        goto label_16c9cc;
    }
    ctx->pc = 0x16C9C4u;
    {
        const bool branch_taken_0x16c9c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c9c4) {
            ctx->pc = 0x16C9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C9C4u;
            // 0x16c9c8: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16CB78u;
            goto label_16cb78;
        }
    }
    ctx->pc = 0x16C9CCu;
label_16c9cc:
    // 0x16c9cc: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x16c9ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_16c9d0:
    // 0x16c9d0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_16c9d4:
    if (ctx->pc == 0x16C9D4u) {
        ctx->pc = 0x16C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C9D0u;
        // 0x16c9d4: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C9D8u;
        goto label_16c9d8;
    }
    ctx->pc = 0x16C9D0u;
    {
        const bool branch_taken_0x16c9d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c9d0) {
            ctx->pc = 0x16C9D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C9D0u;
            // 0x16c9d4: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C9ECu;
            goto label_16c9ec;
        }
    }
    ctx->pc = 0x16C9D8u;
label_16c9d8:
    // 0x16c9d8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x16c9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_16c9dc:
    // 0x16c9dc: 0x41042  srl         $v0, $a0, 1
    ctx->pc = 0x16c9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_16c9e0:
    // 0x16c9e0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16c9e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16c9e4:
    // 0x16c9e4: 0x10000004  b           . + 4 + (0x4 << 2)
label_16c9e8:
    if (ctx->pc == 0x16C9E8u) {
        ctx->pc = 0x16C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C9E4u;
        // 0x16c9e8: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C9ECu;
        goto label_16c9ec;
    }
    ctx->pc = 0x16C9E4u;
    {
        const bool branch_taken_0x16c9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C9E4u;
        // 0x16c9e8: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c9e4) {
            ctx->pc = 0x16C9F8u;
            goto label_16c9f8;
        }
    }
    ctx->pc = 0x16C9ECu;
label_16c9ec:
    // 0x16c9ec: 0x41042  srl         $v0, $a0, 1
    ctx->pc = 0x16c9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_16c9f0:
    // 0x16c9f0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16c9f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16c9f4:
    // 0x16c9f4: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x16c9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_16c9f8:
    // 0x16c9f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16c9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16c9fc:
    // 0x16c9fc: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x16c9fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_16ca00:
    // 0x16ca00: 0x30450fff  andi        $a1, $v0, 0xFFF
    ctx->pc = 0x16ca00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_16ca04:
    // 0x16ca04: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x16ca04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_16ca08:
    // 0x16ca08: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x16ca08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_16ca0c:
    // 0x16ca0c: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x16ca0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_16ca10:
    // 0x16ca10: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x16ca10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_16ca14:
    // 0x16ca14: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
label_16ca18:
    if (ctx->pc == 0x16CA18u) {
        ctx->pc = 0x16CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA14u;
        // 0x16ca18: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CA1Cu;
        goto label_16ca1c;
    }
    ctx->pc = 0x16CA14u;
    {
        const bool branch_taken_0x16ca14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA14u;
        // 0x16ca18: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ca14) {
            ctx->pc = 0x16CA40u;
            goto label_16ca40;
        }
    }
    ctx->pc = 0x16CA1Cu;
label_16ca1c:
    // 0x16ca1c: 0x8c42bcfc  lw          $v0, -0x4304($v0)
    ctx->pc = 0x16ca1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950140)));
label_16ca20:
    // 0x16ca20: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x16ca20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_16ca24:
    // 0x16ca24: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x16ca24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_16ca28:
    // 0x16ca28: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x16ca28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16ca2c:
    // 0x16ca2c: 0x8c63f174  lw          $v1, -0xE8C($v1)
    ctx->pc = 0x16ca2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963572)));
label_16ca30:
    // 0x16ca30: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x16ca30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_16ca34:
    // 0x16ca34: 0x54400050  bnel        $v0, $zero, . + 4 + (0x50 << 2)
label_16ca38:
    if (ctx->pc == 0x16CA38u) {
        ctx->pc = 0x16CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA34u;
        // 0x16ca38: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CA3Cu;
        goto label_16ca3c;
    }
    ctx->pc = 0x16CA34u;
    {
        const bool branch_taken_0x16ca34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16ca34) {
            ctx->pc = 0x16CA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16CA34u;
            // 0x16ca38: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16CB78u;
            goto label_16cb78;
        }
    }
    ctx->pc = 0x16CA3Cu;
label_16ca3c:
    // 0x16ca3c: 0x0  nop
    ctx->pc = 0x16ca3cu;
    // NOP
label_16ca40:
    // 0x16ca40: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x16ca40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_16ca44:
    // 0x16ca44: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_16ca48:
    if (ctx->pc == 0x16CA48u) {
        ctx->pc = 0x16CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA44u;
        // 0x16ca48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CA4Cu;
        goto label_16ca4c;
    }
    ctx->pc = 0x16CA44u;
    {
        const bool branch_taken_0x16ca44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA44u;
        // 0x16ca48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ca44) {
            ctx->pc = 0x16CA60u;
            goto label_16ca60;
        }
    }
    ctx->pc = 0x16CA4Cu;
label_16ca4c:
    // 0x16ca4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16ca4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16ca50:
    // 0x16ca50: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_16ca54:
    if (ctx->pc == 0x16CA54u) {
        ctx->pc = 0x16CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA50u;
        // 0x16ca54: 0x3086ffff  andi        $a2, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CA58u;
        goto label_16ca58;
    }
    ctx->pc = 0x16CA50u;
    {
        const bool branch_taken_0x16ca50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA50u;
        // 0x16ca54: 0x3086ffff  andi        $a2, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ca50) {
            ctx->pc = 0x16CA98u;
            goto label_16ca98;
        }
    }
    ctx->pc = 0x16CA58u;
label_16ca58:
    // 0x16ca58: 0x1000001c  b           . + 4 + (0x1C << 2)
label_16ca5c:
    if (ctx->pc == 0x16CA5Cu) {
        ctx->pc = 0x16CA60u;
        goto label_16ca60;
    }
    ctx->pc = 0x16CA58u;
    {
        const bool branch_taken_0x16ca58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ca58) {
            ctx->pc = 0x16CACCu;
            goto label_16cacc;
        }
    }
    ctx->pc = 0x16CA60u;
label_16ca60:
    // 0x16ca60: 0x43042  srl         $a2, $a0, 1
    ctx->pc = 0x16ca60u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_16ca64:
    // 0x16ca64: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x16ca64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_16ca68:
    // 0x16ca68: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x16ca68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_16ca6c:
    // 0x16ca6c: 0x7ba500c0  lq          $a1, 0xC0($sp)
    ctx->pc = 0x16ca6cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_16ca70:
    // 0x16ca70: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x16ca70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_16ca74:
    // 0x16ca74: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x16ca74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
label_16ca78:
    // 0x16ca78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16ca78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16ca7c:
    // 0x16ca7c: 0x24e777a0  addiu       $a3, $a3, 0x77A0
    ctx->pc = 0x16ca7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30624));
label_16ca80:
    // 0x16ca80: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x16ca80u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_16ca84:
    // 0x16ca84: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x16ca84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_16ca88:
    // 0x16ca88: 0xc05b330  jal         func_16CCC0
label_16ca8c:
    if (ctx->pc == 0x16CA8Cu) {
        ctx->pc = 0x16CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA88u;
        // 0x16ca8c: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CA90u;
        goto label_16ca90;
    }
    ctx->pc = 0x16CA88u;
    SET_GPR_U32(ctx, 31, 0x16CA90u);
    ctx->pc = 0x16CA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CA88u;
    // 0x16ca8c: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CCC0u, 0x16CA88u, 0x16CA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA90u;
label_16ca90:
    // 0x16ca90: 0x1000000e  b           . + 4 + (0xE << 2)
label_16ca94:
    if (ctx->pc == 0x16CA94u) {
        ctx->pc = 0x16CA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA90u;
        // 0x16ca94: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CA98u;
        goto label_16ca98;
    }
    ctx->pc = 0x16CA90u;
    {
        const bool branch_taken_0x16ca90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA90u;
        // 0x16ca94: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ca90) {
            ctx->pc = 0x16CACCu;
            goto label_16cacc;
        }
    }
    ctx->pc = 0x16CA98u;
label_16ca98:
    // 0x16ca98: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x16ca98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_16ca9c:
    // 0x16ca9c: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x16ca9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
label_16caa0:
    // 0x16caa0: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x16caa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_16caa4:
    // 0x16caa4: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x16caa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_16caa8:
    // 0x16caa8: 0x7ba500c0  lq          $a1, 0xC0($sp)
    ctx->pc = 0x16caa8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_16caac:
    // 0x16caac: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x16caacu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
label_16cab0:
    // 0x16cab0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16cab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16cab4:
    // 0x16cab4: 0x24e777a0  addiu       $a3, $a3, 0x77A0
    ctx->pc = 0x16cab4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30624));
label_16cab8:
    // 0x16cab8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x16cab8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_16cabc:
    // 0x16cabc: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x16cabcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_16cac0:
    // 0x16cac0: 0xc05b394  jal         func_16CE50
label_16cac4:
    if (ctx->pc == 0x16CAC4u) {
        ctx->pc = 0x16CAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CAC0u;
        // 0x16cac4: 0x663021  addu        $a2, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CAC8u;
        goto label_16cac8;
    }
    ctx->pc = 0x16CAC0u;
    SET_GPR_U32(ctx, 31, 0x16CAC8u);
    ctx->pc = 0x16CAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CAC0u;
    // 0x16cac4: 0x663021  addu        $a2, $v1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16CE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CE50u, 0x16CAC0u, 0x16CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CAC8u;
label_16cac8:
    // 0x16cac8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16cac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16cacc:
    // 0x16cacc: 0x10a00029  beqz        $a1, . + 4 + (0x29 << 2)
label_16cad0:
    if (ctx->pc == 0x16CAD0u) {
        ctx->pc = 0x16CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CACCu;
        // 0x16cad0: 0xc7a00074  lwc1        $f0, 0x74($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CAD4u;
        goto label_16cad4;
    }
    ctx->pc = 0x16CACCu;
    {
        const bool branch_taken_0x16cacc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CACCu;
        // 0x16cad0: 0xc7a00074  lwc1        $f0, 0x74($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cacc) {
            ctx->pc = 0x16CB74u;
            goto label_16cb74;
        }
    }
    ctx->pc = 0x16CAD4u;
label_16cad4:
    // 0x16cad4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x16cad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_16cad8:
    // 0x16cad8: 0x24507790  addiu       $s0, $v0, 0x7790
    ctx->pc = 0x16cad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
label_16cadc:
    // 0x16cadc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x16cadcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_16cae0:
    // 0x16cae0: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x16cae0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_16cae4:
    // 0x16cae4: 0xda010010  lqc2        $vf1, 0x10($s0)
    ctx->pc = 0x16cae4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
label_16cae8:
    // 0x16cae8: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x16cae8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_16caec:
    // 0x16caec: 0xdba200c0  lqc2        $vf2, 0xC0($sp)
    ctx->pc = 0x16caecu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_16caf0:
    // 0x16caf0: 0x4be1106c  vsub.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x16caf0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_16caf4:
    // 0x16caf4: 0xfa010000  sqc2        $vf1, 0x0($s0)
    ctx->pc = 0x16caf4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_16caf8:
    // 0x16caf8: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x16caf8u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_16cafc:
    // 0x16cafc: 0xae12002c  sw          $s2, 0x2C($s0)
    ctx->pc = 0x16cafcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 18));
label_16cb00:
    // 0x16cb00: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x16cb00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_16cb04:
    // 0x16cb04: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x16cb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_16cb08:
    // 0x16cb08: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_16cb0c:
    if (ctx->pc == 0x16CB0Cu) {
        ctx->pc = 0x16CB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB08u;
        // 0x16cb0c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CB10u;
        goto label_16cb10;
    }
    ctx->pc = 0x16CB08u;
    {
        const bool branch_taken_0x16cb08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB08u;
        // 0x16cb0c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cb08) {
            ctx->pc = 0x16CB38u;
            goto label_16cb38;
        }
    }
    ctx->pc = 0x16CB10u;
label_16cb10:
    // 0x16cb10: 0x8c42f178  lw          $v0, -0xE88($v0)
    ctx->pc = 0x16cb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963576)));
label_16cb14:
    // 0x16cb14: 0x40f809  jalr        $v0
label_16cb18:
    if (ctx->pc == 0x16CB18u) {
        ctx->pc = 0x16CB1Cu;
        goto label_16cb1c;
    }
    ctx->pc = 0x16CB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16CB1Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CB14u, 0x16CB1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16CB1Cu;
label_16cb1c:
    // 0x16cb1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x16cb1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16cb20:
    // 0x16cb20: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x16cb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_16cb24:
    // 0x16cb24: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
label_16cb28:
    if (ctx->pc == 0x16CB28u) {
        ctx->pc = 0x16CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB24u;
        // 0x16cb28: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CB2Cu;
        goto label_16cb2c;
    }
    ctx->pc = 0x16CB24u;
    {
        const bool branch_taken_0x16cb24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB24u;
        // 0x16cb28: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cb24) {
            ctx->pc = 0x16CB74u;
            goto label_16cb74;
        }
    }
    ctx->pc = 0x16CB2Cu;
label_16cb2c:
    // 0x16cb2c: 0x5062002e  beql        $v1, $v0, . + 4 + (0x2E << 2)
label_16cb30:
    if (ctx->pc == 0x16CB30u) {
        ctx->pc = 0x16CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB2Cu;
        // 0x16cb30: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CB34u;
        goto label_16cb34;
    }
    ctx->pc = 0x16CB2Cu;
    {
        const bool branch_taken_0x16cb2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16cb2c) {
            ctx->pc = 0x16CB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16CB2Cu;
            // 0x16cb30: 0x7bb00160  lq          $s0, 0x160($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16CBE8u;
            goto label_16cbe8;
        }
    }
    ctx->pc = 0x16CB34u;
label_16cb34:
    // 0x16cb34: 0x0  nop
    ctx->pc = 0x16cb34u;
    // NOP
label_16cb38:
    // 0x16cb38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16cb38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16cb3c:
    // 0x16cb3c: 0x12e0000d  beqz        $s7, . + 4 + (0xD << 2)
label_16cb40:
    if (ctx->pc == 0x16CB40u) {
        ctx->pc = 0x16CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB3Cu;
        // 0x16cb40: 0xafa30078  sw          $v1, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CB44u;
        goto label_16cb44;
    }
    ctx->pc = 0x16CB3Cu;
    {
        const bool branch_taken_0x16cb3c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB3Cu;
        // 0x16cb40: 0xafa30078  sw          $v1, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cb3c) {
            ctx->pc = 0x16CB74u;
            goto label_16cb74;
        }
    }
    ctx->pc = 0x16CB44u;
label_16cb44:
    // 0x16cb44: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x16cb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16cb48:
    // 0x16cb48: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x16cb48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16cb4c:
    // 0x16cb4c: 0x0  nop
    ctx->pc = 0x16cb4cu;
    // NOP
label_16cb50:
    // 0x16cb50: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
label_16cb54:
    if (ctx->pc == 0x16CB54u) {
        ctx->pc = 0x16CB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB50u;
        // 0x16cb54: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CB58u;
        goto label_16cb58;
    }
    ctx->pc = 0x16CB50u;
    {
        const bool branch_taken_0x16cb50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16cb50) {
            ctx->pc = 0x16CB54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16CB50u;
            // 0x16cb54: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16CB78u;
            goto label_16cb78;
        }
    }
    ctx->pc = 0x16CB58u;
label_16cb58:
    // 0x16cb58: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x16cb58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_16cb5c:
    // 0x16cb5c: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x16cb5cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_16cb60:
    // 0x16cb60: 0xafa400b0  sw          $a0, 0xB0($sp)
    ctx->pc = 0x16cb60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 4));
label_16cb64:
    // 0x16cb64: 0x7a050000  lq          $a1, 0x0($s0)
    ctx->pc = 0x16cb64u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_16cb68:
    // 0x16cb68: 0x7fa50090  sq          $a1, 0x90($sp)
    ctx->pc = 0x16cb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 5));
label_16cb6c:
    // 0x16cb6c: 0x7a100010  lq          $s0, 0x10($s0)
    ctx->pc = 0x16cb6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 16), 16)));
label_16cb70:
    // 0x16cb70: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x16cb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_16cb74:
    // 0x16cb74: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x16cb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16cb78:
    // 0x16cb78: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x16cb78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_16cb7c:
    // 0x16cb7c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x16cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_16cb80:
    // 0x16cb80: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x16cb80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_16cb84:
    // 0x16cb84: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x16cb84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_16cb88:
    // 0x16cb88: 0x5440ff73  bnel        $v0, $zero, . + 4 + (-0x8D << 2)
label_16cb8c:
    if (ctx->pc == 0x16CB8Cu) {
        ctx->pc = 0x16CB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB88u;
        // 0x16cb8c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CB90u;
        goto label_16cb90;
    }
    ctx->pc = 0x16CB88u;
    {
        const bool branch_taken_0x16cb88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16cb88) {
            ctx->pc = 0x16CB8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16CB88u;
            // 0x16cb8c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C958u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16c958;
        }
    }
    ctx->pc = 0x16CB90u;
label_16cb90:
    // 0x16cb90: 0x13c00004  beqz        $fp, . + 4 + (0x4 << 2)
label_16cb94:
    if (ctx->pc == 0x16CB94u) {
        ctx->pc = 0x16CB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB90u;
        // 0x16cb94: 0x26b5fffe  addiu       $s5, $s5, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CB98u;
        goto label_16cb98;
    }
    ctx->pc = 0x16CB90u;
    {
        const bool branch_taken_0x16cb90 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB90u;
        // 0x16cb94: 0x26b5fffe  addiu       $s5, $s5, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cb90) {
            ctx->pc = 0x16CBA4u;
            goto label_16cba4;
        }
    }
    ctx->pc = 0x16CB98u;
label_16cb98:
    // 0x16cb98: 0x27deffff  addiu       $fp, $fp, -0x1
    ctx->pc = 0x16cb98u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
label_16cb9c:
    // 0x16cb9c: 0x1000fe76  b           . + 4 + (-0x18A << 2)
label_16cba0:
    if (ctx->pc == 0x16CBA0u) {
        ctx->pc = 0x16CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB9Cu;
        // 0x16cba0: 0x96b40000  lhu         $s4, 0x0($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CBA4u;
        goto label_16cba4;
    }
    ctx->pc = 0x16CB9Cu;
    {
        const bool branch_taken_0x16cb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB9Cu;
        // 0x16cba0: 0x96b40000  lhu         $s4, 0x0($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cb9c) {
            ctx->pc = 0x16C578u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16c578;
        }
    }
    ctx->pc = 0x16CBA4u;
label_16cba4:
    // 0x16cba4: 0x12e0000e  beqz        $s7, . + 4 + (0xE << 2)
label_16cba8:
    if (ctx->pc == 0x16CBA8u) {
        ctx->pc = 0x16CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CBA4u;
        // 0x16cba8: 0x3c06002b  lui         $a2, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CBACu;
        goto label_16cbac;
    }
    ctx->pc = 0x16CBA4u;
    {
        const bool branch_taken_0x16cba4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CBA4u;
        // 0x16cba8: 0x3c06002b  lui         $a2, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cba4) {
            ctx->pc = 0x16CBE0u;
            goto label_16cbe0;
        }
    }
    ctx->pc = 0x16CBACu;
label_16cbac:
    // 0x16cbac: 0xc4c023e8  lwc1        $f0, 0x23E8($a2)
    ctx->pc = 0x16cbacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 9192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16cbb0:
    // 0x16cbb0: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x16cbb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16cbb4:
    // 0x16cbb4: 0x0  nop
    ctx->pc = 0x16cbb4u;
    // NOP
label_16cbb8:
    // 0x16cbb8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_16cbbc:
    if (ctx->pc == 0x16CBBCu) {
        ctx->pc = 0x16CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CBB8u;
        // 0x16cbbc: 0x8fa300b0  lw          $v1, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CBC0u;
        goto label_16cbc0;
    }
    ctx->pc = 0x16CBB8u;
    {
        const bool branch_taken_0x16cbb8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CBB8u;
        // 0x16cbbc: 0x8fa300b0  lw          $v1, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cbb8) {
            ctx->pc = 0x16CBE0u;
            goto label_16cbe0;
        }
    }
    ctx->pc = 0x16CBC0u;
label_16cbc0:
    // 0x16cbc0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x16cbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_16cbc4:
    // 0x16cbc4: 0x24427790  addiu       $v0, $v0, 0x7790
    ctx->pc = 0x16cbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
label_16cbc8:
    // 0x16cbc8: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x16cbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
label_16cbcc:
    // 0x16cbcc: 0xe4550020  swc1        $f21, 0x20($v0)
    ctx->pc = 0x16cbccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
label_16cbd0:
    // 0x16cbd0: 0x7ba40090  lq          $a0, 0x90($sp)
    ctx->pc = 0x16cbd0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_16cbd4:
    // 0x16cbd4: 0x7c440000  sq          $a0, 0x0($v0)
    ctx->pc = 0x16cbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 4));
label_16cbd8:
    // 0x16cbd8: 0x7ba500a0  lq          $a1, 0xA0($sp)
    ctx->pc = 0x16cbd8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_16cbdc:
    // 0x16cbdc: 0x7c450010  sq          $a1, 0x10($v0)
    ctx->pc = 0x16cbdcu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 5));
label_16cbe0:
    // 0x16cbe0: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x16cbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_16cbe4:
    // 0x16cbe4: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x16cbe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_16cbe8:
    // 0x16cbe8: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x16cbe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_16cbec:
    // 0x16cbec: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x16cbecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_16cbf0:
    // 0x16cbf0: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x16cbf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_16cbf4:
    // 0x16cbf4: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x16cbf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_16cbf8:
    // 0x16cbf8: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x16cbf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_16cbfc:
    // 0x16cbfc: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x16cbfcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_16cc00:
    // 0x16cc00: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x16cc00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_16cc04:
    // 0x16cc04: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x16cc04u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_16cc08:
    // 0x16cc08: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x16cc08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_16cc0c:
    // 0x16cc0c: 0xc7b50178  lwc1        $f21, 0x178($sp)
    ctx->pc = 0x16cc0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_16cc10:
    // 0x16cc10: 0xc7b40170  lwc1        $f20, 0x170($sp)
    ctx->pc = 0x16cc10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_16cc14:
    // 0x16cc14: 0x3e00008  jr          $ra
label_16cc18:
    if (ctx->pc == 0x16CC18u) {
        ctx->pc = 0x16CC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC14u;
        // 0x16cc18: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CC1Cu;
        goto label_16cc1c;
    }
    ctx->pc = 0x16CC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16CC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC14u;
        // 0x16cc18: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CC1Cu;
label_16cc1c:
    // 0x16cc1c: 0x0  nop
    ctx->pc = 0x16cc1cu;
    // NOP
    ctx->pc = 0x16cc20u;
}
