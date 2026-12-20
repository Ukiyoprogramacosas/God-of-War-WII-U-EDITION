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

// Function: func_001D6CD0
// Address: 0x1d6cd0 - 0x1d7250
void func_001D6CD0_0x1d6cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D6CD0_0x1d6cd0");
#endif

    switch (ctx->pc) {
        case 0x1d6cd0u: goto label_1d6cd0;
        case 0x1d6cd4u: goto label_1d6cd4;
        case 0x1d6cd8u: goto label_1d6cd8;
        case 0x1d6cdcu: goto label_1d6cdc;
        case 0x1d6ce0u: goto label_1d6ce0;
        case 0x1d6ce4u: goto label_1d6ce4;
        case 0x1d6ce8u: goto label_1d6ce8;
        case 0x1d6cecu: goto label_1d6cec;
        case 0x1d6cf0u: goto label_1d6cf0;
        case 0x1d6cf4u: goto label_1d6cf4;
        case 0x1d6cf8u: goto label_1d6cf8;
        case 0x1d6cfcu: goto label_1d6cfc;
        case 0x1d6d00u: goto label_1d6d00;
        case 0x1d6d04u: goto label_1d6d04;
        case 0x1d6d08u: goto label_1d6d08;
        case 0x1d6d0cu: goto label_1d6d0c;
        case 0x1d6d10u: goto label_1d6d10;
        case 0x1d6d14u: goto label_1d6d14;
        case 0x1d6d18u: goto label_1d6d18;
        case 0x1d6d1cu: goto label_1d6d1c;
        case 0x1d6d20u: goto label_1d6d20;
        case 0x1d6d24u: goto label_1d6d24;
        case 0x1d6d28u: goto label_1d6d28;
        case 0x1d6d2cu: goto label_1d6d2c;
        case 0x1d6d30u: goto label_1d6d30;
        case 0x1d6d34u: goto label_1d6d34;
        case 0x1d6d38u: goto label_1d6d38;
        case 0x1d6d3cu: goto label_1d6d3c;
        case 0x1d6d40u: goto label_1d6d40;
        case 0x1d6d44u: goto label_1d6d44;
        case 0x1d6d48u: goto label_1d6d48;
        case 0x1d6d4cu: goto label_1d6d4c;
        case 0x1d6d50u: goto label_1d6d50;
        case 0x1d6d54u: goto label_1d6d54;
        case 0x1d6d58u: goto label_1d6d58;
        case 0x1d6d5cu: goto label_1d6d5c;
        case 0x1d6d60u: goto label_1d6d60;
        case 0x1d6d64u: goto label_1d6d64;
        case 0x1d6d68u: goto label_1d6d68;
        case 0x1d6d6cu: goto label_1d6d6c;
        case 0x1d6d70u: goto label_1d6d70;
        case 0x1d6d74u: goto label_1d6d74;
        case 0x1d6d78u: goto label_1d6d78;
        case 0x1d6d7cu: goto label_1d6d7c;
        case 0x1d6d80u: goto label_1d6d80;
        case 0x1d6d84u: goto label_1d6d84;
        case 0x1d6d88u: goto label_1d6d88;
        case 0x1d6d8cu: goto label_1d6d8c;
        case 0x1d6d90u: goto label_1d6d90;
        case 0x1d6d94u: goto label_1d6d94;
        case 0x1d6d98u: goto label_1d6d98;
        case 0x1d6d9cu: goto label_1d6d9c;
        case 0x1d6da0u: goto label_1d6da0;
        case 0x1d6da4u: goto label_1d6da4;
        case 0x1d6da8u: goto label_1d6da8;
        case 0x1d6dacu: goto label_1d6dac;
        case 0x1d6db0u: goto label_1d6db0;
        case 0x1d6db4u: goto label_1d6db4;
        case 0x1d6db8u: goto label_1d6db8;
        case 0x1d6dbcu: goto label_1d6dbc;
        case 0x1d6dc0u: goto label_1d6dc0;
        case 0x1d6dc4u: goto label_1d6dc4;
        case 0x1d6dc8u: goto label_1d6dc8;
        case 0x1d6dccu: goto label_1d6dcc;
        case 0x1d6dd0u: goto label_1d6dd0;
        case 0x1d6dd4u: goto label_1d6dd4;
        case 0x1d6dd8u: goto label_1d6dd8;
        case 0x1d6ddcu: goto label_1d6ddc;
        case 0x1d6de0u: goto label_1d6de0;
        case 0x1d6de4u: goto label_1d6de4;
        case 0x1d6de8u: goto label_1d6de8;
        case 0x1d6decu: goto label_1d6dec;
        case 0x1d6df0u: goto label_1d6df0;
        case 0x1d6df4u: goto label_1d6df4;
        case 0x1d6df8u: goto label_1d6df8;
        case 0x1d6dfcu: goto label_1d6dfc;
        case 0x1d6e00u: goto label_1d6e00;
        case 0x1d6e04u: goto label_1d6e04;
        case 0x1d6e08u: goto label_1d6e08;
        case 0x1d6e0cu: goto label_1d6e0c;
        case 0x1d6e10u: goto label_1d6e10;
        case 0x1d6e14u: goto label_1d6e14;
        case 0x1d6e18u: goto label_1d6e18;
        case 0x1d6e1cu: goto label_1d6e1c;
        case 0x1d6e20u: goto label_1d6e20;
        case 0x1d6e24u: goto label_1d6e24;
        case 0x1d6e28u: goto label_1d6e28;
        case 0x1d6e2cu: goto label_1d6e2c;
        case 0x1d6e30u: goto label_1d6e30;
        case 0x1d6e34u: goto label_1d6e34;
        case 0x1d6e38u: goto label_1d6e38;
        case 0x1d6e3cu: goto label_1d6e3c;
        case 0x1d6e40u: goto label_1d6e40;
        case 0x1d6e44u: goto label_1d6e44;
        case 0x1d6e48u: goto label_1d6e48;
        case 0x1d6e4cu: goto label_1d6e4c;
        case 0x1d6e50u: goto label_1d6e50;
        case 0x1d6e54u: goto label_1d6e54;
        case 0x1d6e58u: goto label_1d6e58;
        case 0x1d6e5cu: goto label_1d6e5c;
        case 0x1d6e60u: goto label_1d6e60;
        case 0x1d6e64u: goto label_1d6e64;
        case 0x1d6e68u: goto label_1d6e68;
        case 0x1d6e6cu: goto label_1d6e6c;
        case 0x1d6e70u: goto label_1d6e70;
        case 0x1d6e74u: goto label_1d6e74;
        case 0x1d6e78u: goto label_1d6e78;
        case 0x1d6e7cu: goto label_1d6e7c;
        case 0x1d6e80u: goto label_1d6e80;
        case 0x1d6e84u: goto label_1d6e84;
        case 0x1d6e88u: goto label_1d6e88;
        case 0x1d6e8cu: goto label_1d6e8c;
        case 0x1d6e90u: goto label_1d6e90;
        case 0x1d6e94u: goto label_1d6e94;
        case 0x1d6e98u: goto label_1d6e98;
        case 0x1d6e9cu: goto label_1d6e9c;
        case 0x1d6ea0u: goto label_1d6ea0;
        case 0x1d6ea4u: goto label_1d6ea4;
        case 0x1d6ea8u: goto label_1d6ea8;
        case 0x1d6eacu: goto label_1d6eac;
        case 0x1d6eb0u: goto label_1d6eb0;
        case 0x1d6eb4u: goto label_1d6eb4;
        case 0x1d6eb8u: goto label_1d6eb8;
        case 0x1d6ebcu: goto label_1d6ebc;
        case 0x1d6ec0u: goto label_1d6ec0;
        case 0x1d6ec4u: goto label_1d6ec4;
        case 0x1d6ec8u: goto label_1d6ec8;
        case 0x1d6eccu: goto label_1d6ecc;
        case 0x1d6ed0u: goto label_1d6ed0;
        case 0x1d6ed4u: goto label_1d6ed4;
        case 0x1d6ed8u: goto label_1d6ed8;
        case 0x1d6edcu: goto label_1d6edc;
        case 0x1d6ee0u: goto label_1d6ee0;
        case 0x1d6ee4u: goto label_1d6ee4;
        case 0x1d6ee8u: goto label_1d6ee8;
        case 0x1d6eecu: goto label_1d6eec;
        case 0x1d6ef0u: goto label_1d6ef0;
        case 0x1d6ef4u: goto label_1d6ef4;
        case 0x1d6ef8u: goto label_1d6ef8;
        case 0x1d6efcu: goto label_1d6efc;
        case 0x1d6f00u: goto label_1d6f00;
        case 0x1d6f04u: goto label_1d6f04;
        case 0x1d6f08u: goto label_1d6f08;
        case 0x1d6f0cu: goto label_1d6f0c;
        case 0x1d6f10u: goto label_1d6f10;
        case 0x1d6f14u: goto label_1d6f14;
        case 0x1d6f18u: goto label_1d6f18;
        case 0x1d6f1cu: goto label_1d6f1c;
        case 0x1d6f20u: goto label_1d6f20;
        case 0x1d6f24u: goto label_1d6f24;
        case 0x1d6f28u: goto label_1d6f28;
        case 0x1d6f2cu: goto label_1d6f2c;
        case 0x1d6f30u: goto label_1d6f30;
        case 0x1d6f34u: goto label_1d6f34;
        case 0x1d6f38u: goto label_1d6f38;
        case 0x1d6f3cu: goto label_1d6f3c;
        case 0x1d6f40u: goto label_1d6f40;
        case 0x1d6f44u: goto label_1d6f44;
        case 0x1d6f48u: goto label_1d6f48;
        case 0x1d6f4cu: goto label_1d6f4c;
        case 0x1d6f50u: goto label_1d6f50;
        case 0x1d6f54u: goto label_1d6f54;
        case 0x1d6f58u: goto label_1d6f58;
        case 0x1d6f5cu: goto label_1d6f5c;
        case 0x1d6f60u: goto label_1d6f60;
        case 0x1d6f64u: goto label_1d6f64;
        case 0x1d6f68u: goto label_1d6f68;
        case 0x1d6f6cu: goto label_1d6f6c;
        case 0x1d6f70u: goto label_1d6f70;
        case 0x1d6f74u: goto label_1d6f74;
        case 0x1d6f78u: goto label_1d6f78;
        case 0x1d6f7cu: goto label_1d6f7c;
        case 0x1d6f80u: goto label_1d6f80;
        case 0x1d6f84u: goto label_1d6f84;
        case 0x1d6f88u: goto label_1d6f88;
        case 0x1d6f8cu: goto label_1d6f8c;
        case 0x1d6f90u: goto label_1d6f90;
        case 0x1d6f94u: goto label_1d6f94;
        case 0x1d6f98u: goto label_1d6f98;
        case 0x1d6f9cu: goto label_1d6f9c;
        case 0x1d6fa0u: goto label_1d6fa0;
        case 0x1d6fa4u: goto label_1d6fa4;
        case 0x1d6fa8u: goto label_1d6fa8;
        case 0x1d6facu: goto label_1d6fac;
        case 0x1d6fb0u: goto label_1d6fb0;
        case 0x1d6fb4u: goto label_1d6fb4;
        case 0x1d6fb8u: goto label_1d6fb8;
        case 0x1d6fbcu: goto label_1d6fbc;
        case 0x1d6fc0u: goto label_1d6fc0;
        case 0x1d6fc4u: goto label_1d6fc4;
        case 0x1d6fc8u: goto label_1d6fc8;
        case 0x1d6fccu: goto label_1d6fcc;
        case 0x1d6fd0u: goto label_1d6fd0;
        case 0x1d6fd4u: goto label_1d6fd4;
        case 0x1d6fd8u: goto label_1d6fd8;
        case 0x1d6fdcu: goto label_1d6fdc;
        case 0x1d6fe0u: goto label_1d6fe0;
        case 0x1d6fe4u: goto label_1d6fe4;
        case 0x1d6fe8u: goto label_1d6fe8;
        case 0x1d6fecu: goto label_1d6fec;
        case 0x1d6ff0u: goto label_1d6ff0;
        case 0x1d6ff4u: goto label_1d6ff4;
        case 0x1d6ff8u: goto label_1d6ff8;
        case 0x1d6ffcu: goto label_1d6ffc;
        case 0x1d7000u: goto label_1d7000;
        case 0x1d7004u: goto label_1d7004;
        case 0x1d7008u: goto label_1d7008;
        case 0x1d700cu: goto label_1d700c;
        case 0x1d7010u: goto label_1d7010;
        case 0x1d7014u: goto label_1d7014;
        case 0x1d7018u: goto label_1d7018;
        case 0x1d701cu: goto label_1d701c;
        case 0x1d7020u: goto label_1d7020;
        case 0x1d7024u: goto label_1d7024;
        case 0x1d7028u: goto label_1d7028;
        case 0x1d702cu: goto label_1d702c;
        case 0x1d7030u: goto label_1d7030;
        case 0x1d7034u: goto label_1d7034;
        case 0x1d7038u: goto label_1d7038;
        case 0x1d703cu: goto label_1d703c;
        case 0x1d7040u: goto label_1d7040;
        case 0x1d7044u: goto label_1d7044;
        case 0x1d7048u: goto label_1d7048;
        case 0x1d704cu: goto label_1d704c;
        case 0x1d7050u: goto label_1d7050;
        case 0x1d7054u: goto label_1d7054;
        case 0x1d7058u: goto label_1d7058;
        case 0x1d705cu: goto label_1d705c;
        case 0x1d7060u: goto label_1d7060;
        case 0x1d7064u: goto label_1d7064;
        case 0x1d7068u: goto label_1d7068;
        case 0x1d706cu: goto label_1d706c;
        case 0x1d7070u: goto label_1d7070;
        case 0x1d7074u: goto label_1d7074;
        case 0x1d7078u: goto label_1d7078;
        case 0x1d707cu: goto label_1d707c;
        case 0x1d7080u: goto label_1d7080;
        case 0x1d7084u: goto label_1d7084;
        case 0x1d7088u: goto label_1d7088;
        case 0x1d708cu: goto label_1d708c;
        case 0x1d7090u: goto label_1d7090;
        case 0x1d7094u: goto label_1d7094;
        case 0x1d7098u: goto label_1d7098;
        case 0x1d709cu: goto label_1d709c;
        case 0x1d70a0u: goto label_1d70a0;
        case 0x1d70a4u: goto label_1d70a4;
        case 0x1d70a8u: goto label_1d70a8;
        case 0x1d70acu: goto label_1d70ac;
        case 0x1d70b0u: goto label_1d70b0;
        case 0x1d70b4u: goto label_1d70b4;
        case 0x1d70b8u: goto label_1d70b8;
        case 0x1d70bcu: goto label_1d70bc;
        case 0x1d70c0u: goto label_1d70c0;
        case 0x1d70c4u: goto label_1d70c4;
        case 0x1d70c8u: goto label_1d70c8;
        case 0x1d70ccu: goto label_1d70cc;
        case 0x1d70d0u: goto label_1d70d0;
        case 0x1d70d4u: goto label_1d70d4;
        case 0x1d70d8u: goto label_1d70d8;
        case 0x1d70dcu: goto label_1d70dc;
        case 0x1d70e0u: goto label_1d70e0;
        case 0x1d70e4u: goto label_1d70e4;
        case 0x1d70e8u: goto label_1d70e8;
        case 0x1d70ecu: goto label_1d70ec;
        case 0x1d70f0u: goto label_1d70f0;
        case 0x1d70f4u: goto label_1d70f4;
        case 0x1d70f8u: goto label_1d70f8;
        case 0x1d70fcu: goto label_1d70fc;
        case 0x1d7100u: goto label_1d7100;
        case 0x1d7104u: goto label_1d7104;
        case 0x1d7108u: goto label_1d7108;
        case 0x1d710cu: goto label_1d710c;
        case 0x1d7110u: goto label_1d7110;
        case 0x1d7114u: goto label_1d7114;
        case 0x1d7118u: goto label_1d7118;
        case 0x1d711cu: goto label_1d711c;
        case 0x1d7120u: goto label_1d7120;
        case 0x1d7124u: goto label_1d7124;
        case 0x1d7128u: goto label_1d7128;
        case 0x1d712cu: goto label_1d712c;
        case 0x1d7130u: goto label_1d7130;
        case 0x1d7134u: goto label_1d7134;
        case 0x1d7138u: goto label_1d7138;
        case 0x1d713cu: goto label_1d713c;
        case 0x1d7140u: goto label_1d7140;
        case 0x1d7144u: goto label_1d7144;
        case 0x1d7148u: goto label_1d7148;
        case 0x1d714cu: goto label_1d714c;
        case 0x1d7150u: goto label_1d7150;
        case 0x1d7154u: goto label_1d7154;
        case 0x1d7158u: goto label_1d7158;
        case 0x1d715cu: goto label_1d715c;
        case 0x1d7160u: goto label_1d7160;
        case 0x1d7164u: goto label_1d7164;
        case 0x1d7168u: goto label_1d7168;
        case 0x1d716cu: goto label_1d716c;
        case 0x1d7170u: goto label_1d7170;
        case 0x1d7174u: goto label_1d7174;
        case 0x1d7178u: goto label_1d7178;
        case 0x1d717cu: goto label_1d717c;
        case 0x1d7180u: goto label_1d7180;
        case 0x1d7184u: goto label_1d7184;
        case 0x1d7188u: goto label_1d7188;
        case 0x1d718cu: goto label_1d718c;
        case 0x1d7190u: goto label_1d7190;
        case 0x1d7194u: goto label_1d7194;
        case 0x1d7198u: goto label_1d7198;
        case 0x1d719cu: goto label_1d719c;
        case 0x1d71a0u: goto label_1d71a0;
        case 0x1d71a4u: goto label_1d71a4;
        case 0x1d71a8u: goto label_1d71a8;
        case 0x1d71acu: goto label_1d71ac;
        case 0x1d71b0u: goto label_1d71b0;
        case 0x1d71b4u: goto label_1d71b4;
        case 0x1d71b8u: goto label_1d71b8;
        case 0x1d71bcu: goto label_1d71bc;
        case 0x1d71c0u: goto label_1d71c0;
        case 0x1d71c4u: goto label_1d71c4;
        case 0x1d71c8u: goto label_1d71c8;
        case 0x1d71ccu: goto label_1d71cc;
        case 0x1d71d0u: goto label_1d71d0;
        case 0x1d71d4u: goto label_1d71d4;
        case 0x1d71d8u: goto label_1d71d8;
        case 0x1d71dcu: goto label_1d71dc;
        case 0x1d71e0u: goto label_1d71e0;
        case 0x1d71e4u: goto label_1d71e4;
        case 0x1d71e8u: goto label_1d71e8;
        case 0x1d71ecu: goto label_1d71ec;
        case 0x1d71f0u: goto label_1d71f0;
        case 0x1d71f4u: goto label_1d71f4;
        case 0x1d71f8u: goto label_1d71f8;
        case 0x1d71fcu: goto label_1d71fc;
        case 0x1d7200u: goto label_1d7200;
        case 0x1d7204u: goto label_1d7204;
        case 0x1d7208u: goto label_1d7208;
        case 0x1d720cu: goto label_1d720c;
        case 0x1d7210u: goto label_1d7210;
        case 0x1d7214u: goto label_1d7214;
        case 0x1d7218u: goto label_1d7218;
        case 0x1d721cu: goto label_1d721c;
        case 0x1d7220u: goto label_1d7220;
        case 0x1d7224u: goto label_1d7224;
        case 0x1d7228u: goto label_1d7228;
        case 0x1d722cu: goto label_1d722c;
        case 0x1d7230u: goto label_1d7230;
        case 0x1d7234u: goto label_1d7234;
        case 0x1d7238u: goto label_1d7238;
        case 0x1d723cu: goto label_1d723c;
        case 0x1d7240u: goto label_1d7240;
        case 0x1d7244u: goto label_1d7244;
        case 0x1d7248u: goto label_1d7248;
        case 0x1d724cu: goto label_1d724c;
        default: break;
    }

    ctx->pc = 0x1d6cd0u;

label_1d6cd0:
    // 0x1d6cd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d6cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1d6cd4:
    // 0x1d6cd4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1d6cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1d6cd8:
    // 0x1d6cd8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1d6cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1d6cdc:
    // 0x1d6cdc: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1d6cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
label_1d6ce0:
    // 0x1d6ce0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1d6ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1d6ce4:
    // 0x1d6ce4: 0x24632cc0  addiu       $v1, $v1, 0x2CC0
    ctx->pc = 0x1d6ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11456));
label_1d6ce8:
    // 0x1d6ce8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d6ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1d6cec:
    // 0x1d6cec: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1d6cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_1d6cf0:
    // 0x1d6cf0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d6cf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d6cf4:
    // 0x1d6cf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d6cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1d6cf8:
    // 0x1d6cf8: 0x3c130033  lui         $s3, 0x33
    ctx->pc = 0x1d6cf8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
label_1d6cfc:
    // 0x1d6cfc: 0x8c45cb94  lw          $a1, -0x346C($v0)
    ctx->pc = 0x1d6cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953876)));
label_1d6d00:
    // 0x1d6d00: 0x90a201ec  lbu         $v0, 0x1EC($a1)
    ctx->pc = 0x1d6d00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 492)));
label_1d6d04:
    // 0x1d6d04: 0xa0620078  sb          $v0, 0x78($v1)
    ctx->pc = 0x1d6d04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 120), (uint8_t)GPR_U32(ctx, 2));
label_1d6d08:
    // 0x1d6d08: 0x90a201f0  lbu         $v0, 0x1F0($a1)
    ctx->pc = 0x1d6d08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 496)));
label_1d6d0c:
    // 0x1d6d0c: 0xa0620079  sb          $v0, 0x79($v1)
    ctx->pc = 0x1d6d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 121), (uint8_t)GPR_U32(ctx, 2));
label_1d6d10:
    // 0x1d6d10: 0x90a201f4  lbu         $v0, 0x1F4($a1)
    ctx->pc = 0x1d6d10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 500)));
label_1d6d14:
    // 0x1d6d14: 0xa062007a  sb          $v0, 0x7A($v1)
    ctx->pc = 0x1d6d14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 122), (uint8_t)GPR_U32(ctx, 2));
label_1d6d18:
    // 0x1d6d18: 0x90a201f8  lbu         $v0, 0x1F8($a1)
    ctx->pc = 0x1d6d18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 504)));
label_1d6d1c:
    // 0x1d6d1c: 0xa062007b  sb          $v0, 0x7B($v1)
    ctx->pc = 0x1d6d1cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 123), (uint8_t)GPR_U32(ctx, 2));
label_1d6d20:
    // 0x1d6d20: 0x90a201fc  lbu         $v0, 0x1FC($a1)
    ctx->pc = 0x1d6d20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 508)));
label_1d6d24:
    // 0x1d6d24: 0xa062007c  sb          $v0, 0x7C($v1)
    ctx->pc = 0x1d6d24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 124), (uint8_t)GPR_U32(ctx, 2));
label_1d6d28:
    // 0x1d6d28: 0x90a20200  lbu         $v0, 0x200($a1)
    ctx->pc = 0x1d6d28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 512)));
label_1d6d2c:
    // 0x1d6d2c: 0xa062007d  sb          $v0, 0x7D($v1)
    ctx->pc = 0x1d6d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 125), (uint8_t)GPR_U32(ctx, 2));
label_1d6d30:
    // 0x1d6d30: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x1d6d30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1d6d34:
    // 0x1d6d34: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d6d34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1d6d38:
    // 0x1d6d38: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1d6d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_1d6d3c:
    // 0x1d6d3c: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x1d6d3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_1d6d40:
    // 0x1d6d40: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x1d6d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_1d6d44:
    // 0x1d6d44: 0x40f809  jalr        $v0
label_1d6d48:
    if (ctx->pc == 0x1D6D48u) {
        ctx->pc = 0x1D6D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D44u;
        // 0x1d6d48: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6D4Cu;
        goto label_1d6d4c;
    }
    ctx->pc = 0x1D6D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D6D4Cu);
        ctx->pc = 0x1D6D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D44u;
        // 0x1d6d48: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6D44u, 0x1D6D4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D6D4Cu;
label_1d6d4c:
    // 0x1d6d4c: 0x8e635a40  lw          $v1, 0x5A40($s3)
    ctx->pc = 0x1d6d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 23104)));
label_1d6d50:
    // 0x1d6d50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1d6d50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d6d54:
    // 0x1d6d54: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1d6d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1d6d58:
    // 0x1d6d58: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x1d6d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_1d6d5c:
    // 0x1d6d5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1d6d60:
    if (ctx->pc == 0x1D6D60u) {
        ctx->pc = 0x1D6D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D5Cu;
        // 0x1d6d60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6D64u;
        goto label_1d6d64;
    }
    ctx->pc = 0x1D6D5Cu;
    {
        const bool branch_taken_0x1d6d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D5Cu;
        // 0x1d6d60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d5c) {
            ctx->pc = 0x1D6D70u;
            goto label_1d6d70;
        }
    }
    ctx->pc = 0x1D6D64u;
label_1d6d64:
    // 0x1d6d64: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x1d6d64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_1d6d68:
    // 0x1d6d68: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x1d6d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
label_1d6d6c:
    // 0x1d6d6c: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x1d6d6cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1d6d70:
    // 0x1d6d70: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
label_1d6d74:
    if (ctx->pc == 0x1D6D74u) {
        ctx->pc = 0x1D6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D70u;
        // 0x1d6d74: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6D78u;
        goto label_1d6d78;
    }
    ctx->pc = 0x1D6D70u;
    {
        const bool branch_taken_0x1d6d70 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D70u;
        // 0x1d6d74: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d70) {
            ctx->pc = 0x1D6DB4u;
            goto label_1d6db4;
        }
    }
    ctx->pc = 0x1D6D78u;
label_1d6d78:
    // 0x1d6d78: 0xc080382  jal         func_200E08
label_1d6d7c:
    if (ctx->pc == 0x1D6D7Cu) {
        ctx->pc = 0x1D6D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D78u;
        // 0x1d6d7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6D80u;
        goto label_1d6d80;
    }
    ctx->pc = 0x1D6D78u;
    SET_GPR_U32(ctx, 31, 0x1D6D80u);
    ctx->pc = 0x1D6D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6D78u;
    // 0x1d6d7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200E08u, 0x1D6D78u, 0x1D6D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6D80u;
label_1d6d80:
    // 0x1d6d80: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1d6d84:
    if (ctx->pc == 0x1D6D84u) {
        ctx->pc = 0x1D6D88u;
        goto label_1d6d88;
    }
    ctx->pc = 0x1D6D80u;
    {
        const bool branch_taken_0x1d6d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6d80) {
            ctx->pc = 0x1D6D98u;
            goto label_1d6d98;
        }
    }
    ctx->pc = 0x1D6D88u;
label_1d6d88:
    // 0x1d6d88: 0xc08036c  jal         func_200DB0
label_1d6d8c:
    if (ctx->pc == 0x1D6D8Cu) {
        ctx->pc = 0x1D6D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D88u;
        // 0x1d6d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6D90u;
        goto label_1d6d90;
    }
    ctx->pc = 0x1D6D88u;
    SET_GPR_U32(ctx, 31, 0x1D6D90u);
    ctx->pc = 0x1D6D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6D88u;
    // 0x1d6d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200DB0u, 0x1D6D88u, 0x1D6D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6D90u;
label_1d6d90:
    // 0x1d6d90: 0x10000023  b           . + 4 + (0x23 << 2)
label_1d6d94:
    if (ctx->pc == 0x1D6D94u) {
        ctx->pc = 0x1D6D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D90u;
        // 0x1d6d94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6D98u;
        goto label_1d6d98;
    }
    ctx->pc = 0x1D6D90u;
    {
        const bool branch_taken_0x1d6d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D90u;
        // 0x1d6d94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d90) {
            ctx->pc = 0x1D6E20u;
            goto label_1d6e20;
        }
    }
    ctx->pc = 0x1D6D98u;
label_1d6d98:
    // 0x1d6d98: 0xc0802f2  jal         func_200BC8
label_1d6d9c:
    if (ctx->pc == 0x1D6D9Cu) {
        ctx->pc = 0x1D6D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D98u;
        // 0x1d6d9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6DA0u;
        goto label_1d6da0;
    }
    ctx->pc = 0x1D6D98u;
    SET_GPR_U32(ctx, 31, 0x1D6DA0u);
    ctx->pc = 0x1D6D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6D98u;
    // 0x1d6d9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200BC8u, 0x1D6D98u, 0x1D6DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6DA0u;
label_1d6da0:
    // 0x1d6da0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d6da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d6da4:
    // 0x1d6da4: 0xc06f798  jal         func_1BDE60
label_1d6da8:
    if (ctx->pc == 0x1D6DA8u) {
        ctx->pc = 0x1D6DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6DA4u;
        // 0x1d6da8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6DACu;
        goto label_1d6dac;
    }
    ctx->pc = 0x1D6DA4u;
    SET_GPR_U32(ctx, 31, 0x1D6DACu);
    ctx->pc = 0x1D6DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6DA4u;
    // 0x1d6da8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDE60u, 0x1D6DA4u, 0x1D6DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6DACu;
label_1d6dac:
    // 0x1d6dac: 0x1000001c  b           . + 4 + (0x1C << 2)
label_1d6db0:
    if (ctx->pc == 0x1D6DB0u) {
        ctx->pc = 0x1D6DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6DACu;
        // 0x1d6db0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6DB4u;
        goto label_1d6db4;
    }
    ctx->pc = 0x1D6DACu;
    {
        const bool branch_taken_0x1d6dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6DACu;
        // 0x1d6db0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6dac) {
            ctx->pc = 0x1D6E20u;
            goto label_1d6e20;
        }
    }
    ctx->pc = 0x1D6DB4u;
label_1d6db4:
    // 0x1d6db4: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
label_1d6db8:
    if (ctx->pc == 0x1D6DB8u) {
        ctx->pc = 0x1D6DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6DB4u;
        // 0x1d6db8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6DBCu;
        goto label_1d6dbc;
    }
    ctx->pc = 0x1D6DB4u;
    {
        const bool branch_taken_0x1d6db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6db4) {
            ctx->pc = 0x1D6DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6DB4u;
            // 0x1d6db8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6E20u;
            goto label_1d6e20;
        }
    }
    ctx->pc = 0x1D6DBCu;
label_1d6dbc:
    // 0x1d6dbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d6dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d6dc0:
    // 0x1d6dc0: 0xc09105e  jal         func_244178
label_1d6dc4:
    if (ctx->pc == 0x1D6DC4u) {
        ctx->pc = 0x1D6DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6DC0u;
        // 0x1d6dc4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6DC8u;
        goto label_1d6dc8;
    }
    ctx->pc = 0x1D6DC0u;
    SET_GPR_U32(ctx, 31, 0x1D6DC8u);
    ctx->pc = 0x1D6DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6DC0u;
    // 0x1d6dc4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244178u, 0x1D6DC0u, 0x1D6DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6DC8u;
label_1d6dc8:
    // 0x1d6dc8: 0x8e635a40  lw          $v1, 0x5A40($s3)
    ctx->pc = 0x1d6dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 23104)));
label_1d6dcc:
    // 0x1d6dcc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1d6dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1d6dd0:
    // 0x1d6dd0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1d6dd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_1d6dd4:
    // 0x1d6dd4: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1d6dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_1d6dd8:
    // 0x1d6dd8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1d6dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1d6ddc:
    // 0x1d6ddc: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x1d6ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_1d6de0:
    // 0x1d6de0: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1d6de0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_1d6de4:
    // 0x1d6de4: 0x8c6600d4  lw          $a2, 0xD4($v1)
    ctx->pc = 0x1d6de4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_1d6de8:
    // 0x1d6de8: 0x8c640044  lw          $a0, 0x44($v1)
    ctx->pc = 0x1d6de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_1d6dec:
    // 0x1d6dec: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1d6decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1d6df0:
    // 0x1d6df0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x1d6df0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_1d6df4:
    // 0x1d6df4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1d6df4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1d6df8:
    // 0x1d6df8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1d6df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1d6dfc:
    // 0x1d6dfc: 0x24a56a00  addiu       $a1, $a1, 0x6A00
    ctx->pc = 0x1d6dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27136));
label_1d6e00:
    // 0x1d6e00: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d6e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1d6e04:
    // 0x1d6e04: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d6e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d6e08:
    // 0x1d6e08: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1d6e08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1d6e0c:
    // 0x1d6e0c: 0xc061e64  jal         func_187990
label_1d6e10:
    if (ctx->pc == 0x1D6E10u) {
        ctx->pc = 0x1D6E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E0Cu;
        // 0x1d6e10: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6E14u;
        goto label_1d6e14;
    }
    ctx->pc = 0x1D6E0Cu;
    SET_GPR_U32(ctx, 31, 0x1D6E14u);
    ctx->pc = 0x1D6E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6E0Cu;
    // 0x1d6e10: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187990u, 0x1D6E0Cu, 0x1D6E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6E14u;
label_1d6e14:
    // 0x1d6e14: 0xc06ebd6  jal         func_1BAF58
label_1d6e18:
    if (ctx->pc == 0x1D6E18u) {
        ctx->pc = 0x1D6E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E14u;
        // 0x1d6e18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6E1Cu;
        goto label_1d6e1c;
    }
    ctx->pc = 0x1D6E14u;
    SET_GPR_U32(ctx, 31, 0x1D6E1Cu);
    ctx->pc = 0x1D6E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6E14u;
    // 0x1d6e18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAF58u, 0x1D6E14u, 0x1D6E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6E1Cu;
label_1d6e1c:
    // 0x1d6e1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d6e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d6e20:
    // 0x1d6e20: 0xc0761e2  jal         func_1D8788
label_1d6e24:
    if (ctx->pc == 0x1D6E24u) {
        ctx->pc = 0x1D6E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E20u;
        // 0x1d6e24: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6E28u;
        goto label_1d6e28;
    }
    ctx->pc = 0x1D6E20u;
    SET_GPR_U32(ctx, 31, 0x1D6E28u);
    ctx->pc = 0x1D6E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6E20u;
    // 0x1d6e24: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8788u, 0x1D6E20u, 0x1D6E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6E28u;
label_1d6e28:
    // 0x1d6e28: 0x26715a40  addiu       $s1, $s3, 0x5A40
    ctx->pc = 0x1d6e28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 23104));
label_1d6e2c:
    // 0x1d6e2c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1d6e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1d6e30:
    // 0x1d6e30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d6e30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d6e34:
    // 0x1d6e34: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x1d6e34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1d6e38:
    // 0x1d6e38: 0x30a20002  andi        $v0, $a1, 0x2
    ctx->pc = 0x1d6e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
label_1d6e3c:
    // 0x1d6e3c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1d6e40:
    if (ctx->pc == 0x1D6E40u) {
        ctx->pc = 0x1D6E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E3Cu;
        // 0x1d6e40: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6E44u;
        goto label_1d6e44;
    }
    ctx->pc = 0x1D6E3Cu;
    {
        const bool branch_taken_0x1d6e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E3Cu;
        // 0x1d6e40: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e3c) {
            ctx->pc = 0x1D6E54u;
            goto label_1d6e54;
        }
    }
    ctx->pc = 0x1D6E44u;
label_1d6e44:
    // 0x1d6e44: 0x84820004  lh          $v0, 0x4($a0)
    ctx->pc = 0x1d6e44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_1d6e48:
    // 0x1d6e48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d6e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d6e4c:
    // 0x1d6e4c: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x1d6e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
label_1d6e50:
    // 0x1d6e50: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x1d6e50u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_1d6e54:
    // 0x1d6e54: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
label_1d6e58:
    if (ctx->pc == 0x1D6E58u) {
        ctx->pc = 0x1D6E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E54u;
        // 0x1d6e58: 0x30a20004  andi        $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6E5Cu;
        goto label_1d6e5c;
    }
    ctx->pc = 0x1D6E54u;
    {
        const bool branch_taken_0x1d6e54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E54u;
        // 0x1d6e58: 0x30a20004  andi        $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e54) {
            ctx->pc = 0x1D6E8Cu;
            goto label_1d6e8c;
        }
    }
    ctx->pc = 0x1D6E5Cu;
label_1d6e5c:
    // 0x1d6e5c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1d6e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1d6e60:
    // 0x1d6e60: 0x8c42c9ec  lw          $v0, -0x3614($v0)
    ctx->pc = 0x1d6e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953452)));
label_1d6e64:
    // 0x1d6e64: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1d6e68:
    if (ctx->pc == 0x1D6E68u) {
        ctx->pc = 0x1D6E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E64u;
        // 0x1d6e68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6E6Cu;
        goto label_1d6e6c;
    }
    ctx->pc = 0x1D6E64u;
    {
        const bool branch_taken_0x1d6e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E64u;
        // 0x1d6e68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e64) {
            ctx->pc = 0x1D6E7Cu;
            goto label_1d6e7c;
        }
    }
    ctx->pc = 0x1D6E6Cu;
label_1d6e6c:
    // 0x1d6e6c: 0xc067db8  jal         func_19F6E0
label_1d6e70:
    if (ctx->pc == 0x1D6E70u) {
        ctx->pc = 0x1D6E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E6Cu;
        // 0x1d6e70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6E74u;
        goto label_1d6e74;
    }
    ctx->pc = 0x1D6E6Cu;
    SET_GPR_U32(ctx, 31, 0x1D6E74u);
    ctx->pc = 0x1D6E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6E6Cu;
    // 0x1d6e70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F6E0u, 0x1D6E6Cu, 0x1D6E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6E74u;
label_1d6e74:
    // 0x1d6e74: 0x10000020  b           . + 4 + (0x20 << 2)
label_1d6e78:
    if (ctx->pc == 0x1D6E78u) {
        ctx->pc = 0x1D6E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E74u;
        // 0x1d6e78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6E7Cu;
        goto label_1d6e7c;
    }
    ctx->pc = 0x1D6E74u;
    {
        const bool branch_taken_0x1d6e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E74u;
        // 0x1d6e78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e74) {
            ctx->pc = 0x1D6EF8u;
            goto label_1d6ef8;
        }
    }
    ctx->pc = 0x1D6E7Cu;
label_1d6e7c:
    // 0x1d6e7c: 0xc06f798  jal         func_1BDE60
label_1d6e80:
    if (ctx->pc == 0x1D6E80u) {
        ctx->pc = 0x1D6E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E7Cu;
        // 0x1d6e80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6E84u;
        goto label_1d6e84;
    }
    ctx->pc = 0x1D6E7Cu;
    SET_GPR_U32(ctx, 31, 0x1D6E84u);
    ctx->pc = 0x1D6E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6E7Cu;
    // 0x1d6e80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDE60u, 0x1D6E7Cu, 0x1D6E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6E84u;
label_1d6e84:
    // 0x1d6e84: 0x1000001c  b           . + 4 + (0x1C << 2)
label_1d6e88:
    if (ctx->pc == 0x1D6E88u) {
        ctx->pc = 0x1D6E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E84u;
        // 0x1d6e88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6E8Cu;
        goto label_1d6e8c;
    }
    ctx->pc = 0x1D6E84u;
    {
        const bool branch_taken_0x1d6e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E84u;
        // 0x1d6e88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e84) {
            ctx->pc = 0x1D6EF8u;
            goto label_1d6ef8;
        }
    }
    ctx->pc = 0x1D6E8Cu;
label_1d6e8c:
    // 0x1d6e8c: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
label_1d6e90:
    if (ctx->pc == 0x1D6E90u) {
        ctx->pc = 0x1D6E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E8Cu;
        // 0x1d6e90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6E94u;
        goto label_1d6e94;
    }
    ctx->pc = 0x1D6E8Cu;
    {
        const bool branch_taken_0x1d6e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6e8c) {
            ctx->pc = 0x1D6E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6E8Cu;
            // 0x1d6e90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6EF8u;
            goto label_1d6ef8;
        }
    }
    ctx->pc = 0x1D6E94u;
label_1d6e94:
    // 0x1d6e94: 0xc067db8  jal         func_19F6E0
label_1d6e98:
    if (ctx->pc == 0x1D6E98u) {
        ctx->pc = 0x1D6E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E94u;
        // 0x1d6e98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6E9Cu;
        goto label_1d6e9c;
    }
    ctx->pc = 0x1D6E94u;
    SET_GPR_U32(ctx, 31, 0x1D6E9Cu);
    ctx->pc = 0x1D6E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6E94u;
    // 0x1d6e98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F6E0u, 0x1D6E94u, 0x1D6E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6E9Cu;
label_1d6e9c:
    // 0x1d6e9c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1d6e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1d6ea0:
    // 0x1d6ea0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1d6ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1d6ea4:
    // 0x1d6ea4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1d6ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_1d6ea8:
    // 0x1d6ea8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1d6ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_1d6eac:
    // 0x1d6eac: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1d6eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1d6eb0:
    // 0x1d6eb0: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x1d6eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_1d6eb4:
    // 0x1d6eb4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1d6eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_1d6eb8:
    // 0x1d6eb8: 0x8c6600d4  lw          $a2, 0xD4($v1)
    ctx->pc = 0x1d6eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_1d6ebc:
    // 0x1d6ebc: 0x8c640044  lw          $a0, 0x44($v1)
    ctx->pc = 0x1d6ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_1d6ec0:
    // 0x1d6ec0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1d6ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1d6ec4:
    // 0x1d6ec4: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x1d6ec4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_1d6ec8:
    // 0x1d6ec8: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1d6ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1d6ecc:
    // 0x1d6ecc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1d6eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1d6ed0:
    // 0x1d6ed0: 0x24a53ed8  addiu       $a1, $a1, 0x3ED8
    ctx->pc = 0x1d6ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16088));
label_1d6ed4:
    // 0x1d6ed4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d6ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1d6ed8:
    // 0x1d6ed8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d6ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d6edc:
    // 0x1d6edc: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1d6edcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1d6ee0:
    // 0x1d6ee0: 0xc061e64  jal         func_187990
label_1d6ee4:
    if (ctx->pc == 0x1D6EE4u) {
        ctx->pc = 0x1D6EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6EE0u;
        // 0x1d6ee4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6EE8u;
        goto label_1d6ee8;
    }
    ctx->pc = 0x1D6EE0u;
    SET_GPR_U32(ctx, 31, 0x1D6EE8u);
    ctx->pc = 0x1D6EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6EE0u;
    // 0x1d6ee4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187990u, 0x1D6EE0u, 0x1D6EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6EE8u;
label_1d6ee8:
    // 0x1d6ee8: 0xc06ebd6  jal         func_1BAF58
label_1d6eec:
    if (ctx->pc == 0x1D6EECu) {
        ctx->pc = 0x1D6EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6EE8u;
        // 0x1d6eec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6EF0u;
        goto label_1d6ef0;
    }
    ctx->pc = 0x1D6EE8u;
    SET_GPR_U32(ctx, 31, 0x1D6EF0u);
    ctx->pc = 0x1D6EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6EE8u;
    // 0x1d6eec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAF58u, 0x1D6EE8u, 0x1D6EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6EF0u;
label_1d6ef0:
    // 0x1d6ef0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d6ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d6ef4:
    // 0x1d6ef4: 0x0  nop
    ctx->pc = 0x1d6ef4u;
    // NOP
label_1d6ef8:
    // 0x1d6ef8: 0xc0761e2  jal         func_1D8788
label_1d6efc:
    if (ctx->pc == 0x1D6EFCu) {
        ctx->pc = 0x1D6EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6EF8u;
        // 0x1d6efc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6F00u;
        goto label_1d6f00;
    }
    ctx->pc = 0x1D6EF8u;
    SET_GPR_U32(ctx, 31, 0x1D6F00u);
    ctx->pc = 0x1D6EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6EF8u;
    // 0x1d6efc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8788u, 0x1D6EF8u, 0x1D6F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6F00u;
label_1d6f00:
    // 0x1d6f00: 0x26715a40  addiu       $s1, $s3, 0x5A40
    ctx->pc = 0x1d6f00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 23104));
label_1d6f04:
    // 0x1d6f04: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1d6f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1d6f08:
    // 0x1d6f08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d6f08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d6f0c:
    // 0x1d6f0c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1d6f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1d6f10:
    // 0x1d6f10: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x1d6f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_1d6f14:
    // 0x1d6f14: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1d6f18:
    if (ctx->pc == 0x1D6F18u) {
        ctx->pc = 0x1D6F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F14u;
        // 0x1d6f18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6F1Cu;
        goto label_1d6f1c;
    }
    ctx->pc = 0x1D6F14u;
    {
        const bool branch_taken_0x1d6f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F14u;
        // 0x1d6f18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f14) {
            ctx->pc = 0x1D6F28u;
            goto label_1d6f28;
        }
    }
    ctx->pc = 0x1D6F1Cu;
label_1d6f1c:
    // 0x1d6f1c: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x1d6f1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_1d6f20:
    // 0x1d6f20: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x1d6f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
label_1d6f24:
    // 0x1d6f24: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x1d6f24u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1d6f28:
    // 0x1d6f28: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
label_1d6f2c:
    if (ctx->pc == 0x1D6F2Cu) {
        ctx->pc = 0x1D6F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F28u;
        // 0x1d6f2c: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6F30u;
        goto label_1d6f30;
    }
    ctx->pc = 0x1D6F28u;
    {
        const bool branch_taken_0x1d6f28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F28u;
        // 0x1d6f2c: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f28) {
            ctx->pc = 0x1D6F60u;
            goto label_1d6f60;
        }
    }
    ctx->pc = 0x1D6F30u;
label_1d6f30:
    // 0x1d6f30: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1d6f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1d6f34:
    // 0x1d6f34: 0x8c42c9c0  lw          $v0, -0x3640($v0)
    ctx->pc = 0x1d6f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953408)));
label_1d6f38:
    // 0x1d6f38: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1d6f3c:
    if (ctx->pc == 0x1D6F3Cu) {
        ctx->pc = 0x1D6F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F38u;
        // 0x1d6f3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6F40u;
        goto label_1d6f40;
    }
    ctx->pc = 0x1D6F38u;
    {
        const bool branch_taken_0x1d6f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F38u;
        // 0x1d6f3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f38) {
            ctx->pc = 0x1D6F50u;
            goto label_1d6f50;
        }
    }
    ctx->pc = 0x1D6F40u;
label_1d6f40:
    // 0x1d6f40: 0xc0674b2  jal         func_19D2C8
label_1d6f44:
    if (ctx->pc == 0x1D6F44u) {
        ctx->pc = 0x1D6F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F40u;
        // 0x1d6f44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6F48u;
        goto label_1d6f48;
    }
    ctx->pc = 0x1D6F40u;
    SET_GPR_U32(ctx, 31, 0x1D6F48u);
    ctx->pc = 0x1D6F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6F40u;
    // 0x1d6f44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D2C8u, 0x1D6F40u, 0x1D6F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6F48u;
label_1d6f48:
    // 0x1d6f48: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1d6f4c:
    if (ctx->pc == 0x1D6F4Cu) {
        ctx->pc = 0x1D6F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F48u;
        // 0x1d6f4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6F50u;
        goto label_1d6f50;
    }
    ctx->pc = 0x1D6F48u;
    {
        const bool branch_taken_0x1d6f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F48u;
        // 0x1d6f4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f48) {
            ctx->pc = 0x1D6FC8u;
            goto label_1d6fc8;
        }
    }
    ctx->pc = 0x1D6F50u;
label_1d6f50:
    // 0x1d6f50: 0xc06f798  jal         func_1BDE60
label_1d6f54:
    if (ctx->pc == 0x1D6F54u) {
        ctx->pc = 0x1D6F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F50u;
        // 0x1d6f54: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6F58u;
        goto label_1d6f58;
    }
    ctx->pc = 0x1D6F50u;
    SET_GPR_U32(ctx, 31, 0x1D6F58u);
    ctx->pc = 0x1D6F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6F50u;
    // 0x1d6f54: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDE60u, 0x1D6F50u, 0x1D6F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6F58u;
label_1d6f58:
    // 0x1d6f58: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1d6f5c:
    if (ctx->pc == 0x1D6F5Cu) {
        ctx->pc = 0x1D6F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F58u;
        // 0x1d6f5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6F60u;
        goto label_1d6f60;
    }
    ctx->pc = 0x1D6F58u;
    {
        const bool branch_taken_0x1d6f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F58u;
        // 0x1d6f5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f58) {
            ctx->pc = 0x1D6FC8u;
            goto label_1d6fc8;
        }
    }
    ctx->pc = 0x1D6F60u;
label_1d6f60:
    // 0x1d6f60: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
label_1d6f64:
    if (ctx->pc == 0x1D6F64u) {
        ctx->pc = 0x1D6F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F60u;
        // 0x1d6f64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6F68u;
        goto label_1d6f68;
    }
    ctx->pc = 0x1D6F60u;
    {
        const bool branch_taken_0x1d6f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6f60) {
            ctx->pc = 0x1D6F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6F60u;
            // 0x1d6f64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6FC8u;
            goto label_1d6fc8;
        }
    }
    ctx->pc = 0x1D6F68u;
label_1d6f68:
    // 0x1d6f68: 0xc0674b2  jal         func_19D2C8
label_1d6f6c:
    if (ctx->pc == 0x1D6F6Cu) {
        ctx->pc = 0x1D6F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F68u;
        // 0x1d6f6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6F70u;
        goto label_1d6f70;
    }
    ctx->pc = 0x1D6F68u;
    SET_GPR_U32(ctx, 31, 0x1D6F70u);
    ctx->pc = 0x1D6F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6F68u;
    // 0x1d6f6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D2C8u, 0x1D6F68u, 0x1D6F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6F70u;
label_1d6f70:
    // 0x1d6f70: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1d6f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1d6f74:
    // 0x1d6f74: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1d6f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1d6f78:
    // 0x1d6f78: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1d6f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_1d6f7c:
    // 0x1d6f7c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1d6f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_1d6f80:
    // 0x1d6f80: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1d6f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1d6f84:
    // 0x1d6f84: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x1d6f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_1d6f88:
    // 0x1d6f88: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1d6f88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_1d6f8c:
    // 0x1d6f8c: 0x8c6600d4  lw          $a2, 0xD4($v1)
    ctx->pc = 0x1d6f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_1d6f90:
    // 0x1d6f90: 0x8c640044  lw          $a0, 0x44($v1)
    ctx->pc = 0x1d6f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_1d6f94:
    // 0x1d6f94: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1d6f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1d6f98:
    // 0x1d6f98: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x1d6f98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_1d6f9c:
    // 0x1d6f9c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1d6f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1d6fa0:
    // 0x1d6fa0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1d6fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1d6fa4:
    // 0x1d6fa4: 0x24a53d00  addiu       $a1, $a1, 0x3D00
    ctx->pc = 0x1d6fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15616));
label_1d6fa8:
    // 0x1d6fa8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d6fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1d6fac:
    // 0x1d6fac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d6facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d6fb0:
    // 0x1d6fb0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1d6fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1d6fb4:
    // 0x1d6fb4: 0xc061e64  jal         func_187990
label_1d6fb8:
    if (ctx->pc == 0x1D6FB8u) {
        ctx->pc = 0x1D6FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FB4u;
        // 0x1d6fb8: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6FBCu;
        goto label_1d6fbc;
    }
    ctx->pc = 0x1D6FB4u;
    SET_GPR_U32(ctx, 31, 0x1D6FBCu);
    ctx->pc = 0x1D6FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6FB4u;
    // 0x1d6fb8: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187990u, 0x1D6FB4u, 0x1D6FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6FBCu;
label_1d6fbc:
    // 0x1d6fbc: 0xc06ebd6  jal         func_1BAF58
label_1d6fc0:
    if (ctx->pc == 0x1D6FC0u) {
        ctx->pc = 0x1D6FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FBCu;
        // 0x1d6fc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6FC4u;
        goto label_1d6fc4;
    }
    ctx->pc = 0x1D6FBCu;
    SET_GPR_U32(ctx, 31, 0x1D6FC4u);
    ctx->pc = 0x1D6FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6FBCu;
    // 0x1d6fc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAF58u, 0x1D6FBCu, 0x1D6FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6FC4u;
label_1d6fc4:
    // 0x1d6fc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d6fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d6fc8:
    // 0x1d6fc8: 0xc0761e2  jal         func_1D8788
label_1d6fcc:
    if (ctx->pc == 0x1D6FCCu) {
        ctx->pc = 0x1D6FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FC8u;
        // 0x1d6fcc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6FD0u;
        goto label_1d6fd0;
    }
    ctx->pc = 0x1D6FC8u;
    SET_GPR_U32(ctx, 31, 0x1D6FD0u);
    ctx->pc = 0x1D6FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6FC8u;
    // 0x1d6fcc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8788u, 0x1D6FC8u, 0x1D6FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6FD0u;
label_1d6fd0:
    // 0x1d6fd0: 0x26715a40  addiu       $s1, $s3, 0x5A40
    ctx->pc = 0x1d6fd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 23104));
label_1d6fd4:
    // 0x1d6fd4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x1d6fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1d6fd8:
    // 0x1d6fd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d6fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d6fdc:
    // 0x1d6fdc: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1d6fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1d6fe0:
    // 0x1d6fe0: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x1d6fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_1d6fe4:
    // 0x1d6fe4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1d6fe8:
    if (ctx->pc == 0x1D6FE8u) {
        ctx->pc = 0x1D6FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FE4u;
        // 0x1d6fe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6FECu;
        goto label_1d6fec;
    }
    ctx->pc = 0x1D6FE4u;
    {
        const bool branch_taken_0x1d6fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FE4u;
        // 0x1d6fe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6fe4) {
            ctx->pc = 0x1D6FF8u;
            goto label_1d6ff8;
        }
    }
    ctx->pc = 0x1D6FECu;
label_1d6fec:
    // 0x1d6fec: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x1d6fecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_1d6ff0:
    // 0x1d6ff0: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x1d6ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
label_1d6ff4:
    // 0x1d6ff4: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x1d6ff4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1d6ff8:
    // 0x1d6ff8: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
label_1d6ffc:
    if (ctx->pc == 0x1D6FFCu) {
        ctx->pc = 0x1D6FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FF8u;
        // 0x1d6ffc: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7000u;
        goto label_1d7000;
    }
    ctx->pc = 0x1D6FF8u;
    {
        const bool branch_taken_0x1d6ff8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FF8u;
        // 0x1d6ffc: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6ff8) {
            ctx->pc = 0x1D7030u;
            goto label_1d7030;
        }
    }
    ctx->pc = 0x1D7000u;
label_1d7000:
    // 0x1d7000: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1d7000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1d7004:
    // 0x1d7004: 0x8c42c94c  lw          $v0, -0x36B4($v0)
    ctx->pc = 0x1d7004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953292)));
label_1d7008:
    // 0x1d7008: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1d700c:
    if (ctx->pc == 0x1D700Cu) {
        ctx->pc = 0x1D700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7008u;
        // 0x1d700c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7010u;
        goto label_1d7010;
    }
    ctx->pc = 0x1D7008u;
    {
        const bool branch_taken_0x1d7008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7008u;
        // 0x1d700c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7008) {
            ctx->pc = 0x1D7020u;
            goto label_1d7020;
        }
    }
    ctx->pc = 0x1D7010u;
label_1d7010:
    // 0x1d7010: 0xc065a66  jal         func_196998
label_1d7014:
    if (ctx->pc == 0x1D7014u) {
        ctx->pc = 0x1D7014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7010u;
        // 0x1d7014: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7018u;
        goto label_1d7018;
    }
    ctx->pc = 0x1D7010u;
    SET_GPR_U32(ctx, 31, 0x1D7018u);
    ctx->pc = 0x1D7014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7010u;
    // 0x1d7014: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196998u, 0x1D7010u, 0x1D7018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7018u;
label_1d7018:
    // 0x1d7018: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1d701c:
    if (ctx->pc == 0x1D701Cu) {
        ctx->pc = 0x1D701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7018u;
        // 0x1d701c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7020u;
        goto label_1d7020;
    }
    ctx->pc = 0x1D7018u;
    {
        const bool branch_taken_0x1d7018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7018u;
        // 0x1d701c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7018) {
            ctx->pc = 0x1D7098u;
            goto label_1d7098;
        }
    }
    ctx->pc = 0x1D7020u;
label_1d7020:
    // 0x1d7020: 0xc06f798  jal         func_1BDE60
label_1d7024:
    if (ctx->pc == 0x1D7024u) {
        ctx->pc = 0x1D7024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7020u;
        // 0x1d7024: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7028u;
        goto label_1d7028;
    }
    ctx->pc = 0x1D7020u;
    SET_GPR_U32(ctx, 31, 0x1D7028u);
    ctx->pc = 0x1D7024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7020u;
    // 0x1d7024: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDE60u, 0x1D7020u, 0x1D7028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7028u;
label_1d7028:
    // 0x1d7028: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1d702c:
    if (ctx->pc == 0x1D702Cu) {
        ctx->pc = 0x1D702Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7028u;
        // 0x1d702c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7030u;
        goto label_1d7030;
    }
    ctx->pc = 0x1D7028u;
    {
        const bool branch_taken_0x1d7028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D702Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7028u;
        // 0x1d702c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7028) {
            ctx->pc = 0x1D7098u;
            goto label_1d7098;
        }
    }
    ctx->pc = 0x1D7030u;
label_1d7030:
    // 0x1d7030: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
label_1d7034:
    if (ctx->pc == 0x1D7034u) {
        ctx->pc = 0x1D7034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7030u;
        // 0x1d7034: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7038u;
        goto label_1d7038;
    }
    ctx->pc = 0x1D7030u;
    {
        const bool branch_taken_0x1d7030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7030) {
            ctx->pc = 0x1D7034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7030u;
            // 0x1d7034: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7098u;
            goto label_1d7098;
        }
    }
    ctx->pc = 0x1D7038u;
label_1d7038:
    // 0x1d7038: 0xc065a66  jal         func_196998
label_1d703c:
    if (ctx->pc == 0x1D703Cu) {
        ctx->pc = 0x1D703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7038u;
        // 0x1d703c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7040u;
        goto label_1d7040;
    }
    ctx->pc = 0x1D7038u;
    SET_GPR_U32(ctx, 31, 0x1D7040u);
    ctx->pc = 0x1D703Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7038u;
    // 0x1d703c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196998u, 0x1D7038u, 0x1D7040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7040u;
label_1d7040:
    // 0x1d7040: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x1d7040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1d7044:
    // 0x1d7044: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1d7044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1d7048:
    // 0x1d7048: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1d7048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_1d704c:
    // 0x1d704c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1d704cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_1d7050:
    // 0x1d7050: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1d7050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1d7054:
    // 0x1d7054: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x1d7054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_1d7058:
    // 0x1d7058: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1d7058u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_1d705c:
    // 0x1d705c: 0x8c6600d4  lw          $a2, 0xD4($v1)
    ctx->pc = 0x1d705cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_1d7060:
    // 0x1d7060: 0x8c640044  lw          $a0, 0x44($v1)
    ctx->pc = 0x1d7060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_1d7064:
    // 0x1d7064: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1d7064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1d7068:
    // 0x1d7068: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x1d7068u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_1d706c:
    // 0x1d706c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1d706cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1d7070:
    // 0x1d7070: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1d7070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1d7074:
    // 0x1d7074: 0x24a53900  addiu       $a1, $a1, 0x3900
    ctx->pc = 0x1d7074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14592));
label_1d7078:
    // 0x1d7078: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d7078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1d707c:
    // 0x1d707c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d707cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d7080:
    // 0x1d7080: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1d7080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1d7084:
    // 0x1d7084: 0xc061e64  jal         func_187990
label_1d7088:
    if (ctx->pc == 0x1D7088u) {
        ctx->pc = 0x1D7088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7084u;
        // 0x1d7088: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D708Cu;
        goto label_1d708c;
    }
    ctx->pc = 0x1D7084u;
    SET_GPR_U32(ctx, 31, 0x1D708Cu);
    ctx->pc = 0x1D7088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7084u;
    // 0x1d7088: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187990u, 0x1D7084u, 0x1D708Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D708Cu;
label_1d708c:
    // 0x1d708c: 0xc06ebd6  jal         func_1BAF58
label_1d7090:
    if (ctx->pc == 0x1D7090u) {
        ctx->pc = 0x1D7090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D708Cu;
        // 0x1d7090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7094u;
        goto label_1d7094;
    }
    ctx->pc = 0x1D708Cu;
    SET_GPR_U32(ctx, 31, 0x1D7094u);
    ctx->pc = 0x1D7090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D708Cu;
    // 0x1d7090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAF58u, 0x1D708Cu, 0x1D7094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7094u;
label_1d7094:
    // 0x1d7094: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d7094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d7098:
    // 0x1d7098: 0xc0761e2  jal         func_1D8788
label_1d709c:
    if (ctx->pc == 0x1D709Cu) {
        ctx->pc = 0x1D709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7098u;
        // 0x1d709c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D70A0u;
        goto label_1d70a0;
    }
    ctx->pc = 0x1D7098u;
    SET_GPR_U32(ctx, 31, 0x1D70A0u);
    ctx->pc = 0x1D709Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7098u;
    // 0x1d709c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8788u, 0x1D7098u, 0x1D70A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D70A0u;
label_1d70a0:
    // 0x1d70a0: 0x26715a40  addiu       $s1, $s3, 0x5A40
    ctx->pc = 0x1d70a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 23104));
label_1d70a4:
    // 0x1d70a4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1d70a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1d70a8:
    // 0x1d70a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d70a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d70ac:
    // 0x1d70ac: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1d70acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1d70b0:
    // 0x1d70b0: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x1d70b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_1d70b4:
    // 0x1d70b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1d70b8:
    if (ctx->pc == 0x1D70B8u) {
        ctx->pc = 0x1D70B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70B4u;
        // 0x1d70b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D70BCu;
        goto label_1d70bc;
    }
    ctx->pc = 0x1D70B4u;
    {
        const bool branch_taken_0x1d70b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D70B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70B4u;
        // 0x1d70b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70b4) {
            ctx->pc = 0x1D70C8u;
            goto label_1d70c8;
        }
    }
    ctx->pc = 0x1D70BCu;
label_1d70bc:
    // 0x1d70bc: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x1d70bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_1d70c0:
    // 0x1d70c0: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x1d70c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
label_1d70c4:
    // 0x1d70c4: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x1d70c4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1d70c8:
    // 0x1d70c8: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
label_1d70cc:
    if (ctx->pc == 0x1D70CCu) {
        ctx->pc = 0x1D70CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70C8u;
        // 0x1d70cc: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D70D0u;
        goto label_1d70d0;
    }
    ctx->pc = 0x1D70C8u;
    {
        const bool branch_taken_0x1d70c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D70CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70C8u;
        // 0x1d70cc: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70c8) {
            ctx->pc = 0x1D7100u;
            goto label_1d7100;
        }
    }
    ctx->pc = 0x1D70D0u;
label_1d70d0:
    // 0x1d70d0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1d70d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1d70d4:
    // 0x1d70d4: 0x8c42c90c  lw          $v0, -0x36F4($v0)
    ctx->pc = 0x1d70d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953228)));
label_1d70d8:
    // 0x1d70d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1d70dc:
    if (ctx->pc == 0x1D70DCu) {
        ctx->pc = 0x1D70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70D8u;
        // 0x1d70dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D70E0u;
        goto label_1d70e0;
    }
    ctx->pc = 0x1D70D8u;
    {
        const bool branch_taken_0x1d70d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70D8u;
        // 0x1d70dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70d8) {
            ctx->pc = 0x1D70F0u;
            goto label_1d70f0;
        }
    }
    ctx->pc = 0x1D70E0u;
label_1d70e0:
    // 0x1d70e0: 0xc064fec  jal         func_193FB0
label_1d70e4:
    if (ctx->pc == 0x1D70E4u) {
        ctx->pc = 0x1D70E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70E0u;
        // 0x1d70e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D70E8u;
        goto label_1d70e8;
    }
    ctx->pc = 0x1D70E0u;
    SET_GPR_U32(ctx, 31, 0x1D70E8u);
    ctx->pc = 0x1D70E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D70E0u;
    // 0x1d70e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193FB0u, 0x1D70E0u, 0x1D70E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D70E8u;
label_1d70e8:
    // 0x1d70e8: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1d70ec:
    if (ctx->pc == 0x1D70ECu) {
        ctx->pc = 0x1D70ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70E8u;
        // 0x1d70ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D70F0u;
        goto label_1d70f0;
    }
    ctx->pc = 0x1D70E8u;
    {
        const bool branch_taken_0x1d70e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D70ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70E8u;
        // 0x1d70ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70e8) {
            ctx->pc = 0x1D7168u;
            goto label_1d7168;
        }
    }
    ctx->pc = 0x1D70F0u;
label_1d70f0:
    // 0x1d70f0: 0xc06f798  jal         func_1BDE60
label_1d70f4:
    if (ctx->pc == 0x1D70F4u) {
        ctx->pc = 0x1D70F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70F0u;
        // 0x1d70f4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D70F8u;
        goto label_1d70f8;
    }
    ctx->pc = 0x1D70F0u;
    SET_GPR_U32(ctx, 31, 0x1D70F8u);
    ctx->pc = 0x1D70F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D70F0u;
    // 0x1d70f4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDE60u, 0x1D70F0u, 0x1D70F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D70F8u;
label_1d70f8:
    // 0x1d70f8: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1d70fc:
    if (ctx->pc == 0x1D70FCu) {
        ctx->pc = 0x1D70FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70F8u;
        // 0x1d70fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7100u;
        goto label_1d7100;
    }
    ctx->pc = 0x1D70F8u;
    {
        const bool branch_taken_0x1d70f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D70FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70F8u;
        // 0x1d70fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70f8) {
            ctx->pc = 0x1D7168u;
            goto label_1d7168;
        }
    }
    ctx->pc = 0x1D7100u;
label_1d7100:
    // 0x1d7100: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
label_1d7104:
    if (ctx->pc == 0x1D7104u) {
        ctx->pc = 0x1D7104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7100u;
        // 0x1d7104: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7108u;
        goto label_1d7108;
    }
    ctx->pc = 0x1D7100u;
    {
        const bool branch_taken_0x1d7100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7100) {
            ctx->pc = 0x1D7104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7100u;
            // 0x1d7104: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7168u;
            goto label_1d7168;
        }
    }
    ctx->pc = 0x1D7108u;
label_1d7108:
    // 0x1d7108: 0xc064fec  jal         func_193FB0
label_1d710c:
    if (ctx->pc == 0x1D710Cu) {
        ctx->pc = 0x1D710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7108u;
        // 0x1d710c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7110u;
        goto label_1d7110;
    }
    ctx->pc = 0x1D7108u;
    SET_GPR_U32(ctx, 31, 0x1D7110u);
    ctx->pc = 0x1D710Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7108u;
    // 0x1d710c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193FB0u, 0x1D7108u, 0x1D7110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7110u;
label_1d7110:
    // 0x1d7110: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1d7110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1d7114:
    // 0x1d7114: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1d7114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1d7118:
    // 0x1d7118: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1d7118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_1d711c:
    // 0x1d711c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1d711cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_1d7120:
    // 0x1d7120: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1d7120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1d7124:
    // 0x1d7124: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x1d7124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_1d7128:
    // 0x1d7128: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1d7128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_1d712c:
    // 0x1d712c: 0x8c6600d4  lw          $a2, 0xD4($v1)
    ctx->pc = 0x1d712cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_1d7130:
    // 0x1d7130: 0x8c640044  lw          $a0, 0x44($v1)
    ctx->pc = 0x1d7130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_1d7134:
    // 0x1d7134: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1d7134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1d7138:
    // 0x1d7138: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x1d7138u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_1d713c:
    // 0x1d713c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1d713cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1d7140:
    // 0x1d7140: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1d7140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1d7144:
    // 0x1d7144: 0x24a53650  addiu       $a1, $a1, 0x3650
    ctx->pc = 0x1d7144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13904));
label_1d7148:
    // 0x1d7148: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d7148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1d714c:
    // 0x1d714c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d714cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d7150:
    // 0x1d7150: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1d7150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1d7154:
    // 0x1d7154: 0xc061e64  jal         func_187990
label_1d7158:
    if (ctx->pc == 0x1D7158u) {
        ctx->pc = 0x1D7158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7154u;
        // 0x1d7158: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D715Cu;
        goto label_1d715c;
    }
    ctx->pc = 0x1D7154u;
    SET_GPR_U32(ctx, 31, 0x1D715Cu);
    ctx->pc = 0x1D7158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7154u;
    // 0x1d7158: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187990u, 0x1D7154u, 0x1D715Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D715Cu;
label_1d715c:
    // 0x1d715c: 0xc06ebd6  jal         func_1BAF58
label_1d7160:
    if (ctx->pc == 0x1D7160u) {
        ctx->pc = 0x1D7160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D715Cu;
        // 0x1d7160: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7164u;
        goto label_1d7164;
    }
    ctx->pc = 0x1D715Cu;
    SET_GPR_U32(ctx, 31, 0x1D7164u);
    ctx->pc = 0x1D7160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D715Cu;
    // 0x1d7160: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAF58u, 0x1D715Cu, 0x1D7164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7164u;
label_1d7164:
    // 0x1d7164: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d7164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d7168:
    // 0x1d7168: 0xc0761e2  jal         func_1D8788
label_1d716c:
    if (ctx->pc == 0x1D716Cu) {
        ctx->pc = 0x1D716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7168u;
        // 0x1d716c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7170u;
        goto label_1d7170;
    }
    ctx->pc = 0x1D7168u;
    SET_GPR_U32(ctx, 31, 0x1D7170u);
    ctx->pc = 0x1D716Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7168u;
    // 0x1d716c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8788u, 0x1D7168u, 0x1D7170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7170u;
label_1d7170:
    // 0x1d7170: 0x26715a40  addiu       $s1, $s3, 0x5A40
    ctx->pc = 0x1d7170u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 23104));
label_1d7174:
    // 0x1d7174: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x1d7174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_1d7178:
    // 0x1d7178: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d7178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d717c:
    // 0x1d717c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1d717cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1d7180:
    // 0x1d7180: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x1d7180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_1d7184:
    // 0x1d7184: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1d7188:
    if (ctx->pc == 0x1D7188u) {
        ctx->pc = 0x1D7188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7184u;
        // 0x1d7188: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D718Cu;
        goto label_1d718c;
    }
    ctx->pc = 0x1D7184u;
    {
        const bool branch_taken_0x1d7184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7184u;
        // 0x1d7188: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7184) {
            ctx->pc = 0x1D7198u;
            goto label_1d7198;
        }
    }
    ctx->pc = 0x1D718Cu;
label_1d718c:
    // 0x1d718c: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x1d718cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_1d7190:
    // 0x1d7190: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x1d7190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
label_1d7194:
    // 0x1d7194: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x1d7194u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1d7198:
    // 0x1d7198: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
label_1d719c:
    if (ctx->pc == 0x1D719Cu) {
        ctx->pc = 0x1D719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7198u;
        // 0x1d719c: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71A0u;
        goto label_1d71a0;
    }
    ctx->pc = 0x1D7198u;
    {
        const bool branch_taken_0x1d7198 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7198u;
        // 0x1d719c: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7198) {
            ctx->pc = 0x1D71D0u;
            goto label_1d71d0;
        }
    }
    ctx->pc = 0x1D71A0u;
label_1d71a0:
    // 0x1d71a0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1d71a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1d71a4:
    // 0x1d71a4: 0x8c42c9b0  lw          $v0, -0x3650($v0)
    ctx->pc = 0x1d71a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953392)));
label_1d71a8:
    // 0x1d71a8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1d71ac:
    if (ctx->pc == 0x1D71ACu) {
        ctx->pc = 0x1D71ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71A8u;
        // 0x1d71ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71B0u;
        goto label_1d71b0;
    }
    ctx->pc = 0x1D71A8u;
    {
        const bool branch_taken_0x1d71a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D71ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71A8u;
        // 0x1d71ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d71a8) {
            ctx->pc = 0x1D71C0u;
            goto label_1d71c0;
        }
    }
    ctx->pc = 0x1D71B0u;
label_1d71b0:
    // 0x1d71b0: 0xc066f8a  jal         func_19BE28
label_1d71b4:
    if (ctx->pc == 0x1D71B4u) {
        ctx->pc = 0x1D71B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71B0u;
        // 0x1d71b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71B8u;
        goto label_1d71b8;
    }
    ctx->pc = 0x1D71B0u;
    SET_GPR_U32(ctx, 31, 0x1D71B8u);
    ctx->pc = 0x1D71B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D71B0u;
    // 0x1d71b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BE28u, 0x1D71B0u, 0x1D71B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D71B8u;
label_1d71b8:
    // 0x1d71b8: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1d71bc:
    if (ctx->pc == 0x1D71BCu) {
        ctx->pc = 0x1D71BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71B8u;
        // 0x1d71bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71C0u;
        goto label_1d71c0;
    }
    ctx->pc = 0x1D71B8u;
    {
        const bool branch_taken_0x1d71b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D71BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71B8u;
        // 0x1d71bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d71b8) {
            ctx->pc = 0x1D7238u;
            goto label_1d7238;
        }
    }
    ctx->pc = 0x1D71C0u;
label_1d71c0:
    // 0x1d71c0: 0xc06f798  jal         func_1BDE60
label_1d71c4:
    if (ctx->pc == 0x1D71C4u) {
        ctx->pc = 0x1D71C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71C0u;
        // 0x1d71c4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71C8u;
        goto label_1d71c8;
    }
    ctx->pc = 0x1D71C0u;
    SET_GPR_U32(ctx, 31, 0x1D71C8u);
    ctx->pc = 0x1D71C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D71C0u;
    // 0x1d71c4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDE60u, 0x1D71C0u, 0x1D71C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D71C8u;
label_1d71c8:
    // 0x1d71c8: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1d71cc:
    if (ctx->pc == 0x1D71CCu) {
        ctx->pc = 0x1D71CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71C8u;
        // 0x1d71cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71D0u;
        goto label_1d71d0;
    }
    ctx->pc = 0x1D71C8u;
    {
        const bool branch_taken_0x1d71c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D71CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71C8u;
        // 0x1d71cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d71c8) {
            ctx->pc = 0x1D7238u;
            goto label_1d7238;
        }
    }
    ctx->pc = 0x1D71D0u;
label_1d71d0:
    // 0x1d71d0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_1d71d4:
    if (ctx->pc == 0x1D71D4u) {
        ctx->pc = 0x1D71D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71D0u;
        // 0x1d71d4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71D8u;
        goto label_1d71d8;
    }
    ctx->pc = 0x1D71D0u;
    {
        const bool branch_taken_0x1d71d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D71D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71D0u;
        // 0x1d71d4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d71d0) {
            ctx->pc = 0x1D7238u;
            goto label_1d7238;
        }
    }
    ctx->pc = 0x1D71D8u;
label_1d71d8:
    // 0x1d71d8: 0xc066f8a  jal         func_19BE28
label_1d71dc:
    if (ctx->pc == 0x1D71DCu) {
        ctx->pc = 0x1D71DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71D8u;
        // 0x1d71dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71E0u;
        goto label_1d71e0;
    }
    ctx->pc = 0x1D71D8u;
    SET_GPR_U32(ctx, 31, 0x1D71E0u);
    ctx->pc = 0x1D71DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D71D8u;
    // 0x1d71dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BE28u, 0x1D71D8u, 0x1D71E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D71E0u;
label_1d71e0:
    // 0x1d71e0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x1d71e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_1d71e4:
    // 0x1d71e4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1d71e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1d71e8:
    // 0x1d71e8: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1d71e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_1d71ec:
    // 0x1d71ec: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1d71ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_1d71f0:
    // 0x1d71f0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1d71f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1d71f4:
    // 0x1d71f4: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x1d71f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_1d71f8:
    // 0x1d71f8: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1d71f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_1d71fc:
    // 0x1d71fc: 0x8c6600d4  lw          $a2, 0xD4($v1)
    ctx->pc = 0x1d71fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_1d7200:
    // 0x1d7200: 0x8c640044  lw          $a0, 0x44($v1)
    ctx->pc = 0x1d7200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_1d7204:
    // 0x1d7204: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1d7204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1d7208:
    // 0x1d7208: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x1d7208u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_1d720c:
    // 0x1d720c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1d720cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1d7210:
    // 0x1d7210: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1d7210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1d7214:
    // 0x1d7214: 0x24a53ad0  addiu       $a1, $a1, 0x3AD0
    ctx->pc = 0x1d7214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15056));
label_1d7218:
    // 0x1d7218: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d7218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1d721c:
    // 0x1d721c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d721cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d7220:
    // 0x1d7220: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1d7220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1d7224:
    // 0x1d7224: 0xc061e64  jal         func_187990
label_1d7228:
    if (ctx->pc == 0x1D7228u) {
        ctx->pc = 0x1D7228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7224u;
        // 0x1d7228: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D722Cu;
        goto label_1d722c;
    }
    ctx->pc = 0x1D7224u;
    SET_GPR_U32(ctx, 31, 0x1D722Cu);
    ctx->pc = 0x1D7228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7224u;
    // 0x1d7228: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187990u, 0x1D7224u, 0x1D722Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D722Cu;
label_1d722c:
    // 0x1d722c: 0xc06ebd6  jal         func_1BAF58
label_1d7230:
    if (ctx->pc == 0x1D7230u) {
        ctx->pc = 0x1D7230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D722Cu;
        // 0x1d7230: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7234u;
        goto label_1d7234;
    }
    ctx->pc = 0x1D722Cu;
    SET_GPR_U32(ctx, 31, 0x1D7234u);
    ctx->pc = 0x1D7230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D722Cu;
    // 0x1d7230: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAF58u, 0x1D722Cu, 0x1D7234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7234u;
label_1d7234:
    // 0x1d7234: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1d7234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1d7238:
    // 0x1d7238: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1d7238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1d723c:
    // 0x1d723c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d723cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d7240:
    // 0x1d7240: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1d7240u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1d7244:
    // 0x1d7244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d7244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d7248:
    // 0x1d7248: 0x3e00008  jr          $ra
label_1d724c:
    if (ctx->pc == 0x1D724Cu) {
        ctx->pc = 0x1D724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7248u;
        // 0x1d724c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7250u;
        goto label_fallthrough_0x1d7248;
    }
    ctx->pc = 0x1D7248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7248u;
        // 0x1d724c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1d7248:
    ctx->pc = 0x1D7250u;
}
