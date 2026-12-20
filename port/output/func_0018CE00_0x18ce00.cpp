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

// Function: func_0018CE00
// Address: 0x18ce00 - 0x18d3a8
void func_0018CE00_0x18ce00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018CE00_0x18ce00");
#endif

    switch (ctx->pc) {
        case 0x18ce00u: goto label_18ce00;
        case 0x18ce04u: goto label_18ce04;
        case 0x18ce08u: goto label_18ce08;
        case 0x18ce0cu: goto label_18ce0c;
        case 0x18ce10u: goto label_18ce10;
        case 0x18ce14u: goto label_18ce14;
        case 0x18ce18u: goto label_18ce18;
        case 0x18ce1cu: goto label_18ce1c;
        case 0x18ce20u: goto label_18ce20;
        case 0x18ce24u: goto label_18ce24;
        case 0x18ce28u: goto label_18ce28;
        case 0x18ce2cu: goto label_18ce2c;
        case 0x18ce30u: goto label_18ce30;
        case 0x18ce34u: goto label_18ce34;
        case 0x18ce38u: goto label_18ce38;
        case 0x18ce3cu: goto label_18ce3c;
        case 0x18ce40u: goto label_18ce40;
        case 0x18ce44u: goto label_18ce44;
        case 0x18ce48u: goto label_18ce48;
        case 0x18ce4cu: goto label_18ce4c;
        case 0x18ce50u: goto label_18ce50;
        case 0x18ce54u: goto label_18ce54;
        case 0x18ce58u: goto label_18ce58;
        case 0x18ce5cu: goto label_18ce5c;
        case 0x18ce60u: goto label_18ce60;
        case 0x18ce64u: goto label_18ce64;
        case 0x18ce68u: goto label_18ce68;
        case 0x18ce6cu: goto label_18ce6c;
        case 0x18ce70u: goto label_18ce70;
        case 0x18ce74u: goto label_18ce74;
        case 0x18ce78u: goto label_18ce78;
        case 0x18ce7cu: goto label_18ce7c;
        case 0x18ce80u: goto label_18ce80;
        case 0x18ce84u: goto label_18ce84;
        case 0x18ce88u: goto label_18ce88;
        case 0x18ce8cu: goto label_18ce8c;
        case 0x18ce90u: goto label_18ce90;
        case 0x18ce94u: goto label_18ce94;
        case 0x18ce98u: goto label_18ce98;
        case 0x18ce9cu: goto label_18ce9c;
        case 0x18cea0u: goto label_18cea0;
        case 0x18cea4u: goto label_18cea4;
        case 0x18cea8u: goto label_18cea8;
        case 0x18ceacu: goto label_18ceac;
        case 0x18ceb0u: goto label_18ceb0;
        case 0x18ceb4u: goto label_18ceb4;
        case 0x18ceb8u: goto label_18ceb8;
        case 0x18cebcu: goto label_18cebc;
        case 0x18cec0u: goto label_18cec0;
        case 0x18cec4u: goto label_18cec4;
        case 0x18cec8u: goto label_18cec8;
        case 0x18ceccu: goto label_18cecc;
        case 0x18ced0u: goto label_18ced0;
        case 0x18ced4u: goto label_18ced4;
        case 0x18ced8u: goto label_18ced8;
        case 0x18cedcu: goto label_18cedc;
        case 0x18cee0u: goto label_18cee0;
        case 0x18cee4u: goto label_18cee4;
        case 0x18cee8u: goto label_18cee8;
        case 0x18ceecu: goto label_18ceec;
        case 0x18cef0u: goto label_18cef0;
        case 0x18cef4u: goto label_18cef4;
        case 0x18cef8u: goto label_18cef8;
        case 0x18cefcu: goto label_18cefc;
        case 0x18cf00u: goto label_18cf00;
        case 0x18cf04u: goto label_18cf04;
        case 0x18cf08u: goto label_18cf08;
        case 0x18cf0cu: goto label_18cf0c;
        case 0x18cf10u: goto label_18cf10;
        case 0x18cf14u: goto label_18cf14;
        case 0x18cf18u: goto label_18cf18;
        case 0x18cf1cu: goto label_18cf1c;
        case 0x18cf20u: goto label_18cf20;
        case 0x18cf24u: goto label_18cf24;
        case 0x18cf28u: goto label_18cf28;
        case 0x18cf2cu: goto label_18cf2c;
        case 0x18cf30u: goto label_18cf30;
        case 0x18cf34u: goto label_18cf34;
        case 0x18cf38u: goto label_18cf38;
        case 0x18cf3cu: goto label_18cf3c;
        case 0x18cf40u: goto label_18cf40;
        case 0x18cf44u: goto label_18cf44;
        case 0x18cf48u: goto label_18cf48;
        case 0x18cf4cu: goto label_18cf4c;
        case 0x18cf50u: goto label_18cf50;
        case 0x18cf54u: goto label_18cf54;
        case 0x18cf58u: goto label_18cf58;
        case 0x18cf5cu: goto label_18cf5c;
        case 0x18cf60u: goto label_18cf60;
        case 0x18cf64u: goto label_18cf64;
        case 0x18cf68u: goto label_18cf68;
        case 0x18cf6cu: goto label_18cf6c;
        case 0x18cf70u: goto label_18cf70;
        case 0x18cf74u: goto label_18cf74;
        case 0x18cf78u: goto label_18cf78;
        case 0x18cf7cu: goto label_18cf7c;
        case 0x18cf80u: goto label_18cf80;
        case 0x18cf84u: goto label_18cf84;
        case 0x18cf88u: goto label_18cf88;
        case 0x18cf8cu: goto label_18cf8c;
        case 0x18cf90u: goto label_18cf90;
        case 0x18cf94u: goto label_18cf94;
        case 0x18cf98u: goto label_18cf98;
        case 0x18cf9cu: goto label_18cf9c;
        case 0x18cfa0u: goto label_18cfa0;
        case 0x18cfa4u: goto label_18cfa4;
        case 0x18cfa8u: goto label_18cfa8;
        case 0x18cfacu: goto label_18cfac;
        case 0x18cfb0u: goto label_18cfb0;
        case 0x18cfb4u: goto label_18cfb4;
        case 0x18cfb8u: goto label_18cfb8;
        case 0x18cfbcu: goto label_18cfbc;
        case 0x18cfc0u: goto label_18cfc0;
        case 0x18cfc4u: goto label_18cfc4;
        case 0x18cfc8u: goto label_18cfc8;
        case 0x18cfccu: goto label_18cfcc;
        case 0x18cfd0u: goto label_18cfd0;
        case 0x18cfd4u: goto label_18cfd4;
        case 0x18cfd8u: goto label_18cfd8;
        case 0x18cfdcu: goto label_18cfdc;
        case 0x18cfe0u: goto label_18cfe0;
        case 0x18cfe4u: goto label_18cfe4;
        case 0x18cfe8u: goto label_18cfe8;
        case 0x18cfecu: goto label_18cfec;
        case 0x18cff0u: goto label_18cff0;
        case 0x18cff4u: goto label_18cff4;
        case 0x18cff8u: goto label_18cff8;
        case 0x18cffcu: goto label_18cffc;
        case 0x18d000u: goto label_18d000;
        case 0x18d004u: goto label_18d004;
        case 0x18d008u: goto label_18d008;
        case 0x18d00cu: goto label_18d00c;
        case 0x18d010u: goto label_18d010;
        case 0x18d014u: goto label_18d014;
        case 0x18d018u: goto label_18d018;
        case 0x18d01cu: goto label_18d01c;
        case 0x18d020u: goto label_18d020;
        case 0x18d024u: goto label_18d024;
        case 0x18d028u: goto label_18d028;
        case 0x18d02cu: goto label_18d02c;
        case 0x18d030u: goto label_18d030;
        case 0x18d034u: goto label_18d034;
        case 0x18d038u: goto label_18d038;
        case 0x18d03cu: goto label_18d03c;
        case 0x18d040u: goto label_18d040;
        case 0x18d044u: goto label_18d044;
        case 0x18d048u: goto label_18d048;
        case 0x18d04cu: goto label_18d04c;
        case 0x18d050u: goto label_18d050;
        case 0x18d054u: goto label_18d054;
        case 0x18d058u: goto label_18d058;
        case 0x18d05cu: goto label_18d05c;
        case 0x18d060u: goto label_18d060;
        case 0x18d064u: goto label_18d064;
        case 0x18d068u: goto label_18d068;
        case 0x18d06cu: goto label_18d06c;
        case 0x18d070u: goto label_18d070;
        case 0x18d074u: goto label_18d074;
        case 0x18d078u: goto label_18d078;
        case 0x18d07cu: goto label_18d07c;
        case 0x18d080u: goto label_18d080;
        case 0x18d084u: goto label_18d084;
        case 0x18d088u: goto label_18d088;
        case 0x18d08cu: goto label_18d08c;
        case 0x18d090u: goto label_18d090;
        case 0x18d094u: goto label_18d094;
        case 0x18d098u: goto label_18d098;
        case 0x18d09cu: goto label_18d09c;
        case 0x18d0a0u: goto label_18d0a0;
        case 0x18d0a4u: goto label_18d0a4;
        case 0x18d0a8u: goto label_18d0a8;
        case 0x18d0acu: goto label_18d0ac;
        case 0x18d0b0u: goto label_18d0b0;
        case 0x18d0b4u: goto label_18d0b4;
        case 0x18d0b8u: goto label_18d0b8;
        case 0x18d0bcu: goto label_18d0bc;
        case 0x18d0c0u: goto label_18d0c0;
        case 0x18d0c4u: goto label_18d0c4;
        case 0x18d0c8u: goto label_18d0c8;
        case 0x18d0ccu: goto label_18d0cc;
        case 0x18d0d0u: goto label_18d0d0;
        case 0x18d0d4u: goto label_18d0d4;
        case 0x18d0d8u: goto label_18d0d8;
        case 0x18d0dcu: goto label_18d0dc;
        case 0x18d0e0u: goto label_18d0e0;
        case 0x18d0e4u: goto label_18d0e4;
        case 0x18d0e8u: goto label_18d0e8;
        case 0x18d0ecu: goto label_18d0ec;
        case 0x18d0f0u: goto label_18d0f0;
        case 0x18d0f4u: goto label_18d0f4;
        case 0x18d0f8u: goto label_18d0f8;
        case 0x18d0fcu: goto label_18d0fc;
        case 0x18d100u: goto label_18d100;
        case 0x18d104u: goto label_18d104;
        case 0x18d108u: goto label_18d108;
        case 0x18d10cu: goto label_18d10c;
        case 0x18d110u: goto label_18d110;
        case 0x18d114u: goto label_18d114;
        case 0x18d118u: goto label_18d118;
        case 0x18d11cu: goto label_18d11c;
        case 0x18d120u: goto label_18d120;
        case 0x18d124u: goto label_18d124;
        case 0x18d128u: goto label_18d128;
        case 0x18d12cu: goto label_18d12c;
        case 0x18d130u: goto label_18d130;
        case 0x18d134u: goto label_18d134;
        case 0x18d138u: goto label_18d138;
        case 0x18d13cu: goto label_18d13c;
        case 0x18d140u: goto label_18d140;
        case 0x18d144u: goto label_18d144;
        case 0x18d148u: goto label_18d148;
        case 0x18d14cu: goto label_18d14c;
        case 0x18d150u: goto label_18d150;
        case 0x18d154u: goto label_18d154;
        case 0x18d158u: goto label_18d158;
        case 0x18d15cu: goto label_18d15c;
        case 0x18d160u: goto label_18d160;
        case 0x18d164u: goto label_18d164;
        case 0x18d168u: goto label_18d168;
        case 0x18d16cu: goto label_18d16c;
        case 0x18d170u: goto label_18d170;
        case 0x18d174u: goto label_18d174;
        case 0x18d178u: goto label_18d178;
        case 0x18d17cu: goto label_18d17c;
        case 0x18d180u: goto label_18d180;
        case 0x18d184u: goto label_18d184;
        case 0x18d188u: goto label_18d188;
        case 0x18d18cu: goto label_18d18c;
        case 0x18d190u: goto label_18d190;
        case 0x18d194u: goto label_18d194;
        case 0x18d198u: goto label_18d198;
        case 0x18d19cu: goto label_18d19c;
        case 0x18d1a0u: goto label_18d1a0;
        case 0x18d1a4u: goto label_18d1a4;
        case 0x18d1a8u: goto label_18d1a8;
        case 0x18d1acu: goto label_18d1ac;
        case 0x18d1b0u: goto label_18d1b0;
        case 0x18d1b4u: goto label_18d1b4;
        case 0x18d1b8u: goto label_18d1b8;
        case 0x18d1bcu: goto label_18d1bc;
        case 0x18d1c0u: goto label_18d1c0;
        case 0x18d1c4u: goto label_18d1c4;
        case 0x18d1c8u: goto label_18d1c8;
        case 0x18d1ccu: goto label_18d1cc;
        case 0x18d1d0u: goto label_18d1d0;
        case 0x18d1d4u: goto label_18d1d4;
        case 0x18d1d8u: goto label_18d1d8;
        case 0x18d1dcu: goto label_18d1dc;
        case 0x18d1e0u: goto label_18d1e0;
        case 0x18d1e4u: goto label_18d1e4;
        case 0x18d1e8u: goto label_18d1e8;
        case 0x18d1ecu: goto label_18d1ec;
        case 0x18d1f0u: goto label_18d1f0;
        case 0x18d1f4u: goto label_18d1f4;
        case 0x18d1f8u: goto label_18d1f8;
        case 0x18d1fcu: goto label_18d1fc;
        case 0x18d200u: goto label_18d200;
        case 0x18d204u: goto label_18d204;
        case 0x18d208u: goto label_18d208;
        case 0x18d20cu: goto label_18d20c;
        case 0x18d210u: goto label_18d210;
        case 0x18d214u: goto label_18d214;
        case 0x18d218u: goto label_18d218;
        case 0x18d21cu: goto label_18d21c;
        case 0x18d220u: goto label_18d220;
        case 0x18d224u: goto label_18d224;
        case 0x18d228u: goto label_18d228;
        case 0x18d22cu: goto label_18d22c;
        case 0x18d230u: goto label_18d230;
        case 0x18d234u: goto label_18d234;
        case 0x18d238u: goto label_18d238;
        case 0x18d23cu: goto label_18d23c;
        case 0x18d240u: goto label_18d240;
        case 0x18d244u: goto label_18d244;
        case 0x18d248u: goto label_18d248;
        case 0x18d24cu: goto label_18d24c;
        case 0x18d250u: goto label_18d250;
        case 0x18d254u: goto label_18d254;
        case 0x18d258u: goto label_18d258;
        case 0x18d25cu: goto label_18d25c;
        case 0x18d260u: goto label_18d260;
        case 0x18d264u: goto label_18d264;
        case 0x18d268u: goto label_18d268;
        case 0x18d26cu: goto label_18d26c;
        case 0x18d270u: goto label_18d270;
        case 0x18d274u: goto label_18d274;
        case 0x18d278u: goto label_18d278;
        case 0x18d27cu: goto label_18d27c;
        case 0x18d280u: goto label_18d280;
        case 0x18d284u: goto label_18d284;
        case 0x18d288u: goto label_18d288;
        case 0x18d28cu: goto label_18d28c;
        case 0x18d290u: goto label_18d290;
        case 0x18d294u: goto label_18d294;
        case 0x18d298u: goto label_18d298;
        case 0x18d29cu: goto label_18d29c;
        case 0x18d2a0u: goto label_18d2a0;
        case 0x18d2a4u: goto label_18d2a4;
        case 0x18d2a8u: goto label_18d2a8;
        case 0x18d2acu: goto label_18d2ac;
        case 0x18d2b0u: goto label_18d2b0;
        case 0x18d2b4u: goto label_18d2b4;
        case 0x18d2b8u: goto label_18d2b8;
        case 0x18d2bcu: goto label_18d2bc;
        case 0x18d2c0u: goto label_18d2c0;
        case 0x18d2c4u: goto label_18d2c4;
        case 0x18d2c8u: goto label_18d2c8;
        case 0x18d2ccu: goto label_18d2cc;
        case 0x18d2d0u: goto label_18d2d0;
        case 0x18d2d4u: goto label_18d2d4;
        case 0x18d2d8u: goto label_18d2d8;
        case 0x18d2dcu: goto label_18d2dc;
        case 0x18d2e0u: goto label_18d2e0;
        case 0x18d2e4u: goto label_18d2e4;
        case 0x18d2e8u: goto label_18d2e8;
        case 0x18d2ecu: goto label_18d2ec;
        case 0x18d2f0u: goto label_18d2f0;
        case 0x18d2f4u: goto label_18d2f4;
        case 0x18d2f8u: goto label_18d2f8;
        case 0x18d2fcu: goto label_18d2fc;
        case 0x18d300u: goto label_18d300;
        case 0x18d304u: goto label_18d304;
        case 0x18d308u: goto label_18d308;
        case 0x18d30cu: goto label_18d30c;
        case 0x18d310u: goto label_18d310;
        case 0x18d314u: goto label_18d314;
        case 0x18d318u: goto label_18d318;
        case 0x18d31cu: goto label_18d31c;
        case 0x18d320u: goto label_18d320;
        case 0x18d324u: goto label_18d324;
        case 0x18d328u: goto label_18d328;
        case 0x18d32cu: goto label_18d32c;
        case 0x18d330u: goto label_18d330;
        case 0x18d334u: goto label_18d334;
        case 0x18d338u: goto label_18d338;
        case 0x18d33cu: goto label_18d33c;
        case 0x18d340u: goto label_18d340;
        case 0x18d344u: goto label_18d344;
        case 0x18d348u: goto label_18d348;
        case 0x18d34cu: goto label_18d34c;
        case 0x18d350u: goto label_18d350;
        case 0x18d354u: goto label_18d354;
        case 0x18d358u: goto label_18d358;
        case 0x18d35cu: goto label_18d35c;
        case 0x18d360u: goto label_18d360;
        case 0x18d364u: goto label_18d364;
        case 0x18d368u: goto label_18d368;
        case 0x18d36cu: goto label_18d36c;
        case 0x18d370u: goto label_18d370;
        case 0x18d374u: goto label_18d374;
        case 0x18d378u: goto label_18d378;
        case 0x18d37cu: goto label_18d37c;
        case 0x18d380u: goto label_18d380;
        case 0x18d384u: goto label_18d384;
        case 0x18d388u: goto label_18d388;
        case 0x18d38cu: goto label_18d38c;
        case 0x18d390u: goto label_18d390;
        case 0x18d394u: goto label_18d394;
        case 0x18d398u: goto label_18d398;
        case 0x18d39cu: goto label_18d39c;
        case 0x18d3a0u: goto label_18d3a0;
        case 0x18d3a4u: goto label_18d3a4;
        default: break;
    }

    ctx->pc = 0x18ce00u;

label_18ce00:
    // 0x18ce00: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x18ce00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_18ce04:
    // 0x18ce04: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x18ce04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
label_18ce08:
    // 0x18ce08: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x18ce08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
label_18ce0c:
    // 0x18ce0c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x18ce0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18ce10:
    // 0x18ce10: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x18ce10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
label_18ce14:
    // 0x18ce14: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x18ce14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
label_18ce18:
    // 0x18ce18: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x18ce18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
label_18ce1c:
    // 0x18ce1c: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x18ce1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
label_18ce20:
    // 0x18ce20: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x18ce20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
label_18ce24:
    // 0x18ce24: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x18ce24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_18ce28:
    // 0x18ce28: 0xe7b80120  swc1        $f24, 0x120($sp)
    ctx->pc = 0x18ce28u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
label_18ce2c:
    // 0x18ce2c: 0xe7b70118  swc1        $f23, 0x118($sp)
    ctx->pc = 0x18ce2cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
label_18ce30:
    // 0x18ce30: 0xe7b60110  swc1        $f22, 0x110($sp)
    ctx->pc = 0x18ce30u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
label_18ce34:
    // 0x18ce34: 0xe7b50108  swc1        $f21, 0x108($sp)
    ctx->pc = 0x18ce34u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
label_18ce38:
    // 0x18ce38: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x18ce38u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
label_18ce3c:
    // 0x18ce3c: 0x8e860060  lw          $a2, 0x60($s4)
    ctx->pc = 0x18ce3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
label_18ce40:
    // 0x18ce40: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x18ce40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_18ce44:
    // 0x18ce44: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_18ce48:
    if (ctx->pc == 0x18CE48u) {
        ctx->pc = 0x18CE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE44u;
        // 0x18ce48: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CE4Cu;
        goto label_18ce4c;
    }
    ctx->pc = 0x18CE44u;
    {
        const bool branch_taken_0x18ce44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE44u;
        // 0x18ce48: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ce44) {
            ctx->pc = 0x18CE7Cu;
            goto label_18ce7c;
        }
    }
    ctx->pc = 0x18CE4Cu;
label_18ce4c:
    // 0x18ce4c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x18ce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_18ce50:
    // 0x18ce50: 0x61dc2  srl         $v1, $a2, 23
    ctx->pc = 0x18ce50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
label_18ce54:
    // 0x18ce54: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x18ce54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_18ce58:
    // 0x18ce58: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18ce58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18ce5c:
    // 0x18ce5c: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x18ce5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_18ce60:
    // 0x18ce60: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x18ce60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_18ce64:
    // 0x18ce64: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18ce64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18ce68:
    // 0x18ce68: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18ce68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18ce6c:
    // 0x18ce6c: 0x14460002  bne         $v0, $a2, . + 4 + (0x2 << 2)
label_18ce70:
    if (ctx->pc == 0x18CE70u) {
        ctx->pc = 0x18CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE6Cu;
        // 0x18ce70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CE74u;
        goto label_18ce74;
    }
    ctx->pc = 0x18CE6Cu;
    {
        const bool branch_taken_0x18ce6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x18CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE6Cu;
        // 0x18ce70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ce6c) {
            ctx->pc = 0x18CE78u;
            goto label_18ce78;
        }
    }
    ctx->pc = 0x18CE74u;
label_18ce74:
    // 0x18ce74: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x18ce74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18ce78:
    // 0x18ce78: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18ce78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18ce7c:
    // 0x18ce7c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x18ce7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_18ce80:
    // 0x18ce80: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x18ce80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_18ce84:
    // 0x18ce84: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x18ce84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_18ce88:
    // 0x18ce88: 0x40f809  jalr        $v0
label_18ce8c:
    if (ctx->pc == 0x18CE8Cu) {
        ctx->pc = 0x18CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE88u;
        // 0x18ce8c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CE90u;
        goto label_18ce90;
    }
    ctx->pc = 0x18CE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18CE90u);
        ctx->pc = 0x18CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE88u;
        // 0x18ce8c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CE88u, 0x18CE90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18CE90u;
label_18ce90:
    // 0x18ce90: 0x8c450080  lw          $a1, 0x80($v0)
    ctx->pc = 0x18ce90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
label_18ce94:
    // 0x18ce94: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x18ce94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_18ce98:
    // 0x18ce98: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_18ce9c:
    if (ctx->pc == 0x18CE9Cu) {
        ctx->pc = 0x18CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE98u;
        // 0x18ce9c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CEA0u;
        goto label_18cea0;
    }
    ctx->pc = 0x18CE98u;
    {
        const bool branch_taken_0x18ce98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE98u;
        // 0x18ce9c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ce98) {
            ctx->pc = 0x18CED0u;
            goto label_18ced0;
        }
    }
    ctx->pc = 0x18CEA0u;
label_18cea0:
    // 0x18cea0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x18cea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_18cea4:
    // 0x18cea4: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x18cea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_18cea8:
    // 0x18cea8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x18cea8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_18ceac:
    // 0x18ceac: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18ceacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18ceb0:
    // 0x18ceb0: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x18ceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_18ceb4:
    // 0x18ceb4: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x18ceb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_18ceb8:
    // 0x18ceb8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18ceb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18cebc:
    // 0x18cebc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18cebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18cec0:
    // 0x18cec0: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_18cec4:
    if (ctx->pc == 0x18CEC4u) {
        ctx->pc = 0x18CEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CEC0u;
        // 0x18cec4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CEC8u;
        goto label_18cec8;
    }
    ctx->pc = 0x18CEC0u;
    {
        const bool branch_taken_0x18cec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x18CEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CEC0u;
        // 0x18cec4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cec0) {
            ctx->pc = 0x18CECCu;
            goto label_18cecc;
        }
    }
    ctx->pc = 0x18CEC8u;
label_18cec8:
    // 0x18cec8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x18cec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18cecc:
    // 0x18cecc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18ceccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18ced0:
    // 0x18ced0: 0x56400005  bnel        $s2, $zero, . + 4 + (0x5 << 2)
label_18ced4:
    if (ctx->pc == 0x18CED4u) {
        ctx->pc = 0x18CED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CED0u;
        // 0x18ced4: 0xc65602cc  lwc1        $f22, 0x2CC($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 716)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CED8u;
        goto label_18ced8;
    }
    ctx->pc = 0x18CED0u;
    {
        const bool branch_taken_0x18ced0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ced0) {
            ctx->pc = 0x18CED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18CED0u;
            // 0x18ced4: 0xc65602cc  lwc1        $f22, 0x2CC($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 716)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x18CEE8u;
            goto label_18cee8;
        }
    }
    ctx->pc = 0x18CED8u;
label_18ced8:
    // 0x18ced8: 0x96820004  lhu         $v0, 0x4($s4)
    ctx->pc = 0x18ced8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_18cedc:
    // 0x18cedc: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x18cedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_18cee0:
    // 0x18cee0: 0x10000122  b           . + 4 + (0x122 << 2)
label_18cee4:
    if (ctx->pc == 0x18CEE4u) {
        ctx->pc = 0x18CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CEE0u;
        // 0x18cee4: 0xa6820004  sh          $v0, 0x4($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CEE8u;
        goto label_18cee8;
    }
    ctx->pc = 0x18CEE0u;
    {
        const bool branch_taken_0x18cee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CEE0u;
        // 0x18cee4: 0xa6820004  sh          $v0, 0x4($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cee0) {
            ctx->pc = 0x18D36Cu;
            goto label_18d36c;
        }
    }
    ctx->pc = 0x18CEE8u;
label_18cee8:
    // 0x18cee8: 0xc65702c8  lwc1        $f23, 0x2C8($s2)
    ctx->pc = 0x18cee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_18ceec:
    // 0x18ceec: 0x8e820068  lw          $v0, 0x68($s4)
    ctx->pc = 0x18ceecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
label_18cef0:
    // 0x18cef0: 0x10400098  beqz        $v0, . + 4 + (0x98 << 2)
label_18cef4:
    if (ctx->pc == 0x18CEF4u) {
        ctx->pc = 0x18CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CEF0u;
        // 0x18cef4: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CEF8u;
        goto label_18cef8;
    }
    ctx->pc = 0x18CEF0u;
    {
        const bool branch_taken_0x18cef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CEF0u;
        // 0x18cef4: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cef0) {
            ctx->pc = 0x18D154u;
            goto label_18d154;
        }
    }
    ctx->pc = 0x18CEF8u;
label_18cef8:
    // 0x18cef8: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x18cef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
label_18cefc:
    // 0x18cefc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x18cefcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_18cf00:
    // 0x18cf00: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x18cf00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_18cf04:
    // 0x18cf04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x18cf04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_18cf08:
    // 0x18cf08: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x18cf08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_18cf0c:
    // 0x18cf0c: 0x4618bdc0  add.s       $f23, $f23, $f24
    ctx->pc = 0x18cf0cu;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[24]);
label_18cf10:
    // 0x18cf10: 0x4617a034  c.lt.s      $f20, $f23
    ctx->pc = 0x18cf10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18cf14:
    // 0x18cf14: 0x0  nop
    ctx->pc = 0x18cf14u;
    // NOP
label_18cf18:
    // 0x18cf18: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_18cf1c:
    if (ctx->pc == 0x18CF1Cu) {
        ctx->pc = 0x18CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF18u;
        // 0x18cf1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CF20u;
        goto label_18cf20;
    }
    ctx->pc = 0x18CF18u;
    {
        const bool branch_taken_0x18cf18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF18u;
        // 0x18cf1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf18) {
            ctx->pc = 0x18CF28u;
            goto label_18cf28;
        }
    }
    ctx->pc = 0x18CF20u;
label_18cf20:
    // 0x18cf20: 0xc0783be  jal         func_1E0EF8
label_18cf24:
    if (ctx->pc == 0x18CF24u) {
        ctx->pc = 0x18CF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF20u;
        // 0x18cf24: 0x4600a5c6  mov.s       $f23, $f20 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CF28u;
        goto label_18cf28;
    }
    ctx->pc = 0x18CF20u;
    SET_GPR_U32(ctx, 31, 0x18CF28u);
    ctx->pc = 0x18CF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CF20u;
    // 0x18cf24: 0x4600a5c6  mov.s       $f23, $f20 (Delay Slot)
    ctx->f[23] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0EF8u, 0x18CF20u, 0x18CF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CF28u;
label_18cf28:
    // 0x18cf28: 0x8e82006c  lw          $v0, 0x6C($s4)
    ctx->pc = 0x18cf28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 108)));
label_18cf2c:
    // 0x18cf2c: 0x14400078  bnez        $v0, . + 4 + (0x78 << 2)
label_18cf30:
    if (ctx->pc == 0x18CF30u) {
        ctx->pc = 0x18CF34u;
        goto label_18cf34;
    }
    ctx->pc = 0x18CF2Cu;
    {
        const bool branch_taken_0x18cf2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cf2c) {
            ctx->pc = 0x18D110u;
            goto label_18d110;
        }
    }
    ctx->pc = 0x18CF34u;
label_18cf34:
    // 0x18cf34: 0x8e910064  lw          $s1, 0x64($s4)
    ctx->pc = 0x18cf34u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
label_18cf38:
    // 0x18cf38: 0x92220012  lbu         $v0, 0x12($s1)
    ctx->pc = 0x18cf38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
label_18cf3c:
    // 0x18cf3c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18cf3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_18cf40:
    // 0x18cf40: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_18cf44:
    if (ctx->pc == 0x18CF44u) {
        ctx->pc = 0x18CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF40u;
        // 0x18cf44: 0x8630000c  lh          $s0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CF48u;
        goto label_18cf48;
    }
    ctx->pc = 0x18CF40u;
    {
        const bool branch_taken_0x18cf40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF40u;
        // 0x18cf44: 0x8630000c  lh          $s0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf40) {
            ctx->pc = 0x18CF90u;
            goto label_18cf90;
        }
    }
    ctx->pc = 0x18CF48u;
label_18cf48:
    // 0x18cf48: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18cf48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18cf4c:
    // 0x18cf4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18cf4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18cf50:
    // 0x18cf50: 0x8c441194  lw          $a0, 0x1194($v0)
    ctx->pc = 0x18cf50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4500)));
label_18cf54:
    // 0x18cf54: 0xc060af6  jal         func_182BD8
label_18cf58:
    if (ctx->pc == 0x18CF58u) {
        ctx->pc = 0x18CF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF54u;
        // 0x18cf58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CF5Cu;
        goto label_18cf5c;
    }
    ctx->pc = 0x18CF54u;
    SET_GPR_U32(ctx, 31, 0x18CF5Cu);
    ctx->pc = 0x18CF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CF54u;
    // 0x18cf58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x18CF54u, 0x18CF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CF5Cu;
label_18cf5c:
    // 0x18cf5c: 0x8e4301b0  lw          $v1, 0x1B0($s2)
    ctx->pc = 0x18cf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 432)));
label_18cf60:
    // 0x18cf60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18cf60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18cf64:
    // 0x18cf64: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x18cf64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_18cf68:
    // 0x18cf68: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x18cf68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_18cf6c:
    // 0x18cf6c: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x18cf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_18cf70:
    // 0x18cf70: 0x40f809  jalr        $v0
label_18cf74:
    if (ctx->pc == 0x18CF74u) {
        ctx->pc = 0x18CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF70u;
        // 0x18cf74: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CF78u;
        goto label_18cf78;
    }
    ctx->pc = 0x18CF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18CF78u);
        ctx->pc = 0x18CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF70u;
        // 0x18cf74: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CF70u, 0x18CF78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18CF78u;
label_18cf78:
    // 0x18cf78: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x18cf78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_18cf7c:
    // 0x18cf7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18cf7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18cf80:
    // 0x18cf80: 0xc0892f4  jal         func_224BD0
label_18cf84:
    if (ctx->pc == 0x18CF84u) {
        ctx->pc = 0x18CF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF80u;
        // 0x18cf84: 0x22c03  sra         $a1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CF88u;
        goto label_18cf88;
    }
    ctx->pc = 0x18CF80u;
    SET_GPR_U32(ctx, 31, 0x18CF88u);
    ctx->pc = 0x18CF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CF80u;
    // 0x18cf84: 0x22c03  sra         $a1, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224BD0u, 0x18CF80u, 0x18CF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CF88u;
label_18cf88:
    // 0x18cf88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18cf88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18cf8c:
    // 0x18cf8c: 0x0  nop
    ctx->pc = 0x18cf8cu;
    // NOP
label_18cf90:
    // 0x18cf90: 0x3c030780  lui         $v1, 0x780
    ctx->pc = 0x18cf90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1920 << 16));
label_18cf94:
    // 0x18cf94: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x18cf94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
label_18cf98:
    // 0x18cf98: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18cf98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_18cf9c:
    // 0x18cf9c: 0x30437fff  andi        $v1, $v0, 0x7FFF
    ctx->pc = 0x18cf9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
label_18cfa0:
    // 0x18cfa0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x18cfa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_18cfa4:
    // 0x18cfa4: 0x31b40  sll         $v1, $v1, 13
    ctx->pc = 0x18cfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 13));
label_18cfa8:
    // 0x18cfa8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x18cfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_18cfac:
    // 0x18cfac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x18cfacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_18cfb0:
    // 0x18cfb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18cfb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18cfb4:
    // 0x18cfb4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x18cfb4u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_18cfb8:
    // 0x18cfb8: 0x46170036  c.le.s      $f0, $f23
    ctx->pc = 0x18cfb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18cfbc:
    // 0x18cfbc: 0x0  nop
    ctx->pc = 0x18cfbcu;
    // NOP
label_18cfc0:
    // 0x18cfc0: 0x450000e8  bc1f        . + 4 + (0xE8 << 2)
label_18cfc4:
    if (ctx->pc == 0x18CFC4u) {
        ctx->pc = 0x18CFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFC0u;
        // 0x18cfc4: 0x3c04002b  lui         $a0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CFC8u;
        goto label_18cfc8;
    }
    ctx->pc = 0x18CFC0u;
    {
        const bool branch_taken_0x18cfc0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18CFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFC0u;
        // 0x18cfc4: 0x3c04002b  lui         $a0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cfc0) {
            ctx->pc = 0x18D364u;
            goto label_18d364;
        }
    }
    ctx->pc = 0x18CFC8u;
label_18cfc8:
    // 0x18cfc8: 0x8e5501a0  lw          $s5, 0x1A0($s2)
    ctx->pc = 0x18cfc8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 416)));
label_18cfcc:
    // 0x18cfcc: 0xc05e996  jal         func_17A658
label_18cfd0:
    if (ctx->pc == 0x18CFD0u) {
        ctx->pc = 0x18CFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFCCu;
        // 0x18cfd0: 0x248431e8  addiu       $a0, $a0, 0x31E8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CFD4u;
        goto label_18cfd4;
    }
    ctx->pc = 0x18CFCCu;
    SET_GPR_U32(ctx, 31, 0x18CFD4u);
    ctx->pc = 0x18CFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CFCCu;
    // 0x18cfd0: 0x248431e8  addiu       $a0, $a0, 0x31E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x18CFCCu, 0x18CFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CFD4u;
label_18cfd4:
    // 0x18cfd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18cfd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18cfd8:
    // 0x18cfd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18cfd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18cfdc:
    // 0x18cfdc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18cfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18cfe0:
    // 0x18cfe0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18cfe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18cfe4:
    // 0x18cfe4: 0xc060af6  jal         func_182BD8
label_18cfe8:
    if (ctx->pc == 0x18CFE8u) {
        ctx->pc = 0x18CFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFE4u;
        // 0x18cfe8: 0x8c441188  lw          $a0, 0x1188($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4488)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CFECu;
        goto label_18cfec;
    }
    ctx->pc = 0x18CFE4u;
    SET_GPR_U32(ctx, 31, 0x18CFECu);
    ctx->pc = 0x18CFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CFE4u;
    // 0x18cfe8: 0x8c441188  lw          $a0, 0x1188($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4488)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x18CFE4u, 0x18CFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CFECu;
label_18cfec:
    // 0x18cfec: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
label_18cff0:
    if (ctx->pc == 0x18CFF0u) {
        ctx->pc = 0x18CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFECu;
        // 0x18cff0: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CFF4u;
        goto label_18cff4;
    }
    ctx->pc = 0x18CFECu;
    {
        const bool branch_taken_0x18cfec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFECu;
        // 0x18cff0: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cfec) {
            ctx->pc = 0x18D038u;
            goto label_18d038;
        }
    }
    ctx->pc = 0x18CFF4u;
label_18cff4:
    // 0x18cff4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x18cff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_18cff8:
    // 0x18cff8: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x18cff8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_18cffc:
    // 0x18cffc: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x18cffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_18d000:
    // 0x18d000: 0x40f809  jalr        $v0
label_18d004:
    if (ctx->pc == 0x18D004u) {
        ctx->pc = 0x18D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D000u;
        // 0x18d004: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D008u;
        goto label_18d008;
    }
    ctx->pc = 0x18D000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18D008u);
        ctx->pc = 0x18D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D000u;
        // 0x18d004: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D000u, 0x18D008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18D008u;
label_18d008:
    // 0x18d008: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x18d008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_18d00c:
    // 0x18d00c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x18d00cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_18d010:
    // 0x18d010: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x18d010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_18d014:
    // 0x18d014: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x18d014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_18d018:
    // 0x18d018: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18d018u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_18d01c:
    // 0x18d01c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x18d01cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_18d020:
    // 0x18d020: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18d020u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_18d024:
    // 0x18d024: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x18d024u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_18d028:
    // 0x18d028: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x18d028u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_18d02c:
    // 0x18d02c: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x18d02cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_18d030:
    // 0x18d030: 0x10000015  b           . + 4 + (0x15 << 2)
label_18d034:
    if (ctx->pc == 0x18D034u) {
        ctx->pc = 0x18D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D030u;
        // 0x18d034: 0xfba10020  sqc2        $vf1, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D038u;
        goto label_18d038;
    }
    ctx->pc = 0x18D030u;
    {
        const bool branch_taken_0x18d030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D030u;
        // 0x18d034: 0xfba10020  sqc2        $vf1, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d030) {
            ctx->pc = 0x18D088u;
            goto label_18d088;
        }
    }
    ctx->pc = 0x18D038u;
label_18d038:
    // 0x18d038: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x18d038u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_18d03c:
    // 0x18d03c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x18d03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_18d040:
    // 0x18d040: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x18d040u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_18d044:
    // 0x18d044: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_18d048:
    if (ctx->pc == 0x18D048u) {
        ctx->pc = 0x18D048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D044u;
        // 0x18d048: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D04Cu;
        goto label_18d04c;
    }
    ctx->pc = 0x18D044u;
    {
        const bool branch_taken_0x18d044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x18D048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D044u;
        // 0x18d048: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d044) {
            ctx->pc = 0x18D054u;
            goto label_18d054;
        }
    }
    ctx->pc = 0x18D04Cu;
label_18d04c:
    // 0x18d04c: 0x10000008  b           . + 4 + (0x8 << 2)
label_18d050:
    if (ctx->pc == 0x18D050u) {
        ctx->pc = 0x18D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D04Cu;
        // 0x18d050: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D054u;
        goto label_18d054;
    }
    ctx->pc = 0x18D04Cu;
    {
        const bool branch_taken_0x18d04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D04Cu;
        // 0x18d050: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d04c) {
            ctx->pc = 0x18D070u;
            goto label_18d070;
        }
    }
    ctx->pc = 0x18D054u;
label_18d054:
    // 0x18d054: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x18d054u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_18d058:
    // 0x18d058: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x18d058u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_18d05c:
    // 0x18d05c: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_18d060:
    if (ctx->pc == 0x18D060u) {
        ctx->pc = 0x18D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D05Cu;
        // 0x18d060: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D064u;
        goto label_18d064;
    }
    ctx->pc = 0x18D05Cu;
    {
        const bool branch_taken_0x18d05c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x18D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D05Cu;
        // 0x18d060: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d05c) {
            ctx->pc = 0x18D070u;
            goto label_18d070;
        }
    }
    ctx->pc = 0x18D064u;
label_18d064:
    // 0x18d064: 0xc04c0f4  jal         func_1303D0
label_18d068:
    if (ctx->pc == 0x18D068u) {
        ctx->pc = 0x18D068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D064u;
        // 0x18d068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D06Cu;
        goto label_18d06c;
    }
    ctx->pc = 0x18D064u;
    SET_GPR_U32(ctx, 31, 0x18D06Cu);
    ctx->pc = 0x18D068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D064u;
    // 0x18d068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x18D064u, 0x18D06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D06Cu;
label_18d06c:
    // 0x18d06c: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x18d06cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_18d070:
    // 0x18d070: 0xd8810020  lqc2        $vf1, 0x20($a0)
    ctx->pc = 0x18d070u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
label_18d074:
    // 0x18d074: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x18d074u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_18d078:
    // 0x18d078: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x18d078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_18d07c:
    // 0x18d07c: 0x4be110ec  vsub.xyzw   $vf3, $vf2, $vf1
    ctx->pc = 0x18d07cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_18d080:
    // 0x18d080: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x18d080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_18d084:
    // 0x18d084: 0x0  nop
    ctx->pc = 0x18d084u;
    // NOP
label_18d088:
    // 0x18d088: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18d088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18d08c:
    // 0x18d08c: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
label_18d090:
    if (ctx->pc == 0x18D090u) {
        ctx->pc = 0x18D090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D08Cu;
        // 0x18d090: 0xae82006c  sw          $v0, 0x6C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D094u;
        goto label_18d094;
    }
    ctx->pc = 0x18D08Cu;
    {
        const bool branch_taken_0x18d08c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D08Cu;
        // 0x18d090: 0xae82006c  sw          $v0, 0x6C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d08c) {
            ctx->pc = 0x18D0A8u;
            goto label_18d0a8;
        }
    }
    ctx->pc = 0x18D094u;
label_18d094:
    // 0x18d094: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_18d098:
    if (ctx->pc == 0x18D098u) {
        ctx->pc = 0x18D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D094u;
        // 0x18d098: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D09Cu;
        goto label_18d09c;
    }
    ctx->pc = 0x18D094u;
    {
        const bool branch_taken_0x18d094 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D094u;
        // 0x18d098: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d094) {
            ctx->pc = 0x18D0B0u;
            goto label_18d0b0;
        }
    }
    ctx->pc = 0x18D09Cu;
label_18d09c:
    // 0x18d09c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x18d09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_18d0a0:
    // 0x18d0a0: 0xc05c294  jal         func_170A50
label_18d0a4:
    if (ctx->pc == 0x18D0A4u) {
        ctx->pc = 0x18D0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0A0u;
        // 0x18d0a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D0A8u;
        goto label_18d0a8;
    }
    ctx->pc = 0x18D0A0u;
    SET_GPR_U32(ctx, 31, 0x18D0A8u);
    ctx->pc = 0x18D0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D0A0u;
    // 0x18d0a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x18D0A0u, 0x18D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D0A8u;
label_18d0a8:
    // 0x18d0a8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x18d0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_18d0ac:
    // 0x18d0ac: 0x0  nop
    ctx->pc = 0x18d0acu;
    // NOP
label_18d0b0:
    // 0x18d0b0: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x18d0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_18d0b4:
    // 0x18d0b4: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x18d0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_18d0b8:
    // 0x18d0b8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18d0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18d0bc:
    // 0x18d0bc: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x18d0bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_18d0c0:
    // 0x18d0c0: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x18d0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_18d0c4:
    // 0x18d0c4: 0x40f809  jalr        $v0
label_18d0c8:
    if (ctx->pc == 0x18D0C8u) {
        ctx->pc = 0x18D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0C4u;
        // 0x18d0c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D0CCu;
        goto label_18d0cc;
    }
    ctx->pc = 0x18D0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18D0CCu);
        ctx->pc = 0x18D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0C4u;
        // 0x18d0c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D0C4u, 0x18D0CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18D0CCu;
label_18d0cc:
    // 0x18d0cc: 0x8c450088  lw          $a1, 0x88($v0)
    ctx->pc = 0x18d0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_18d0d0:
    // 0x18d0d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18d0d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18d0d4:
    // 0x18d0d4: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x18d0d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_18d0d8:
    // 0x18d0d8: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x18d0d8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_18d0dc:
    // 0x18d0dc: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_18d0e0:
    if (ctx->pc == 0x18D0E0u) {
        ctx->pc = 0x18D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0DCu;
        // 0x18d0e0: 0x7ba80020  lq          $t0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D0E4u;
        goto label_18d0e4;
    }
    ctx->pc = 0x18D0DCu;
    {
        const bool branch_taken_0x18d0dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0DCu;
        // 0x18d0e0: 0x7ba80020  lq          $t0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d0dc) {
            ctx->pc = 0x18D0F8u;
            goto label_18d0f8;
        }
    }
    ctx->pc = 0x18D0E4u;
label_18d0e4:
    // 0x18d0e4: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
label_18d0e8:
    if (ctx->pc == 0x18D0E8u) {
        ctx->pc = 0x18D0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0E4u;
        // 0x18d0e8: 0x8e670000  lw          $a3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D0ECu;
        goto label_18d0ec;
    }
    ctx->pc = 0x18D0E4u;
    {
        const bool branch_taken_0x18d0e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0E4u;
        // 0x18d0e8: 0x8e670000  lw          $a3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d0e4) {
            ctx->pc = 0x18D0F8u;
            goto label_18d0f8;
        }
    }
    ctx->pc = 0x18D0ECu;
label_18d0ec:
    // 0x18d0ec: 0xda6100e0  lqc2        $vf1, 0xE0($s3)
    ctx->pc = 0x18d0ecu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 224)));
label_18d0f0:
    // 0x18d0f0: 0x7ba80020  lq          $t0, 0x20($sp)
    ctx->pc = 0x18d0f0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_18d0f4:
    // 0x18d0f4: 0x0  nop
    ctx->pc = 0x18d0f4u;
    // NOP
label_18d0f8:
    // 0x18d0f8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x18d0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_18d0fc:
    // 0x18d0fc: 0x48290800  qmfc2.ni    $t1, $vf1
    ctx->pc = 0x18d0fcu;
    SET_GPR_VEC(ctx, 9, _mm_castps_si128(ctx->vu0_vf[1]));
label_18d100:
    // 0x18d100: 0xc0886d2  jal         func_221B48
label_18d104:
    if (ctx->pc == 0x18D104u) {
        ctx->pc = 0x18D104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D100u;
        // 0x18d104: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D108u;
        goto label_18d108;
    }
    ctx->pc = 0x18D100u;
    SET_GPR_U32(ctx, 31, 0x18D108u);
    ctx->pc = 0x18D104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D100u;
    // 0x18d104: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221B48u, 0x18D100u, 0x18D108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D108u;
label_18d108:
    // 0x18d108: 0x10000097  b           . + 4 + (0x97 << 2)
label_18d10c:
    if (ctx->pc == 0x18D10Cu) {
        ctx->pc = 0x18D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D108u;
        // 0x18d10c: 0xe65602cc  swc1        $f22, 0x2CC($s2) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 716), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D110u;
        goto label_18d110;
    }
    ctx->pc = 0x18D108u;
    {
        const bool branch_taken_0x18d108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D108u;
        // 0x18d10c: 0xe65602cc  swc1        $f22, 0x2CC($s2) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 716), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d108) {
            ctx->pc = 0x18D368u;
            goto label_18d368;
        }
    }
    ctx->pc = 0x18D110u;
label_18d110:
    // 0x18d110: 0x4614b834  c.lt.s      $f23, $f20
    ctx->pc = 0x18d110u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18d114:
    // 0x18d114: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_18d118:
    if (ctx->pc == 0x18D118u) {
        ctx->pc = 0x18D11Cu;
        goto label_18d11c;
    }
    ctx->pc = 0x18D114u;
    {
        const bool branch_taken_0x18d114 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d114) {
            ctx->pc = 0x18D130u;
            goto label_18d130;
        }
    }
    ctx->pc = 0x18D11Cu;
label_18d11c:
    // 0x18d11c: 0x4617a001  sub.s       $f0, $f20, $f23
    ctx->pc = 0x18d11cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[23]);
label_18d120:
    // 0x18d120: 0x46180003  div.s       $f0, $f0, $f24
    ctx->pc = 0x18d120u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[24]);
label_18d124:
    // 0x18d124: 0x4600b083  div.s       $f2, $f22, $f0
    ctx->pc = 0x18d124u;
    ctx->f[2] = ps2FpuDivide(ctx->fcr31, ctx->f[22], ctx->f[0]);
label_18d128:
    // 0x18d128: 0x10000002  b           . + 4 + (0x2 << 2)
label_18d12c:
    if (ctx->pc == 0x18D12Cu) {
        ctx->pc = 0x18D130u;
        goto label_18d130;
    }
    ctx->pc = 0x18D128u;
    {
        const bool branch_taken_0x18d128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d128) {
            ctx->pc = 0x18D134u;
            goto label_18d134;
        }
    }
    ctx->pc = 0x18D130u;
label_18d130:
    // 0x18d130: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x18d130u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_18d134:
    // 0x18d134: 0x4600a845  abs.s       $f1, $f21
    ctx->pc = 0x18d134u;
    ctx->f[1] = FPU_ABS_S(ctx->f[21]);
label_18d138:
    // 0x18d138: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x18d138u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
label_18d13c:
    // 0x18d13c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18d13cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18d140:
    // 0x18d140: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x18d140u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_18d144:
    // 0x18d144: 0x45020087  bc1fl       . + 4 + (0x87 << 2)
label_18d148:
    if (ctx->pc == 0x18D148u) {
        ctx->pc = 0x18D148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D144u;
        // 0x18d148: 0x4602ad81  sub.s       $f22, $f21, $f2 (Delay Slot)
        ctx->f[22] = FPU_SUB_S(ctx->f[21], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D14Cu;
        goto label_18d14c;
    }
    ctx->pc = 0x18D144u;
    {
        const bool branch_taken_0x18d144 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d144) {
            ctx->pc = 0x18D148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D144u;
            // 0x18d148: 0x4602ad81  sub.s       $f22, $f21, $f2 (Delay Slot)
            ctx->f[22] = FPU_SUB_S(ctx->f[21], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D364u;
            goto label_18d364;
        }
    }
    ctx->pc = 0x18D14Cu;
label_18d14c:
    // 0x18d14c: 0x10000086  b           . + 4 + (0x86 << 2)
label_18d150:
    if (ctx->pc == 0x18D150u) {
        ctx->pc = 0x18D150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D14Cu;
        // 0x18d150: 0xe65602cc  swc1        $f22, 0x2CC($s2) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 716), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D154u;
        goto label_18d154;
    }
    ctx->pc = 0x18D14Cu;
    {
        const bool branch_taken_0x18d14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D14Cu;
        // 0x18d150: 0xe65602cc  swc1        $f22, 0x2CC($s2) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 716), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d14c) {
            ctx->pc = 0x18D368u;
            goto label_18d368;
        }
    }
    ctx->pc = 0x18D154u;
label_18d154:
    // 0x18d154: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x18d154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_18d158:
    // 0x18d158: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x18d158u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_18d15c:
    // 0x18d15c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x18d15cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18d160:
    // 0x18d160: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18d160u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_18d164:
    // 0x18d164: 0x4600bdc0  add.s       $f23, $f23, $f0
    ctx->pc = 0x18d164u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
label_18d168:
    // 0x18d168: 0x46170834  c.lt.s      $f1, $f23
    ctx->pc = 0x18d168u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18d16c:
    // 0x18d16c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_18d170:
    if (ctx->pc == 0x18D170u) {
        ctx->pc = 0x18D174u;
        goto label_18d174;
    }
    ctx->pc = 0x18D16Cu;
    {
        const bool branch_taken_0x18d16c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d16c) {
            ctx->pc = 0x18D180u;
            goto label_18d180;
        }
    }
    ctx->pc = 0x18D174u;
label_18d174:
    // 0x18d174: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x18d174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_18d178:
    // 0x18d178: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x18d178u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18d17c:
    // 0x18d17c: 0x4600bdc1  sub.s       $f23, $f23, $f0
    ctx->pc = 0x18d17cu;
    ctx->f[23] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
label_18d180:
    // 0x18d180: 0x52600077  beql        $s3, $zero, . + 4 + (0x77 << 2)
label_18d184:
    if (ctx->pc == 0x18D184u) {
        ctx->pc = 0x18D184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D180u;
        // 0x18d184: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D188u;
        goto label_18d188;
    }
    ctx->pc = 0x18D180u;
    {
        const bool branch_taken_0x18d180 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d180) {
            ctx->pc = 0x18D184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D180u;
            // 0x18d184: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D360u;
            goto label_18d360;
        }
    }
    ctx->pc = 0x18D188u;
label_18d188:
    // 0x18d188: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x18d188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_18d18c:
    // 0x18d18c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x18d18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_18d190:
    // 0x18d190: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x18d190u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_18d194:
    // 0x18d194: 0x78630050  lq          $v1, 0x50($v1)
    ctx->pc = 0x18d194u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 80)));
label_18d198:
    // 0x18d198: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x18d198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_18d19c:
    // 0x18d19c: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x18d19cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_18d1a0:
    // 0x18d1a0: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x18d1a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
label_18d1a4:
    // 0x18d1a4: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x18d1a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
label_18d1a8:
    // 0x18d1a8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x18d1a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_18d1ac:
    // 0x18d1ac: 0x40f809  jalr        $v0
label_18d1b0:
    if (ctx->pc == 0x18D1B0u) {
        ctx->pc = 0x18D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D1ACu;
        // 0x18d1b0: 0x7fa30030  sq          $v1, 0x30($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D1B4u;
        goto label_18d1b4;
    }
    ctx->pc = 0x18D1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18D1B4u);
        ctx->pc = 0x18D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D1ACu;
        // 0x18d1b0: 0x7fa30030  sq          $v1, 0x30($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D1ACu, 0x18D1B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18D1B4u;
label_18d1b4:
    // 0x18d1b4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x18d1b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_18d1b8:
    // 0x18d1b8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18d1b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_18d1bc:
    // 0x18d1bc: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->pc = 0x18d1bcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_18d1c0:
    // 0x18d1c0: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x18d1c0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_18d1c4:
    // 0x18d1c4: 0x4be1133c  vmove.xyzw  $vf1, $vf2
    ctx->pc = 0x18d1c4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
label_18d1c8:
    // 0x18d1c8: 0x4a830840  vaddx.y     $vf1, $vf1, $vf3x
    ctx->pc = 0x18d1c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_18d1cc:
    // 0x18d1cc: 0xdba30030  lqc2        $vf3, 0x30($sp)
    ctx->pc = 0x18d1ccu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_18d1d0:
    // 0x18d1d0: 0x4be118e8  vadd.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x18d1d0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_18d1d4:
    // 0x18d1d4: 0xfba30040  sqc2        $vf3, 0x40($sp)
    ctx->pc = 0x18d1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[3]));
label_18d1d8:
    // 0x18d1d8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x18d1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_18d1dc:
    // 0x18d1dc: 0x78420050  lq          $v0, 0x50($v0)
    ctx->pc = 0x18d1dcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 80)));
label_18d1e0:
    // 0x18d1e0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x18d1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_18d1e4:
    // 0x18d1e4: 0x7fa20050  sq          $v0, 0x50($sp)
    ctx->pc = 0x18d1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 2));
label_18d1e8:
    // 0x18d1e8: 0x8c6200bc  lw          $v0, 0xBC($v1)
    ctx->pc = 0x18d1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
label_18d1ec:
    // 0x18d1ec: 0x846400b8  lh          $a0, 0xB8($v1)
    ctx->pc = 0x18d1ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 184)));
label_18d1f0:
    // 0x18d1f0: 0xfba20060  sqc2        $vf2, 0x60($sp)
    ctx->pc = 0x18d1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[2]));
label_18d1f4:
    // 0x18d1f4: 0x40f809  jalr        $v0
label_18d1f8:
    if (ctx->pc == 0x18D1F8u) {
        ctx->pc = 0x18D1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D1F4u;
        // 0x18d1f8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D1FCu;
        goto label_18d1fc;
    }
    ctx->pc = 0x18D1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18D1FCu);
        ctx->pc = 0x18D1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D1F4u;
        // 0x18d1f8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D1F4u, 0x18D1FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18D1FCu;
label_18d1fc:
    // 0x18d1fc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x18d1fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_18d200:
    // 0x18d200: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x18d200u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_18d204:
    // 0x18d204: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x18d204u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_18d208:
    // 0x18d208: 0xdba20060  lqc2        $vf2, 0x60($sp)
    ctx->pc = 0x18d208u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_18d20c:
    // 0x18d20c: 0x4a811080  vaddx.y     $vf2, $vf2, $vf1x
    ctx->pc = 0x18d20cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_18d210:
    // 0x18d210: 0xdba10050  lqc2        $vf1, 0x50($sp)
    ctx->pc = 0x18d210u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_18d214:
    // 0x18d214: 0x4be20928  vadd.xyzw   $vf4, $vf1, $vf2
    ctx->pc = 0x18d214u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_18d218:
    // 0x18d218: 0xdba30040  lqc2        $vf3, 0x40($sp)
    ctx->pc = 0x18d218u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_18d21c:
    // 0x18d21c: 0x4be320ac  vsub.xyzw   $vf2, $vf4, $vf3
    ctx->pc = 0x18d21cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_18d220:
    // 0x18d220: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x18d220u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_18d224:
    // 0x18d224: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x18d224u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_18d228:
    // 0x18d228: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x18d228u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_18d22c:
    // 0x18d22c: 0xfba40070  sqc2        $vf4, 0x70($sp)
    ctx->pc = 0x18d22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[4]));
label_18d230:
    // 0x18d230: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x18d230u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_18d234:
    // 0x18d234: 0x4a0003bf  vwaitq
    ctx->pc = 0x18d234u;
    // VWAITQ (Q already resolved in this runtime)
label_18d238:
    // 0x18d238: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x18d238u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_18d23c:
    // 0x18d23c: 0x4a0002ff  vnop
    ctx->pc = 0x18d23cu;
    // NOP operation, no action needed for VU0
label_18d240:
    // 0x18d240: 0x4a0002ff  vnop
    ctx->pc = 0x18d240u;
    // NOP operation, no action needed for VU0
label_18d244:
    // 0x18d244: 0x4be111fd  vabs.xyzw   $vf1, $vf2
    ctx->pc = 0x18d244u;
    { const __m128i bits = _mm_castps_si128(ctx->vu0_vf[2]); const __m128i denormal = _mm_cmpeq_epi32(_mm_and_si128(bits, _mm_set1_epi32(0x7F800000)), _mm_setzero_si128()); __m128 res = _mm_castsi128_ps(_mm_andnot_si128(denormal, _mm_and_si128(bits, _mm_set1_epi32(0x7FFFFFFF)))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_18d248:
    // 0x18d248: 0xfba20000  sqc2        $vf2, 0x0($sp)
    ctx->pc = 0x18d248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
label_18d24c:
    // 0x18d24c: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x18d24cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_18d250:
    // 0x18d250: 0x700317c9  prot3w      $v0, $v1
    ctx->pc = 0x18d250u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 3)));
label_18d254:
    // 0x18d254: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18d254u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18d258:
    // 0x18d258: 0xc060f5e  jal         func_183D78
label_18d25c:
    if (ctx->pc == 0x18D25Cu) {
        ctx->pc = 0x18D260u;
        goto label_18d260;
    }
    ctx->pc = 0x18D258u;
    SET_GPR_U32(ctx, 31, 0x18D260u);
    ctx->pc = 0x183D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183D78u, 0x18D258u, 0x18D260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D260u;
label_18d260:
    // 0x18d260: 0xdba40070  lqc2        $vf4, 0x70($sp)
    ctx->pc = 0x18d260u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_18d264:
    // 0x18d264: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x18d264u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_18d268:
    // 0x18d268: 0x7ba30040  lq          $v1, 0x40($sp)
    ctx->pc = 0x18d268u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_18d26c:
    // 0x18d26c: 0x700317c9  prot3w      $v0, $v1
    ctx->pc = 0x18d26cu;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 3)));
label_18d270:
    // 0x18d270: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18d270u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_18d274:
    // 0x18d274: 0x48232000  qmfc2.ni    $v1, $vf4
    ctx->pc = 0x18d274u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[4]));
label_18d278:
    // 0x18d278: 0x700317c9  prot3w      $v0, $v1
    ctx->pc = 0x18d278u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 3)));
label_18d27c:
    // 0x18d27c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18d27cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18d280:
    // 0x18d280: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x18d280u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18d284:
    // 0x18d284: 0x0  nop
    ctx->pc = 0x18d284u;
    // NOP
label_18d288:
    // 0x18d288: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_18d28c:
    if (ctx->pc == 0x18D28Cu) {
        ctx->pc = 0x18D28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D288u;
        // 0x18d28c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D290u;
        goto label_18d290;
    }
    ctx->pc = 0x18D288u;
    {
        const bool branch_taken_0x18d288 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18D28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D288u;
        // 0x18d28c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d288) {
            ctx->pc = 0x18D298u;
            goto label_18d298;
        }
    }
    ctx->pc = 0x18D290u;
label_18d290:
    // 0x18d290: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18d290u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18d294:
    // 0x18d294: 0x0  nop
    ctx->pc = 0x18d294u;
    // NOP
label_18d298:
    // 0x18d298: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_18d29c:
    if (ctx->pc == 0x18D29Cu) {
        ctx->pc = 0x18D2A0u;
        goto label_18d2a0;
    }
    ctx->pc = 0x18D298u;
    {
        const bool branch_taken_0x18d298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d298) {
            ctx->pc = 0x18D2D0u;
            goto label_18d2d0;
        }
    }
    ctx->pc = 0x18D2A0u;
label_18d2a0:
    // 0x18d2a0: 0x3c013edf  lui         $at, 0x3EDF
    ctx->pc = 0x18d2a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16095 << 16));
label_18d2a4:
    // 0x18d2a4: 0x342166f1  ori         $at, $at, 0x66F1
    ctx->pc = 0x18d2a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26353);
label_18d2a8:
    // 0x18d2a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x18d2a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18d2ac:
    // 0x18d2ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x18d2acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_18d2b0:
    // 0x18d2b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x18d2b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_18d2b4:
    // 0x18d2b4: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x18d2b4u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[2], ctx->f[0]);
label_18d2b8:
    // 0x18d2b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18d2b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18d2bc:
    // 0x18d2bc: 0x0  nop
    ctx->pc = 0x18d2bcu;
    // NOP
label_18d2c0:
    // 0x18d2c0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_18d2c4:
    if (ctx->pc == 0x18D2C4u) {
        ctx->pc = 0x18D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D2C0u;
        // 0x18d2c4: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D2C8u;
        goto label_18d2c8;
    }
    ctx->pc = 0x18D2C0u;
    {
        const bool branch_taken_0x18d2c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d2c0) {
            ctx->pc = 0x18D2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D2C0u;
            // 0x18d2c4: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D2C8u;
            goto label_18d2c8;
        }
    }
    ctx->pc = 0x18D2C8u;
label_18d2c8:
    // 0x18d2c8: 0x1000000b  b           . + 4 + (0xB << 2)
label_18d2cc:
    if (ctx->pc == 0x18D2CCu) {
        ctx->pc = 0x18D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D2C8u;
        // 0x18d2cc: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D2D0u;
        goto label_18d2d0;
    }
    ctx->pc = 0x18D2C8u;
    {
        const bool branch_taken_0x18d2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D2C8u;
        // 0x18d2cc: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d2c8) {
            ctx->pc = 0x18D2F8u;
            goto label_18d2f8;
        }
    }
    ctx->pc = 0x18D2D0u;
label_18d2d0:
    // 0x18d2d0: 0x3c013edf  lui         $at, 0x3EDF
    ctx->pc = 0x18d2d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16095 << 16));
label_18d2d4:
    // 0x18d2d4: 0x342166f1  ori         $at, $at, 0x66F1
    ctx->pc = 0x18d2d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26353);
label_18d2d8:
    // 0x18d2d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x18d2d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18d2dc:
    // 0x18d2dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x18d2dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_18d2e0:
    // 0x18d2e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x18d2e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_18d2e4:
    // 0x18d2e4: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x18d2e4u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[2], ctx->f[0]);
label_18d2e8:
    // 0x18d2e8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18d2e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18d2ec:
    // 0x18d2ec: 0x0  nop
    ctx->pc = 0x18d2ecu;
    // NOP
label_18d2f0:
    // 0x18d2f0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_18d2f4:
    if (ctx->pc == 0x18D2F4u) {
        ctx->pc = 0x18D2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D2F0u;
        // 0x18d2f4: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D2F8u;
        goto label_18d2f8;
    }
    ctx->pc = 0x18D2F0u;
    {
        const bool branch_taken_0x18d2f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d2f0) {
            ctx->pc = 0x18D2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D2F0u;
            // 0x18d2f4: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D2F8u;
            goto label_18d2f8;
        }
    }
    ctx->pc = 0x18D2F8u;
label_18d2f8:
    // 0x18d2f8: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x18d2f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18d2fc:
    // 0x18d2fc: 0x0  nop
    ctx->pc = 0x18d2fcu;
    // NOP
label_18d300:
    // 0x18d300: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
label_18d304:
    if (ctx->pc == 0x18D304u) {
        ctx->pc = 0x18D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D300u;
        // 0x18d304: 0x46150001  sub.s       $f0, $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D308u;
        goto label_18d308;
    }
    ctx->pc = 0x18D300u;
    {
        const bool branch_taken_0x18d300 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d300) {
            ctx->pc = 0x18D304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D300u;
            // 0x18d304: 0x46150001  sub.s       $f0, $f0, $f21 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D330u;
            goto label_18d330;
        }
    }
    ctx->pc = 0x18D308u;
label_18d308:
    // 0x18d308: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x18d308u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_18d30c:
    // 0x18d30c: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x18d30cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
label_18d310:
    // 0x18d310: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x18d310u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_18d314:
    // 0x18d314: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x18d314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_18d318:
    // 0x18d318: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18d318u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18d31c:
    // 0x18d31c: 0x0  nop
    ctx->pc = 0x18d31cu;
    // NOP
label_18d320:
    // 0x18d320: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
label_18d324:
    if (ctx->pc == 0x18D324u) {
        ctx->pc = 0x18D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D320u;
        // 0x18d324: 0x4600ad81  sub.s       $f22, $f21, $f0 (Delay Slot)
        ctx->f[22] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D328u;
        goto label_18d328;
    }
    ctx->pc = 0x18D320u;
    {
        const bool branch_taken_0x18d320 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d320) {
            ctx->pc = 0x18D324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D320u;
            // 0x18d324: 0x4600ad81  sub.s       $f22, $f21, $f0 (Delay Slot)
            ctx->f[22] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D358u;
            goto label_18d358;
        }
    }
    ctx->pc = 0x18D328u;
label_18d328:
    // 0x18d328: 0x1000000e  b           . + 4 + (0xE << 2)
label_18d32c:
    if (ctx->pc == 0x18D32Cu) {
        ctx->pc = 0x18D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D328u;
        // 0x18d32c: 0x4601ad81  sub.s       $f22, $f21, $f1 (Delay Slot)
        ctx->f[22] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D330u;
        goto label_18d330;
    }
    ctx->pc = 0x18D328u;
    {
        const bool branch_taken_0x18d328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D328u;
        // 0x18d32c: 0x4601ad81  sub.s       $f22, $f21, $f1 (Delay Slot)
        ctx->f[22] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d328) {
            ctx->pc = 0x18D364u;
            goto label_18d364;
        }
    }
    ctx->pc = 0x18D330u;
label_18d330:
    // 0x18d330: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x18d330u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
label_18d334:
    // 0x18d334: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x18d334u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_18d338:
    // 0x18d338: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x18d338u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_18d33c:
    // 0x18d33c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18d33cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18d340:
    // 0x18d340: 0x0  nop
    ctx->pc = 0x18d340u;
    // NOP
label_18d344:
    // 0x18d344: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
label_18d348:
    if (ctx->pc == 0x18D348u) {
        ctx->pc = 0x18D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D344u;
        // 0x18d348: 0x4600ad80  add.s       $f22, $f21, $f0 (Delay Slot)
        ctx->f[22] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D34Cu;
        goto label_18d34c;
    }
    ctx->pc = 0x18D344u;
    {
        const bool branch_taken_0x18d344 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d344) {
            ctx->pc = 0x18D348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D344u;
            // 0x18d348: 0x4600ad80  add.s       $f22, $f21, $f0 (Delay Slot)
            ctx->f[22] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D354u;
            goto label_18d354;
        }
    }
    ctx->pc = 0x18D34Cu;
label_18d34c:
    // 0x18d34c: 0x10000005  b           . + 4 + (0x5 << 2)
label_18d350:
    if (ctx->pc == 0x18D350u) {
        ctx->pc = 0x18D350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D34Cu;
        // 0x18d350: 0x4601ad80  add.s       $f22, $f21, $f1 (Delay Slot)
        ctx->f[22] = FPU_ADD_S(ctx->f[21], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D354u;
        goto label_18d354;
    }
    ctx->pc = 0x18D34Cu;
    {
        const bool branch_taken_0x18d34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D34Cu;
        // 0x18d350: 0x4601ad80  add.s       $f22, $f21, $f1 (Delay Slot)
        ctx->f[22] = FPU_ADD_S(ctx->f[21], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d34c) {
            ctx->pc = 0x18D364u;
            goto label_18d364;
        }
    }
    ctx->pc = 0x18D354u;
label_18d354:
    // 0x18d354: 0x0  nop
    ctx->pc = 0x18d354u;
    // NOP
label_18d358:
    // 0x18d358: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18d358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18d35c:
    // 0x18d35c: 0x0  nop
    ctx->pc = 0x18d35cu;
    // NOP
label_18d360:
    // 0x18d360: 0xae820068  sw          $v0, 0x68($s4)
    ctx->pc = 0x18d360u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 104), GPR_U32(ctx, 2));
label_18d364:
    // 0x18d364: 0xe65602cc  swc1        $f22, 0x2CC($s2)
    ctx->pc = 0x18d364u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 716), bits); }
label_18d368:
    // 0x18d368: 0xe65702c8  swc1        $f23, 0x2C8($s2)
    ctx->pc = 0x18d368u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 712), bits); }
label_18d36c:
    // 0x18d36c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x18d36cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_18d370:
    // 0x18d370: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x18d370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_18d374:
    // 0x18d374: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x18d374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_18d378:
    // 0x18d378: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x18d378u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_18d37c:
    // 0x18d37c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x18d37cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_18d380:
    // 0x18d380: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x18d380u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_18d384:
    // 0x18d384: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x18d384u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_18d388:
    // 0x18d388: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x18d388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_18d38c:
    // 0x18d38c: 0xc7b80120  lwc1        $f24, 0x120($sp)
    ctx->pc = 0x18d38cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_18d390:
    // 0x18d390: 0xc7b70118  lwc1        $f23, 0x118($sp)
    ctx->pc = 0x18d390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_18d394:
    // 0x18d394: 0xc7b60110  lwc1        $f22, 0x110($sp)
    ctx->pc = 0x18d394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_18d398:
    // 0x18d398: 0xc7b50108  lwc1        $f21, 0x108($sp)
    ctx->pc = 0x18d398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_18d39c:
    // 0x18d39c: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x18d39cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_18d3a0:
    // 0x18d3a0: 0x3e00008  jr          $ra
label_18d3a4:
    if (ctx->pc == 0x18D3A4u) {
        ctx->pc = 0x18D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D3A0u;
        // 0x18d3a4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D3A8u;
        goto label_fallthrough_0x18d3a0;
    }
    ctx->pc = 0x18D3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D3A0u;
        // 0x18d3a4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x18d3a0:
    ctx->pc = 0x18D3A8u;
}
