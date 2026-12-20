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

// Function: func_0021DDE0
// Address: 0x21dde0 - 0x21e300
void func_0021DDE0_0x21dde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021DDE0_0x21dde0");
#endif

    switch (ctx->pc) {
        case 0x21dde0u: goto label_21dde0;
        case 0x21dde4u: goto label_21dde4;
        case 0x21dde8u: goto label_21dde8;
        case 0x21ddecu: goto label_21ddec;
        case 0x21ddf0u: goto label_21ddf0;
        case 0x21ddf4u: goto label_21ddf4;
        case 0x21ddf8u: goto label_21ddf8;
        case 0x21ddfcu: goto label_21ddfc;
        case 0x21de00u: goto label_21de00;
        case 0x21de04u: goto label_21de04;
        case 0x21de08u: goto label_21de08;
        case 0x21de0cu: goto label_21de0c;
        case 0x21de10u: goto label_21de10;
        case 0x21de14u: goto label_21de14;
        case 0x21de18u: goto label_21de18;
        case 0x21de1cu: goto label_21de1c;
        case 0x21de20u: goto label_21de20;
        case 0x21de24u: goto label_21de24;
        case 0x21de28u: goto label_21de28;
        case 0x21de2cu: goto label_21de2c;
        case 0x21de30u: goto label_21de30;
        case 0x21de34u: goto label_21de34;
        case 0x21de38u: goto label_21de38;
        case 0x21de3cu: goto label_21de3c;
        case 0x21de40u: goto label_21de40;
        case 0x21de44u: goto label_21de44;
        case 0x21de48u: goto label_21de48;
        case 0x21de4cu: goto label_21de4c;
        case 0x21de50u: goto label_21de50;
        case 0x21de54u: goto label_21de54;
        case 0x21de58u: goto label_21de58;
        case 0x21de5cu: goto label_21de5c;
        case 0x21de60u: goto label_21de60;
        case 0x21de64u: goto label_21de64;
        case 0x21de68u: goto label_21de68;
        case 0x21de6cu: goto label_21de6c;
        case 0x21de70u: goto label_21de70;
        case 0x21de74u: goto label_21de74;
        case 0x21de78u: goto label_21de78;
        case 0x21de7cu: goto label_21de7c;
        case 0x21de80u: goto label_21de80;
        case 0x21de84u: goto label_21de84;
        case 0x21de88u: goto label_21de88;
        case 0x21de8cu: goto label_21de8c;
        case 0x21de90u: goto label_21de90;
        case 0x21de94u: goto label_21de94;
        case 0x21de98u: goto label_21de98;
        case 0x21de9cu: goto label_21de9c;
        case 0x21dea0u: goto label_21dea0;
        case 0x21dea4u: goto label_21dea4;
        case 0x21dea8u: goto label_21dea8;
        case 0x21deacu: goto label_21deac;
        case 0x21deb0u: goto label_21deb0;
        case 0x21deb4u: goto label_21deb4;
        case 0x21deb8u: goto label_21deb8;
        case 0x21debcu: goto label_21debc;
        case 0x21dec0u: goto label_21dec0;
        case 0x21dec4u: goto label_21dec4;
        case 0x21dec8u: goto label_21dec8;
        case 0x21deccu: goto label_21decc;
        case 0x21ded0u: goto label_21ded0;
        case 0x21ded4u: goto label_21ded4;
        case 0x21ded8u: goto label_21ded8;
        case 0x21dedcu: goto label_21dedc;
        case 0x21dee0u: goto label_21dee0;
        case 0x21dee4u: goto label_21dee4;
        case 0x21dee8u: goto label_21dee8;
        case 0x21deecu: goto label_21deec;
        case 0x21def0u: goto label_21def0;
        case 0x21def4u: goto label_21def4;
        case 0x21def8u: goto label_21def8;
        case 0x21defcu: goto label_21defc;
        case 0x21df00u: goto label_21df00;
        case 0x21df04u: goto label_21df04;
        case 0x21df08u: goto label_21df08;
        case 0x21df0cu: goto label_21df0c;
        case 0x21df10u: goto label_21df10;
        case 0x21df14u: goto label_21df14;
        case 0x21df18u: goto label_21df18;
        case 0x21df1cu: goto label_21df1c;
        case 0x21df20u: goto label_21df20;
        case 0x21df24u: goto label_21df24;
        case 0x21df28u: goto label_21df28;
        case 0x21df2cu: goto label_21df2c;
        case 0x21df30u: goto label_21df30;
        case 0x21df34u: goto label_21df34;
        case 0x21df38u: goto label_21df38;
        case 0x21df3cu: goto label_21df3c;
        case 0x21df40u: goto label_21df40;
        case 0x21df44u: goto label_21df44;
        case 0x21df48u: goto label_21df48;
        case 0x21df4cu: goto label_21df4c;
        case 0x21df50u: goto label_21df50;
        case 0x21df54u: goto label_21df54;
        case 0x21df58u: goto label_21df58;
        case 0x21df5cu: goto label_21df5c;
        case 0x21df60u: goto label_21df60;
        case 0x21df64u: goto label_21df64;
        case 0x21df68u: goto label_21df68;
        case 0x21df6cu: goto label_21df6c;
        case 0x21df70u: goto label_21df70;
        case 0x21df74u: goto label_21df74;
        case 0x21df78u: goto label_21df78;
        case 0x21df7cu: goto label_21df7c;
        case 0x21df80u: goto label_21df80;
        case 0x21df84u: goto label_21df84;
        case 0x21df88u: goto label_21df88;
        case 0x21df8cu: goto label_21df8c;
        case 0x21df90u: goto label_21df90;
        case 0x21df94u: goto label_21df94;
        case 0x21df98u: goto label_21df98;
        case 0x21df9cu: goto label_21df9c;
        case 0x21dfa0u: goto label_21dfa0;
        case 0x21dfa4u: goto label_21dfa4;
        case 0x21dfa8u: goto label_21dfa8;
        case 0x21dfacu: goto label_21dfac;
        case 0x21dfb0u: goto label_21dfb0;
        case 0x21dfb4u: goto label_21dfb4;
        case 0x21dfb8u: goto label_21dfb8;
        case 0x21dfbcu: goto label_21dfbc;
        case 0x21dfc0u: goto label_21dfc0;
        case 0x21dfc4u: goto label_21dfc4;
        case 0x21dfc8u: goto label_21dfc8;
        case 0x21dfccu: goto label_21dfcc;
        case 0x21dfd0u: goto label_21dfd0;
        case 0x21dfd4u: goto label_21dfd4;
        case 0x21dfd8u: goto label_21dfd8;
        case 0x21dfdcu: goto label_21dfdc;
        case 0x21dfe0u: goto label_21dfe0;
        case 0x21dfe4u: goto label_21dfe4;
        case 0x21dfe8u: goto label_21dfe8;
        case 0x21dfecu: goto label_21dfec;
        case 0x21dff0u: goto label_21dff0;
        case 0x21dff4u: goto label_21dff4;
        case 0x21dff8u: goto label_21dff8;
        case 0x21dffcu: goto label_21dffc;
        case 0x21e000u: goto label_21e000;
        case 0x21e004u: goto label_21e004;
        case 0x21e008u: goto label_21e008;
        case 0x21e00cu: goto label_21e00c;
        case 0x21e010u: goto label_21e010;
        case 0x21e014u: goto label_21e014;
        case 0x21e018u: goto label_21e018;
        case 0x21e01cu: goto label_21e01c;
        case 0x21e020u: goto label_21e020;
        case 0x21e024u: goto label_21e024;
        case 0x21e028u: goto label_21e028;
        case 0x21e02cu: goto label_21e02c;
        case 0x21e030u: goto label_21e030;
        case 0x21e034u: goto label_21e034;
        case 0x21e038u: goto label_21e038;
        case 0x21e03cu: goto label_21e03c;
        case 0x21e040u: goto label_21e040;
        case 0x21e044u: goto label_21e044;
        case 0x21e048u: goto label_21e048;
        case 0x21e04cu: goto label_21e04c;
        case 0x21e050u: goto label_21e050;
        case 0x21e054u: goto label_21e054;
        case 0x21e058u: goto label_21e058;
        case 0x21e05cu: goto label_21e05c;
        case 0x21e060u: goto label_21e060;
        case 0x21e064u: goto label_21e064;
        case 0x21e068u: goto label_21e068;
        case 0x21e06cu: goto label_21e06c;
        case 0x21e070u: goto label_21e070;
        case 0x21e074u: goto label_21e074;
        case 0x21e078u: goto label_21e078;
        case 0x21e07cu: goto label_21e07c;
        case 0x21e080u: goto label_21e080;
        case 0x21e084u: goto label_21e084;
        case 0x21e088u: goto label_21e088;
        case 0x21e08cu: goto label_21e08c;
        case 0x21e090u: goto label_21e090;
        case 0x21e094u: goto label_21e094;
        case 0x21e098u: goto label_21e098;
        case 0x21e09cu: goto label_21e09c;
        case 0x21e0a0u: goto label_21e0a0;
        case 0x21e0a4u: goto label_21e0a4;
        case 0x21e0a8u: goto label_21e0a8;
        case 0x21e0acu: goto label_21e0ac;
        case 0x21e0b0u: goto label_21e0b0;
        case 0x21e0b4u: goto label_21e0b4;
        case 0x21e0b8u: goto label_21e0b8;
        case 0x21e0bcu: goto label_21e0bc;
        case 0x21e0c0u: goto label_21e0c0;
        case 0x21e0c4u: goto label_21e0c4;
        case 0x21e0c8u: goto label_21e0c8;
        case 0x21e0ccu: goto label_21e0cc;
        case 0x21e0d0u: goto label_21e0d0;
        case 0x21e0d4u: goto label_21e0d4;
        case 0x21e0d8u: goto label_21e0d8;
        case 0x21e0dcu: goto label_21e0dc;
        case 0x21e0e0u: goto label_21e0e0;
        case 0x21e0e4u: goto label_21e0e4;
        case 0x21e0e8u: goto label_21e0e8;
        case 0x21e0ecu: goto label_21e0ec;
        case 0x21e0f0u: goto label_21e0f0;
        case 0x21e0f4u: goto label_21e0f4;
        case 0x21e0f8u: goto label_21e0f8;
        case 0x21e0fcu: goto label_21e0fc;
        case 0x21e100u: goto label_21e100;
        case 0x21e104u: goto label_21e104;
        case 0x21e108u: goto label_21e108;
        case 0x21e10cu: goto label_21e10c;
        case 0x21e110u: goto label_21e110;
        case 0x21e114u: goto label_21e114;
        case 0x21e118u: goto label_21e118;
        case 0x21e11cu: goto label_21e11c;
        case 0x21e120u: goto label_21e120;
        case 0x21e124u: goto label_21e124;
        case 0x21e128u: goto label_21e128;
        case 0x21e12cu: goto label_21e12c;
        case 0x21e130u: goto label_21e130;
        case 0x21e134u: goto label_21e134;
        case 0x21e138u: goto label_21e138;
        case 0x21e13cu: goto label_21e13c;
        case 0x21e140u: goto label_21e140;
        case 0x21e144u: goto label_21e144;
        case 0x21e148u: goto label_21e148;
        case 0x21e14cu: goto label_21e14c;
        case 0x21e150u: goto label_21e150;
        case 0x21e154u: goto label_21e154;
        case 0x21e158u: goto label_21e158;
        case 0x21e15cu: goto label_21e15c;
        case 0x21e160u: goto label_21e160;
        case 0x21e164u: goto label_21e164;
        case 0x21e168u: goto label_21e168;
        case 0x21e16cu: goto label_21e16c;
        case 0x21e170u: goto label_21e170;
        case 0x21e174u: goto label_21e174;
        case 0x21e178u: goto label_21e178;
        case 0x21e17cu: goto label_21e17c;
        case 0x21e180u: goto label_21e180;
        case 0x21e184u: goto label_21e184;
        case 0x21e188u: goto label_21e188;
        case 0x21e18cu: goto label_21e18c;
        case 0x21e190u: goto label_21e190;
        case 0x21e194u: goto label_21e194;
        case 0x21e198u: goto label_21e198;
        case 0x21e19cu: goto label_21e19c;
        case 0x21e1a0u: goto label_21e1a0;
        case 0x21e1a4u: goto label_21e1a4;
        case 0x21e1a8u: goto label_21e1a8;
        case 0x21e1acu: goto label_21e1ac;
        case 0x21e1b0u: goto label_21e1b0;
        case 0x21e1b4u: goto label_21e1b4;
        case 0x21e1b8u: goto label_21e1b8;
        case 0x21e1bcu: goto label_21e1bc;
        case 0x21e1c0u: goto label_21e1c0;
        case 0x21e1c4u: goto label_21e1c4;
        case 0x21e1c8u: goto label_21e1c8;
        case 0x21e1ccu: goto label_21e1cc;
        case 0x21e1d0u: goto label_21e1d0;
        case 0x21e1d4u: goto label_21e1d4;
        case 0x21e1d8u: goto label_21e1d8;
        case 0x21e1dcu: goto label_21e1dc;
        case 0x21e1e0u: goto label_21e1e0;
        case 0x21e1e4u: goto label_21e1e4;
        case 0x21e1e8u: goto label_21e1e8;
        case 0x21e1ecu: goto label_21e1ec;
        case 0x21e1f0u: goto label_21e1f0;
        case 0x21e1f4u: goto label_21e1f4;
        case 0x21e1f8u: goto label_21e1f8;
        case 0x21e1fcu: goto label_21e1fc;
        case 0x21e200u: goto label_21e200;
        case 0x21e204u: goto label_21e204;
        case 0x21e208u: goto label_21e208;
        case 0x21e20cu: goto label_21e20c;
        case 0x21e210u: goto label_21e210;
        case 0x21e214u: goto label_21e214;
        case 0x21e218u: goto label_21e218;
        case 0x21e21cu: goto label_21e21c;
        case 0x21e220u: goto label_21e220;
        case 0x21e224u: goto label_21e224;
        case 0x21e228u: goto label_21e228;
        case 0x21e22cu: goto label_21e22c;
        case 0x21e230u: goto label_21e230;
        case 0x21e234u: goto label_21e234;
        case 0x21e238u: goto label_21e238;
        case 0x21e23cu: goto label_21e23c;
        case 0x21e240u: goto label_21e240;
        case 0x21e244u: goto label_21e244;
        case 0x21e248u: goto label_21e248;
        case 0x21e24cu: goto label_21e24c;
        case 0x21e250u: goto label_21e250;
        case 0x21e254u: goto label_21e254;
        case 0x21e258u: goto label_21e258;
        case 0x21e25cu: goto label_21e25c;
        case 0x21e260u: goto label_21e260;
        case 0x21e264u: goto label_21e264;
        case 0x21e268u: goto label_21e268;
        case 0x21e26cu: goto label_21e26c;
        case 0x21e270u: goto label_21e270;
        case 0x21e274u: goto label_21e274;
        case 0x21e278u: goto label_21e278;
        case 0x21e27cu: goto label_21e27c;
        case 0x21e280u: goto label_21e280;
        case 0x21e284u: goto label_21e284;
        case 0x21e288u: goto label_21e288;
        case 0x21e28cu: goto label_21e28c;
        case 0x21e290u: goto label_21e290;
        case 0x21e294u: goto label_21e294;
        case 0x21e298u: goto label_21e298;
        case 0x21e29cu: goto label_21e29c;
        case 0x21e2a0u: goto label_21e2a0;
        case 0x21e2a4u: goto label_21e2a4;
        case 0x21e2a8u: goto label_21e2a8;
        case 0x21e2acu: goto label_21e2ac;
        case 0x21e2b0u: goto label_21e2b0;
        case 0x21e2b4u: goto label_21e2b4;
        case 0x21e2b8u: goto label_21e2b8;
        case 0x21e2bcu: goto label_21e2bc;
        case 0x21e2c0u: goto label_21e2c0;
        case 0x21e2c4u: goto label_21e2c4;
        case 0x21e2c8u: goto label_21e2c8;
        case 0x21e2ccu: goto label_21e2cc;
        case 0x21e2d0u: goto label_21e2d0;
        case 0x21e2d4u: goto label_21e2d4;
        case 0x21e2d8u: goto label_21e2d8;
        case 0x21e2dcu: goto label_21e2dc;
        case 0x21e2e0u: goto label_21e2e0;
        case 0x21e2e4u: goto label_21e2e4;
        case 0x21e2e8u: goto label_21e2e8;
        case 0x21e2ecu: goto label_21e2ec;
        case 0x21e2f0u: goto label_21e2f0;
        case 0x21e2f4u: goto label_21e2f4;
        case 0x21e2f8u: goto label_21e2f8;
        case 0x21e2fcu: goto label_21e2fc;
        default: break;
    }

    ctx->pc = 0x21dde0u;

label_21dde0:
    // 0x21dde0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x21dde0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_21dde4:
    // 0x21dde4: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x21dde4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_21dde8:
    // 0x21dde8: 0x8c4411d0  lw          $a0, 0x11D0($v0)
    ctx->pc = 0x21dde8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4560)));
label_21ddec:
    // 0x21ddec: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x21ddecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_21ddf0:
    // 0x21ddf0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x21ddf0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_21ddf4:
    // 0x21ddf4: 0x24a558f8  addiu       $a1, $a1, 0x58F8
    ctx->pc = 0x21ddf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22776));
label_21ddf8:
    // 0x21ddf8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x21ddf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_21ddfc:
    // 0x21ddfc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21ddfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21de00:
    // 0x21de00: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x21de00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_21de04:
    // 0x21de04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21de04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21de08:
    // 0x21de08: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x21de08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_21de0c:
    // 0x21de0c: 0x3c13002a  lui         $s3, 0x2A
    ctx->pc = 0x21de0cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
label_21de10:
    // 0x21de10: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x21de10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_21de14:
    // 0x21de14: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x21de14u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
label_21de18:
    // 0x21de18: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x21de18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_21de1c:
    // 0x21de1c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x21de1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_21de20:
    // 0x21de20: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x21de20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_21de24:
    // 0x21de24: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x21de24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_21de28:
    // 0x21de28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21de28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_21de2c:
    // 0x21de2c: 0xc08a978  jal         func_22A5E0
label_21de30:
    if (ctx->pc == 0x21DE30u) {
        ctx->pc = 0x21DE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DE2Cu;
        // 0x21de30: 0x3c17002a  lui         $s7, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DE34u;
        goto label_21de34;
    }
    ctx->pc = 0x21DE2Cu;
    SET_GPR_U32(ctx, 31, 0x21DE34u);
    ctx->pc = 0x21DE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DE2Cu;
    // 0x21de30: 0x3c17002a  lui         $s7, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A5E0u, 0x21DE2Cu, 0x21DE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DE34u;
label_21de34:
    // 0x21de34: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x21de34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_21de38:
    // 0x21de38: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x21de38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_21de3c:
    // 0x21de3c: 0xac40e5e0  sw          $zero, -0x1A20($v0)
    ctx->pc = 0x21de3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294960608), GPR_U32(ctx, 0));
label_21de40:
    // 0x21de40: 0xac60e5d8  sw          $zero, -0x1A28($v1)
    ctx->pc = 0x21de40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294960600), GPR_U32(ctx, 0));
label_21de44:
    // 0x21de44: 0xaee0e5cc  sw          $zero, -0x1A34($s7)
    ctx->pc = 0x21de44u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4294960588), GPR_U32(ctx, 0));
label_21de48:
    // 0x21de48: 0xaec0e5d0  sw          $zero, -0x1A30($s6)
    ctx->pc = 0x21de48u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4294960592), GPR_U32(ctx, 0));
label_21de4c:
    // 0x21de4c: 0xae60e5d4  sw          $zero, -0x1A2C($s3)
    ctx->pc = 0x21de4cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294960596), GPR_U32(ctx, 0));
label_21de50:
    // 0x21de50: 0x3c150030  lui         $s5, 0x30
    ctx->pc = 0x21de50u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)48 << 16));
label_21de54:
    // 0x21de54: 0x0  nop
    ctx->pc = 0x21de54u;
    // NOP
label_21de58:
    // 0x21de58: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x21de58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_21de5c:
    // 0x21de5c: 0x26a34f80  addiu       $v1, $s5, 0x4F80
    ctx->pc = 0x21de5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 20352));
label_21de60:
    // 0x21de60: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x21de60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_21de64:
    // 0x21de64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21de64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_21de68:
    // 0x21de68: 0x2a230003  slti        $v1, $s1, 0x3
    ctx->pc = 0x21de68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
label_21de6c:
    // 0x21de6c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
label_21de70:
    if (ctx->pc == 0x21DE70u) {
        ctx->pc = 0x21DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DE6Cu;
        // 0x21de70: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DE74u;
        goto label_21de74;
    }
    ctx->pc = 0x21DE6Cu;
    {
        const bool branch_taken_0x21de6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DE6Cu;
        // 0x21de70: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21de6c) {
            ctx->pc = 0x21DE58u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_21de58;
        }
    }
    ctx->pc = 0x21DE74u;
label_21de74:
    // 0x21de74: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x21de74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_21de78:
    // 0x21de78: 0x8c42e84c  lw          $v0, -0x17B4($v0)
    ctx->pc = 0x21de78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_21de7c:
    // 0x21de7c: 0x8c4400d4  lw          $a0, 0xD4($v0)
    ctx->pc = 0x21de7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 212)));
label_21de80:
    // 0x21de80: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x21de80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_21de84:
    // 0x21de84: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x21de84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_21de88:
    // 0x21de88: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x21de88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_21de8c:
    // 0x21de8c: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x21de8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_21de90:
    // 0x21de90: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x21de90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_21de94:
    // 0x21de94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21de94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_21de98:
    // 0x21de98: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21de98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_21de9c:
    // 0x21de9c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x21de9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_21dea0:
    // 0x21dea0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x21dea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_21dea4:
    // 0x21dea4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x21dea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_21dea8:
    // 0x21dea8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_21deac:
    if (ctx->pc == 0x21DEACu) {
        ctx->pc = 0x21DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DEA8u;
        // 0x21deac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DEB0u;
        goto label_21deb0;
    }
    ctx->pc = 0x21DEA8u;
    {
        const bool branch_taken_0x21dea8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DEA8u;
        // 0x21deac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dea8) {
            ctx->pc = 0x21DECCu;
            goto label_21decc;
        }
    }
    ctx->pc = 0x21DEB0u;
label_21deb0:
    // 0x21deb0: 0x2462fff8  addiu       $v0, $v1, -0x8
    ctx->pc = 0x21deb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_21deb4:
    // 0x21deb4: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x21deb4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_21deb8:
    // 0x21deb8: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x21deb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
label_21debc:
    // 0x21debc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21debcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21dec0:
    // 0x21dec0: 0x0  nop
    ctx->pc = 0x21dec0u;
    // NOP
label_21dec4:
    // 0x21dec4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
label_21dec8:
    if (ctx->pc == 0x21DEC8u) {
        ctx->pc = 0x21DEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DEC4u;
        // 0x21dec8: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DECCu;
        goto label_21decc;
    }
    ctx->pc = 0x21DEC4u;
    {
        const bool branch_taken_0x21dec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21DEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DEC4u;
        // 0x21dec8: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dec4) {
            ctx->pc = 0x21DEB0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_21deb0;
        }
    }
    ctx->pc = 0x21DECCu;
label_21decc:
    // 0x21decc: 0x1a400079  blez        $s2, . + 4 + (0x79 << 2)
label_21ded0:
    if (ctx->pc == 0x21DED0u) {
        ctx->pc = 0x21DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DECCu;
        // 0x21ded0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DED4u;
        goto label_21ded4;
    }
    ctx->pc = 0x21DECCu;
    {
        const bool branch_taken_0x21decc = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x21DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DECCu;
        // 0x21ded0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21decc) {
            ctx->pc = 0x21E0B4u;
            goto label_21e0b4;
        }
    }
    ctx->pc = 0x21DED4u;
label_21ded4:
    // 0x21ded4: 0x3c140033  lui         $s4, 0x33
    ctx->pc = 0x21ded4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
label_21ded8:
    // 0x21ded8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x21ded8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_21dedc:
    // 0x21dedc: 0x2682e848  addiu       $v0, $s4, -0x17B8
    ctx->pc = 0x21dedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294961224));
label_21dee0:
    // 0x21dee0: 0xc04d814  jal         func_136050
label_21dee4:
    if (ctx->pc == 0x21DEE4u) {
        ctx->pc = 0x21DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DEE0u;
        // 0x21dee4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DEE8u;
        goto label_21dee8;
    }
    ctx->pc = 0x21DEE0u;
    SET_GPR_U32(ctx, 31, 0x21DEE8u);
    ctx->pc = 0x21DEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DEE0u;
    // 0x21dee4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136050u, 0x21DEE0u, 0x21DEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DEE8u;
label_21dee8:
    // 0x21dee8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21dee8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21deec:
    // 0x21deec: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x21deecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_21def0:
    // 0x21def0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x21def0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_21def4:
    // 0x21def4: 0x24a57fd0  addiu       $a1, $a1, 0x7FD0
    ctx->pc = 0x21def4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32720));
label_21def8:
    // 0x21def8: 0xc0a349c  jal         func_28D270
label_21defc:
    if (ctx->pc == 0x21DEFCu) {
        ctx->pc = 0x21DEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DEF8u;
        // 0x21defc: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DF00u;
        goto label_21df00;
    }
    ctx->pc = 0x21DEF8u;
    SET_GPR_U32(ctx, 31, 0x21DF00u);
    ctx->pc = 0x21DEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DEF8u;
    // 0x21defc: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D270u, 0x21DEF8u, 0x21DF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DF00u;
label_21df00:
    // 0x21df00: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_21df04:
    if (ctx->pc == 0x21DF04u) {
        ctx->pc = 0x21DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DF00u;
        // 0x21df04: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DF08u;
        goto label_21df08;
    }
    ctx->pc = 0x21DF00u;
    {
        const bool branch_taken_0x21df00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21df00) {
            ctx->pc = 0x21DF04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DF00u;
            // 0x21df04: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DF54u;
            goto label_21df54;
        }
    }
    ctx->pc = 0x21DF08u;
label_21df08:
    // 0x21df08: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x21df08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_21df0c:
    // 0x21df0c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x21df0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_21df10:
    // 0x21df10: 0x8c42ec94  lw          $v0, -0x136C($v0)
    ctx->pc = 0x21df10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962324)));
label_21df14:
    // 0x21df14: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21df14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_21df18:
    // 0x21df18: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x21df18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_21df1c:
    // 0x21df1c: 0x8c4400c0  lw          $a0, 0xC0($v0)
    ctx->pc = 0x21df1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_21df20:
    // 0x21df20: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_21df24:
    if (ctx->pc == 0x21DF24u) {
        ctx->pc = 0x21DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DF20u;
        // 0x21df24: 0x2465e5d8  addiu       $a1, $v1, -0x1A28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DF28u;
        goto label_21df28;
    }
    ctx->pc = 0x21DF20u;
    {
        const bool branch_taken_0x21df20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DF20u;
        // 0x21df24: 0x2465e5d8  addiu       $a1, $v1, -0x1A28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21df20) {
            ctx->pc = 0x21DF38u;
            goto label_21df38;
        }
    }
    ctx->pc = 0x21DF28u;
label_21df28:
    // 0x21df28: 0x2482ffec  addiu       $v0, $a0, -0x14
    ctx->pc = 0x21df28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
label_21df2c:
    // 0x21df2c: 0x10000003  b           . + 4 + (0x3 << 2)
label_21df30:
    if (ctx->pc == 0x21DF30u) {
        ctx->pc = 0x21DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DF2Cu;
        // 0x21df30: 0x4100a  movz        $v0, $zero, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DF34u;
        goto label_21df34;
    }
    ctx->pc = 0x21DF2Cu;
    {
        const bool branch_taken_0x21df2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DF2Cu;
        // 0x21df30: 0x4100a  movz        $v0, $zero, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21df2c) {
            ctx->pc = 0x21DF3Cu;
            goto label_21df3c;
        }
    }
    ctx->pc = 0x21DF34u;
label_21df34:
    // 0x21df34: 0x0  nop
    ctx->pc = 0x21df34u;
    // NOP
label_21df38:
    // 0x21df38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21df38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21df3c:
    // 0x21df3c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x21df3cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_21df40:
    // 0x21df40: 0xc054136  jal         func_1504D8
label_21df44:
    if (ctx->pc == 0x21DF44u) {
        ctx->pc = 0x21DF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DF40u;
        // 0x21df44: 0x8c64e5d8  lw          $a0, -0x1A28($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960600)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DF48u;
        goto label_21df48;
    }
    ctx->pc = 0x21DF40u;
    SET_GPR_U32(ctx, 31, 0x21DF48u);
    ctx->pc = 0x21DF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DF40u;
    // 0x21df44: 0x8c64e5d8  lw          $a0, -0x1A28($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960600)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1504D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1504D8u, 0x21DF40u, 0x21DF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DF48u;
label_21df48:
    // 0x21df48: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x21df48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_21df4c:
    // 0x21df4c: 0x10000055  b           . + 4 + (0x55 << 2)
label_21df50:
    if (ctx->pc == 0x21DF50u) {
        ctx->pc = 0x21DF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DF4Cu;
        // 0x21df50: 0xac40e5dc  sw          $zero, -0x1A24($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294960604), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DF54u;
        goto label_21df54;
    }
    ctx->pc = 0x21DF4Cu;
    {
        const bool branch_taken_0x21df4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DF4Cu;
        // 0x21df50: 0xac40e5dc  sw          $zero, -0x1A24($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294960604), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21df4c) {
            ctx->pc = 0x21E0A4u;
            goto label_21e0a4;
        }
    }
    ctx->pc = 0x21DF54u;
label_21df54:
    // 0x21df54: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x21df54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_21df58:
    // 0x21df58: 0x24a57fe0  addiu       $a1, $a1, 0x7FE0
    ctx->pc = 0x21df58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32736));
label_21df5c:
    // 0x21df5c: 0xc0a349c  jal         func_28D270
label_21df60:
    if (ctx->pc == 0x21DF60u) {
        ctx->pc = 0x21DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DF5Cu;
        // 0x21df60: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DF64u;
        goto label_21df64;
    }
    ctx->pc = 0x21DF5Cu;
    SET_GPR_U32(ctx, 31, 0x21DF64u);
    ctx->pc = 0x21DF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DF5Cu;
    // 0x21df60: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D270u, 0x21DF5Cu, 0x21DF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DF64u;
label_21df64:
    // 0x21df64: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_21df68:
    if (ctx->pc == 0x21DF68u) {
        ctx->pc = 0x21DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DF64u;
        // 0x21df68: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DF6Cu;
        goto label_21df6c;
    }
    ctx->pc = 0x21DF64u;
    {
        const bool branch_taken_0x21df64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21df64) {
            ctx->pc = 0x21DF68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DF64u;
            // 0x21df68: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DFD4u;
            goto label_21dfd4;
        }
    }
    ctx->pc = 0x21DF6Cu;
label_21df6c:
    // 0x21df6c: 0x7a020020  lq          $v0, 0x20($s0)
    ctx->pc = 0x21df6cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 32)));
label_21df70:
    // 0x21df70: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x21df70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
label_21df74:
    // 0x21df74: 0x246334c0  addiu       $v1, $v1, 0x34C0
    ctx->pc = 0x21df74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13504));
label_21df78:
    // 0x21df78: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x21df78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_21df7c:
    // 0x21df7c: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x21df7cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_21df80:
    // 0x21df80: 0xaef0e5cc  sw          $s0, -0x1A34($s7)
    ctx->pc = 0x21df80u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4294960588), GPR_U32(ctx, 16));
label_21df84:
    // 0x21df84: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x21df84u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
label_21df88:
    // 0x21df88: 0x7c620010  sq          $v0, 0x10($v1)
    ctx->pc = 0x21df88u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), GPR_VEC(ctx, 2));
label_21df8c:
    // 0x21df8c: 0x78820020  lq          $v0, 0x20($a0)
    ctx->pc = 0x21df8cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 32)));
label_21df90:
    // 0x21df90: 0x7c620020  sq          $v0, 0x20($v1)
    ctx->pc = 0x21df90u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 32), GPR_VEC(ctx, 2));
label_21df94:
    // 0x21df94: 0x78820030  lq          $v0, 0x30($a0)
    ctx->pc = 0x21df94u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_21df98:
    // 0x21df98: 0x7c620030  sq          $v0, 0x30($v1)
    ctx->pc = 0x21df98u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 48), GPR_VEC(ctx, 2));
label_21df9c:
    // 0x21df9c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x21df9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_21dfa0:
    // 0x21dfa0: 0x8c42ec64  lw          $v0, -0x139C($v0)
    ctx->pc = 0x21dfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962276)));
label_21dfa4:
    // 0x21dfa4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21dfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_21dfa8:
    // 0x21dfa8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x21dfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_21dfac:
    // 0x21dfac: 0x8c4400c0  lw          $a0, 0xC0($v0)
    ctx->pc = 0x21dfacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_21dfb0:
    // 0x21dfb0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_21dfb4:
    if (ctx->pc == 0x21DFB4u) {
        ctx->pc = 0x21DFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFB0u;
        // 0x21dfb4: 0x26c5e5d0  addiu       $a1, $s6, -0x1A30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294960592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DFB8u;
        goto label_21dfb8;
    }
    ctx->pc = 0x21DFB0u;
    {
        const bool branch_taken_0x21dfb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFB0u;
        // 0x21dfb4: 0x26c5e5d0  addiu       $a1, $s6, -0x1A30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294960592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dfb0) {
            ctx->pc = 0x21DFC8u;
            goto label_21dfc8;
        }
    }
    ctx->pc = 0x21DFB8u;
label_21dfb8:
    // 0x21dfb8: 0x2482ffec  addiu       $v0, $a0, -0x14
    ctx->pc = 0x21dfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
label_21dfbc:
    // 0x21dfbc: 0x10000003  b           . + 4 + (0x3 << 2)
label_21dfc0:
    if (ctx->pc == 0x21DFC0u) {
        ctx->pc = 0x21DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFBCu;
        // 0x21dfc0: 0x4100a  movz        $v0, $zero, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DFC4u;
        goto label_21dfc4;
    }
    ctx->pc = 0x21DFBCu;
    {
        const bool branch_taken_0x21dfbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFBCu;
        // 0x21dfc0: 0x4100a  movz        $v0, $zero, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dfbc) {
            ctx->pc = 0x21DFCCu;
            goto label_21dfcc;
        }
    }
    ctx->pc = 0x21DFC4u;
label_21dfc4:
    // 0x21dfc4: 0x0  nop
    ctx->pc = 0x21dfc4u;
    // NOP
label_21dfc8:
    // 0x21dfc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21dfc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21dfcc:
    // 0x21dfcc: 0x10000035  b           . + 4 + (0x35 << 2)
label_21dfd0:
    if (ctx->pc == 0x21DFD0u) {
        ctx->pc = 0x21DFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFCCu;
        // 0x21dfd0: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DFD4u;
        goto label_21dfd4;
    }
    ctx->pc = 0x21DFCCu;
    {
        const bool branch_taken_0x21dfcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFCCu;
        // 0x21dfd0: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dfcc) {
            ctx->pc = 0x21E0A4u;
            goto label_21e0a4;
        }
    }
    ctx->pc = 0x21DFD4u;
label_21dfd4:
    // 0x21dfd4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x21dfd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_21dfd8:
    // 0x21dfd8: 0x24a57fe8  addiu       $a1, $a1, 0x7FE8
    ctx->pc = 0x21dfd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32744));
label_21dfdc:
    // 0x21dfdc: 0xc0a349c  jal         func_28D270
label_21dfe0:
    if (ctx->pc == 0x21DFE0u) {
        ctx->pc = 0x21DFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFDCu;
        // 0x21dfe0: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DFE4u;
        goto label_21dfe4;
    }
    ctx->pc = 0x21DFDCu;
    SET_GPR_U32(ctx, 31, 0x21DFE4u);
    ctx->pc = 0x21DFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DFDCu;
    // 0x21dfe0: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D270u, 0x21DFDCu, 0x21DFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DFE4u;
label_21dfe4:
    // 0x21dfe4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_21dfe8:
    if (ctx->pc == 0x21DFE8u) {
        ctx->pc = 0x21DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFE4u;
        // 0x21dfe8: 0x3c05002b  lui         $a1, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DFECu;
        goto label_21dfec;
    }
    ctx->pc = 0x21DFE4u;
    {
        const bool branch_taken_0x21dfe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFE4u;
        // 0x21dfe8: 0x3c05002b  lui         $a1, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dfe4) {
            ctx->pc = 0x21E01Cu;
            goto label_21e01c;
        }
    }
    ctx->pc = 0x21DFECu;
label_21dfec:
    // 0x21dfec: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x21dfecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_21dff0:
    // 0x21dff0: 0x24a57ff0  addiu       $a1, $a1, 0x7FF0
    ctx->pc = 0x21dff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32752));
label_21dff4:
    // 0x21dff4: 0xc0a349c  jal         func_28D270
label_21dff8:
    if (ctx->pc == 0x21DFF8u) {
        ctx->pc = 0x21DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFF4u;
        // 0x21dff8: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21DFFCu;
        goto label_21dffc;
    }
    ctx->pc = 0x21DFF4u;
    SET_GPR_U32(ctx, 31, 0x21DFFCu);
    ctx->pc = 0x21DFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DFF4u;
    // 0x21dff8: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D270u, 0x21DFF4u, 0x21DFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DFFCu;
label_21dffc:
    // 0x21dffc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_21e000:
    if (ctx->pc == 0x21E000u) {
        ctx->pc = 0x21E000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFFCu;
        // 0x21e000: 0x3c05002c  lui         $a1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E004u;
        goto label_21e004;
    }
    ctx->pc = 0x21DFFCu;
    {
        const bool branch_taken_0x21dffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DFFCu;
        // 0x21e000: 0x3c05002c  lui         $a1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dffc) {
            ctx->pc = 0x21E01Cu;
            goto label_21e01c;
        }
    }
    ctx->pc = 0x21E004u;
label_21e004:
    // 0x21e004: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x21e004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_21e008:
    // 0x21e008: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x21e008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
label_21e00c:
    // 0x21e00c: 0xc0a349c  jal         func_28D270
label_21e010:
    if (ctx->pc == 0x21E010u) {
        ctx->pc = 0x21E010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E00Cu;
        // 0x21e010: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E014u;
        goto label_21e014;
    }
    ctx->pc = 0x21E00Cu;
    SET_GPR_U32(ctx, 31, 0x21E014u);
    ctx->pc = 0x21E010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E00Cu;
    // 0x21e010: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D270u, 0x21E00Cu, 0x21E014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E014u;
label_21e014:
    // 0x21e014: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
label_21e018:
    if (ctx->pc == 0x21E018u) {
        ctx->pc = 0x21E018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E014u;
        // 0x21e018: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E01Cu;
        goto label_21e01c;
    }
    ctx->pc = 0x21E014u;
    {
        const bool branch_taken_0x21e014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e014) {
            ctx->pc = 0x21E018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E014u;
            // 0x21e018: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E0A8u;
            goto label_21e0a8;
        }
    }
    ctx->pc = 0x21E01Cu;
label_21e01c:
    // 0x21e01c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x21e01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_21e020:
    // 0x21e020: 0x8c42ec64  lw          $v0, -0x139C($v0)
    ctx->pc = 0x21e020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962276)));
label_21e024:
    // 0x21e024: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21e024u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_21e028:
    // 0x21e028: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x21e028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_21e02c:
    // 0x21e02c: 0x8c4400c0  lw          $a0, 0xC0($v0)
    ctx->pc = 0x21e02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_21e030:
    // 0x21e030: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_21e034:
    if (ctx->pc == 0x21E034u) {
        ctx->pc = 0x21E034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E030u;
        // 0x21e034: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E038u;
        goto label_21e038;
    }
    ctx->pc = 0x21E030u;
    {
        const bool branch_taken_0x21e030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E030u;
        // 0x21e034: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e030) {
            ctx->pc = 0x21E048u;
            goto label_21e048;
        }
    }
    ctx->pc = 0x21E038u;
label_21e038:
    // 0x21e038: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21e038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21e03c:
    // 0x21e03c: 0x10000003  b           . + 4 + (0x3 << 2)
label_21e040:
    if (ctx->pc == 0x21E040u) {
        ctx->pc = 0x21E040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E03Cu;
        // 0x21e040: 0x44280b  movn        $a1, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E044u;
        goto label_21e044;
    }
    ctx->pc = 0x21E03Cu;
    {
        const bool branch_taken_0x21e03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E03Cu;
        // 0x21e040: 0x44280b  movn        $a1, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e03c) {
            ctx->pc = 0x21E04Cu;
            goto label_21e04c;
        }
    }
    ctx->pc = 0x21E044u;
label_21e044:
    // 0x21e044: 0x0  nop
    ctx->pc = 0x21e044u;
    // NOP
label_21e048:
    // 0x21e048: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21e048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21e04c:
    // 0x21e04c: 0x8e62e5d4  lw          $v0, -0x1A2C($s3)
    ctx->pc = 0x21e04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294960596)));
label_21e050:
    // 0x21e050: 0x26a44f80  addiu       $a0, $s5, 0x4F80
    ctx->pc = 0x21e050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 20352));
label_21e054:
    // 0x21e054: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x21e054u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_21e058:
    // 0x21e058: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21e058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_21e05c:
    // 0x21e05c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x21e05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_21e060:
    // 0x21e060: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x21e060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_21e064:
    // 0x21e064: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_21e068:
    if (ctx->pc == 0x21E068u) {
        ctx->pc = 0x21E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E064u;
        // 0x21e068: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E06Cu;
        goto label_21e06c;
    }
    ctx->pc = 0x21E064u;
    {
        const bool branch_taken_0x21e064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E064u;
        // 0x21e068: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e064) {
            ctx->pc = 0x21E098u;
            goto label_21e098;
        }
    }
    ctx->pc = 0x21E06Cu;
label_21e06c:
    // 0x21e06c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x21e06cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_21e070:
    // 0x21e070: 0x2683e848  addiu       $v1, $s4, -0x17B8
    ctx->pc = 0x21e070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294961224));
label_21e074:
    // 0x21e074: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21e074u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_21e078:
    // 0x21e078: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21e078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_21e07c:
    // 0x21e07c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x21e07cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_21e080:
    // 0x21e080: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x21e080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_21e084:
    // 0x21e084: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x21e084u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_21e088:
    // 0x21e088: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x21e088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_21e08c:
    // 0x21e08c: 0x40f809  jalr        $v0
label_21e090:
    if (ctx->pc == 0x21E090u) {
        ctx->pc = 0x21E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E08Cu;
        // 0x21e090: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E094u;
        goto label_21e094;
    }
    ctx->pc = 0x21E08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x21E094u);
        ctx->pc = 0x21E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E08Cu;
        // 0x21e090: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E08Cu, 0x21E094u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21E094u;
label_21e094:
    // 0x21e094: 0x0  nop
    ctx->pc = 0x21e094u;
    // NOP
label_21e098:
    // 0x21e098: 0x8e62e5d4  lw          $v0, -0x1A2C($s3)
    ctx->pc = 0x21e098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294960596)));
label_21e09c:
    // 0x21e09c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21e09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_21e0a0:
    // 0x21e0a0: 0xae62e5d4  sw          $v0, -0x1A2C($s3)
    ctx->pc = 0x21e0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294960596), GPR_U32(ctx, 2));
label_21e0a4:
    // 0x21e0a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x21e0a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_21e0a8:
    // 0x21e0a8: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x21e0a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_21e0ac:
    // 0x21e0ac: 0x1440ff8a  bnez        $v0, . + 4 + (-0x76 << 2)
label_21e0b0:
    if (ctx->pc == 0x21E0B0u) {
        ctx->pc = 0x21E0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E0ACu;
        // 0x21e0b0: 0x3c140033  lui         $s4, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E0B4u;
        goto label_21e0b4;
    }
    ctx->pc = 0x21E0ACu;
    {
        const bool branch_taken_0x21e0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E0ACu;
        // 0x21e0b0: 0x3c140033  lui         $s4, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e0ac) {
            ctx->pc = 0x21DED8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21ded8;
        }
    }
    ctx->pc = 0x21E0B4u;
label_21e0b4:
    // 0x21e0b4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x21e0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_21e0b8:
    // 0x21e0b8: 0x8c44e5d0  lw          $a0, -0x1A30($v0)
    ctx->pc = 0x21e0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960592)));
label_21e0bc:
    // 0x21e0bc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_21e0c0:
    if (ctx->pc == 0x21E0C0u) {
        ctx->pc = 0x21E0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E0BCu;
        // 0x21e0c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E0C4u;
        goto label_21e0c4;
    }
    ctx->pc = 0x21E0BCu;
    {
        const bool branch_taken_0x21e0bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E0BCu;
        // 0x21e0c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e0bc) {
            ctx->pc = 0x21E0D8u;
            goto label_21e0d8;
        }
    }
    ctx->pc = 0x21E0C4u;
label_21e0c4:
    // 0x21e0c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21e0c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21e0c8:
    // 0x21e0c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21e0c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21e0cc:
    // 0x21e0cc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x21e0ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21e0d0:
    // 0x21e0d0: 0xc0401f2  jal         func_1007C8
label_21e0d4:
    if (ctx->pc == 0x21E0D4u) {
        ctx->pc = 0x21E0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E0D0u;
        // 0x21e0d4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E0D8u;
        goto label_21e0d8;
    }
    ctx->pc = 0x21E0D0u;
    SET_GPR_U32(ctx, 31, 0x21E0D8u);
    ctx->pc = 0x21E0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E0D0u;
    // 0x21e0d4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1007C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1007C8u, 0x21E0D0u, 0x21E0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E0D8u;
label_21e0d8:
    // 0x21e0d8: 0x3c080033  lui         $t0, 0x33
    ctx->pc = 0x21e0d8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
label_21e0dc:
    // 0x21e0dc: 0x2502e848  addiu       $v0, $t0, -0x17B8
    ctx->pc = 0x21e0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961224));
label_21e0e0:
    // 0x21e0e0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x21e0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_21e0e4:
    // 0x21e0e4: 0x8c4400d4  lw          $a0, 0xD4($v0)
    ctx->pc = 0x21e0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 212)));
label_21e0e8:
    // 0x21e0e8: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x21e0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_21e0ec:
    // 0x21e0ec: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x21e0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_21e0f0:
    // 0x21e0f0: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x21e0f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_21e0f4:
    // 0x21e0f4: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x21e0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_21e0f8:
    // 0x21e0f8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x21e0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_21e0fc:
    // 0x21e0fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21e0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_21e100:
    // 0x21e100: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21e100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_21e104:
    // 0x21e104: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x21e104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_21e108:
    // 0x21e108: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x21e108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_21e10c:
    // 0x21e10c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x21e10cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_21e110:
    // 0x21e110: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_21e114:
    if (ctx->pc == 0x21E114u) {
        ctx->pc = 0x21E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E110u;
        // 0x21e114: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E118u;
        goto label_21e118;
    }
    ctx->pc = 0x21E110u;
    {
        const bool branch_taken_0x21e110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E110u;
        // 0x21e114: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e110) {
            ctx->pc = 0x21E134u;
            goto label_21e134;
        }
    }
    ctx->pc = 0x21E118u;
label_21e118:
    // 0x21e118: 0x2462fff8  addiu       $v0, $v1, -0x8
    ctx->pc = 0x21e118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_21e11c:
    // 0x21e11c: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x21e11cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_21e120:
    // 0x21e120: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x21e120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_21e124:
    // 0x21e124: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21e124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21e128:
    // 0x21e128: 0x0  nop
    ctx->pc = 0x21e128u;
    // NOP
label_21e12c:
    // 0x21e12c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
label_21e130:
    if (ctx->pc == 0x21E130u) {
        ctx->pc = 0x21E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E12Cu;
        // 0x21e130: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E134u;
        goto label_21e134;
    }
    ctx->pc = 0x21E12Cu;
    {
        const bool branch_taken_0x21e12c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E12Cu;
        // 0x21e130: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e12c) {
            ctx->pc = 0x21E118u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_21e118;
        }
    }
    ctx->pc = 0x21E134u;
label_21e134:
    // 0x21e134: 0x18e00037  blez        $a3, . + 4 + (0x37 << 2)
label_21e138:
    if (ctx->pc == 0x21E138u) {
        ctx->pc = 0x21E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E134u;
        // 0x21e138: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E13Cu;
        goto label_21e13c;
    }
    ctx->pc = 0x21E134u;
    {
        const bool branch_taken_0x21e134 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x21E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E134u;
        // 0x21e138: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e134) {
            ctx->pc = 0x21E214u;
            goto label_21e214;
        }
    }
    ctx->pc = 0x21E13Cu;
label_21e13c:
    // 0x21e13c: 0x0  nop
    ctx->pc = 0x21e13cu;
    // NOP
label_21e140:
    // 0x21e140: 0x2502e848  addiu       $v0, $t0, -0x17B8
    ctx->pc = 0x21e140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961224));
label_21e144:
    // 0x21e144: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x21e144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_21e148:
    // 0x21e148: 0x8c6500d4  lw          $a1, 0xD4($v1)
    ctx->pc = 0x21e148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_21e14c:
    // 0x21e14c: 0x8c640044  lw          $a0, 0x44($v1)
    ctx->pc = 0x21e14cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_21e150:
    // 0x21e150: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x21e150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_21e154:
    // 0x21e154: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x21e154u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_21e158:
    // 0x21e158: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x21e158u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_21e15c:
    // 0x21e15c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x21e15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_21e160:
    // 0x21e160: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x21e160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_21e164:
    // 0x21e164: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21e164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_21e168:
    // 0x21e168: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x21e168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_21e16c:
    // 0x21e16c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x21e16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_21e170:
    // 0x21e170: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x21e170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_21e174:
    // 0x21e174: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
label_21e178:
    if (ctx->pc == 0x21E178u) {
        ctx->pc = 0x21E178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E174u;
        // 0x21e178: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E17Cu;
        goto label_21e17c;
    }
    ctx->pc = 0x21E174u;
    {
        const bool branch_taken_0x21e174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E174u;
        // 0x21e178: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e174) {
            ctx->pc = 0x21E1ECu;
            goto label_21e1ec;
        }
    }
    ctx->pc = 0x21E17Cu;
label_21e17c:
    // 0x21e17c: 0x0  nop
    ctx->pc = 0x21e17cu;
    // NOP
label_21e180:
    // 0x21e180: 0x2462fff8  addiu       $v0, $v1, -0x8
    ctx->pc = 0x21e180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_21e184:
    // 0x21e184: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21e184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21e188:
    // 0x21e188: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x21e188u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_21e18c:
    // 0x21e18c: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x21e18cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_21e190:
    // 0x21e190: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x21e190u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_21e194:
    // 0x21e194: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
label_21e198:
    if (ctx->pc == 0x21E198u) {
        ctx->pc = 0x21E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E194u;
        // 0x21e198: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E19Cu;
        goto label_21e19c;
    }
    ctx->pc = 0x21E194u;
    {
        const bool branch_taken_0x21e194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e194) {
            ctx->pc = 0x21E198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E194u;
            // 0x21e198: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E1E4u;
            goto label_21e1e4;
        }
    }
    ctx->pc = 0x21E19Cu;
label_21e19c:
    // 0x21e19c: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x21e19cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_21e1a0:
    // 0x21e1a0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_21e1a4:
    if (ctx->pc == 0x21E1A4u) {
        ctx->pc = 0x21E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1A0u;
        // 0x21e1a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E1A8u;
        goto label_21e1a8;
    }
    ctx->pc = 0x21E1A0u;
    {
        const bool branch_taken_0x21e1a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1A0u;
        // 0x21e1a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e1a0) {
            ctx->pc = 0x21E1CCu;
            goto label_21e1cc;
        }
    }
    ctx->pc = 0x21E1A8u;
label_21e1a8:
    // 0x21e1a8: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
label_21e1ac:
    if (ctx->pc == 0x21E1ACu) {
        ctx->pc = 0x21E1B0u;
        goto label_21e1b0;
    }
    ctx->pc = 0x21E1A8u;
    {
        const bool branch_taken_0x21e1a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e1a8) {
            ctx->pc = 0x21E1CCu;
            goto label_21e1cc;
        }
    }
    ctx->pc = 0x21E1B0u;
label_21e1b0:
    // 0x21e1b0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21e1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21e1b4:
    // 0x21e1b4: 0x0  nop
    ctx->pc = 0x21e1b4u;
    // NOP
label_21e1b8:
    // 0x21e1b8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_21e1bc:
    if (ctx->pc == 0x21E1BCu) {
        ctx->pc = 0x21E1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1B8u;
        // 0x21e1bc: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E1C0u;
        goto label_21e1c0;
    }
    ctx->pc = 0x21E1B8u;
    {
        const bool branch_taken_0x21e1b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1B8u;
        // 0x21e1bc: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e1b8) {
            ctx->pc = 0x21E1CCu;
            goto label_21e1cc;
        }
    }
    ctx->pc = 0x21E1C0u;
label_21e1c0:
    // 0x21e1c0: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x21e1c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_21e1c4:
    // 0x21e1c4: 0x5440fffc  bnel        $v0, $zero, . + 4 + (-0x4 << 2)
label_21e1c8:
    if (ctx->pc == 0x21E1C8u) {
        ctx->pc = 0x21E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1C4u;
        // 0x21e1c8: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E1CCu;
        goto label_21e1cc;
    }
    ctx->pc = 0x21E1C4u;
    {
        const bool branch_taken_0x21e1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e1c4) {
            ctx->pc = 0x21E1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E1C4u;
            // 0x21e1c8: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E1B8u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_21e1b8;
        }
    }
    ctx->pc = 0x21E1CCu;
label_21e1cc:
    // 0x21e1cc: 0x14860003  bne         $a0, $a2, . + 4 + (0x3 << 2)
label_21e1d0:
    if (ctx->pc == 0x21E1D0u) {
        ctx->pc = 0x21E1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1CCu;
        // 0x21e1d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E1D4u;
        goto label_21e1d4;
    }
    ctx->pc = 0x21E1CCu;
    {
        const bool branch_taken_0x21e1cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x21E1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1CCu;
        // 0x21e1d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e1cc) {
            ctx->pc = 0x21E1DCu;
            goto label_21e1dc;
        }
    }
    ctx->pc = 0x21E1D4u;
label_21e1d4:
    // 0x21e1d4: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
label_21e1d8:
    if (ctx->pc == 0x21E1D8u) {
        ctx->pc = 0x21E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1D4u;
        // 0x21e1d8: 0x2462fff8  addiu       $v0, $v1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E1DCu;
        goto label_21e1dc;
    }
    ctx->pc = 0x21E1D4u;
    {
        const bool branch_taken_0x21e1d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e1d4) {
            ctx->pc = 0x21E1D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E1D4u;
            // 0x21e1d8: 0x2462fff8  addiu       $v0, $v1, -0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E1DCu;
            goto label_21e1dc;
        }
    }
    ctx->pc = 0x21E1DCu;
label_21e1dc:
    // 0x21e1dc: 0x10000004  b           . + 4 + (0x4 << 2)
label_21e1e0:
    if (ctx->pc == 0x21E1E0u) {
        ctx->pc = 0x21E1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1DCu;
        // 0x21e1e0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E1E4u;
        goto label_21e1e4;
    }
    ctx->pc = 0x21E1DCu;
    {
        const bool branch_taken_0x21e1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1DCu;
        // 0x21e1e0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e1dc) {
            ctx->pc = 0x21E1F0u;
            goto label_21e1f0;
        }
    }
    ctx->pc = 0x21E1E4u;
label_21e1e4:
    // 0x21e1e4: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
label_21e1e8:
    if (ctx->pc == 0x21E1E8u) {
        ctx->pc = 0x21E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1E4u;
        // 0x21e1e8: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E1ECu;
        goto label_21e1ec;
    }
    ctx->pc = 0x21E1E4u;
    {
        const bool branch_taken_0x21e1e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1E4u;
        // 0x21e1e8: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e1e4) {
            ctx->pc = 0x21E180u;
            if (runtime->eeCheckpointDue(27u)) {
                return;
            }
            goto label_21e180;
        }
    }
    ctx->pc = 0x21E1ECu;
label_21e1ec:
    // 0x21e1ec: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x21e1ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21e1f0:
    // 0x21e1f0: 0x8c6200e8  lw          $v0, 0xE8($v1)
    ctx->pc = 0x21e1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 232)));
label_21e1f4:
    // 0x21e1f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x21e1f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_21e1f8:
    // 0x21e1f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_21e1fc:
    if (ctx->pc == 0x21E1FCu) {
        ctx->pc = 0x21E1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1F8u;
        // 0x21e1fc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E200u;
        goto label_21e200;
    }
    ctx->pc = 0x21E1F8u;
    {
        const bool branch_taken_0x21e1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1F8u;
        // 0x21e1fc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e1f8) {
            ctx->pc = 0x21E208u;
            goto label_21e208;
        }
    }
    ctx->pc = 0x21E200u;
label_21e200:
    // 0x21e200: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x21e200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_21e204:
    // 0x21e204: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21e204u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_21e208:
    // 0x21e208: 0x227102a  slt         $v0, $s1, $a3
    ctx->pc = 0x21e208u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_21e20c:
    // 0x21e20c: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
label_21e210:
    if (ctx->pc == 0x21E210u) {
        ctx->pc = 0x21E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E20Cu;
        // 0x21e210: 0xe46000e0  swc1        $f0, 0xE0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 224), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E214u;
        goto label_21e214;
    }
    ctx->pc = 0x21E20Cu;
    {
        const bool branch_taken_0x21e20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E20Cu;
        // 0x21e210: 0xe46000e0  swc1        $f0, 0xE0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e20c) {
            ctx->pc = 0x21E140u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21e140;
        }
    }
    ctx->pc = 0x21E214u;
label_21e214:
    // 0x21e214: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x21e214u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
label_21e218:
    // 0x21e218: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x21e218u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_21e21c:
    // 0x21e21c: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x21e21cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_21e220:
    // 0x21e220: 0xae20e5c0  sw          $zero, -0x1A40($s1)
    ctx->pc = 0x21e220u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294960576), GPR_U32(ctx, 0));
label_21e224:
    // 0x21e224: 0x248414d0  addiu       $a0, $a0, 0x14D0
    ctx->pc = 0x21e224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5328));
label_21e228:
    // 0x21e228: 0xc05e996  jal         func_17A658
label_21e22c:
    if (ctx->pc == 0x21E22Cu) {
        ctx->pc = 0x21E22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E228u;
        // 0x21e22c: 0xae00e5c4  sw          $zero, -0x1A3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294960580), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E230u;
        goto label_21e230;
    }
    ctx->pc = 0x21E228u;
    SET_GPR_U32(ctx, 31, 0x21E230u);
    ctx->pc = 0x21E22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E228u;
    // 0x21e22c: 0xae00e5c4  sw          $zero, -0x1A3C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294960580), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x21E228u, 0x21E230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E230u;
label_21e230:
    // 0x21e230: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
label_21e234:
    if (ctx->pc == 0x21E234u) {
        ctx->pc = 0x21E234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E230u;
        // 0x21e234: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E238u;
        goto label_21e238;
    }
    ctx->pc = 0x21E230u;
    {
        const bool branch_taken_0x21e230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e230) {
            ctx->pc = 0x21E234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E230u;
            // 0x21e234: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E2D4u;
            goto label_21e2d4;
        }
    }
    ctx->pc = 0x21E238u;
label_21e238:
    // 0x21e238: 0x8c430360  lw          $v1, 0x360($v0)
    ctx->pc = 0x21e238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 864)));
label_21e23c:
    // 0x21e23c: 0x24420360  addiu       $v0, $v0, 0x360
    ctx->pc = 0x21e23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 864));
label_21e240:
    // 0x21e240: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
label_21e244:
    if (ctx->pc == 0x21E244u) {
        ctx->pc = 0x21E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E240u;
        // 0x21e244: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E248u;
        goto label_21e248;
    }
    ctx->pc = 0x21E240u;
    {
        const bool branch_taken_0x21e240 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21e240) {
            ctx->pc = 0x21E244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E240u;
            // 0x21e244: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E24Cu;
            goto label_21e24c;
        }
    }
    ctx->pc = 0x21E248u;
label_21e248:
    // 0x21e248: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21e248u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21e24c:
    // 0x21e24c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_21e250:
    if (ctx->pc == 0x21E250u) {
        ctx->pc = 0x21E250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E24Cu;
        // 0x21e250: 0xae22e5c0  sw          $v0, -0x1A40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4294960576), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E254u;
        goto label_21e254;
    }
    ctx->pc = 0x21E24Cu;
    {
        const bool branch_taken_0x21e24c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E24Cu;
        // 0x21e250: 0xae22e5c0  sw          $v0, -0x1A40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4294960576), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e24c) {
            ctx->pc = 0x21E2D0u;
            goto label_21e2d0;
        }
    }
    ctx->pc = 0x21E254u;
label_21e254:
    // 0x21e254: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x21e254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_21e258:
    // 0x21e258: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
label_21e25c:
    if (ctx->pc == 0x21E25Cu) {
        ctx->pc = 0x21E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E258u;
        // 0x21e25c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E260u;
        goto label_21e260;
    }
    ctx->pc = 0x21E258u;
    {
        const bool branch_taken_0x21e258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E258u;
        // 0x21e25c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e258) {
            ctx->pc = 0x21E2D0u;
            goto label_21e2d0;
        }
    }
    ctx->pc = 0x21E260u;
label_21e260:
    // 0x21e260: 0x8c42ec64  lw          $v0, -0x139C($v0)
    ctx->pc = 0x21e260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962276)));
label_21e264:
    // 0x21e264: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21e264u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_21e268:
    // 0x21e268: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21e268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_21e26c:
    // 0x21e26c: 0x8c4300c0  lw          $v1, 0xC0($v0)
    ctx->pc = 0x21e26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_21e270:
    // 0x21e270: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_21e274:
    if (ctx->pc == 0x21E274u) {
        ctx->pc = 0x21E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E270u;
        // 0x21e274: 0x2604e5c4  addiu       $a0, $s0, -0x1A3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960580));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E278u;
        goto label_21e278;
    }
    ctx->pc = 0x21E270u;
    {
        const bool branch_taken_0x21e270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E270u;
        // 0x21e274: 0x2604e5c4  addiu       $a0, $s0, -0x1A3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960580));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e270) {
            ctx->pc = 0x21E288u;
            goto label_21e288;
        }
    }
    ctx->pc = 0x21E278u;
label_21e278:
    // 0x21e278: 0x2462ffec  addiu       $v0, $v1, -0x14
    ctx->pc = 0x21e278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
label_21e27c:
    // 0x21e27c: 0x10000003  b           . + 4 + (0x3 << 2)
label_21e280:
    if (ctx->pc == 0x21E280u) {
        ctx->pc = 0x21E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E27Cu;
        // 0x21e280: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E284u;
        goto label_21e284;
    }
    ctx->pc = 0x21E27Cu;
    {
        const bool branch_taken_0x21e27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E27Cu;
        // 0x21e280: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e27c) {
            ctx->pc = 0x21E28Cu;
            goto label_21e28c;
        }
    }
    ctx->pc = 0x21E284u;
label_21e284:
    // 0x21e284: 0x0  nop
    ctx->pc = 0x21e284u;
    // NOP
label_21e288:
    // 0x21e288: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21e288u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21e28c:
    // 0x21e28c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x21e28cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_21e290:
    // 0x21e290: 0x8e05e5c4  lw          $a1, -0x1A3C($s0)
    ctx->pc = 0x21e290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294960580)));
label_21e294:
    // 0x21e294: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x21e294u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_21e298:
    // 0x21e298: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x21e298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_21e29c:
    // 0x21e29c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_21e2a0:
    if (ctx->pc == 0x21E2A0u) {
        ctx->pc = 0x21E2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E29Cu;
        // 0x21e2a0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E2A4u;
        goto label_21e2a4;
    }
    ctx->pc = 0x21E29Cu;
    {
        const bool branch_taken_0x21e29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E29Cu;
        // 0x21e2a0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e29c) {
            ctx->pc = 0x21E2D0u;
            goto label_21e2d0;
        }
    }
    ctx->pc = 0x21E2A4u;
label_21e2a4:
    // 0x21e2a4: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x21e2a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_21e2a8:
    // 0x21e2a8: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x21e2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_21e2ac:
    // 0x21e2ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21e2acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21e2b0:
    // 0x21e2b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21e2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_21e2b4:
    // 0x21e2b4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21e2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21e2b8:
    // 0x21e2b8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x21e2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_21e2bc:
    // 0x21e2bc: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x21e2bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_21e2c0:
    // 0x21e2c0: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x21e2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_21e2c4:
    // 0x21e2c4: 0x40f809  jalr        $v0
label_21e2c8:
    if (ctx->pc == 0x21E2C8u) {
        ctx->pc = 0x21E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E2C4u;
        // 0x21e2c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E2CCu;
        goto label_21e2cc;
    }
    ctx->pc = 0x21E2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x21E2CCu);
        ctx->pc = 0x21E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E2C4u;
        // 0x21e2c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E2C4u, 0x21E2CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21E2CCu;
label_21e2cc:
    // 0x21e2cc: 0x0  nop
    ctx->pc = 0x21e2ccu;
    // NOP
label_21e2d0:
    // 0x21e2d0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x21e2d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_21e2d4:
    // 0x21e2d4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x21e2d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_21e2d8:
    // 0x21e2d8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x21e2d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_21e2dc:
    // 0x21e2dc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x21e2dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_21e2e0:
    // 0x21e2e0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21e2e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_21e2e4:
    // 0x21e2e4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x21e2e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_21e2e8:
    // 0x21e2e8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x21e2e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_21e2ec:
    // 0x21e2ec: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x21e2ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_21e2f0:
    // 0x21e2f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21e2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_21e2f4:
    // 0x21e2f4: 0x3e00008  jr          $ra
label_21e2f8:
    if (ctx->pc == 0x21E2F8u) {
        ctx->pc = 0x21E2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E2F4u;
        // 0x21e2f8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E2FCu;
        goto label_21e2fc;
    }
    ctx->pc = 0x21E2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E2F4u;
        // 0x21e2f8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E2FCu;
label_21e2fc:
    // 0x21e2fc: 0x0  nop
    ctx->pc = 0x21e2fcu;
    // NOP
    ctx->pc = 0x21e300u;
}
