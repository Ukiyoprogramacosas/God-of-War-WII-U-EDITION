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

// Function: func_0025EDA8
// Address: 0x25eda8 - 0x25f470
void func_0025EDA8_0x25eda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025EDA8_0x25eda8");
#endif

    switch (ctx->pc) {
        case 0x25eda8u: goto label_25eda8;
        case 0x25edacu: goto label_25edac;
        case 0x25edb0u: goto label_25edb0;
        case 0x25edb4u: goto label_25edb4;
        case 0x25edb8u: goto label_25edb8;
        case 0x25edbcu: goto label_25edbc;
        case 0x25edc0u: goto label_25edc0;
        case 0x25edc4u: goto label_25edc4;
        case 0x25edc8u: goto label_25edc8;
        case 0x25edccu: goto label_25edcc;
        case 0x25edd0u: goto label_25edd0;
        case 0x25edd4u: goto label_25edd4;
        case 0x25edd8u: goto label_25edd8;
        case 0x25eddcu: goto label_25eddc;
        case 0x25ede0u: goto label_25ede0;
        case 0x25ede4u: goto label_25ede4;
        case 0x25ede8u: goto label_25ede8;
        case 0x25edecu: goto label_25edec;
        case 0x25edf0u: goto label_25edf0;
        case 0x25edf4u: goto label_25edf4;
        case 0x25edf8u: goto label_25edf8;
        case 0x25edfcu: goto label_25edfc;
        case 0x25ee00u: goto label_25ee00;
        case 0x25ee04u: goto label_25ee04;
        case 0x25ee08u: goto label_25ee08;
        case 0x25ee0cu: goto label_25ee0c;
        case 0x25ee10u: goto label_25ee10;
        case 0x25ee14u: goto label_25ee14;
        case 0x25ee18u: goto label_25ee18;
        case 0x25ee1cu: goto label_25ee1c;
        case 0x25ee20u: goto label_25ee20;
        case 0x25ee24u: goto label_25ee24;
        case 0x25ee28u: goto label_25ee28;
        case 0x25ee2cu: goto label_25ee2c;
        case 0x25ee30u: goto label_25ee30;
        case 0x25ee34u: goto label_25ee34;
        case 0x25ee38u: goto label_25ee38;
        case 0x25ee3cu: goto label_25ee3c;
        case 0x25ee40u: goto label_25ee40;
        case 0x25ee44u: goto label_25ee44;
        case 0x25ee48u: goto label_25ee48;
        case 0x25ee4cu: goto label_25ee4c;
        case 0x25ee50u: goto label_25ee50;
        case 0x25ee54u: goto label_25ee54;
        case 0x25ee58u: goto label_25ee58;
        case 0x25ee5cu: goto label_25ee5c;
        case 0x25ee60u: goto label_25ee60;
        case 0x25ee64u: goto label_25ee64;
        case 0x25ee68u: goto label_25ee68;
        case 0x25ee6cu: goto label_25ee6c;
        case 0x25ee70u: goto label_25ee70;
        case 0x25ee74u: goto label_25ee74;
        case 0x25ee78u: goto label_25ee78;
        case 0x25ee7cu: goto label_25ee7c;
        case 0x25ee80u: goto label_25ee80;
        case 0x25ee84u: goto label_25ee84;
        case 0x25ee88u: goto label_25ee88;
        case 0x25ee8cu: goto label_25ee8c;
        case 0x25ee90u: goto label_25ee90;
        case 0x25ee94u: goto label_25ee94;
        case 0x25ee98u: goto label_25ee98;
        case 0x25ee9cu: goto label_25ee9c;
        case 0x25eea0u: goto label_25eea0;
        case 0x25eea4u: goto label_25eea4;
        case 0x25eea8u: goto label_25eea8;
        case 0x25eeacu: goto label_25eeac;
        case 0x25eeb0u: goto label_25eeb0;
        case 0x25eeb4u: goto label_25eeb4;
        case 0x25eeb8u: goto label_25eeb8;
        case 0x25eebcu: goto label_25eebc;
        case 0x25eec0u: goto label_25eec0;
        case 0x25eec4u: goto label_25eec4;
        case 0x25eec8u: goto label_25eec8;
        case 0x25eeccu: goto label_25eecc;
        case 0x25eed0u: goto label_25eed0;
        case 0x25eed4u: goto label_25eed4;
        case 0x25eed8u: goto label_25eed8;
        case 0x25eedcu: goto label_25eedc;
        case 0x25eee0u: goto label_25eee0;
        case 0x25eee4u: goto label_25eee4;
        case 0x25eee8u: goto label_25eee8;
        case 0x25eeecu: goto label_25eeec;
        case 0x25eef0u: goto label_25eef0;
        case 0x25eef4u: goto label_25eef4;
        case 0x25eef8u: goto label_25eef8;
        case 0x25eefcu: goto label_25eefc;
        case 0x25ef00u: goto label_25ef00;
        case 0x25ef04u: goto label_25ef04;
        case 0x25ef08u: goto label_25ef08;
        case 0x25ef0cu: goto label_25ef0c;
        case 0x25ef10u: goto label_25ef10;
        case 0x25ef14u: goto label_25ef14;
        case 0x25ef18u: goto label_25ef18;
        case 0x25ef1cu: goto label_25ef1c;
        case 0x25ef20u: goto label_25ef20;
        case 0x25ef24u: goto label_25ef24;
        case 0x25ef28u: goto label_25ef28;
        case 0x25ef2cu: goto label_25ef2c;
        case 0x25ef30u: goto label_25ef30;
        case 0x25ef34u: goto label_25ef34;
        case 0x25ef38u: goto label_25ef38;
        case 0x25ef3cu: goto label_25ef3c;
        case 0x25ef40u: goto label_25ef40;
        case 0x25ef44u: goto label_25ef44;
        case 0x25ef48u: goto label_25ef48;
        case 0x25ef4cu: goto label_25ef4c;
        case 0x25ef50u: goto label_25ef50;
        case 0x25ef54u: goto label_25ef54;
        case 0x25ef58u: goto label_25ef58;
        case 0x25ef5cu: goto label_25ef5c;
        case 0x25ef60u: goto label_25ef60;
        case 0x25ef64u: goto label_25ef64;
        case 0x25ef68u: goto label_25ef68;
        case 0x25ef6cu: goto label_25ef6c;
        case 0x25ef70u: goto label_25ef70;
        case 0x25ef74u: goto label_25ef74;
        case 0x25ef78u: goto label_25ef78;
        case 0x25ef7cu: goto label_25ef7c;
        case 0x25ef80u: goto label_25ef80;
        case 0x25ef84u: goto label_25ef84;
        case 0x25ef88u: goto label_25ef88;
        case 0x25ef8cu: goto label_25ef8c;
        case 0x25ef90u: goto label_25ef90;
        case 0x25ef94u: goto label_25ef94;
        case 0x25ef98u: goto label_25ef98;
        case 0x25ef9cu: goto label_25ef9c;
        case 0x25efa0u: goto label_25efa0;
        case 0x25efa4u: goto label_25efa4;
        case 0x25efa8u: goto label_25efa8;
        case 0x25efacu: goto label_25efac;
        case 0x25efb0u: goto label_25efb0;
        case 0x25efb4u: goto label_25efb4;
        case 0x25efb8u: goto label_25efb8;
        case 0x25efbcu: goto label_25efbc;
        case 0x25efc0u: goto label_25efc0;
        case 0x25efc4u: goto label_25efc4;
        case 0x25efc8u: goto label_25efc8;
        case 0x25efccu: goto label_25efcc;
        case 0x25efd0u: goto label_25efd0;
        case 0x25efd4u: goto label_25efd4;
        case 0x25efd8u: goto label_25efd8;
        case 0x25efdcu: goto label_25efdc;
        case 0x25efe0u: goto label_25efe0;
        case 0x25efe4u: goto label_25efe4;
        case 0x25efe8u: goto label_25efe8;
        case 0x25efecu: goto label_25efec;
        case 0x25eff0u: goto label_25eff0;
        case 0x25eff4u: goto label_25eff4;
        case 0x25eff8u: goto label_25eff8;
        case 0x25effcu: goto label_25effc;
        case 0x25f000u: goto label_25f000;
        case 0x25f004u: goto label_25f004;
        case 0x25f008u: goto label_25f008;
        case 0x25f00cu: goto label_25f00c;
        case 0x25f010u: goto label_25f010;
        case 0x25f014u: goto label_25f014;
        case 0x25f018u: goto label_25f018;
        case 0x25f01cu: goto label_25f01c;
        case 0x25f020u: goto label_25f020;
        case 0x25f024u: goto label_25f024;
        case 0x25f028u: goto label_25f028;
        case 0x25f02cu: goto label_25f02c;
        case 0x25f030u: goto label_25f030;
        case 0x25f034u: goto label_25f034;
        case 0x25f038u: goto label_25f038;
        case 0x25f03cu: goto label_25f03c;
        case 0x25f040u: goto label_25f040;
        case 0x25f044u: goto label_25f044;
        case 0x25f048u: goto label_25f048;
        case 0x25f04cu: goto label_25f04c;
        case 0x25f050u: goto label_25f050;
        case 0x25f054u: goto label_25f054;
        case 0x25f058u: goto label_25f058;
        case 0x25f05cu: goto label_25f05c;
        case 0x25f060u: goto label_25f060;
        case 0x25f064u: goto label_25f064;
        case 0x25f068u: goto label_25f068;
        case 0x25f06cu: goto label_25f06c;
        case 0x25f070u: goto label_25f070;
        case 0x25f074u: goto label_25f074;
        case 0x25f078u: goto label_25f078;
        case 0x25f07cu: goto label_25f07c;
        case 0x25f080u: goto label_25f080;
        case 0x25f084u: goto label_25f084;
        case 0x25f088u: goto label_25f088;
        case 0x25f08cu: goto label_25f08c;
        case 0x25f090u: goto label_25f090;
        case 0x25f094u: goto label_25f094;
        case 0x25f098u: goto label_25f098;
        case 0x25f09cu: goto label_25f09c;
        case 0x25f0a0u: goto label_25f0a0;
        case 0x25f0a4u: goto label_25f0a4;
        case 0x25f0a8u: goto label_25f0a8;
        case 0x25f0acu: goto label_25f0ac;
        case 0x25f0b0u: goto label_25f0b0;
        case 0x25f0b4u: goto label_25f0b4;
        case 0x25f0b8u: goto label_25f0b8;
        case 0x25f0bcu: goto label_25f0bc;
        case 0x25f0c0u: goto label_25f0c0;
        case 0x25f0c4u: goto label_25f0c4;
        case 0x25f0c8u: goto label_25f0c8;
        case 0x25f0ccu: goto label_25f0cc;
        case 0x25f0d0u: goto label_25f0d0;
        case 0x25f0d4u: goto label_25f0d4;
        case 0x25f0d8u: goto label_25f0d8;
        case 0x25f0dcu: goto label_25f0dc;
        case 0x25f0e0u: goto label_25f0e0;
        case 0x25f0e4u: goto label_25f0e4;
        case 0x25f0e8u: goto label_25f0e8;
        case 0x25f0ecu: goto label_25f0ec;
        case 0x25f0f0u: goto label_25f0f0;
        case 0x25f0f4u: goto label_25f0f4;
        case 0x25f0f8u: goto label_25f0f8;
        case 0x25f0fcu: goto label_25f0fc;
        case 0x25f100u: goto label_25f100;
        case 0x25f104u: goto label_25f104;
        case 0x25f108u: goto label_25f108;
        case 0x25f10cu: goto label_25f10c;
        case 0x25f110u: goto label_25f110;
        case 0x25f114u: goto label_25f114;
        case 0x25f118u: goto label_25f118;
        case 0x25f11cu: goto label_25f11c;
        case 0x25f120u: goto label_25f120;
        case 0x25f124u: goto label_25f124;
        case 0x25f128u: goto label_25f128;
        case 0x25f12cu: goto label_25f12c;
        case 0x25f130u: goto label_25f130;
        case 0x25f134u: goto label_25f134;
        case 0x25f138u: goto label_25f138;
        case 0x25f13cu: goto label_25f13c;
        case 0x25f140u: goto label_25f140;
        case 0x25f144u: goto label_25f144;
        case 0x25f148u: goto label_25f148;
        case 0x25f14cu: goto label_25f14c;
        case 0x25f150u: goto label_25f150;
        case 0x25f154u: goto label_25f154;
        case 0x25f158u: goto label_25f158;
        case 0x25f15cu: goto label_25f15c;
        case 0x25f160u: goto label_25f160;
        case 0x25f164u: goto label_25f164;
        case 0x25f168u: goto label_25f168;
        case 0x25f16cu: goto label_25f16c;
        case 0x25f170u: goto label_25f170;
        case 0x25f174u: goto label_25f174;
        case 0x25f178u: goto label_25f178;
        case 0x25f17cu: goto label_25f17c;
        case 0x25f180u: goto label_25f180;
        case 0x25f184u: goto label_25f184;
        case 0x25f188u: goto label_25f188;
        case 0x25f18cu: goto label_25f18c;
        case 0x25f190u: goto label_25f190;
        case 0x25f194u: goto label_25f194;
        case 0x25f198u: goto label_25f198;
        case 0x25f19cu: goto label_25f19c;
        case 0x25f1a0u: goto label_25f1a0;
        case 0x25f1a4u: goto label_25f1a4;
        case 0x25f1a8u: goto label_25f1a8;
        case 0x25f1acu: goto label_25f1ac;
        case 0x25f1b0u: goto label_25f1b0;
        case 0x25f1b4u: goto label_25f1b4;
        case 0x25f1b8u: goto label_25f1b8;
        case 0x25f1bcu: goto label_25f1bc;
        case 0x25f1c0u: goto label_25f1c0;
        case 0x25f1c4u: goto label_25f1c4;
        case 0x25f1c8u: goto label_25f1c8;
        case 0x25f1ccu: goto label_25f1cc;
        case 0x25f1d0u: goto label_25f1d0;
        case 0x25f1d4u: goto label_25f1d4;
        case 0x25f1d8u: goto label_25f1d8;
        case 0x25f1dcu: goto label_25f1dc;
        case 0x25f1e0u: goto label_25f1e0;
        case 0x25f1e4u: goto label_25f1e4;
        case 0x25f1e8u: goto label_25f1e8;
        case 0x25f1ecu: goto label_25f1ec;
        case 0x25f1f0u: goto label_25f1f0;
        case 0x25f1f4u: goto label_25f1f4;
        case 0x25f1f8u: goto label_25f1f8;
        case 0x25f1fcu: goto label_25f1fc;
        case 0x25f200u: goto label_25f200;
        case 0x25f204u: goto label_25f204;
        case 0x25f208u: goto label_25f208;
        case 0x25f20cu: goto label_25f20c;
        case 0x25f210u: goto label_25f210;
        case 0x25f214u: goto label_25f214;
        case 0x25f218u: goto label_25f218;
        case 0x25f21cu: goto label_25f21c;
        case 0x25f220u: goto label_25f220;
        case 0x25f224u: goto label_25f224;
        case 0x25f228u: goto label_25f228;
        case 0x25f22cu: goto label_25f22c;
        case 0x25f230u: goto label_25f230;
        case 0x25f234u: goto label_25f234;
        case 0x25f238u: goto label_25f238;
        case 0x25f23cu: goto label_25f23c;
        case 0x25f240u: goto label_25f240;
        case 0x25f244u: goto label_25f244;
        case 0x25f248u: goto label_25f248;
        case 0x25f24cu: goto label_25f24c;
        case 0x25f250u: goto label_25f250;
        case 0x25f254u: goto label_25f254;
        case 0x25f258u: goto label_25f258;
        case 0x25f25cu: goto label_25f25c;
        case 0x25f260u: goto label_25f260;
        case 0x25f264u: goto label_25f264;
        case 0x25f268u: goto label_25f268;
        case 0x25f26cu: goto label_25f26c;
        case 0x25f270u: goto label_25f270;
        case 0x25f274u: goto label_25f274;
        case 0x25f278u: goto label_25f278;
        case 0x25f27cu: goto label_25f27c;
        case 0x25f280u: goto label_25f280;
        case 0x25f284u: goto label_25f284;
        case 0x25f288u: goto label_25f288;
        case 0x25f28cu: goto label_25f28c;
        case 0x25f290u: goto label_25f290;
        case 0x25f294u: goto label_25f294;
        case 0x25f298u: goto label_25f298;
        case 0x25f29cu: goto label_25f29c;
        case 0x25f2a0u: goto label_25f2a0;
        case 0x25f2a4u: goto label_25f2a4;
        case 0x25f2a8u: goto label_25f2a8;
        case 0x25f2acu: goto label_25f2ac;
        case 0x25f2b0u: goto label_25f2b0;
        case 0x25f2b4u: goto label_25f2b4;
        case 0x25f2b8u: goto label_25f2b8;
        case 0x25f2bcu: goto label_25f2bc;
        case 0x25f2c0u: goto label_25f2c0;
        case 0x25f2c4u: goto label_25f2c4;
        case 0x25f2c8u: goto label_25f2c8;
        case 0x25f2ccu: goto label_25f2cc;
        case 0x25f2d0u: goto label_25f2d0;
        case 0x25f2d4u: goto label_25f2d4;
        case 0x25f2d8u: goto label_25f2d8;
        case 0x25f2dcu: goto label_25f2dc;
        case 0x25f2e0u: goto label_25f2e0;
        case 0x25f2e4u: goto label_25f2e4;
        case 0x25f2e8u: goto label_25f2e8;
        case 0x25f2ecu: goto label_25f2ec;
        case 0x25f2f0u: goto label_25f2f0;
        case 0x25f2f4u: goto label_25f2f4;
        case 0x25f2f8u: goto label_25f2f8;
        case 0x25f2fcu: goto label_25f2fc;
        case 0x25f300u: goto label_25f300;
        case 0x25f304u: goto label_25f304;
        case 0x25f308u: goto label_25f308;
        case 0x25f30cu: goto label_25f30c;
        case 0x25f310u: goto label_25f310;
        case 0x25f314u: goto label_25f314;
        case 0x25f318u: goto label_25f318;
        case 0x25f31cu: goto label_25f31c;
        case 0x25f320u: goto label_25f320;
        case 0x25f324u: goto label_25f324;
        case 0x25f328u: goto label_25f328;
        case 0x25f32cu: goto label_25f32c;
        case 0x25f330u: goto label_25f330;
        case 0x25f334u: goto label_25f334;
        case 0x25f338u: goto label_25f338;
        case 0x25f33cu: goto label_25f33c;
        case 0x25f340u: goto label_25f340;
        case 0x25f344u: goto label_25f344;
        case 0x25f348u: goto label_25f348;
        case 0x25f34cu: goto label_25f34c;
        case 0x25f350u: goto label_25f350;
        case 0x25f354u: goto label_25f354;
        case 0x25f358u: goto label_25f358;
        case 0x25f35cu: goto label_25f35c;
        case 0x25f360u: goto label_25f360;
        case 0x25f364u: goto label_25f364;
        case 0x25f368u: goto label_25f368;
        case 0x25f36cu: goto label_25f36c;
        case 0x25f370u: goto label_25f370;
        case 0x25f374u: goto label_25f374;
        case 0x25f378u: goto label_25f378;
        case 0x25f37cu: goto label_25f37c;
        case 0x25f380u: goto label_25f380;
        case 0x25f384u: goto label_25f384;
        case 0x25f388u: goto label_25f388;
        case 0x25f38cu: goto label_25f38c;
        case 0x25f390u: goto label_25f390;
        case 0x25f394u: goto label_25f394;
        case 0x25f398u: goto label_25f398;
        case 0x25f39cu: goto label_25f39c;
        case 0x25f3a0u: goto label_25f3a0;
        case 0x25f3a4u: goto label_25f3a4;
        case 0x25f3a8u: goto label_25f3a8;
        case 0x25f3acu: goto label_25f3ac;
        case 0x25f3b0u: goto label_25f3b0;
        case 0x25f3b4u: goto label_25f3b4;
        case 0x25f3b8u: goto label_25f3b8;
        case 0x25f3bcu: goto label_25f3bc;
        case 0x25f3c0u: goto label_25f3c0;
        case 0x25f3c4u: goto label_25f3c4;
        case 0x25f3c8u: goto label_25f3c8;
        case 0x25f3ccu: goto label_25f3cc;
        case 0x25f3d0u: goto label_25f3d0;
        case 0x25f3d4u: goto label_25f3d4;
        case 0x25f3d8u: goto label_25f3d8;
        case 0x25f3dcu: goto label_25f3dc;
        case 0x25f3e0u: goto label_25f3e0;
        case 0x25f3e4u: goto label_25f3e4;
        case 0x25f3e8u: goto label_25f3e8;
        case 0x25f3ecu: goto label_25f3ec;
        case 0x25f3f0u: goto label_25f3f0;
        case 0x25f3f4u: goto label_25f3f4;
        case 0x25f3f8u: goto label_25f3f8;
        case 0x25f3fcu: goto label_25f3fc;
        case 0x25f400u: goto label_25f400;
        case 0x25f404u: goto label_25f404;
        case 0x25f408u: goto label_25f408;
        case 0x25f40cu: goto label_25f40c;
        case 0x25f410u: goto label_25f410;
        case 0x25f414u: goto label_25f414;
        case 0x25f418u: goto label_25f418;
        case 0x25f41cu: goto label_25f41c;
        case 0x25f420u: goto label_25f420;
        case 0x25f424u: goto label_25f424;
        case 0x25f428u: goto label_25f428;
        case 0x25f42cu: goto label_25f42c;
        case 0x25f430u: goto label_25f430;
        case 0x25f434u: goto label_25f434;
        case 0x25f438u: goto label_25f438;
        case 0x25f43cu: goto label_25f43c;
        case 0x25f440u: goto label_25f440;
        case 0x25f444u: goto label_25f444;
        case 0x25f448u: goto label_25f448;
        case 0x25f44cu: goto label_25f44c;
        case 0x25f450u: goto label_25f450;
        case 0x25f454u: goto label_25f454;
        case 0x25f458u: goto label_25f458;
        case 0x25f45cu: goto label_25f45c;
        case 0x25f460u: goto label_25f460;
        case 0x25f464u: goto label_25f464;
        case 0x25f468u: goto label_25f468;
        case 0x25f46cu: goto label_25f46c;
        default: break;
    }

    ctx->pc = 0x25eda8u;

label_25eda8:
    // 0x25eda8: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x25eda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
label_25edac:
    // 0x25edac: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x25edacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_25edb0:
    // 0x25edb0: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x25edb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_25edb4:
    // 0x25edb4: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x25edb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_25edb8:
    // 0x25edb8: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x25edb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_25edbc:
    // 0x25edbc: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x25edbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_25edc0:
    // 0x25edc0: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x25edc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
label_25edc4:
    // 0x25edc4: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x25edc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
label_25edc8:
    // 0x25edc8: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x25edc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
label_25edcc:
    // 0x25edcc: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x25edccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
label_25edd0:
    // 0x25edd0: 0xe7b901f8  swc1        $f25, 0x1F8($sp)
    ctx->pc = 0x25edd0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
label_25edd4:
    // 0x25edd4: 0xe7b801f0  swc1        $f24, 0x1F0($sp)
    ctx->pc = 0x25edd4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
label_25edd8:
    // 0x25edd8: 0xe7b701e8  swc1        $f23, 0x1E8($sp)
    ctx->pc = 0x25edd8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
label_25eddc:
    // 0x25eddc: 0xe7b601e0  swc1        $f22, 0x1E0($sp)
    ctx->pc = 0x25eddcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
label_25ede0:
    // 0x25ede0: 0xe7b501d8  swc1        $f21, 0x1D8($sp)
    ctx->pc = 0x25ede0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 472), bits); }
label_25ede4:
    // 0x25ede4: 0xe7b401d0  swc1        $f20, 0x1D0($sp)
    ctx->pc = 0x25ede4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
label_25ede8:
    // 0x25ede8: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x25ede8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
label_25edec:
    // 0x25edec: 0x8c970000  lw          $s7, 0x0($a0)
    ctx->pc = 0x25edecu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25edf0:
    // 0x25edf0: 0x12e0018d  beqz        $s7, . + 4 + (0x18D << 2)
label_25edf4:
    if (ctx->pc == 0x25EDF4u) {
        ctx->pc = 0x25EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EDF0u;
        // 0x25edf4: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EDF8u;
        goto label_25edf8;
    }
    ctx->pc = 0x25EDF0u;
    {
        const bool branch_taken_0x25edf0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EDF0u;
        // 0x25edf4: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25edf0) {
            ctx->pc = 0x25F428u;
            goto label_25f428;
        }
    }
    ctx->pc = 0x25EDF8u;
label_25edf8:
    // 0x25edf8: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x25edf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_25edfc:
    // 0x25edfc: 0x0  nop
    ctx->pc = 0x25edfcu;
    // NOP
label_25ee00:
    // 0x25ee00: 0x26e2fff8  addiu       $v0, $s7, -0x8
    ctx->pc = 0x25ee00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967288));
label_25ee04:
    // 0x25ee04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25ee04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25ee08:
    // 0x25ee08: 0x57880b  movn        $s1, $v0, $s7
    ctx->pc = 0x25ee08u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_25ee0c:
    // 0x25ee0c: 0xafa30124  sw          $v1, 0x124($sp)
    ctx->pc = 0x25ee0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
label_25ee10:
    // 0x25ee10: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x25ee10u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_25ee14:
    // 0x25ee14: 0xc08e210  jal         func_238840
label_25ee18:
    if (ctx->pc == 0x25EE18u) {
        ctx->pc = 0x25EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE14u;
        // 0x25ee18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EE1Cu;
        goto label_25ee1c;
    }
    ctx->pc = 0x25EE14u;
    SET_GPR_U32(ctx, 31, 0x25EE1Cu);
    ctx->pc = 0x25EE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EE14u;
    // 0x25ee18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238840u, 0x25EE14u, 0x25EE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EE1Cu;
label_25ee1c:
    // 0x25ee1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25ee1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25ee20:
    // 0x25ee20: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x25ee20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_25ee24:
    // 0x25ee24: 0x1440017e  bnez        $v0, . + 4 + (0x17E << 2)
label_25ee28:
    if (ctx->pc == 0x25EE28u) {
        ctx->pc = 0x25EE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE24u;
        // 0x25ee28: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EE2Cu;
        goto label_25ee2c;
    }
    ctx->pc = 0x25EE24u;
    {
        const bool branch_taken_0x25ee24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25EE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE24u;
        // 0x25ee28: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ee24) {
            ctx->pc = 0x25F420u;
            goto label_25f420;
        }
    }
    ctx->pc = 0x25EE2Cu;
label_25ee2c:
    // 0x25ee2c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25ee2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25ee30:
    // 0x25ee30: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_25ee34:
    if (ctx->pc == 0x25EE34u) {
        ctx->pc = 0x25EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE30u;
        // 0x25ee34: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EE38u;
        goto label_25ee38;
    }
    ctx->pc = 0x25EE30u;
    {
        const bool branch_taken_0x25ee30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE30u;
        // 0x25ee34: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ee30) {
            ctx->pc = 0x25EE58u;
            goto label_25ee58;
        }
    }
    ctx->pc = 0x25EE38u;
label_25ee38:
    // 0x25ee38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25ee38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25ee3c:
    // 0x25ee3c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25ee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_25ee40:
    // 0x25ee40: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x25ee40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_25ee44:
    // 0x25ee44: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x25ee44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_25ee48:
    // 0x25ee48: 0x40f809  jalr        $v0
label_25ee4c:
    if (ctx->pc == 0x25EE4Cu) {
        ctx->pc = 0x25EE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE48u;
        // 0x25ee4c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EE50u;
        goto label_25ee50;
    }
    ctx->pc = 0x25EE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25EE50u);
        ctx->pc = 0x25EE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE48u;
        // 0x25ee4c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EE48u, 0x25EE50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25EE50u;
label_25ee50:
    // 0x25ee50: 0x10000173  b           . + 4 + (0x173 << 2)
label_25ee54:
    if (ctx->pc == 0x25EE54u) {
        ctx->pc = 0x25EE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE50u;
        // 0x25ee54: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EE58u;
        goto label_25ee58;
    }
    ctx->pc = 0x25EE50u;
    {
        const bool branch_taken_0x25ee50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE50u;
        // 0x25ee54: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ee50) {
            ctx->pc = 0x25F420u;
            goto label_25f420;
        }
    }
    ctx->pc = 0x25EE58u;
label_25ee58:
    // 0x25ee58: 0xc08fb18  jal         func_23EC60
label_25ee5c:
    if (ctx->pc == 0x25EE5Cu) {
        ctx->pc = 0x25EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE58u;
        // 0x25ee5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EE60u;
        goto label_25ee60;
    }
    ctx->pc = 0x25EE58u;
    SET_GPR_U32(ctx, 31, 0x25EE60u);
    ctx->pc = 0x25EE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EE58u;
    // 0x25ee5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC60u, 0x25EE58u, 0x25EE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EE60u;
label_25ee60:
    // 0x25ee60: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25ee60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25ee64:
    // 0x25ee64: 0x1260016e  beqz        $s3, . + 4 + (0x16E << 2)
label_25ee68:
    if (ctx->pc == 0x25EE68u) {
        ctx->pc = 0x25EE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE64u;
        // 0x25ee68: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EE6Cu;
        goto label_25ee6c;
    }
    ctx->pc = 0x25EE64u;
    {
        const bool branch_taken_0x25ee64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE64u;
        // 0x25ee68: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ee64) {
            ctx->pc = 0x25F420u;
            goto label_25f420;
        }
    }
    ctx->pc = 0x25EE6Cu;
label_25ee6c:
    // 0x25ee6c: 0xc08fb1c  jal         func_23EC70
label_25ee70:
    if (ctx->pc == 0x25EE70u) {
        ctx->pc = 0x25EE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE6Cu;
        // 0x25ee70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EE74u;
        goto label_25ee74;
    }
    ctx->pc = 0x25EE6Cu;
    SET_GPR_U32(ctx, 31, 0x25EE74u);
    ctx->pc = 0x25EE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EE6Cu;
    // 0x25ee70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC70u, 0x25EE6Cu, 0x25EE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EE74u;
label_25ee74:
    // 0x25ee74: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25ee74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_25ee78:
    // 0x25ee78: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x25ee78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_25ee7c:
    // 0x25ee7c: 0x0  nop
    ctx->pc = 0x25ee7cu;
    // NOP
label_25ee80:
    // 0x25ee80: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
label_25ee84:
    if (ctx->pc == 0x25EE84u) {
        ctx->pc = 0x25EE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE80u;
        // 0x25ee84: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EE88u;
        goto label_25ee88;
    }
    ctx->pc = 0x25EE80u;
    {
        const bool branch_taken_0x25ee80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x25ee80) {
            ctx->pc = 0x25EE84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25EE80u;
            // 0x25ee84: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25EE9Cu;
            goto label_25ee9c;
        }
    }
    ctx->pc = 0x25EE88u;
label_25ee88:
    // 0x25ee88: 0xc04c0ae  jal         func_1302B8
label_25ee8c:
    if (ctx->pc == 0x25EE8Cu) {
        ctx->pc = 0x25EE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EE88u;
        // 0x25ee8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EE90u;
        goto label_25ee90;
    }
    ctx->pc = 0x25EE88u;
    SET_GPR_U32(ctx, 31, 0x25EE90u);
    ctx->pc = 0x25EE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EE88u;
    // 0x25ee8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1302B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1302B8u, 0x25EE88u, 0x25EE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EE90u;
label_25ee90:
    // 0x25ee90: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_25ee94:
    if (ctx->pc == 0x25EE94u) {
        ctx->pc = 0x25EE98u;
        goto label_25ee98;
    }
    ctx->pc = 0x25EE90u;
    {
        const bool branch_taken_0x25ee90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25ee90) {
            ctx->pc = 0x25EEA8u;
            goto label_25eea8;
        }
    }
    ctx->pc = 0x25EE98u;
label_25ee98:
    // 0x25ee98: 0x8e2200bc  lw          $v0, 0xBC($s1)
    ctx->pc = 0x25ee98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_25ee9c:
    // 0x25ee9c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x25ee9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_25eea0:
    // 0x25eea0: 0x1000015e  b           . + 4 + (0x15E << 2)
label_25eea4:
    if (ctx->pc == 0x25EEA4u) {
        ctx->pc = 0x25EEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEA0u;
        // 0x25eea4: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EEA8u;
        goto label_25eea8;
    }
    ctx->pc = 0x25EEA0u;
    {
        const bool branch_taken_0x25eea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEA0u;
        // 0x25eea4: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eea0) {
            ctx->pc = 0x25F41Cu;
            goto label_25f41c;
        }
    }
    ctx->pc = 0x25EEA8u;
label_25eea8:
    // 0x25eea8: 0xc048ac0  jal         func_122B00
label_25eeac:
    if (ctx->pc == 0x25EEACu) {
        ctx->pc = 0x25EEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEA8u;
        // 0x25eeac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EEB0u;
        goto label_25eeb0;
    }
    ctx->pc = 0x25EEA8u;
    SET_GPR_U32(ctx, 31, 0x25EEB0u);
    ctx->pc = 0x25EEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EEA8u;
    // 0x25eeac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122B00u, 0x25EEA8u, 0x25EEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EEB0u;
label_25eeb0:
    // 0x25eeb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25eeb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25eeb4:
    // 0x25eeb4: 0x12000157  beqz        $s0, . + 4 + (0x157 << 2)
label_25eeb8:
    if (ctx->pc == 0x25EEB8u) {
        ctx->pc = 0x25EEBCu;
        goto label_25eebc;
    }
    ctx->pc = 0x25EEB4u;
    {
        const bool branch_taken_0x25eeb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25eeb4) {
            ctx->pc = 0x25F414u;
            goto label_25f414;
        }
    }
    ctx->pc = 0x25EEBCu;
label_25eebc:
    // 0x25eebc: 0xc048cb0  jal         func_1232C0
label_25eec0:
    if (ctx->pc == 0x25EEC0u) {
        ctx->pc = 0x25EEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEBCu;
        // 0x25eec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EEC4u;
        goto label_25eec4;
    }
    ctx->pc = 0x25EEBCu;
    SET_GPR_U32(ctx, 31, 0x25EEC4u);
    ctx->pc = 0x25EEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EEBCu;
    // 0x25eec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1232C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1232C0u, 0x25EEBCu, 0x25EEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EEC4u;
label_25eec4:
    // 0x25eec4: 0xc08fb1a  jal         func_23EC68
label_25eec8:
    if (ctx->pc == 0x25EEC8u) {
        ctx->pc = 0x25EEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEC4u;
        // 0x25eec8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EECCu;
        goto label_25eecc;
    }
    ctx->pc = 0x25EEC4u;
    SET_GPR_U32(ctx, 31, 0x25EECCu);
    ctx->pc = 0x25EEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EEC4u;
    // 0x25eec8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC68u, 0x25EEC4u, 0x25EECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EECCu;
label_25eecc:
    // 0x25eecc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25eeccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25eed0:
    // 0x25eed0: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_25eed4:
    if (ctx->pc == 0x25EED4u) {
        ctx->pc = 0x25EED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EED0u;
        // 0x25eed4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EED8u;
        goto label_25eed8;
    }
    ctx->pc = 0x25EED0u;
    {
        const bool branch_taken_0x25eed0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EED0u;
        // 0x25eed4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eed0) {
            ctx->pc = 0x25EEE8u;
            goto label_25eee8;
        }
    }
    ctx->pc = 0x25EED8u;
label_25eed8:
    // 0x25eed8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25eed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25eedc:
    // 0x25eedc: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x25eedcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_25eee0:
    // 0x25eee0: 0xc04bb6a  jal         func_12EDA8
label_25eee4:
    if (ctx->pc == 0x25EEE4u) {
        ctx->pc = 0x25EEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEE0u;
        // 0x25eee4: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EEE8u;
        goto label_25eee8;
    }
    ctx->pc = 0x25EEE0u;
    SET_GPR_U32(ctx, 31, 0x25EEE8u);
    ctx->pc = 0x25EEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EEE0u;
    // 0x25eee4: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EDA8u, 0x25EEE0u, 0x25EEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EEE8u;
label_25eee8:
    // 0x25eee8: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_25eeec:
    if (ctx->pc == 0x25EEECu) {
        ctx->pc = 0x25EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEE8u;
        // 0x25eeec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EEF0u;
        goto label_25eef0;
    }
    ctx->pc = 0x25EEE8u;
    {
        const bool branch_taken_0x25eee8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEE8u;
        // 0x25eeec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eee8) {
            ctx->pc = 0x25EF08u;
            goto label_25ef08;
        }
    }
    ctx->pc = 0x25EEF0u;
label_25eef0:
    // 0x25eef0: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x25eef0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_25eef4:
    // 0x25eef4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_25eef8:
    if (ctx->pc == 0x25EEF8u) {
        ctx->pc = 0x25EEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEF4u;
        // 0x25eef8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EEFCu;
        goto label_25eefc;
    }
    ctx->pc = 0x25EEF4u;
    {
        const bool branch_taken_0x25eef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25EEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEF4u;
        // 0x25eef8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eef4) {
            ctx->pc = 0x25EF0Cu;
            goto label_25ef0c;
        }
    }
    ctx->pc = 0x25EEFCu;
label_25eefc:
    // 0x25eefc: 0xc04bc76  jal         func_12F1D8
label_25ef00:
    if (ctx->pc == 0x25EF00u) {
        ctx->pc = 0x25EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EEFCu;
        // 0x25ef00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EF04u;
        goto label_25ef04;
    }
    ctx->pc = 0x25EEFCu;
    SET_GPR_U32(ctx, 31, 0x25EF04u);
    ctx->pc = 0x25EF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EEFCu;
    // 0x25ef00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F1D8u, 0x25EEFCu, 0x25EF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EF04u;
label_25ef04:
    // 0x25ef04: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x25ef04u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_25ef08:
    // 0x25ef08: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x25ef08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_25ef0c:
    // 0x25ef0c: 0x4490a000  mtc1        $s0, $f20
    ctx->pc = 0x25ef0cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_25ef10:
    // 0x25ef10: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x25ef10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_25ef14:
    // 0x25ef14: 0xc440c658  lwc1        $f0, -0x39A8($v0)
    ctx->pc = 0x25ef14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25ef18:
    // 0x25ef18: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x25ef18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_25ef1c:
    // 0x25ef1c: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25ef1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25ef20:
    // 0x25ef20: 0x46140603  div.s       $f24, $f0, $f20
    ctx->pc = 0x25ef20u;
    ctx->f[24] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_25ef24:
    // 0x25ef24: 0x8e3600c4  lw          $s6, 0xC4($s1)
    ctx->pc = 0x25ef24u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_25ef28:
    // 0x25ef28: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x25ef28u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_25ef2c:
    // 0x25ef2c: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x25ef2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_25ef30:
    // 0x25ef30: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x25ef30u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_25ef34:
    // 0x25ef34: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x25ef34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
label_25ef38:
    // 0x25ef38: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x25ef38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_25ef3c:
    // 0x25ef3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x25ef3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25ef40:
    // 0x25ef40: 0x0  nop
    ctx->pc = 0x25ef40u;
    // NOP
label_25ef44:
    // 0x25ef44: 0x0  nop
    ctx->pc = 0x25ef44u;
    // NOP
label_25ef48:
    // 0x25ef48: 0x0  nop
    ctx->pc = 0x25ef48u;
    // NOP
label_25ef4c:
    // 0x25ef4c: 0x0  nop
    ctx->pc = 0x25ef4cu;
    // NOP
label_25ef50:
    // 0x25ef50: 0x0  nop
    ctx->pc = 0x25ef50u;
    // NOP
label_25ef54:
    // 0x25ef54: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
label_25ef58:
    if (ctx->pc == 0x25EF58u) {
        ctx->pc = 0x25EF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF54u;
        // 0x25ef58: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EF5Cu;
        goto label_25ef5c;
    }
    ctx->pc = 0x25EF54u;
    {
        const bool branch_taken_0x25ef54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x25ef54) {
            ctx->pc = 0x25EF58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25EF54u;
            // 0x25ef58: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25EF40u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_25ef40;
        }
    }
    ctx->pc = 0x25EF5Cu;
label_25ef5c:
    // 0x25ef5c: 0x148000a0  bnez        $a0, . + 4 + (0xA0 << 2)
label_25ef60:
    if (ctx->pc == 0x25EF60u) {
        ctx->pc = 0x25EF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF5Cu;
        // 0x25ef60: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EF64u;
        goto label_25ef64;
    }
    ctx->pc = 0x25EF5Cu;
    {
        const bool branch_taken_0x25ef5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x25EF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF5Cu;
        // 0x25ef60: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ef5c) {
            ctx->pc = 0x25F1E0u;
            goto label_25f1e0;
        }
    }
    ctx->pc = 0x25EF64u;
label_25ef64:
    // 0x25ef64: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x25ef64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_25ef68:
    // 0x25ef68: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
label_25ef6c:
    if (ctx->pc == 0x25EF6Cu) {
        ctx->pc = 0x25EF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF68u;
        // 0x25ef6c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EF70u;
        goto label_25ef70;
    }
    ctx->pc = 0x25EF68u;
    {
        const bool branch_taken_0x25ef68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25EF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF68u;
        // 0x25ef6c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ef68) {
            ctx->pc = 0x25F078u;
            goto label_25f078;
        }
    }
    ctx->pc = 0x25EF70u;
label_25ef70:
    // 0x25ef70: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25ef70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25ef74:
    // 0x25ef74: 0xc056df8  jal         func_15B7E0
label_25ef78:
    if (ctx->pc == 0x25EF78u) {
        ctx->pc = 0x25EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF74u;
        // 0x25ef78: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EF7Cu;
        goto label_25ef7c;
    }
    ctx->pc = 0x25EF74u;
    SET_GPR_U32(ctx, 31, 0x25EF7Cu);
    ctx->pc = 0x25EF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EF74u;
    // 0x25ef78: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25EF74u, 0x25EF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EF7Cu;
label_25ef7c:
    // 0x25ef7c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25ef7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25ef80:
    // 0x25ef80: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
label_25ef84:
    if (ctx->pc == 0x25EF84u) {
        ctx->pc = 0x25EF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF80u;
        // 0x25ef84: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EF88u;
        goto label_25ef88;
    }
    ctx->pc = 0x25EF80u;
    {
        const bool branch_taken_0x25ef80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF80u;
        // 0x25ef84: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ef80) {
            ctx->pc = 0x25F414u;
            goto label_25f414;
        }
    }
    ctx->pc = 0x25EF88u;
label_25ef88:
    // 0x25ef88: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x25ef88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_25ef8c:
    // 0x25ef8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25ef8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25ef90:
    // 0x25ef90: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x25ef90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25ef94:
    // 0x25ef94: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x25ef94u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_25ef98:
    // 0x25ef98: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25ef98u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25ef9c:
    // 0x25ef9c: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x25ef9cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_25efa0:
    // 0x25efa0: 0x30c30003  andi        $v1, $a2, 0x3
    ctx->pc = 0x25efa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_25efa4:
    // 0x25efa4: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x25efa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25efa8:
    // 0x25efa8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25efa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25efac:
    // 0x25efac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25efacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25efb0:
    // 0x25efb0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x25efb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_25efb4:
    // 0x25efb4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x25efb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_25efb8:
    // 0x25efb8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25efb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25efbc:
    // 0x25efbc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25efbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25efc0:
    // 0x25efc0: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x25efc0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_25efc4:
    // 0x25efc4: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25efc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25efc8:
    // 0x25efc8: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x25efc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_25efcc:
    // 0x25efcc: 0xc049062  jal         func_124188
label_25efd0:
    if (ctx->pc == 0x25EFD0u) {
        ctx->pc = 0x25EFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EFCCu;
        // 0x25efd0: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EFD4u;
        goto label_25efd4;
    }
    ctx->pc = 0x25EFCCu;
    SET_GPR_U32(ctx, 31, 0x25EFD4u);
    ctx->pc = 0x25EFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EFCCu;
    // 0x25efd0: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124188u, 0x25EFCCu, 0x25EFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EFD4u;
label_25efd4:
    // 0x25efd4: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x25efd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_25efd8:
    // 0x25efd8: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x25efd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25efdc:
    // 0x25efdc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25efdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25efe0:
    // 0x25efe0: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25efe0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25efe4:
    // 0x25efe4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25efe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25efe8:
    // 0x25efe8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25efe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25efec:
    // 0x25efec: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25efecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25eff0:
    // 0x25eff0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x25eff0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_25eff4:
    // 0x25eff4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x25eff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25eff8:
    // 0x25eff8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25eff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25effc:
    // 0x25effc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25effcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25f000:
    // 0x25f000: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x25f000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_25f004:
    // 0x25f004: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x25f004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_25f008:
    // 0x25f008: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x25f008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_25f00c:
    // 0x25f00c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25f00cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25f010:
    // 0x25f010: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x25f010u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_25f014:
    // 0x25f014: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25f014u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25f018:
    // 0x25f018: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25f018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25f01c:
    // 0x25f01c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25f01cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25f020:
    // 0x25f020: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25f020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25f024:
    // 0x25f024: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x25f024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_25f028:
    // 0x25f028: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25f028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25f02c:
    // 0x25f02c: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x25f02cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
label_25f030:
    // 0x25f030: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_25f034:
    if (ctx->pc == 0x25F034u) {
        ctx->pc = 0x25F034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F030u;
        // 0x25f034: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F038u;
        goto label_25f038;
    }
    ctx->pc = 0x25F030u;
    {
        const bool branch_taken_0x25f030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F030u;
        // 0x25f034: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f030) {
            ctx->pc = 0x25F064u;
            goto label_25f064;
        }
    }
    ctx->pc = 0x25F038u;
label_25f038:
    // 0x25f038: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x25f038u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_25f03c:
    // 0x25f03c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_25f040:
    if (ctx->pc == 0x25F040u) {
        ctx->pc = 0x25F040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F03Cu;
        // 0x25f040: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F044u;
        goto label_25f044;
    }
    ctx->pc = 0x25F03Cu;
    {
        const bool branch_taken_0x25f03c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F03Cu;
        // 0x25f040: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f03c) {
            ctx->pc = 0x25F050u;
            goto label_25f050;
        }
    }
    ctx->pc = 0x25F044u;
label_25f044:
    // 0x25f044: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25f044u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25f048:
    // 0x25f048: 0xc0a24a5  jal         func_289294
label_25f04c:
    if (ctx->pc == 0x25F04Cu) {
        ctx->pc = 0x25F04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F048u;
        // 0x25f04c: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F050u;
        goto label_25f050;
    }
    ctx->pc = 0x25F048u;
    SET_GPR_U32(ctx, 31, 0x25F050u);
    ctx->pc = 0x25F04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F048u;
    // 0x25f04c: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25F048u, 0x25F050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F050u;
label_25f050:
    // 0x25f050: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x25f050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_25f054:
    // 0x25f054: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_25f058:
    if (ctx->pc == 0x25F058u) {
        ctx->pc = 0x25F058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F054u;
        // 0x25f058: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F05Cu;
        goto label_25f05c;
    }
    ctx->pc = 0x25F054u;
    {
        const bool branch_taken_0x25f054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F054u;
        // 0x25f058: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f054) {
            ctx->pc = 0x25F068u;
            goto label_25f068;
        }
    }
    ctx->pc = 0x25F05Cu;
label_25f05c:
    // 0x25f05c: 0xc056dd2  jal         func_15B748
label_25f060:
    if (ctx->pc == 0x25F060u) {
        ctx->pc = 0x25F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F05Cu;
        // 0x25f060: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F064u;
        goto label_25f064;
    }
    ctx->pc = 0x25F05Cu;
    SET_GPR_U32(ctx, 31, 0x25F064u);
    ctx->pc = 0x25F060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F05Cu;
    // 0x25f060: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25F05Cu, 0x25F064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F064u;
label_25f064:
    // 0x25f064: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25f064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25f068:
    // 0x25f068: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
label_25f06c:
    if (ctx->pc == 0x25F06Cu) {
        ctx->pc = 0x25F06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F068u;
        // 0x25f06c: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F070u;
        goto label_25f070;
    }
    ctx->pc = 0x25F068u;
    {
        const bool branch_taken_0x25f068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F068u;
        // 0x25f06c: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f068) {
            ctx->pc = 0x25EF88u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25ef88;
        }
    }
    ctx->pc = 0x25F070u;
label_25f070:
    // 0x25f070: 0x100000e8  b           . + 4 + (0xE8 << 2)
label_25f074:
    if (ctx->pc == 0x25F074u) {
        ctx->pc = 0x25F078u;
        goto label_25f078;
    }
    ctx->pc = 0x25F070u;
    {
        const bool branch_taken_0x25f070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f070) {
            ctx->pc = 0x25F414u;
            goto label_25f414;
        }
    }
    ctx->pc = 0x25F078u;
label_25f078:
    // 0x25f078: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25f07c:
    // 0x25f07c: 0xc056df8  jal         func_15B7E0
label_25f080:
    if (ctx->pc == 0x25F080u) {
        ctx->pc = 0x25F080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F07Cu;
        // 0x25f080: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F084u;
        goto label_25f084;
    }
    ctx->pc = 0x25F07Cu;
    SET_GPR_U32(ctx, 31, 0x25F084u);
    ctx->pc = 0x25F080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F07Cu;
    // 0x25f080: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25F07Cu, 0x25F084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F084u;
label_25f084:
    // 0x25f084: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25f084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25f088:
    // 0x25f088: 0x104000e2  beqz        $v0, . + 4 + (0xE2 << 2)
label_25f08c:
    if (ctx->pc == 0x25F08Cu) {
        ctx->pc = 0x25F08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F088u;
        // 0x25f08c: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F090u;
        goto label_25f090;
    }
    ctx->pc = 0x25F088u;
    {
        const bool branch_taken_0x25f088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F088u;
        // 0x25f08c: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f088) {
            ctx->pc = 0x25F414u;
            goto label_25f414;
        }
    }
    ctx->pc = 0x25F090u;
label_25f090:
    // 0x25f090: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x25f090u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_25f094:
    // 0x25f094: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25f094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25f098:
    // 0x25f098: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x25f098u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_25f09c:
    // 0x25f09c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x25f09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_25f0a0:
    // 0x25f0a0: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x25f0a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_25f0a4:
    // 0x25f0a4: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x25f0a4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25f0a8:
    // 0x25f0a8: 0x30c20003  andi        $v0, $a2, 0x3
    ctx->pc = 0x25f0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_25f0ac:
    // 0x25f0ac: 0x30a30003  andi        $v1, $a1, 0x3
    ctx->pc = 0x25f0acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25f0b0:
    // 0x25f0b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25f0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25f0b4:
    // 0x25f0b4: 0x30e40003  andi        $a0, $a3, 0x3
    ctx->pc = 0x25f0b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_25f0b8:
    // 0x25f0b8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x25f0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_25f0bc:
    // 0x25f0bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25f0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25f0c0:
    // 0x25f0c0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x25f0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_25f0c4:
    // 0x25f0c4: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x25f0c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25f0c8:
    // 0x25f0c8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x25f0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_25f0cc:
    // 0x25f0cc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x25f0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25f0d0:
    // 0x25f0d0: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x25f0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_25f0d4:
    // 0x25f0d4: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x25f0d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_25f0d8:
    // 0x25f0d8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x25f0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25f0dc:
    // 0x25f0dc: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25f0dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25f0e0:
    // 0x25f0e0: 0x30e700f0  andi        $a3, $a3, 0xF0
    ctx->pc = 0x25f0e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)240);
label_25f0e4:
    // 0x25f0e4: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x25f0e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_25f0e8:
    // 0x25f0e8: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x25f0e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_25f0ec:
    // 0x25f0ec: 0x12c0000c  beqz        $s6, . + 4 + (0xC << 2)
label_25f0f0:
    if (ctx->pc == 0x25F0F0u) {
        ctx->pc = 0x25F0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F0ECu;
        // 0x25f0f0: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F0F4u;
        goto label_25f0f4;
    }
    ctx->pc = 0x25F0ECu;
    {
        const bool branch_taken_0x25f0ec = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F0ECu;
        // 0x25f0f0: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f0ec) {
            ctx->pc = 0x25F120u;
            goto label_25f120;
        }
    }
    ctx->pc = 0x25F0F4u;
label_25f0f4:
    // 0x25f0f4: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25f0f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25f0f8:
    // 0x25f0f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25f0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25f0fc:
    // 0x25f0fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f0fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25f100:
    // 0x25f100: 0xc049062  jal         func_124188
label_25f104:
    if (ctx->pc == 0x25F104u) {
        ctx->pc = 0x25F104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F100u;
        // 0x25f104: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F108u;
        goto label_25f108;
    }
    ctx->pc = 0x25F100u;
    SET_GPR_U32(ctx, 31, 0x25F108u);
    ctx->pc = 0x25F104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F100u;
    // 0x25f104: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124188u, 0x25F100u, 0x25F108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F108u;
label_25f108:
    // 0x25f108: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x25f108u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_25f10c:
    // 0x25f10c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x25f10cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25f110:
    // 0x25f110: 0x2c0f809  jalr        $s6
label_25f114:
    if (ctx->pc == 0x25F114u) {
        ctx->pc = 0x25F114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F110u;
        // 0x25f114: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F118u;
        goto label_25f118;
    }
    ctx->pc = 0x25F110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x25F118u);
        ctx->pc = 0x25F114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F110u;
        // 0x25f114: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F110u, 0x25F118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25F118u;
label_25f118:
    // 0x25f118: 0x10000007  b           . + 4 + (0x7 << 2)
label_25f11c:
    if (ctx->pc == 0x25F11Cu) {
        ctx->pc = 0x25F11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F118u;
        // 0x25f11c: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F120u;
        goto label_25f120;
    }
    ctx->pc = 0x25F118u;
    {
        const bool branch_taken_0x25f118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F118u;
        // 0x25f11c: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f118) {
            ctx->pc = 0x25F138u;
            goto label_25f138;
        }
    }
    ctx->pc = 0x25F120u;
label_25f120:
    // 0x25f120: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25f120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25f124:
    // 0x25f124: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25f128:
    // 0x25f128: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x25f128u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25f12c:
    // 0x25f12c: 0xc049062  jal         func_124188
label_25f130:
    if (ctx->pc == 0x25F130u) {
        ctx->pc = 0x25F130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F12Cu;
        // 0x25f130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F134u;
        goto label_25f134;
    }
    ctx->pc = 0x25F12Cu;
    SET_GPR_U32(ctx, 31, 0x25F134u);
    ctx->pc = 0x25F130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F12Cu;
    // 0x25f130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124188u, 0x25F12Cu, 0x25F134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F134u;
label_25f134:
    // 0x25f134: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x25f134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_25f138:
    // 0x25f138: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25f138u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25f13c:
    // 0x25f13c: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x25f13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25f140:
    // 0x25f140: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25f140u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25f144:
    // 0x25f144: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25f144u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25f148:
    // 0x25f148: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25f148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25f14c:
    // 0x25f14c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25f14cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25f150:
    // 0x25f150: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25f150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25f154:
    // 0x25f154: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x25f154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_25f158:
    // 0x25f158: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25f158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25f15c:
    // 0x25f15c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25f15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25f160:
    // 0x25f160: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25f160u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25f164:
    // 0x25f164: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x25f164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_25f168:
    // 0x25f168: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x25f168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_25f16c:
    // 0x25f16c: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x25f16cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_25f170:
    // 0x25f170: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25f170u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25f174:
    // 0x25f174: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x25f174u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_25f178:
    // 0x25f178: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25f178u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25f17c:
    // 0x25f17c: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25f17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25f180:
    // 0x25f180: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25f180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25f184:
    // 0x25f184: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25f184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25f188:
    // 0x25f188: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x25f188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
label_25f18c:
    // 0x25f18c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25f18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25f190:
    // 0x25f190: 0xafa60094  sw          $a2, 0x94($sp)
    ctx->pc = 0x25f190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 6));
label_25f194:
    // 0x25f194: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_25f198:
    if (ctx->pc == 0x25F198u) {
        ctx->pc = 0x25F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F194u;
        // 0x25f198: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F19Cu;
        goto label_25f19c;
    }
    ctx->pc = 0x25F194u;
    {
        const bool branch_taken_0x25f194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F194u;
        // 0x25f198: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f194) {
            ctx->pc = 0x25F1CCu;
            goto label_25f1cc;
        }
    }
    ctx->pc = 0x25F19Cu;
label_25f19c:
    // 0x25f19c: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x25f19cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_25f1a0:
    // 0x25f1a0: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_25f1a4:
    if (ctx->pc == 0x25F1A4u) {
        ctx->pc = 0x25F1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F1A0u;
        // 0x25f1a4: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F1A8u;
        goto label_25f1a8;
    }
    ctx->pc = 0x25F1A0u;
    {
        const bool branch_taken_0x25f1a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F1A0u;
        // 0x25f1a4: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f1a0) {
            ctx->pc = 0x25F1B8u;
            goto label_25f1b8;
        }
    }
    ctx->pc = 0x25F1A8u;
label_25f1a8:
    // 0x25f1a8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25f1a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25f1ac:
    // 0x25f1ac: 0xc0a24a5  jal         func_289294
label_25f1b0:
    if (ctx->pc == 0x25F1B0u) {
        ctx->pc = 0x25F1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F1ACu;
        // 0x25f1b0: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F1B4u;
        goto label_25f1b4;
    }
    ctx->pc = 0x25F1ACu;
    SET_GPR_U32(ctx, 31, 0x25F1B4u);
    ctx->pc = 0x25F1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F1ACu;
    // 0x25f1b0: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25F1ACu, 0x25F1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F1B4u;
label_25f1b4:
    // 0x25f1b4: 0x0  nop
    ctx->pc = 0x25f1b4u;
    // NOP
label_25f1b8:
    // 0x25f1b8: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x25f1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_25f1bc:
    // 0x25f1bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_25f1c0:
    if (ctx->pc == 0x25F1C0u) {
        ctx->pc = 0x25F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F1BCu;
        // 0x25f1c0: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F1C4u;
        goto label_25f1c4;
    }
    ctx->pc = 0x25F1BCu;
    {
        const bool branch_taken_0x25f1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F1BCu;
        // 0x25f1c0: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f1bc) {
            ctx->pc = 0x25F1D0u;
            goto label_25f1d0;
        }
    }
    ctx->pc = 0x25F1C4u;
label_25f1c4:
    // 0x25f1c4: 0xc056dd2  jal         func_15B748
label_25f1c8:
    if (ctx->pc == 0x25F1C8u) {
        ctx->pc = 0x25F1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F1C4u;
        // 0x25f1c8: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F1CCu;
        goto label_25f1cc;
    }
    ctx->pc = 0x25F1C4u;
    SET_GPR_U32(ctx, 31, 0x25F1CCu);
    ctx->pc = 0x25F1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F1C4u;
    // 0x25f1c8: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25F1C4u, 0x25F1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F1CCu;
label_25f1cc:
    // 0x25f1cc: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25f1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25f1d0:
    // 0x25f1d0: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
label_25f1d4:
    if (ctx->pc == 0x25F1D4u) {
        ctx->pc = 0x25F1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F1D0u;
        // 0x25f1d4: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F1D8u;
        goto label_25f1d8;
    }
    ctx->pc = 0x25F1D0u;
    {
        const bool branch_taken_0x25f1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F1D0u;
        // 0x25f1d4: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f1d0) {
            ctx->pc = 0x25F090u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25f090;
        }
    }
    ctx->pc = 0x25F1D8u;
label_25f1d8:
    // 0x25f1d8: 0x1000008e  b           . + 4 + (0x8E << 2)
label_25f1dc:
    if (ctx->pc == 0x25F1DCu) {
        ctx->pc = 0x25F1E0u;
        goto label_25f1e0;
    }
    ctx->pc = 0x25F1D8u;
    {
        const bool branch_taken_0x25f1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f1d8) {
            ctx->pc = 0x25F414u;
            goto label_25f414;
        }
    }
    ctx->pc = 0x25F1E0u;
label_25f1e0:
    // 0x25f1e0: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x25f1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_25f1e4:
    // 0x25f1e4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x25f1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_25f1e8:
    // 0x25f1e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25f1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25f1ec:
    // 0x25f1ec: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x25f1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_25f1f0:
    // 0x25f1f0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x25f1f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_25f1f4:
    // 0x25f1f4: 0xc04bbb0  jal         func_12EEC0
label_25f1f8:
    if (ctx->pc == 0x25F1F8u) {
        ctx->pc = 0x25F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F1F4u;
        // 0x25f1f8: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F1FCu;
        goto label_25f1fc;
    }
    ctx->pc = 0x25F1F4u;
    SET_GPR_U32(ctx, 31, 0x25F1FCu);
    ctx->pc = 0x25F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F1F4u;
    // 0x25f1f8: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EEC0u, 0x25F1F4u, 0x25F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F1FCu;
label_25f1fc:
    // 0x25f1fc: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
label_25f200:
    if (ctx->pc == 0x25F200u) {
        ctx->pc = 0x25F204u;
        goto label_25f204;
    }
    ctx->pc = 0x25F1FCu;
    {
        const bool branch_taken_0x25f1fc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f1fc) {
            ctx->pc = 0x25F220u;
            goto label_25f220;
        }
    }
    ctx->pc = 0x25F204u;
label_25f204:
    // 0x25f204: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x25f204u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_25f208:
    // 0x25f208: 0xc04bc56  jal         func_12F158
label_25f20c:
    if (ctx->pc == 0x25F20Cu) {
        ctx->pc = 0x25F20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F208u;
        // 0x25f20c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F210u;
        goto label_25f210;
    }
    ctx->pc = 0x25F208u;
    SET_GPR_U32(ctx, 31, 0x25F210u);
    ctx->pc = 0x25F20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F208u;
    // 0x25f20c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x25F208u, 0x25F210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F210u;
label_25f210:
    // 0x25f210: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x25f210u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_25f214:
    // 0x25f214: 0xc08fb60  jal         func_23ED80
label_25f218:
    if (ctx->pc == 0x25F218u) {
        ctx->pc = 0x25F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F214u;
        // 0x25f218: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F21Cu;
        goto label_25f21c;
    }
    ctx->pc = 0x25F214u;
    SET_GPR_U32(ctx, 31, 0x25F21Cu);
    ctx->pc = 0x25F218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F214u;
    // 0x25f218: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x25F214u, 0x25F21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F21Cu;
label_25f21c:
    // 0x25f21c: 0x0  nop
    ctx->pc = 0x25f21cu;
    // NOP
label_25f220:
    // 0x25f220: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x25f220u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_25f224:
    // 0x25f224: 0xc04bca2  jal         func_12F288
label_25f228:
    if (ctx->pc == 0x25F228u) {
        ctx->pc = 0x25F228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F224u;
        // 0x25f228: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F22Cu;
        goto label_25f22c;
    }
    ctx->pc = 0x25F224u;
    SET_GPR_U32(ctx, 31, 0x25F22Cu);
    ctx->pc = 0x25F228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F224u;
    // 0x25f228: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F288u, 0x25F224u, 0x25F22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F22Cu;
label_25f22c:
    // 0x25f22c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25f22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_25f230:
    // 0x25f230: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x25f230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_25f234:
    // 0x25f234: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x25f234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_25f238:
    // 0x25f238: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25f238u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25f23c:
    // 0x25f23c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25f23cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_25f240:
    // 0x25f240: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25f240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25f244:
    // 0x25f244: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f244u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25f248:
    // 0x25f248: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x25f248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_25f24c:
    // 0x25f24c: 0x46000e43  div.s       $f25, $f1, $f0
    ctx->pc = 0x25f24cu;
    ctx->f[25] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_25f250:
    // 0x25f250: 0x46140503  div.s       $f20, $f0, $f20
    ctx->pc = 0x25f250u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_25f254:
    // 0x25f254: 0xc056df8  jal         func_15B7E0
label_25f258:
    if (ctx->pc == 0x25F258u) {
        ctx->pc = 0x25F258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F254u;
        // 0x25f258: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F25Cu;
        goto label_25f25c;
    }
    ctx->pc = 0x25F254u;
    SET_GPR_U32(ctx, 31, 0x25F25Cu);
    ctx->pc = 0x25F258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F254u;
    // 0x25f258: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25F254u, 0x25F25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F25Cu;
label_25f25c:
    // 0x25f25c: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x25f25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_25f260:
    // 0x25f260: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
label_25f264:
    if (ctx->pc == 0x25F264u) {
        ctx->pc = 0x25F264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F260u;
        // 0x25f264: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F268u;
        goto label_25f268;
    }
    ctx->pc = 0x25F260u;
    {
        const bool branch_taken_0x25f260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F260u;
        // 0x25f264: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f260) {
            ctx->pc = 0x25F414u;
            goto label_25f414;
        }
    }
    ctx->pc = 0x25F268u;
label_25f268:
    // 0x25f268: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x25f268u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_25f26c:
    // 0x25f26c: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x25f26cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_25f270:
    // 0x25f270: 0x90c50002  lbu         $a1, 0x2($a2)
    ctx->pc = 0x25f270u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_25f274:
    // 0x25f274: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x25f274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
label_25f278:
    // 0x25f278: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25f278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25f27c:
    // 0x25f27c: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x25f27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25f280:
    // 0x25f280: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x25f280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_25f284:
    // 0x25f284: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25f284u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25f288:
    // 0x25f288: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25f288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25f28c:
    // 0x25f28c: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x25f28cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
label_25f290:
    // 0x25f290: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25f290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25f294:
    // 0x25f294: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25f294u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25f298:
    // 0x25f298: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25f298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25f29c:
    // 0x25f29c: 0x64a821  addu        $s5, $v1, $a0
    ctx->pc = 0x25f29cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_25f2a0:
    // 0x25f2a0: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x25f2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_25f2a4:
    // 0x25f2a4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_25f2a8:
    if (ctx->pc == 0x25F2A8u) {
        ctx->pc = 0x25F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F2A4u;
        // 0x25f2a8: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F2ACu;
        goto label_25f2ac;
    }
    ctx->pc = 0x25F2A4u;
    {
        const bool branch_taken_0x25f2a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F2A4u;
        // 0x25f2a8: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f2a4) {
            ctx->pc = 0x25F2D0u;
            goto label_25f2d0;
        }
    }
    ctx->pc = 0x25F2ACu;
label_25f2ac:
    // 0x25f2ac: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25f2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25f2b0:
    // 0x25f2b0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x25f2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_25f2b4:
    // 0x25f2b4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25f2b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25f2b8:
    // 0x25f2b8: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25f2b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25f2bc:
    // 0x25f2bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25f2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25f2c0:
    // 0x25f2c0: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x25f2c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
label_25f2c4:
    // 0x25f2c4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25f2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25f2c8:
    // 0x25f2c8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25f2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25f2cc:
    // 0x25f2cc: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x25f2ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25f2d0:
    // 0x25f2d0: 0x4614ad40  add.s       $f21, $f21, $f20
    ctx->pc = 0x25f2d0u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
label_25f2d4:
    // 0x25f2d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x25f2d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_25f2d8:
    // 0x25f2d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x25f2d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25f2dc:
    // 0x25f2dc: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x25f2dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_25f2e0:
    // 0x25f2e0: 0x0  nop
    ctx->pc = 0x25f2e0u;
    // NOP
label_25f2e4:
    // 0x25f2e4: 0x45000014  bc1f        . + 4 + (0x14 << 2)
label_25f2e8:
    if (ctx->pc == 0x25F2E8u) {
        ctx->pc = 0x25F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F2E4u;
        // 0x25f2e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F2ECu;
        goto label_25f2ec;
    }
    ctx->pc = 0x25F2E4u;
    {
        const bool branch_taken_0x25f2e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x25F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F2E4u;
        // 0x25f2e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f2e4) {
            ctx->pc = 0x25F338u;
            goto label_25f338;
        }
    }
    ctx->pc = 0x25F2ECu;
label_25f2ec:
    // 0x25f2ec: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x25f2ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_25f2f0:
    // 0x25f2f0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x25f2f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_25f2f4:
    // 0x25f2f4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x25f2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_25f2f8:
    // 0x25f2f8: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x25f2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_25f2fc:
    // 0x25f2fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x25f2fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25f300:
    // 0x25f300: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25f300u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_25f304:
    // 0x25f304: 0x24a500c0  addiu       $a1, $a1, 0xC0
    ctx->pc = 0x25f304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
label_25f308:
    // 0x25f308: 0x4600c842  mul.s       $f1, $f25, $f0
    ctx->pc = 0x25f308u;
    ctx->f[1] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
label_25f30c:
    // 0x25f30c: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x25f30cu;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_25f310:
    // 0x25f310: 0x4601bdc0  add.s       $f23, $f23, $f1
    ctx->pc = 0x25f310u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[1]);
label_25f314:
    // 0x25f314: 0xc04bc20  jal         func_12F080
label_25f318:
    if (ctx->pc == 0x25F318u) {
        ctx->pc = 0x25F318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F314u;
        // 0x25f318: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F31Cu;
        goto label_25f31c;
    }
    ctx->pc = 0x25F314u;
    SET_GPR_U32(ctx, 31, 0x25F31Cu);
    ctx->pc = 0x25F318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F314u;
    // 0x25f318: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F080u, 0x25F314u, 0x25F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F31Cu;
label_25f31c:
    // 0x25f31c: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_25f320:
    if (ctx->pc == 0x25F320u) {
        ctx->pc = 0x25F320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F31Cu;
        // 0x25f320: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F324u;
        goto label_25f324;
    }
    ctx->pc = 0x25F31Cu;
    {
        const bool branch_taken_0x25f31c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F31Cu;
        // 0x25f320: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f31c) {
            ctx->pc = 0x25F338u;
            goto label_25f338;
        }
    }
    ctx->pc = 0x25F324u;
label_25f324:
    // 0x25f324: 0xc04bc56  jal         func_12F158
label_25f328:
    if (ctx->pc == 0x25F328u) {
        ctx->pc = 0x25F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F324u;
        // 0x25f328: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F32Cu;
        goto label_25f32c;
    }
    ctx->pc = 0x25F324u;
    SET_GPR_U32(ctx, 31, 0x25F32Cu);
    ctx->pc = 0x25F328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F324u;
    // 0x25f328: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x25F324u, 0x25F32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F32Cu;
label_25f32c:
    // 0x25f32c: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x25f32cu;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_25f330:
    // 0x25f330: 0xc08fb60  jal         func_23ED80
label_25f334:
    if (ctx->pc == 0x25F334u) {
        ctx->pc = 0x25F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F330u;
        // 0x25f334: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F338u;
        goto label_25f338;
    }
    ctx->pc = 0x25F330u;
    SET_GPR_U32(ctx, 31, 0x25F338u);
    ctx->pc = 0x25F334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F330u;
    // 0x25f334: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x25F330u, 0x25F338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F338u;
label_25f338:
    // 0x25f338: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
label_25f33c:
    if (ctx->pc == 0x25F33Cu) {
        ctx->pc = 0x25F33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F338u;
        // 0x25f33c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F340u;
        goto label_25f340;
    }
    ctx->pc = 0x25F338u;
    {
        const bool branch_taken_0x25f338 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F338u;
        // 0x25f33c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f338) {
            ctx->pc = 0x25F368u;
            goto label_25f368;
        }
    }
    ctx->pc = 0x25F340u;
label_25f340:
    // 0x25f340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25f340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25f344:
    // 0x25f344: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25f348:
    // 0x25f348: 0xc049062  jal         func_124188
label_25f34c:
    if (ctx->pc == 0x25F34Cu) {
        ctx->pc = 0x25F34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F348u;
        // 0x25f34c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F350u;
        goto label_25f350;
    }
    ctx->pc = 0x25F348u;
    SET_GPR_U32(ctx, 31, 0x25F350u);
    ctx->pc = 0x25F34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F348u;
    // 0x25f34c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124188u, 0x25F348u, 0x25F350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F350u;
label_25f350:
    // 0x25f350: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x25f350u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_25f354:
    // 0x25f354: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25f354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25f358:
    // 0x25f358: 0x2c0f809  jalr        $s6
label_25f35c:
    if (ctx->pc == 0x25F35Cu) {
        ctx->pc = 0x25F35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F358u;
        // 0x25f35c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F360u;
        goto label_25f360;
    }
    ctx->pc = 0x25F358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x25F360u);
        ctx->pc = 0x25F35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F358u;
        // 0x25f35c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F358u, 0x25F360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25F360u;
label_25f360:
    // 0x25f360: 0x10000006  b           . + 4 + (0x6 << 2)
label_25f364:
    if (ctx->pc == 0x25F364u) {
        ctx->pc = 0x25F364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F360u;
        // 0x25f364: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F368u;
        goto label_25f368;
    }
    ctx->pc = 0x25F360u;
    {
        const bool branch_taken_0x25f360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F360u;
        // 0x25f364: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f360) {
            ctx->pc = 0x25F37Cu;
            goto label_25f37c;
        }
    }
    ctx->pc = 0x25F368u;
label_25f368:
    // 0x25f368: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25f36c:
    // 0x25f36c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25f36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25f370:
    // 0x25f370: 0xc049062  jal         func_124188
label_25f374:
    if (ctx->pc == 0x25F374u) {
        ctx->pc = 0x25F374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F370u;
        // 0x25f374: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F378u;
        goto label_25f378;
    }
    ctx->pc = 0x25F370u;
    SET_GPR_U32(ctx, 31, 0x25F378u);
    ctx->pc = 0x25F374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F370u;
    // 0x25f374: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124188u, 0x25F370u, 0x25F378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F378u;
label_25f378:
    // 0x25f378: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x25f378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_25f37c:
    // 0x25f37c: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25f37cu;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25f380:
    // 0x25f380: 0xc7a000f8  lwc1        $f0, 0xF8($sp)
    ctx->pc = 0x25f380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25f384:
    // 0x25f384: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25f384u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25f388:
    // 0x25f388: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25f388u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25f38c:
    // 0x25f38c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25f38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25f390:
    // 0x25f390: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25f390u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25f394:
    // 0x25f394: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25f394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25f398:
    // 0x25f398: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25f398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25f39c:
    // 0x25f39c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25f39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25f3a0:
    // 0x25f3a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25f3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25f3a4:
    // 0x25f3a4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25f3a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25f3a8:
    // 0x25f3a8: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x25f3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_25f3ac:
    // 0x25f3ac: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x25f3acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_25f3b0:
    // 0x25f3b0: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x25f3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_25f3b4:
    // 0x25f3b4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25f3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25f3b8:
    // 0x25f3b8: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x25f3b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_25f3bc:
    // 0x25f3bc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25f3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25f3c0:
    // 0x25f3c0: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x25f3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_25f3c4:
    // 0x25f3c4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25f3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25f3c8:
    // 0x25f3c8: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25f3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25f3cc:
    // 0x25f3cc: 0xafa500e0  sw          $a1, 0xE0($sp)
    ctx->pc = 0x25f3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 5));
label_25f3d0:
    // 0x25f3d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25f3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25f3d4:
    // 0x25f3d4: 0xafa600e4  sw          $a2, 0xE4($sp)
    ctx->pc = 0x25f3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 6));
label_25f3d8:
    // 0x25f3d8: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
label_25f3dc:
    if (ctx->pc == 0x25F3DCu) {
        ctx->pc = 0x25F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3D8u;
        // 0x25f3dc: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F3E0u;
        goto label_25f3e0;
    }
    ctx->pc = 0x25F3D8u;
    {
        const bool branch_taken_0x25f3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3D8u;
        // 0x25f3dc: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f3d8) {
            ctx->pc = 0x25F25Cu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25f25c;
        }
    }
    ctx->pc = 0x25F3E0u;
label_25f3e0:
    // 0x25f3e0: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x25f3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_25f3e4:
    // 0x25f3e4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_25f3e8:
    if (ctx->pc == 0x25F3E8u) {
        ctx->pc = 0x25F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3E4u;
        // 0x25f3e8: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F3ECu;
        goto label_25f3ec;
    }
    ctx->pc = 0x25F3E4u;
    {
        const bool branch_taken_0x25f3e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3E4u;
        // 0x25f3e8: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f3e4) {
            ctx->pc = 0x25F3F8u;
            goto label_25f3f8;
        }
    }
    ctx->pc = 0x25F3ECu;
label_25f3ec:
    // 0x25f3ec: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25f3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25f3f0:
    // 0x25f3f0: 0xc0a24a5  jal         func_289294
label_25f3f4:
    if (ctx->pc == 0x25F3F4u) {
        ctx->pc = 0x25F3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3F0u;
        // 0x25f3f4: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F3F8u;
        goto label_25f3f8;
    }
    ctx->pc = 0x25F3F0u;
    SET_GPR_U32(ctx, 31, 0x25F3F8u);
    ctx->pc = 0x25F3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F3F0u;
    // 0x25f3f4: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25F3F0u, 0x25F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F3F8u;
label_25f3f8:
    // 0x25f3f8: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x25f3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_25f3fc:
    // 0x25f3fc: 0x1040ff98  beqz        $v0, . + 4 + (-0x68 << 2)
label_25f400:
    if (ctx->pc == 0x25F400u) {
        ctx->pc = 0x25F400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3FCu;
        // 0x25f400: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F404u;
        goto label_25f404;
    }
    ctx->pc = 0x25F3FCu;
    {
        const bool branch_taken_0x25f3fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3FCu;
        // 0x25f400: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f3fc) {
            ctx->pc = 0x25F260u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25f260;
        }
    }
    ctx->pc = 0x25F404u;
label_25f404:
    // 0x25f404: 0xc056dd2  jal         func_15B748
label_25f408:
    if (ctx->pc == 0x25F408u) {
        ctx->pc = 0x25F408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F404u;
        // 0x25f408: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F40Cu;
        goto label_25f40c;
    }
    ctx->pc = 0x25F404u;
    SET_GPR_U32(ctx, 31, 0x25F40Cu);
    ctx->pc = 0x25F408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F404u;
    // 0x25f408: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25F404u, 0x25F40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F40Cu;
label_25f40c:
    // 0x25f40c: 0x1000ff94  b           . + 4 + (-0x6C << 2)
label_25f410:
    if (ctx->pc == 0x25F410u) {
        ctx->pc = 0x25F410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F40Cu;
        // 0x25f410: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F414u;
        goto label_25f414;
    }
    ctx->pc = 0x25F40Cu;
    {
        const bool branch_taken_0x25f40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F40Cu;
        // 0x25f410: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f40c) {
            ctx->pc = 0x25F260u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25f260;
        }
    }
    ctx->pc = 0x25F414u;
label_25f414:
    // 0x25f414: 0xc08fb20  jal         func_23EC80
label_25f418:
    if (ctx->pc == 0x25F418u) {
        ctx->pc = 0x25F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F414u;
        // 0x25f418: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F41Cu;
        goto label_25f41c;
    }
    ctx->pc = 0x25F414u;
    SET_GPR_U32(ctx, 31, 0x25F41Cu);
    ctx->pc = 0x25F418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F414u;
    // 0x25f418: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC80u, 0x25F414u, 0x25F41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F41Cu;
label_25f41c:
    // 0x25f41c: 0x8fa20124  lw          $v0, 0x124($sp)
    ctx->pc = 0x25f41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_25f420:
    // 0x25f420: 0x5440fe77  bnel        $v0, $zero, . + 4 + (-0x189 << 2)
label_25f424:
    if (ctx->pc == 0x25F424u) {
        ctx->pc = 0x25F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F420u;
        // 0x25f424: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F428u;
        goto label_25f428;
    }
    ctx->pc = 0x25F420u;
    {
        const bool branch_taken_0x25f420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25f420) {
            ctx->pc = 0x25F424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25F420u;
            // 0x25f424: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25EE00u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25ee00;
        }
    }
    ctx->pc = 0x25F428u;
label_25f428:
    // 0x25f428: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x25f428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_25f42c:
    // 0x25f42c: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x25f42cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_25f430:
    // 0x25f430: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x25f430u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_25f434:
    // 0x25f434: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x25f434u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_25f438:
    // 0x25f438: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x25f438u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_25f43c:
    // 0x25f43c: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x25f43cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_25f440:
    // 0x25f440: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x25f440u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_25f444:
    // 0x25f444: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x25f444u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_25f448:
    // 0x25f448: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x25f448u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_25f44c:
    // 0x25f44c: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x25f44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_25f450:
    // 0x25f450: 0xc7b901f8  lwc1        $f25, 0x1F8($sp)
    ctx->pc = 0x25f450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_25f454:
    // 0x25f454: 0xc7b801f0  lwc1        $f24, 0x1F0($sp)
    ctx->pc = 0x25f454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_25f458:
    // 0x25f458: 0xc7b701e8  lwc1        $f23, 0x1E8($sp)
    ctx->pc = 0x25f458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_25f45c:
    // 0x25f45c: 0xc7b601e0  lwc1        $f22, 0x1E0($sp)
    ctx->pc = 0x25f45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_25f460:
    // 0x25f460: 0xc7b501d8  lwc1        $f21, 0x1D8($sp)
    ctx->pc = 0x25f460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_25f464:
    // 0x25f464: 0xc7b401d0  lwc1        $f20, 0x1D0($sp)
    ctx->pc = 0x25f464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_25f468:
    // 0x25f468: 0x3e00008  jr          $ra
label_25f46c:
    if (ctx->pc == 0x25F46Cu) {
        ctx->pc = 0x25F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F468u;
        // 0x25f46c: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F470u;
        goto label_fallthrough_0x25f468;
    }
    ctx->pc = 0x25F468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F468u;
        // 0x25f46c: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x25f468:
    ctx->pc = 0x25F470u;
}
