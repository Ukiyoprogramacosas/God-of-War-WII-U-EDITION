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

// Function: func_001E1CF8
// Address: 0x1e1cf8 - 0x1e2220
void func_001E1CF8_0x1e1cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E1CF8_0x1e1cf8");
#endif

    switch (ctx->pc) {
        case 0x1e1cf8u: goto label_1e1cf8;
        case 0x1e1cfcu: goto label_1e1cfc;
        case 0x1e1d00u: goto label_1e1d00;
        case 0x1e1d04u: goto label_1e1d04;
        case 0x1e1d08u: goto label_1e1d08;
        case 0x1e1d0cu: goto label_1e1d0c;
        case 0x1e1d10u: goto label_1e1d10;
        case 0x1e1d14u: goto label_1e1d14;
        case 0x1e1d18u: goto label_1e1d18;
        case 0x1e1d1cu: goto label_1e1d1c;
        case 0x1e1d20u: goto label_1e1d20;
        case 0x1e1d24u: goto label_1e1d24;
        case 0x1e1d28u: goto label_1e1d28;
        case 0x1e1d2cu: goto label_1e1d2c;
        case 0x1e1d30u: goto label_1e1d30;
        case 0x1e1d34u: goto label_1e1d34;
        case 0x1e1d38u: goto label_1e1d38;
        case 0x1e1d3cu: goto label_1e1d3c;
        case 0x1e1d40u: goto label_1e1d40;
        case 0x1e1d44u: goto label_1e1d44;
        case 0x1e1d48u: goto label_1e1d48;
        case 0x1e1d4cu: goto label_1e1d4c;
        case 0x1e1d50u: goto label_1e1d50;
        case 0x1e1d54u: goto label_1e1d54;
        case 0x1e1d58u: goto label_1e1d58;
        case 0x1e1d5cu: goto label_1e1d5c;
        case 0x1e1d60u: goto label_1e1d60;
        case 0x1e1d64u: goto label_1e1d64;
        case 0x1e1d68u: goto label_1e1d68;
        case 0x1e1d6cu: goto label_1e1d6c;
        case 0x1e1d70u: goto label_1e1d70;
        case 0x1e1d74u: goto label_1e1d74;
        case 0x1e1d78u: goto label_1e1d78;
        case 0x1e1d7cu: goto label_1e1d7c;
        case 0x1e1d80u: goto label_1e1d80;
        case 0x1e1d84u: goto label_1e1d84;
        case 0x1e1d88u: goto label_1e1d88;
        case 0x1e1d8cu: goto label_1e1d8c;
        case 0x1e1d90u: goto label_1e1d90;
        case 0x1e1d94u: goto label_1e1d94;
        case 0x1e1d98u: goto label_1e1d98;
        case 0x1e1d9cu: goto label_1e1d9c;
        case 0x1e1da0u: goto label_1e1da0;
        case 0x1e1da4u: goto label_1e1da4;
        case 0x1e1da8u: goto label_1e1da8;
        case 0x1e1dacu: goto label_1e1dac;
        case 0x1e1db0u: goto label_1e1db0;
        case 0x1e1db4u: goto label_1e1db4;
        case 0x1e1db8u: goto label_1e1db8;
        case 0x1e1dbcu: goto label_1e1dbc;
        case 0x1e1dc0u: goto label_1e1dc0;
        case 0x1e1dc4u: goto label_1e1dc4;
        case 0x1e1dc8u: goto label_1e1dc8;
        case 0x1e1dccu: goto label_1e1dcc;
        case 0x1e1dd0u: goto label_1e1dd0;
        case 0x1e1dd4u: goto label_1e1dd4;
        case 0x1e1dd8u: goto label_1e1dd8;
        case 0x1e1ddcu: goto label_1e1ddc;
        case 0x1e1de0u: goto label_1e1de0;
        case 0x1e1de4u: goto label_1e1de4;
        case 0x1e1de8u: goto label_1e1de8;
        case 0x1e1decu: goto label_1e1dec;
        case 0x1e1df0u: goto label_1e1df0;
        case 0x1e1df4u: goto label_1e1df4;
        case 0x1e1df8u: goto label_1e1df8;
        case 0x1e1dfcu: goto label_1e1dfc;
        case 0x1e1e00u: goto label_1e1e00;
        case 0x1e1e04u: goto label_1e1e04;
        case 0x1e1e08u: goto label_1e1e08;
        case 0x1e1e0cu: goto label_1e1e0c;
        case 0x1e1e10u: goto label_1e1e10;
        case 0x1e1e14u: goto label_1e1e14;
        case 0x1e1e18u: goto label_1e1e18;
        case 0x1e1e1cu: goto label_1e1e1c;
        case 0x1e1e20u: goto label_1e1e20;
        case 0x1e1e24u: goto label_1e1e24;
        case 0x1e1e28u: goto label_1e1e28;
        case 0x1e1e2cu: goto label_1e1e2c;
        case 0x1e1e30u: goto label_1e1e30;
        case 0x1e1e34u: goto label_1e1e34;
        case 0x1e1e38u: goto label_1e1e38;
        case 0x1e1e3cu: goto label_1e1e3c;
        case 0x1e1e40u: goto label_1e1e40;
        case 0x1e1e44u: goto label_1e1e44;
        case 0x1e1e48u: goto label_1e1e48;
        case 0x1e1e4cu: goto label_1e1e4c;
        case 0x1e1e50u: goto label_1e1e50;
        case 0x1e1e54u: goto label_1e1e54;
        case 0x1e1e58u: goto label_1e1e58;
        case 0x1e1e5cu: goto label_1e1e5c;
        case 0x1e1e60u: goto label_1e1e60;
        case 0x1e1e64u: goto label_1e1e64;
        case 0x1e1e68u: goto label_1e1e68;
        case 0x1e1e6cu: goto label_1e1e6c;
        case 0x1e1e70u: goto label_1e1e70;
        case 0x1e1e74u: goto label_1e1e74;
        case 0x1e1e78u: goto label_1e1e78;
        case 0x1e1e7cu: goto label_1e1e7c;
        case 0x1e1e80u: goto label_1e1e80;
        case 0x1e1e84u: goto label_1e1e84;
        case 0x1e1e88u: goto label_1e1e88;
        case 0x1e1e8cu: goto label_1e1e8c;
        case 0x1e1e90u: goto label_1e1e90;
        case 0x1e1e94u: goto label_1e1e94;
        case 0x1e1e98u: goto label_1e1e98;
        case 0x1e1e9cu: goto label_1e1e9c;
        case 0x1e1ea0u: goto label_1e1ea0;
        case 0x1e1ea4u: goto label_1e1ea4;
        case 0x1e1ea8u: goto label_1e1ea8;
        case 0x1e1eacu: goto label_1e1eac;
        case 0x1e1eb0u: goto label_1e1eb0;
        case 0x1e1eb4u: goto label_1e1eb4;
        case 0x1e1eb8u: goto label_1e1eb8;
        case 0x1e1ebcu: goto label_1e1ebc;
        case 0x1e1ec0u: goto label_1e1ec0;
        case 0x1e1ec4u: goto label_1e1ec4;
        case 0x1e1ec8u: goto label_1e1ec8;
        case 0x1e1eccu: goto label_1e1ecc;
        case 0x1e1ed0u: goto label_1e1ed0;
        case 0x1e1ed4u: goto label_1e1ed4;
        case 0x1e1ed8u: goto label_1e1ed8;
        case 0x1e1edcu: goto label_1e1edc;
        case 0x1e1ee0u: goto label_1e1ee0;
        case 0x1e1ee4u: goto label_1e1ee4;
        case 0x1e1ee8u: goto label_1e1ee8;
        case 0x1e1eecu: goto label_1e1eec;
        case 0x1e1ef0u: goto label_1e1ef0;
        case 0x1e1ef4u: goto label_1e1ef4;
        case 0x1e1ef8u: goto label_1e1ef8;
        case 0x1e1efcu: goto label_1e1efc;
        case 0x1e1f00u: goto label_1e1f00;
        case 0x1e1f04u: goto label_1e1f04;
        case 0x1e1f08u: goto label_1e1f08;
        case 0x1e1f0cu: goto label_1e1f0c;
        case 0x1e1f10u: goto label_1e1f10;
        case 0x1e1f14u: goto label_1e1f14;
        case 0x1e1f18u: goto label_1e1f18;
        case 0x1e1f1cu: goto label_1e1f1c;
        case 0x1e1f20u: goto label_1e1f20;
        case 0x1e1f24u: goto label_1e1f24;
        case 0x1e1f28u: goto label_1e1f28;
        case 0x1e1f2cu: goto label_1e1f2c;
        case 0x1e1f30u: goto label_1e1f30;
        case 0x1e1f34u: goto label_1e1f34;
        case 0x1e1f38u: goto label_1e1f38;
        case 0x1e1f3cu: goto label_1e1f3c;
        case 0x1e1f40u: goto label_1e1f40;
        case 0x1e1f44u: goto label_1e1f44;
        case 0x1e1f48u: goto label_1e1f48;
        case 0x1e1f4cu: goto label_1e1f4c;
        case 0x1e1f50u: goto label_1e1f50;
        case 0x1e1f54u: goto label_1e1f54;
        case 0x1e1f58u: goto label_1e1f58;
        case 0x1e1f5cu: goto label_1e1f5c;
        case 0x1e1f60u: goto label_1e1f60;
        case 0x1e1f64u: goto label_1e1f64;
        case 0x1e1f68u: goto label_1e1f68;
        case 0x1e1f6cu: goto label_1e1f6c;
        case 0x1e1f70u: goto label_1e1f70;
        case 0x1e1f74u: goto label_1e1f74;
        case 0x1e1f78u: goto label_1e1f78;
        case 0x1e1f7cu: goto label_1e1f7c;
        case 0x1e1f80u: goto label_1e1f80;
        case 0x1e1f84u: goto label_1e1f84;
        case 0x1e1f88u: goto label_1e1f88;
        case 0x1e1f8cu: goto label_1e1f8c;
        case 0x1e1f90u: goto label_1e1f90;
        case 0x1e1f94u: goto label_1e1f94;
        case 0x1e1f98u: goto label_1e1f98;
        case 0x1e1f9cu: goto label_1e1f9c;
        case 0x1e1fa0u: goto label_1e1fa0;
        case 0x1e1fa4u: goto label_1e1fa4;
        case 0x1e1fa8u: goto label_1e1fa8;
        case 0x1e1facu: goto label_1e1fac;
        case 0x1e1fb0u: goto label_1e1fb0;
        case 0x1e1fb4u: goto label_1e1fb4;
        case 0x1e1fb8u: goto label_1e1fb8;
        case 0x1e1fbcu: goto label_1e1fbc;
        case 0x1e1fc0u: goto label_1e1fc0;
        case 0x1e1fc4u: goto label_1e1fc4;
        case 0x1e1fc8u: goto label_1e1fc8;
        case 0x1e1fccu: goto label_1e1fcc;
        case 0x1e1fd0u: goto label_1e1fd0;
        case 0x1e1fd4u: goto label_1e1fd4;
        case 0x1e1fd8u: goto label_1e1fd8;
        case 0x1e1fdcu: goto label_1e1fdc;
        case 0x1e1fe0u: goto label_1e1fe0;
        case 0x1e1fe4u: goto label_1e1fe4;
        case 0x1e1fe8u: goto label_1e1fe8;
        case 0x1e1fecu: goto label_1e1fec;
        case 0x1e1ff0u: goto label_1e1ff0;
        case 0x1e1ff4u: goto label_1e1ff4;
        case 0x1e1ff8u: goto label_1e1ff8;
        case 0x1e1ffcu: goto label_1e1ffc;
        case 0x1e2000u: goto label_1e2000;
        case 0x1e2004u: goto label_1e2004;
        case 0x1e2008u: goto label_1e2008;
        case 0x1e200cu: goto label_1e200c;
        case 0x1e2010u: goto label_1e2010;
        case 0x1e2014u: goto label_1e2014;
        case 0x1e2018u: goto label_1e2018;
        case 0x1e201cu: goto label_1e201c;
        case 0x1e2020u: goto label_1e2020;
        case 0x1e2024u: goto label_1e2024;
        case 0x1e2028u: goto label_1e2028;
        case 0x1e202cu: goto label_1e202c;
        case 0x1e2030u: goto label_1e2030;
        case 0x1e2034u: goto label_1e2034;
        case 0x1e2038u: goto label_1e2038;
        case 0x1e203cu: goto label_1e203c;
        case 0x1e2040u: goto label_1e2040;
        case 0x1e2044u: goto label_1e2044;
        case 0x1e2048u: goto label_1e2048;
        case 0x1e204cu: goto label_1e204c;
        case 0x1e2050u: goto label_1e2050;
        case 0x1e2054u: goto label_1e2054;
        case 0x1e2058u: goto label_1e2058;
        case 0x1e205cu: goto label_1e205c;
        case 0x1e2060u: goto label_1e2060;
        case 0x1e2064u: goto label_1e2064;
        case 0x1e2068u: goto label_1e2068;
        case 0x1e206cu: goto label_1e206c;
        case 0x1e2070u: goto label_1e2070;
        case 0x1e2074u: goto label_1e2074;
        case 0x1e2078u: goto label_1e2078;
        case 0x1e207cu: goto label_1e207c;
        case 0x1e2080u: goto label_1e2080;
        case 0x1e2084u: goto label_1e2084;
        case 0x1e2088u: goto label_1e2088;
        case 0x1e208cu: goto label_1e208c;
        case 0x1e2090u: goto label_1e2090;
        case 0x1e2094u: goto label_1e2094;
        case 0x1e2098u: goto label_1e2098;
        case 0x1e209cu: goto label_1e209c;
        case 0x1e20a0u: goto label_1e20a0;
        case 0x1e20a4u: goto label_1e20a4;
        case 0x1e20a8u: goto label_1e20a8;
        case 0x1e20acu: goto label_1e20ac;
        case 0x1e20b0u: goto label_1e20b0;
        case 0x1e20b4u: goto label_1e20b4;
        case 0x1e20b8u: goto label_1e20b8;
        case 0x1e20bcu: goto label_1e20bc;
        case 0x1e20c0u: goto label_1e20c0;
        case 0x1e20c4u: goto label_1e20c4;
        case 0x1e20c8u: goto label_1e20c8;
        case 0x1e20ccu: goto label_1e20cc;
        case 0x1e20d0u: goto label_1e20d0;
        case 0x1e20d4u: goto label_1e20d4;
        case 0x1e20d8u: goto label_1e20d8;
        case 0x1e20dcu: goto label_1e20dc;
        case 0x1e20e0u: goto label_1e20e0;
        case 0x1e20e4u: goto label_1e20e4;
        case 0x1e20e8u: goto label_1e20e8;
        case 0x1e20ecu: goto label_1e20ec;
        case 0x1e20f0u: goto label_1e20f0;
        case 0x1e20f4u: goto label_1e20f4;
        case 0x1e20f8u: goto label_1e20f8;
        case 0x1e20fcu: goto label_1e20fc;
        case 0x1e2100u: goto label_1e2100;
        case 0x1e2104u: goto label_1e2104;
        case 0x1e2108u: goto label_1e2108;
        case 0x1e210cu: goto label_1e210c;
        case 0x1e2110u: goto label_1e2110;
        case 0x1e2114u: goto label_1e2114;
        case 0x1e2118u: goto label_1e2118;
        case 0x1e211cu: goto label_1e211c;
        case 0x1e2120u: goto label_1e2120;
        case 0x1e2124u: goto label_1e2124;
        case 0x1e2128u: goto label_1e2128;
        case 0x1e212cu: goto label_1e212c;
        case 0x1e2130u: goto label_1e2130;
        case 0x1e2134u: goto label_1e2134;
        case 0x1e2138u: goto label_1e2138;
        case 0x1e213cu: goto label_1e213c;
        case 0x1e2140u: goto label_1e2140;
        case 0x1e2144u: goto label_1e2144;
        case 0x1e2148u: goto label_1e2148;
        case 0x1e214cu: goto label_1e214c;
        case 0x1e2150u: goto label_1e2150;
        case 0x1e2154u: goto label_1e2154;
        case 0x1e2158u: goto label_1e2158;
        case 0x1e215cu: goto label_1e215c;
        case 0x1e2160u: goto label_1e2160;
        case 0x1e2164u: goto label_1e2164;
        case 0x1e2168u: goto label_1e2168;
        case 0x1e216cu: goto label_1e216c;
        case 0x1e2170u: goto label_1e2170;
        case 0x1e2174u: goto label_1e2174;
        case 0x1e2178u: goto label_1e2178;
        case 0x1e217cu: goto label_1e217c;
        case 0x1e2180u: goto label_1e2180;
        case 0x1e2184u: goto label_1e2184;
        case 0x1e2188u: goto label_1e2188;
        case 0x1e218cu: goto label_1e218c;
        case 0x1e2190u: goto label_1e2190;
        case 0x1e2194u: goto label_1e2194;
        case 0x1e2198u: goto label_1e2198;
        case 0x1e219cu: goto label_1e219c;
        case 0x1e21a0u: goto label_1e21a0;
        case 0x1e21a4u: goto label_1e21a4;
        case 0x1e21a8u: goto label_1e21a8;
        case 0x1e21acu: goto label_1e21ac;
        case 0x1e21b0u: goto label_1e21b0;
        case 0x1e21b4u: goto label_1e21b4;
        case 0x1e21b8u: goto label_1e21b8;
        case 0x1e21bcu: goto label_1e21bc;
        case 0x1e21c0u: goto label_1e21c0;
        case 0x1e21c4u: goto label_1e21c4;
        case 0x1e21c8u: goto label_1e21c8;
        case 0x1e21ccu: goto label_1e21cc;
        case 0x1e21d0u: goto label_1e21d0;
        case 0x1e21d4u: goto label_1e21d4;
        case 0x1e21d8u: goto label_1e21d8;
        case 0x1e21dcu: goto label_1e21dc;
        case 0x1e21e0u: goto label_1e21e0;
        case 0x1e21e4u: goto label_1e21e4;
        case 0x1e21e8u: goto label_1e21e8;
        case 0x1e21ecu: goto label_1e21ec;
        case 0x1e21f0u: goto label_1e21f0;
        case 0x1e21f4u: goto label_1e21f4;
        case 0x1e21f8u: goto label_1e21f8;
        case 0x1e21fcu: goto label_1e21fc;
        case 0x1e2200u: goto label_1e2200;
        case 0x1e2204u: goto label_1e2204;
        case 0x1e2208u: goto label_1e2208;
        case 0x1e220cu: goto label_1e220c;
        case 0x1e2210u: goto label_1e2210;
        case 0x1e2214u: goto label_1e2214;
        case 0x1e2218u: goto label_1e2218;
        case 0x1e221cu: goto label_1e221c;
        default: break;
    }

    ctx->pc = 0x1e1cf8u;

label_1e1cf8:
    // 0x1e1cf8: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x1e1cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
label_1e1cfc:
    // 0x1e1cfc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e1cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1e1d00:
    // 0x1e1d00: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x1e1d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
label_1e1d04:
    // 0x1e1d04: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x1e1d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
label_1e1d08:
    // 0x1e1d08: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x1e1d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
label_1e1d0c:
    // 0x1e1d0c: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x1e1d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
label_1e1d10:
    // 0x1e1d10: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x1e1d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
label_1e1d14:
    // 0x1e1d14: 0xe7b40180  swc1        $f20, 0x180($sp)
    ctx->pc = 0x1e1d14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
label_1e1d18:
    // 0x1e1d18: 0x8c4277b4  lw          $v0, 0x77B4($v0)
    ctx->pc = 0x1e1d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30644)));
label_1e1d1c:
    // 0x1e1d1c: 0x8c4300fc  lw          $v1, 0xFC($v0)
    ctx->pc = 0x1e1d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 252)));
label_1e1d20:
    // 0x1e1d20: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_1e1d24:
    if (ctx->pc == 0x1E1D24u) {
        ctx->pc = 0x1E1D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D20u;
        // 0x1e1d24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1D28u;
        goto label_1e1d28;
    }
    ctx->pc = 0x1E1D20u;
    {
        const bool branch_taken_0x1e1d20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D20u;
        // 0x1e1d24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d20) {
            ctx->pc = 0x1E1D60u;
            goto label_1e1d60;
        }
    }
    ctx->pc = 0x1E1D28u;
label_1e1d28:
    // 0x1e1d28: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1e1d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_1e1d2c:
    // 0x1e1d2c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1e1d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1e1d30:
    // 0x1e1d30: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_1e1d34:
    if (ctx->pc == 0x1E1D34u) {
        ctx->pc = 0x1E1D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D30u;
        // 0x1e1d34: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1D38u;
        goto label_1e1d38;
    }
    ctx->pc = 0x1E1D30u;
    {
        const bool branch_taken_0x1e1d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E1D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D30u;
        // 0x1e1d34: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d30) {
            ctx->pc = 0x1E1D60u;
            goto label_1e1d60;
        }
    }
    ctx->pc = 0x1E1D38u;
label_1e1d38:
    // 0x1e1d38: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1e1d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1e1d3c:
    // 0x1e1d3c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1e1d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1e1d40:
    // 0x1e1d40: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x1e1d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_1e1d44:
    // 0x1e1d44: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1e1d48:
    if (ctx->pc == 0x1E1D48u) {
        ctx->pc = 0x1E1D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D44u;
        // 0x1e1d48: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1D4Cu;
        goto label_1e1d4c;
    }
    ctx->pc = 0x1E1D44u;
    {
        const bool branch_taken_0x1e1d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D44u;
        // 0x1e1d48: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d44) {
            ctx->pc = 0x1E1D60u;
            goto label_1e1d60;
        }
    }
    ctx->pc = 0x1E1D4Cu;
label_1e1d4c:
    // 0x1e1d4c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1e1d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1e1d50:
    // 0x1e1d50: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1e1d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1e1d54:
    // 0x1e1d54: 0x1443fff8  bne         $v0, $v1, . + 4 + (-0x8 << 2)
label_1e1d58:
    if (ctx->pc == 0x1E1D58u) {
        ctx->pc = 0x1E1D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D54u;
        // 0x1e1d58: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1D5Cu;
        goto label_1e1d5c;
    }
    ctx->pc = 0x1E1D54u;
    {
        const bool branch_taken_0x1e1d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E1D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D54u;
        // 0x1e1d58: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d54) {
            ctx->pc = 0x1E1D38u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_1e1d38;
        }
    }
    ctx->pc = 0x1E1D5Cu;
label_1e1d5c:
    // 0x1e1d5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e1d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e1d60:
    // 0x1e1d60: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1e1d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_1e1d64:
    // 0x1e1d64: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_1e1d68:
    if (ctx->pc == 0x1E1D68u) {
        ctx->pc = 0x1E1D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D64u;
        // 0x1e1d68: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1D6Cu;
        goto label_1e1d6c;
    }
    ctx->pc = 0x1E1D64u;
    {
        const bool branch_taken_0x1e1d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D64u;
        // 0x1e1d68: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d64) {
            ctx->pc = 0x1E1D9Cu;
            goto label_1e1d9c;
        }
    }
    ctx->pc = 0x1E1D6Cu;
label_1e1d6c:
    // 0x1e1d6c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1e1d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1e1d70:
    // 0x1e1d70: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1e1d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_1e1d74:
    // 0x1e1d74: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1e1d74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1e1d78:
    // 0x1e1d78: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1e1d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1e1d7c:
    // 0x1e1d7c: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1e1d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1e1d80:
    // 0x1e1d80: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1e1d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1e1d84:
    // 0x1e1d84: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1e1d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1e1d88:
    // 0x1e1d88: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1e1d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1e1d8c:
    // 0x1e1d8c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_1e1d90:
    if (ctx->pc == 0x1E1D90u) {
        ctx->pc = 0x1E1D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D8Cu;
        // 0x1e1d90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1D94u;
        goto label_1e1d94;
    }
    ctx->pc = 0x1E1D8Cu;
    {
        const bool branch_taken_0x1e1d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1E1D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D8Cu;
        // 0x1e1d90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d8c) {
            ctx->pc = 0x1E1D98u;
            goto label_1e1d98;
        }
    }
    ctx->pc = 0x1E1D94u;
label_1e1d94:
    // 0x1e1d94: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1e1d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1e1d98:
    // 0x1e1d98: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e1d98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e1d9c:
    // 0x1e1d9c: 0x12400116  beqz        $s2, . + 4 + (0x116 << 2)
label_1e1da0:
    if (ctx->pc == 0x1E1DA0u) {
        ctx->pc = 0x1E1DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D9Cu;
        // 0x1e1da0: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1DA4u;
        goto label_1e1da4;
    }
    ctx->pc = 0x1E1D9Cu;
    {
        const bool branch_taken_0x1e1d9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D9Cu;
        // 0x1e1da0: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d9c) {
            ctx->pc = 0x1E21F8u;
            goto label_1e21f8;
        }
    }
    ctx->pc = 0x1E1DA4u;
label_1e1da4:
    // 0x1e1da4: 0x8c424f78  lw          $v0, 0x4F78($v0)
    ctx->pc = 0x1e1da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20344)));
label_1e1da8:
    // 0x1e1da8: 0x10520114  beq         $v0, $s2, . + 4 + (0x114 << 2)
label_1e1dac:
    if (ctx->pc == 0x1E1DACu) {
        ctx->pc = 0x1E1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1DA8u;
        // 0x1e1dac: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1DB0u;
        goto label_1e1db0;
    }
    ctx->pc = 0x1E1DA8u;
    {
        const bool branch_taken_0x1e1da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x1E1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1DA8u;
        // 0x1e1dac: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1da8) {
            ctx->pc = 0x1E21FCu;
            goto label_1e21fc;
        }
    }
    ctx->pc = 0x1E1DB0u;
label_1e1db0:
    // 0x1e1db0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1e1db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1e1db4:
    // 0x1e1db4: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1e1db4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1e1db8:
    // 0x1e1db8: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1e1db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1e1dbc:
    // 0x1e1dbc: 0x40f809  jalr        $v0
label_1e1dc0:
    if (ctx->pc == 0x1E1DC0u) {
        ctx->pc = 0x1E1DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1DBCu;
        // 0x1e1dc0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1DC4u;
        goto label_1e1dc4;
    }
    ctx->pc = 0x1E1DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E1DC4u);
        ctx->pc = 0x1E1DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1DBCu;
        // 0x1e1dc0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1DBCu, 0x1E1DC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E1DC4u;
label_1e1dc4:
    // 0x1e1dc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e1dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e1dc8:
    // 0x1e1dc8: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x1e1dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_1e1dcc:
    // 0x1e1dcc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1e1dd0:
    if (ctx->pc == 0x1E1DD0u) {
        ctx->pc = 0x1E1DD4u;
        goto label_1e1dd4;
    }
    ctx->pc = 0x1E1DCCu;
    {
        const bool branch_taken_0x1e1dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1dcc) {
            ctx->pc = 0x1E1DE4u;
            goto label_1e1de4;
        }
    }
    ctx->pc = 0x1E1DD4u;
label_1e1dd4:
    // 0x1e1dd4: 0xc090d56  jal         func_243558
label_1e1dd8:
    if (ctx->pc == 0x1E1DD8u) {
        ctx->pc = 0x1E1DDCu;
        goto label_1e1ddc;
    }
    ctx->pc = 0x1E1DD4u;
    SET_GPR_U32(ctx, 31, 0x1E1DDCu);
    ctx->pc = 0x243558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243558u, 0x1E1DD4u, 0x1E1DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1DDCu;
label_1e1ddc:
    // 0x1e1ddc: 0x10000004  b           . + 4 + (0x4 << 2)
label_1e1de0:
    if (ctx->pc == 0x1E1DE0u) {
        ctx->pc = 0x1E1DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1DDCu;
        // 0x1e1de0: 0x90420012  lbu         $v0, 0x12($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1DE4u;
        goto label_1e1de4;
    }
    ctx->pc = 0x1E1DDCu;
    {
        const bool branch_taken_0x1e1ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1DDCu;
        // 0x1e1de0: 0x90420012  lbu         $v0, 0x12($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1ddc) {
            ctx->pc = 0x1E1DF0u;
            goto label_1e1df0;
        }
    }
    ctx->pc = 0x1E1DE4u;
label_1e1de4:
    // 0x1e1de4: 0xc090d54  jal         func_243550
label_1e1de8:
    if (ctx->pc == 0x1E1DE8u) {
        ctx->pc = 0x1E1DECu;
        goto label_1e1dec;
    }
    ctx->pc = 0x1E1DE4u;
    SET_GPR_U32(ctx, 31, 0x1E1DECu);
    ctx->pc = 0x243550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243550u, 0x1E1DE4u, 0x1E1DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1DECu;
label_1e1dec:
    // 0x1e1dec: 0x94420038  lhu         $v0, 0x38($v0)
    ctx->pc = 0x1e1decu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_1e1df0:
    // 0x1e1df0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1e1df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_1e1df4:
    // 0x1e1df4: 0x10400101  beqz        $v0, . + 4 + (0x101 << 2)
label_1e1df8:
    if (ctx->pc == 0x1E1DF8u) {
        ctx->pc = 0x1E1DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1DF4u;
        // 0x1e1df8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1DFCu;
        goto label_1e1dfc;
    }
    ctx->pc = 0x1E1DF4u;
    {
        const bool branch_taken_0x1e1df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1DF4u;
        // 0x1e1df8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1df4) {
            ctx->pc = 0x1E21FCu;
            goto label_1e21fc;
        }
    }
    ctx->pc = 0x1E1DFCu;
label_1e1dfc:
    // 0x1e1dfc: 0x7a420130  lq          $v0, 0x130($s2)
    ctx->pc = 0x1e1dfcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 304)));
label_1e1e00:
    // 0x1e1e00: 0x70022789  pexew       $a0, $v0
    ctx->pc = 0x1e1e00u;
    SET_GPR_VEC(ctx, 4, PS2_PEXEW(GPR_VEC(ctx, 2)));
label_1e1e04:
    // 0x1e1e04: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1e1e04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e1e08:
    // 0x1e1e08: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x1e1e08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e1e0c:
    // 0x1e1e0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e1e0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e1e10:
    // 0x1e1e10: 0x70e22389  pcpyld      $a0, $a3, $v0
    ctx->pc = 0x1e1e10u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
label_1e1e14:
    // 0x1e1e14: 0x70e31389  pcpyld      $v0, $a3, $v1
    ctx->pc = 0x1e1e14u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 3)));
label_1e1e18:
    // 0x1e1e18: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1e1e18u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e1e1c:
    // 0x1e1e1c: 0x70441cc8  ppacw       $v1, $v0, $a0
    ctx->pc = 0x1e1e1cu;
    SET_GPR_VEC(ctx, 3, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 4)));
label_1e1e20:
    // 0x1e1e20: 0x48310800  qmfc2.ni    $s1, $vf1
    ctx->pc = 0x1e1e20u;
    SET_GPR_VEC(ctx, 17, _mm_castps_si128(ctx->vu0_vf[1]));
label_1e1e24:
    // 0x1e1e24: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x1e1e24u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_1e1e28:
    // 0x1e1e28: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x1e1e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_1e1e2c:
    // 0x1e1e2c: 0xfba200c0  sqc2        $vf2, 0xC0($sp)
    ctx->pc = 0x1e1e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[2]));
label_1e1e30:
    // 0x1e1e30: 0x707110a8  pceqw       $v0, $v1, $s1
    ctx->pc = 0x1e1e30u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 17)));
label_1e1e34:
    // 0x1e1e34: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x1e1e34u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_1e1e38:
    // 0x1e1e38: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x1e1e38u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_1e1e3c:
    // 0x1e1e3c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1e1e3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1e1e40:
    // 0x1e1e40: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e1e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_1e1e44:
    // 0x1e1e44: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e1e44u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_1e1e48:
    // 0x1e1e48: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_1e1e4c:
    if (ctx->pc == 0x1E1E4Cu) {
        ctx->pc = 0x1E1E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1E48u;
        // 0x1e1e4c: 0x26420050  addiu       $v0, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1E50u;
        goto label_1e1e50;
    }
    ctx->pc = 0x1E1E48u;
    {
        const bool branch_taken_0x1e1e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1E48u;
        // 0x1e1e4c: 0x26420050  addiu       $v0, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1e48) {
            ctx->pc = 0x1E1E90u;
            goto label_1e1e90;
        }
    }
    ctx->pc = 0x1E1E50u;
label_1e1e50:
    // 0x1e1e50: 0xda410050  lqc2        $vf1, 0x50($s2)
    ctx->pc = 0x1e1e50u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 80)));
label_1e1e54:
    // 0x1e1e54: 0x4be209bc  vmulax.xyzw $ACC, $vf1, $vf2x
    ctx->pc = 0x1e1e54u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1e1e58:
    // 0x1e1e58: 0xfba10020  sqc2        $vf1, 0x20($sp)
    ctx->pc = 0x1e1e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
label_1e1e5c:
    // 0x1e1e5c: 0xd8410010  lqc2        $vf1, 0x10($v0)
    ctx->pc = 0x1e1e5cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
label_1e1e60:
    // 0x1e1e60: 0x4be208bd  vmadday.xyzw $ACC, $vf1, $vf2y
    ctx->pc = 0x1e1e60u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1e1e64:
    // 0x1e1e64: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x1e1e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
label_1e1e68:
    // 0x1e1e68: 0xd8410020  lqc2        $vf1, 0x20($v0)
    ctx->pc = 0x1e1e68u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
label_1e1e6c:
    // 0x1e1e6c: 0x4be208be  vmaddaz.xyzw $ACC, $vf1, $vf2z
    ctx->pc = 0x1e1e6cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1e1e70:
    // 0x1e1e70: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x1e1e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
label_1e1e74:
    // 0x1e1e74: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x1e1e74u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_1e1e78:
    // 0x1e1e78: 0x4be2088b  vmaddw.xyzw $vf2, $vf1, $vf2w
    ctx->pc = 0x1e1e78u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e1e7c:
    // 0x1e1e7c: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x1e1e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
label_1e1e80:
    // 0x1e1e80: 0x4be20a28  vadd.xyzw   $vf8, $vf1, $vf2
    ctx->pc = 0x1e1e80u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = PS2_VBLEND(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
label_1e1e84:
    // 0x1e1e84: 0x10000004  b           . + 4 + (0x4 << 2)
label_1e1e88:
    if (ctx->pc == 0x1E1E88u) {
        ctx->pc = 0x1E1E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1E84u;
        // 0x1e1e88: 0x3c100030  lui         $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1E8Cu;
        goto label_1e1e8c;
    }
    ctx->pc = 0x1E1E84u;
    {
        const bool branch_taken_0x1e1e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1E84u;
        // 0x1e1e88: 0x3c100030  lui         $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1e84) {
            ctx->pc = 0x1E1E98u;
            goto label_1e1e98;
        }
    }
    ctx->pc = 0x1E1E8Cu;
label_1e1e8c:
    // 0x1e1e8c: 0x0  nop
    ctx->pc = 0x1e1e8cu;
    // NOP
label_1e1e90:
    // 0x1e1e90: 0xda480080  lqc2        $vf8, 0x80($s2)
    ctx->pc = 0x1e1e90u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 128)));
label_1e1e94:
    // 0x1e1e94: 0x3c100030  lui         $s0, 0x30
    ctx->pc = 0x1e1e94u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
label_1e1e98:
    // 0x1e1e98: 0xc6014f6c  lwc1        $f1, 0x4F6C($s0)
    ctx->pc = 0x1e1e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20332)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1e1e9c:
    // 0x1e1e9c: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x1e1e9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_1e1ea0:
    // 0x1e1ea0: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x1e1ea0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_1e1ea4:
    // 0x1e1ea4: 0x48b12800  qmtc2.ni    $s1, $vf5
    ctx->pc = 0x1e1ea4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 17));
label_1e1ea8:
    // 0x1e1ea8: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1e1ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1e1eac:
    // 0x1e1eac: 0x4a812940  vaddx.y     $vf5, $vf5, $vf1x
    ctx->pc = 0x1e1eacu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_1e1eb0:
    // 0x1e1eb0: 0x24532ff0  addiu       $s3, $v0, 0x2FF0
    ctx->pc = 0x1e1eb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 12272));
label_1e1eb4:
    // 0x1e1eb4: 0xda660000  lqc2        $vf6, 0x0($s3)
    ctx->pc = 0x1e1eb4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 0)));
label_1e1eb8:
    // 0x1e1eb8: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1e1eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1e1ebc:
    // 0x1e1ebc: 0xc4404f70  lwc1        $f0, 0x4F70($v0)
    ctx->pc = 0x1e1ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e1ec0:
    // 0x1e1ec0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1e1ec0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_1e1ec4:
    // 0x1e1ec4: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x1e1ec4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
label_1e1ec8:
    // 0x1e1ec8: 0x48a70800  qmtc2.ni    $a3, $vf1
    ctx->pc = 0x1e1ec8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
label_1e1ecc:
    // 0x1e1ecc: 0x48b12000  qmtc2.ni    $s1, $vf4
    ctx->pc = 0x1e1eccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 17));
label_1e1ed0:
    // 0x1e1ed0: 0x4a812100  vaddx.y     $vf4, $vf4, $vf1x
    ctx->pc = 0x1e1ed0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_1e1ed4:
    // 0x1e1ed4: 0xda420120  lqc2        $vf2, 0x120($s2)
    ctx->pc = 0x1e1ed4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 288)));
label_1e1ed8:
    // 0x1e1ed8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1e1ed8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_1e1edc:
    // 0x1e1edc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1e1edcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1e1ee0:
    // 0x1e1ee0: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1e1ee0u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
label_1e1ee4:
    // 0x1e1ee4: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x1e1ee4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1e1ee8:
    // 0x1e1ee8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1e1ee8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_1e1eec:
    // 0x1e1eec: 0x4404a000  mfc1        $a0, $f20
    ctx->pc = 0x1e1eecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_1e1ef0:
    // 0x1e1ef0: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x1e1ef0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_1e1ef4:
    // 0x1e1ef4: 0x48b11800  qmtc2.ni    $s1, $vf3
    ctx->pc = 0x1e1ef4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 17));
label_1e1ef8:
    // 0x1e1ef8: 0x4a8118c0  vaddx.y     $vf3, $vf3, $vf1x
    ctx->pc = 0x1e1ef8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1e1efc:
    // 0x1e1efc: 0x4a811084  vsubx.y     $vf2, $vf2, $vf1x
    ctx->pc = 0x1e1efcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e1f00:
    // 0x1e1f00: 0x48b10800  qmtc2.ni    $s1, $vf1
    ctx->pc = 0x1e1f00u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 17));
label_1e1f04:
    // 0x1e1f04: 0x4a820841  vaddy.y     $vf1, $vf1, $vf2y
    ctx->pc = 0x1e1f04u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e1f08:
    // 0x1e1f08: 0x4be530a8  vadd.xyzw   $vf2, $vf6, $vf5
    ctx->pc = 0x1e1f08u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e1f0c:
    // 0x1e1f0c: 0x48241000  qmfc2.ni    $a0, $vf2
    ctx->pc = 0x1e1f0cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[2]));
label_1e1f10:
    // 0x1e1f10: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1e1f10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_1e1f14:
    // 0x1e1f14: 0x4be430a8  vadd.xyzw   $vf2, $vf6, $vf4
    ctx->pc = 0x1e1f14u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e1f18:
    // 0x1e1f18: 0xfba80120  sqc2        $vf8, 0x120($sp)
    ctx->pc = 0x1e1f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), _mm_castps_si128(ctx->vu0_vf[8]));
label_1e1f1c:
    // 0x1e1f1c: 0x48251000  qmfc2.ni    $a1, $vf2
    ctx->pc = 0x1e1f1cu;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
label_1e1f20:
    // 0x1e1f20: 0x27a900d4  addiu       $t1, $sp, 0xD4
    ctx->pc = 0x1e1f20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
label_1e1f24:
    // 0x1e1f24: 0x4be340a8  vadd.xyzw   $vf2, $vf8, $vf3
    ctx->pc = 0x1e1f24u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[8], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e1f28:
    // 0x1e1f28: 0x27aa00e0  addiu       $t2, $sp, 0xE0
    ctx->pc = 0x1e1f28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_1e1f2c:
    // 0x1e1f2c: 0x48261000  qmfc2.ni    $a2, $vf2
    ctx->pc = 0x1e1f2cu;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[2]));
label_1e1f30:
    // 0x1e1f30: 0x27ab00f0  addiu       $t3, $sp, 0xF0
    ctx->pc = 0x1e1f30u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_1e1f34:
    // 0x1e1f34: 0x4be140a8  vadd.xyzw   $vf2, $vf8, $vf1
    ctx->pc = 0x1e1f34u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[8], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e1f38:
    // 0x1e1f38: 0xc04bdfe  jal         func_12F7F8
label_1e1f3c:
    if (ctx->pc == 0x1E1F3Cu) {
        ctx->pc = 0x1E1F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1F38u;
        // 0x1e1f3c: 0x48271000  qmfc2.ni    $a3, $vf2 (Delay Slot)
        SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1F40u;
        goto label_1e1f40;
    }
    ctx->pc = 0x1E1F38u;
    SET_GPR_U32(ctx, 31, 0x1E1F40u);
    ctx->pc = 0x1E1F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1F38u;
    // 0x1e1f3c: 0x48271000  qmfc2.ni    $a3, $vf2 (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F7F8u, 0x1E1F38u, 0x1E1F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1F40u;
label_1e1f40:
    // 0x1e1f40: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x1e1f40u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_1e1f44:
    // 0x1e1f44: 0xc6004f6c  lwc1        $f0, 0x4F6C($s0)
    ctx->pc = 0x1e1f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20332)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e1f48:
    // 0x1e1f48: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x1e1f48u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_1e1f4c:
    // 0x1e1f4c: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x1e1f4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e1f50:
    // 0x1e1f50: 0x0  nop
    ctx->pc = 0x1e1f50u;
    // NOP
label_1e1f54:
    // 0x1e1f54: 0x450000a8  bc1f        . + 4 + (0xA8 << 2)
label_1e1f58:
    if (ctx->pc == 0x1E1F58u) {
        ctx->pc = 0x1E1F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1F54u;
        // 0x1e1f58: 0xdba80120  lqc2        $vf8, 0x120($sp) (Delay Slot)
        ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1F5Cu;
        goto label_1e1f5c;
    }
    ctx->pc = 0x1E1F54u;
    {
        const bool branch_taken_0x1e1f54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E1F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1F54u;
        // 0x1e1f58: 0xdba80120  lqc2        $vf8, 0x120($sp) (Delay Slot)
        ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1f54) {
            ctx->pc = 0x1E21F8u;
            goto label_1e21f8;
        }
    }
    ctx->pc = 0x1E1F5Cu;
label_1e1f5c:
    // 0x1e1f5c: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1e1f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1e1f60:
    // 0x1e1f60: 0x8c454f74  lw          $a1, 0x4F74($v0)
    ctx->pc = 0x1e1f60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20340)));
label_1e1f64:
    // 0x1e1f64: 0x8ca40174  lw          $a0, 0x174($a1)
    ctx->pc = 0x1e1f64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 372)));
label_1e1f68:
    // 0x1e1f68: 0x3082004c  andi        $v0, $a0, 0x4C
    ctx->pc = 0x1e1f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)76);
label_1e1f6c:
    // 0x1e1f6c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_1e1f70:
    if (ctx->pc == 0x1E1F70u) {
        ctx->pc = 0x1E1F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1F6Cu;
        // 0x1e1f70: 0xdba100f0  lqc2        $vf1, 0xF0($sp) (Delay Slot)
        ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1F74u;
        goto label_1e1f74;
    }
    ctx->pc = 0x1E1F6Cu;
    {
        const bool branch_taken_0x1e1f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1F6Cu;
        // 0x1e1f70: 0xdba100f0  lqc2        $vf1, 0xF0($sp) (Delay Slot)
        ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1f6c) {
            ctx->pc = 0x1E1FC8u;
            goto label_1e1fc8;
        }
    }
    ctx->pc = 0x1E1F74u;
label_1e1f74:
    // 0x1e1f74: 0xdba200e0  lqc2        $vf2, 0xE0($sp)
    ctx->pc = 0x1e1f74u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1e1f78:
    // 0x1e1f78: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x1e1f78u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e1f7c:
    // 0x1e1f7c: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x1e1f7cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1e1f80:
    // 0x1e1f80: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1e1f80u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e1f84:
    // 0x1e1f84: 0x4602a001  sub.s       $f0, $f20, $f2
    ctx->pc = 0x1e1f84u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[2]);
label_1e1f88:
    // 0x1e1f88: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1e1f88u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e1f8c:
    // 0x1e1f8c: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1e1f8cu;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_1e1f90:
    // 0x1e1f90: 0x4a0003bf  vwaitq
    ctx->pc = 0x1e1f90u;
    // VWAITQ (Q already resolved in this runtime)
label_1e1f94:
    // 0x1e1f94: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x1e1f94u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e1f98:
    // 0x1e1f98: 0x4a0002ff  vnop
    ctx->pc = 0x1e1f98u;
    // NOP operation, no action needed for VU0
label_1e1f9c:
    // 0x1e1f9c: 0x4a0002ff  vnop
    ctx->pc = 0x1e1f9cu;
    // NOP operation, no action needed for VU0
label_1e1fa0:
    // 0x1e1fa0: 0xfba20060  sqc2        $vf2, 0x60($sp)
    ctx->pc = 0x1e1fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[2]));
label_1e1fa4:
    // 0x1e1fa4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1e1fa4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_1e1fa8:
    // 0x1e1fa8: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x1e1fa8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_1e1fac:
    // 0x1e1fac: 0xfba20100  sqc2        $vf2, 0x100($sp)
    ctx->pc = 0x1e1facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[2]));
label_1e1fb0:
    // 0x1e1fb0: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x1e1fb0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e1fb4:
    // 0x1e1fb4: 0xda610000  lqc2        $vf1, 0x0($s3)
    ctx->pc = 0x1e1fb4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 0)));
label_1e1fb8:
    // 0x1e1fb8: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1e1fb8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e1fbc:
    // 0x1e1fbc: 0xfa610000  sqc2        $vf1, 0x0($s3)
    ctx->pc = 0x1e1fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_1e1fc0:
    // 0x1e1fc0: 0x1000008e  b           . + 4 + (0x8E << 2)
label_1e1fc4:
    if (ctx->pc == 0x1E1FC4u) {
        ctx->pc = 0x1E1FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1FC0u;
        // 0x1e1fc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1FC8u;
        goto label_1e1fc8;
    }
    ctx->pc = 0x1E1FC0u;
    {
        const bool branch_taken_0x1e1fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1FC0u;
        // 0x1e1fc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1fc0) {
            ctx->pc = 0x1E21FCu;
            goto label_1e21fc;
        }
    }
    ctx->pc = 0x1E1FC8u;
label_1e1fc8:
    // 0x1e1fc8: 0x8e420174  lw          $v0, 0x174($s2)
    ctx->pc = 0x1e1fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
label_1e1fcc:
    // 0x1e1fcc: 0x3042004c  andi        $v0, $v0, 0x4C
    ctx->pc = 0x1e1fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)76);
label_1e1fd0:
    // 0x1e1fd0: 0x1440008a  bnez        $v0, . + 4 + (0x8A << 2)
label_1e1fd4:
    if (ctx->pc == 0x1E1FD4u) {
        ctx->pc = 0x1E1FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1FD0u;
        // 0x1e1fd4: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1FD8u;
        goto label_1e1fd8;
    }
    ctx->pc = 0x1E1FD0u;
    {
        const bool branch_taken_0x1e1fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1FD0u;
        // 0x1e1fd4: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1fd0) {
            ctx->pc = 0x1E21FCu;
            goto label_1e21fc;
        }
    }
    ctx->pc = 0x1E1FD8u;
label_1e1fd8:
    // 0x1e1fd8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1e1fd8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e1fdc:
    // 0x1e1fdc: 0x48b13800  qmtc2.ni    $s1, $vf7
    ctx->pc = 0x1e1fdcu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(GPR_VEC(ctx, 17));
label_1e1fe0:
    // 0x1e1fe0: 0x30620030  andi        $v0, $v1, 0x30
    ctx->pc = 0x1e1fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)48);
label_1e1fe4:
    // 0x1e1fe4: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
label_1e1fe8:
    if (ctx->pc == 0x1E1FE8u) {
        ctx->pc = 0x1E1FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1FE4u;
        // 0x1e1fe8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1FECu;
        goto label_1e1fec;
    }
    ctx->pc = 0x1E1FE4u;
    {
        const bool branch_taken_0x1e1fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1FE4u;
        // 0x1e1fe8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1fe4) {
            ctx->pc = 0x1E2190u;
            goto label_1e2190;
        }
    }
    ctx->pc = 0x1E1FECu;
label_1e1fec:
    // 0x1e1fec: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x1e1fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
label_1e1ff0:
    // 0x1e1ff0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1e1ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1e1ff4:
    // 0x1e1ff4: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
label_1e1ff8:
    if (ctx->pc == 0x1E1FF8u) {
        ctx->pc = 0x1E1FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1FF4u;
        // 0x1e1ff8: 0x30620010  andi        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1FFCu;
        goto label_1e1ffc;
    }
    ctx->pc = 0x1E1FF4u;
    {
        const bool branch_taken_0x1e1ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1ff4) {
            ctx->pc = 0x1E1FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1FF4u;
            // 0x1e1ff8: 0x30620010  andi        $v0, $v1, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2080u;
            goto label_1e2080;
        }
    }
    ctx->pc = 0x1E1FFCu;
label_1e1ffc:
    // 0x1e1ffc: 0x48244000  qmfc2.ni    $a0, $vf8
    ctx->pc = 0x1e1ffcu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[8]));
label_1e2000:
    // 0x1e2000: 0x7a620000  lq          $v0, 0x0($s3)
    ctx->pc = 0x1e2000u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 0)));
label_1e2004:
    // 0x1e2004: 0x70041fc9  prot3w      $v1, $a0
    ctx->pc = 0x1e2004u;
    SET_GPR_VEC(ctx, 3, PS2_PROT3W(GPR_VEC(ctx, 4)));
label_1e2008:
    // 0x1e2008: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1e2008u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1e200c:
    // 0x1e200c: 0x700217c9  prot3w      $v0, $v0
    ctx->pc = 0x1e200cu;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 2)));
label_1e2010:
    // 0x1e2010: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e2010u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1e2014:
    // 0x1e2014: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1e2014u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1e2018:
    // 0x1e2018: 0x0  nop
    ctx->pc = 0x1e2018u;
    // NOP
label_1e201c:
    // 0x1e201c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_1e2020:
    if (ctx->pc == 0x1E2020u) {
        ctx->pc = 0x1E2020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E201Cu;
        // 0x1e2020: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2024u;
        goto label_1e2024;
    }
    ctx->pc = 0x1E201Cu;
    {
        const bool branch_taken_0x1e201c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E2020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E201Cu;
        // 0x1e2020: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e201c) {
            ctx->pc = 0x1E2028u;
            goto label_1e2028;
        }
    }
    ctx->pc = 0x1E2024u;
label_1e2024:
    // 0x1e2024: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e2024u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2028:
    // 0x1e2028: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
label_1e202c:
    if (ctx->pc == 0x1E202Cu) {
        ctx->pc = 0x1E202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2028u;
        // 0x1e202c: 0xdba100f0  lqc2        $vf1, 0xF0($sp) (Delay Slot)
        ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2030u;
        goto label_1e2030;
    }
    ctx->pc = 0x1E2028u;
    {
        const bool branch_taken_0x1e2028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2028u;
        // 0x1e202c: 0xdba100f0  lqc2        $vf1, 0xF0($sp) (Delay Slot)
        ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2028) {
            ctx->pc = 0x1E21D8u;
            goto label_1e21d8;
        }
    }
    ctx->pc = 0x1E2030u;
label_1e2030:
    // 0x1e2030: 0xdba200e0  lqc2        $vf2, 0xE0($sp)
    ctx->pc = 0x1e2030u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1e2034:
    // 0x1e2034: 0xd8c40060  lqc2        $vf4, 0x60($a2)
    ctx->pc = 0x1e2034u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 96)));
label_1e2038:
    // 0x1e2038: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x1e2038u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e203c:
    // 0x1e203c: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x1e203cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1e2040:
    // 0x1e2040: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1e2040u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e2044:
    // 0x1e2044: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1e2044u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e2048:
    // 0x1e2048: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1e2048u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_1e204c:
    // 0x1e204c: 0x4a0003bf  vwaitq
    ctx->pc = 0x1e204cu;
    // VWAITQ (Q already resolved in this runtime)
label_1e2050:
    // 0x1e2050: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x1e2050u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e2054:
    // 0x1e2054: 0x4a0002ff  vnop
    ctx->pc = 0x1e2054u;
    // NOP operation, no action needed for VU0
label_1e2058:
    // 0x1e2058: 0x4a0002ff  vnop
    ctx->pc = 0x1e2058u;
    // NOP operation, no action needed for VU0
label_1e205c:
    // 0x1e205c: 0x4be410ea  vmul.xyzw   $vf3, $vf2, $vf4
    ctx->pc = 0x1e205cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1e2060:
    // 0x1e2060: 0xfba20070  sqc2        $vf2, 0x70($sp)
    ctx->pc = 0x1e2060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[2]));
label_1e2064:
    // 0x1e2064: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1e2064u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e2068:
    // 0x1e2068: 0x4602a001  sub.s       $f0, $f20, $f2
    ctx->pc = 0x1e2068u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[2]);
label_1e206c:
    // 0x1e206c: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1e206cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e2070:
    // 0x1e2070: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x1e2070u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
label_1e2074:
    // 0x1e2074: 0x48a71000  qmtc2.ni    $a3, $vf2
    ctx->pc = 0x1e2074u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
label_1e2078:
    // 0x1e2078: 0x10000019  b           . + 4 + (0x19 << 2)
label_1e207c:
    if (ctx->pc == 0x1E207Cu) {
        ctx->pc = 0x1E2080u;
        goto label_1e2080;
    }
    ctx->pc = 0x1E2078u;
    {
        const bool branch_taken_0x1e2078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2078) {
            ctx->pc = 0x1E20E0u;
            goto label_1e20e0;
        }
    }
    ctx->pc = 0x1E2080u;
label_1e2080:
    // 0x1e2080: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1e2084:
    if (ctx->pc == 0x1E2084u) {
        ctx->pc = 0x1E2084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2080u;
        // 0x1e2084: 0xdba100f0  lqc2        $vf1, 0xF0($sp) (Delay Slot)
        ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2088u;
        goto label_1e2088;
    }
    ctx->pc = 0x1E2080u;
    {
        const bool branch_taken_0x1e2080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2080u;
        // 0x1e2084: 0xdba100f0  lqc2        $vf1, 0xF0($sp) (Delay Slot)
        ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2080) {
            ctx->pc = 0x1E2098u;
            goto label_1e2098;
        }
    }
    ctx->pc = 0x1E2088u;
label_1e2088:
    // 0x1e2088: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1e2088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1e208c:
    // 0x1e208c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1e208cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1e2090:
    // 0x1e2090: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
label_1e2094:
    if (ctx->pc == 0x1E2094u) {
        ctx->pc = 0x1E2094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2090u;
        // 0x1e2094: 0x30820020  andi        $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2098u;
        goto label_1e2098;
    }
    ctx->pc = 0x1E2090u;
    {
        const bool branch_taken_0x1e2090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2090) {
            ctx->pc = 0x1E2094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2090u;
            // 0x1e2094: 0x30820020  andi        $v0, $a0, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E20F0u;
            goto label_1e20f0;
        }
    }
    ctx->pc = 0x1E2098u;
label_1e2098:
    // 0x1e2098: 0xdba200e0  lqc2        $vf2, 0xE0($sp)
    ctx->pc = 0x1e2098u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1e209c:
    // 0x1e209c: 0xd8c40050  lqc2        $vf4, 0x50($a2)
    ctx->pc = 0x1e209cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 80)));
label_1e20a0:
    // 0x1e20a0: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x1e20a0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e20a4:
    // 0x1e20a4: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x1e20a4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1e20a8:
    // 0x1e20a8: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1e20a8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e20ac:
    // 0x1e20ac: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1e20acu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e20b0:
    // 0x1e20b0: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1e20b0u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_1e20b4:
    // 0x1e20b4: 0x4a0003bf  vwaitq
    ctx->pc = 0x1e20b4u;
    // VWAITQ (Q already resolved in this runtime)
label_1e20b8:
    // 0x1e20b8: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x1e20b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e20bc:
    // 0x1e20bc: 0x4a0002ff  vnop
    ctx->pc = 0x1e20bcu;
    // NOP operation, no action needed for VU0
label_1e20c0:
    // 0x1e20c0: 0x4a0002ff  vnop
    ctx->pc = 0x1e20c0u;
    // NOP operation, no action needed for VU0
label_1e20c4:
    // 0x1e20c4: 0x4be410ea  vmul.xyzw   $vf3, $vf2, $vf4
    ctx->pc = 0x1e20c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1e20c8:
    // 0x1e20c8: 0xfba20080  sqc2        $vf2, 0x80($sp)
    ctx->pc = 0x1e20c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[2]));
label_1e20cc:
    // 0x1e20cc: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1e20ccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e20d0:
    // 0x1e20d0: 0x4602a001  sub.s       $f0, $f20, $f2
    ctx->pc = 0x1e20d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[2]);
label_1e20d4:
    // 0x1e20d4: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1e20d4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e20d8:
    // 0x1e20d8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1e20d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_1e20dc:
    // 0x1e20dc: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x1e20dcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_1e20e0:
    // 0x1e20e0: 0x4b020858  vmulx.x     $vf1, $vf1, $vf2x
    ctx->pc = 0x1e20e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e20e4:
    // 0x1e20e4: 0x4be121d8  vmulx.xyzw  $vf7, $vf4, $vf1x
    ctx->pc = 0x1e20e4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
label_1e20e8:
    // 0x1e20e8: 0x1000003c  b           . + 4 + (0x3C << 2)
label_1e20ec:
    if (ctx->pc == 0x1E20ECu) {
        ctx->pc = 0x1E20ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E20E8u;
        // 0x1e20ec: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E20F0u;
        goto label_1e20f0;
    }
    ctx->pc = 0x1E20E8u;
    {
        const bool branch_taken_0x1e20e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E20ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E20E8u;
        // 0x1e20ec: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e20e8) {
            ctx->pc = 0x1E21DCu;
            goto label_1e21dc;
        }
    }
    ctx->pc = 0x1E20F0u;
label_1e20f0:
    // 0x1e20f0: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
label_1e20f4:
    if (ctx->pc == 0x1E20F4u) {
        ctx->pc = 0x1E20F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E20F0u;
        // 0x1e20f4: 0xdba100f0  lqc2        $vf1, 0xF0($sp) (Delay Slot)
        ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E20F8u;
        goto label_1e20f8;
    }
    ctx->pc = 0x1E20F0u;
    {
        const bool branch_taken_0x1e20f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E20F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E20F0u;
        // 0x1e20f4: 0xdba100f0  lqc2        $vf1, 0xF0($sp) (Delay Slot)
        ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e20f0) {
            ctx->pc = 0x1E21D8u;
            goto label_1e21d8;
        }
    }
    ctx->pc = 0x1E20F8u;
label_1e20f8:
    // 0x1e20f8: 0xdba300e0  lqc2        $vf3, 0xE0($sp)
    ctx->pc = 0x1e20f8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1e20fc:
    // 0x1e20fc: 0xd8a50050  lqc2        $vf5, 0x50($a1)
    ctx->pc = 0x1e20fcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 80)));
label_1e2100:
    // 0x1e2100: 0x4be118ec  vsub.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x1e2100u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1e2104:
    // 0x1e2104: 0xd8a70060  lqc2        $vf7, 0x60($a1)
    ctx->pc = 0x1e2104u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 96)));
label_1e2108:
    // 0x1e2108: 0x4be3192a  vmul.xyzw   $vf4, $vf3, $vf3
    ctx->pc = 0x1e2108u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_1e210c:
    // 0x1e210c: 0x4b042081  vaddy.x     $vf2, $vf4, $vf4y
    ctx->pc = 0x1e210cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e2110:
    // 0x1e2110: 0x4b041082  vaddz.x     $vf2, $vf2, $vf4z
    ctx->pc = 0x1e2110u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e2114:
    // 0x1e2114: 0x4be11b3c  vmove.xyzw  $vf1, $vf3
    ctx->pc = 0x1e2114u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
label_1e2118:
    // 0x1e2118: 0x4a6203be  vrsqrt      $Q, $vf0w, $vf2x
    ctx->pc = 0x1e2118u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_1e211c:
    // 0x1e211c: 0x4a0003bf  vwaitq
    ctx->pc = 0x1e211cu;
    // VWAITQ (Q already resolved in this runtime)
label_1e2120:
    // 0x1e2120: 0x4bc0085c  vmulq.xyz   $vf1, $vf1, $Q
    ctx->pc = 0x1e2120u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e2124:
    // 0x1e2124: 0x4a0002ff  vnop
    ctx->pc = 0x1e2124u;
    // NOP operation, no action needed for VU0
label_1e2128:
    // 0x1e2128: 0x4a0002ff  vnop
    ctx->pc = 0x1e2128u;
    // NOP operation, no action needed for VU0
label_1e212c:
    // 0x1e212c: 0x4be708aa  vmul.xyzw   $vf2, $vf1, $vf7
    ctx->pc = 0x1e212cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[7]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e2130:
    // 0x1e2130: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x1e2130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
label_1e2134:
    // 0x1e2134: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1e2134u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e2138:
    // 0x1e2138: 0x4602a001  sub.s       $f0, $f20, $f2
    ctx->pc = 0x1e2138u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[2]);
label_1e213c:
    // 0x1e213c: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1e213cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e2140:
    // 0x1e2140: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1e2140u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_1e2144:
    // 0x1e2144: 0x48a43000  qmtc2.ni    $a0, $vf6
    ctx->pc = 0x1e2144u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_1e2148:
    // 0x1e2148: 0x4b060858  vmulx.x     $vf1, $vf1, $vf6x
    ctx->pc = 0x1e2148u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e214c:
    // 0x1e214c: 0x4be139d8  vmulx.xyzw  $vf7, $vf7, $vf1x
    ctx->pc = 0x1e214cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
label_1e2150:
    // 0x1e2150: 0x4b042041  vaddy.x     $vf1, $vf4, $vf4y
    ctx->pc = 0x1e2150u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e2154:
    // 0x1e2154: 0x4b040842  vaddz.x     $vf1, $vf1, $vf4z
    ctx->pc = 0x1e2154u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e2158:
    // 0x1e2158: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1e2158u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_1e215c:
    // 0x1e215c: 0x4a0003bf  vwaitq
    ctx->pc = 0x1e215cu;
    // VWAITQ (Q already resolved in this runtime)
label_1e2160:
    // 0x1e2160: 0x4bc018dc  vmulq.xyz   $vf3, $vf3, $Q
    ctx->pc = 0x1e2160u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1e2164:
    // 0x1e2164: 0x4a0002ff  vnop
    ctx->pc = 0x1e2164u;
    // NOP operation, no action needed for VU0
label_1e2168:
    // 0x1e2168: 0x4a0002ff  vnop
    ctx->pc = 0x1e2168u;
    // NOP operation, no action needed for VU0
label_1e216c:
    // 0x1e216c: 0x4be518aa  vmul.xyzw   $vf2, $vf3, $vf5
    ctx->pc = 0x1e216cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e2170:
    // 0x1e2170: 0xfba300a0  sqc2        $vf3, 0xA0($sp)
    ctx->pc = 0x1e2170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[3]));
label_1e2174:
    // 0x1e2174: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1e2174u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e2178:
    // 0x1e2178: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1e2178u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e217c:
    // 0x1e217c: 0x4b060858  vmulx.x     $vf1, $vf1, $vf6x
    ctx->pc = 0x1e217cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e2180:
    // 0x1e2180: 0x4be12958  vmulx.xyzw  $vf5, $vf5, $vf1x
    ctx->pc = 0x1e2180u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_1e2184:
    // 0x1e2184: 0x4be539e8  vadd.xyzw   $vf7, $vf7, $vf5
    ctx->pc = 0x1e2184u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[7], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
label_1e2188:
    // 0x1e2188: 0x10000014  b           . + 4 + (0x14 << 2)
label_1e218c:
    if (ctx->pc == 0x1E218Cu) {
        ctx->pc = 0x1E218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2188u;
        // 0x1e218c: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E2190u;
        goto label_1e2190;
    }
    ctx->pc = 0x1E2188u;
    {
        const bool branch_taken_0x1e2188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2188u;
        // 0x1e218c: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2188) {
            ctx->pc = 0x1E21DCu;
            goto label_1e21dc;
        }
    }
    ctx->pc = 0x1E2190u;
label_1e2190:
    // 0x1e2190: 0xdba200f0  lqc2        $vf2, 0xF0($sp)
    ctx->pc = 0x1e2190u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1e2194:
    // 0x1e2194: 0xdba100e0  lqc2        $vf1, 0xE0($sp)
    ctx->pc = 0x1e2194u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1e2198:
    // 0x1e2198: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1e2198u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e219c:
    // 0x1e219c: 0x4be108ea  vmul.xyzw   $vf3, $vf1, $vf1
    ctx->pc = 0x1e219cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1e21a0:
    // 0x1e21a0: 0x4b031881  vaddy.x     $vf2, $vf3, $vf3y
    ctx->pc = 0x1e21a0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e21a4:
    // 0x1e21a4: 0x4602a001  sub.s       $f0, $f20, $f2
    ctx->pc = 0x1e21a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[2]);
label_1e21a8:
    // 0x1e21a8: 0x4b031082  vaddz.x     $vf2, $vf2, $vf3z
    ctx->pc = 0x1e21a8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1e21ac:
    // 0x1e21ac: 0x4a6203be  vrsqrt      $Q, $vf0w, $vf2x
    ctx->pc = 0x1e21acu;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_1e21b0:
    // 0x1e21b0: 0x4a0003bf  vwaitq
    ctx->pc = 0x1e21b0u;
    // VWAITQ (Q already resolved in this runtime)
label_1e21b4:
    // 0x1e21b4: 0x4bc0085c  vmulq.xyz   $vf1, $vf1, $Q
    ctx->pc = 0x1e21b4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e21b8:
    // 0x1e21b8: 0x4a0002ff  vnop
    ctx->pc = 0x1e21b8u;
    // NOP operation, no action needed for VU0
label_1e21bc:
    // 0x1e21bc: 0x4a0002ff  vnop
    ctx->pc = 0x1e21bcu;
    // NOP operation, no action needed for VU0
label_1e21c0:
    // 0x1e21c0: 0xfba100b0  sqc2        $vf1, 0xB0($sp)
    ctx->pc = 0x1e21c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[1]));
label_1e21c4:
    // 0x1e21c4: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x1e21c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
label_1e21c8:
    // 0x1e21c8: 0x48a71000  qmtc2.ni    $a3, $vf2
    ctx->pc = 0x1e21c8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
label_1e21cc:
    // 0x1e21cc: 0xfba10110  sqc2        $vf1, 0x110($sp)
    ctx->pc = 0x1e21ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[1]));
label_1e21d0:
    // 0x1e21d0: 0x4be209d8  vmulx.xyzw  $vf7, $vf1, $vf2x
    ctx->pc = 0x1e21d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
label_1e21d4:
    // 0x1e21d4: 0x0  nop
    ctx->pc = 0x1e21d4u;
    // NOP
label_1e21d8:
    // 0x1e21d8: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1e21d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1e21dc:
    // 0x1e21dc: 0x24422ff0  addiu       $v0, $v0, 0x2FF0
    ctx->pc = 0x1e21dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12272));
label_1e21e0:
    // 0x1e21e0: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x1e21e0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_1e21e4:
    // 0x1e21e4: 0x4be70868  vadd.xyzw   $vf1, $vf1, $vf7
    ctx->pc = 0x1e21e4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[7]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1e21e8:
    // 0x1e21e8: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x1e21e8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_1e21ec:
    // 0x1e21ec: 0x10000003  b           . + 4 + (0x3 << 2)
label_1e21f0:
    if (ctx->pc == 0x1E21F0u) {
        ctx->pc = 0x1E21F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E21ECu;
        // 0x1e21f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E21F4u;
        goto label_1e21f4;
    }
    ctx->pc = 0x1E21ECu;
    {
        const bool branch_taken_0x1e21ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E21F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E21ECu;
        // 0x1e21f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e21ec) {
            ctx->pc = 0x1E21FCu;
            goto label_1e21fc;
        }
    }
    ctx->pc = 0x1E21F4u;
label_1e21f4:
    // 0x1e21f4: 0x0  nop
    ctx->pc = 0x1e21f4u;
    // NOP
label_1e21f8:
    // 0x1e21f8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1e21f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1e21fc:
    // 0x1e21fc: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x1e21fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_1e2200:
    // 0x1e2200: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x1e2200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_1e2204:
    // 0x1e2204: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x1e2204u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_1e2208:
    // 0x1e2208: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x1e2208u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_1e220c:
    // 0x1e220c: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x1e220cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_1e2210:
    // 0x1e2210: 0xc7b40180  lwc1        $f20, 0x180($sp)
    ctx->pc = 0x1e2210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1e2214:
    // 0x1e2214: 0x3e00008  jr          $ra
label_1e2218:
    if (ctx->pc == 0x1E2218u) {
        ctx->pc = 0x1E2218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2214u;
        // 0x1e2218: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E221Cu;
        goto label_1e221c;
    }
    ctx->pc = 0x1E2214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2214u;
        // 0x1e2218: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E221Cu;
label_1e221c:
    // 0x1e221c: 0x0  nop
    ctx->pc = 0x1e221cu;
    // NOP
    ctx->pc = 0x1e2220u;
}
