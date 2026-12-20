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

// Function: func_00171A88
// Address: 0x171a88 - 0x172230
void func_00171A88_0x171a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00171A88_0x171a88");
#endif

    switch (ctx->pc) {
        case 0x171a88u: goto label_171a88;
        case 0x171a8cu: goto label_171a8c;
        case 0x171a90u: goto label_171a90;
        case 0x171a94u: goto label_171a94;
        case 0x171a98u: goto label_171a98;
        case 0x171a9cu: goto label_171a9c;
        case 0x171aa0u: goto label_171aa0;
        case 0x171aa4u: goto label_171aa4;
        case 0x171aa8u: goto label_171aa8;
        case 0x171aacu: goto label_171aac;
        case 0x171ab0u: goto label_171ab0;
        case 0x171ab4u: goto label_171ab4;
        case 0x171ab8u: goto label_171ab8;
        case 0x171abcu: goto label_171abc;
        case 0x171ac0u: goto label_171ac0;
        case 0x171ac4u: goto label_171ac4;
        case 0x171ac8u: goto label_171ac8;
        case 0x171accu: goto label_171acc;
        case 0x171ad0u: goto label_171ad0;
        case 0x171ad4u: goto label_171ad4;
        case 0x171ad8u: goto label_171ad8;
        case 0x171adcu: goto label_171adc;
        case 0x171ae0u: goto label_171ae0;
        case 0x171ae4u: goto label_171ae4;
        case 0x171ae8u: goto label_171ae8;
        case 0x171aecu: goto label_171aec;
        case 0x171af0u: goto label_171af0;
        case 0x171af4u: goto label_171af4;
        case 0x171af8u: goto label_171af8;
        case 0x171afcu: goto label_171afc;
        case 0x171b00u: goto label_171b00;
        case 0x171b04u: goto label_171b04;
        case 0x171b08u: goto label_171b08;
        case 0x171b0cu: goto label_171b0c;
        case 0x171b10u: goto label_171b10;
        case 0x171b14u: goto label_171b14;
        case 0x171b18u: goto label_171b18;
        case 0x171b1cu: goto label_171b1c;
        case 0x171b20u: goto label_171b20;
        case 0x171b24u: goto label_171b24;
        case 0x171b28u: goto label_171b28;
        case 0x171b2cu: goto label_171b2c;
        case 0x171b30u: goto label_171b30;
        case 0x171b34u: goto label_171b34;
        case 0x171b38u: goto label_171b38;
        case 0x171b3cu: goto label_171b3c;
        case 0x171b40u: goto label_171b40;
        case 0x171b44u: goto label_171b44;
        case 0x171b48u: goto label_171b48;
        case 0x171b4cu: goto label_171b4c;
        case 0x171b50u: goto label_171b50;
        case 0x171b54u: goto label_171b54;
        case 0x171b58u: goto label_171b58;
        case 0x171b5cu: goto label_171b5c;
        case 0x171b60u: goto label_171b60;
        case 0x171b64u: goto label_171b64;
        case 0x171b68u: goto label_171b68;
        case 0x171b6cu: goto label_171b6c;
        case 0x171b70u: goto label_171b70;
        case 0x171b74u: goto label_171b74;
        case 0x171b78u: goto label_171b78;
        case 0x171b7cu: goto label_171b7c;
        case 0x171b80u: goto label_171b80;
        case 0x171b84u: goto label_171b84;
        case 0x171b88u: goto label_171b88;
        case 0x171b8cu: goto label_171b8c;
        case 0x171b90u: goto label_171b90;
        case 0x171b94u: goto label_171b94;
        case 0x171b98u: goto label_171b98;
        case 0x171b9cu: goto label_171b9c;
        case 0x171ba0u: goto label_171ba0;
        case 0x171ba4u: goto label_171ba4;
        case 0x171ba8u: goto label_171ba8;
        case 0x171bacu: goto label_171bac;
        case 0x171bb0u: goto label_171bb0;
        case 0x171bb4u: goto label_171bb4;
        case 0x171bb8u: goto label_171bb8;
        case 0x171bbcu: goto label_171bbc;
        case 0x171bc0u: goto label_171bc0;
        case 0x171bc4u: goto label_171bc4;
        case 0x171bc8u: goto label_171bc8;
        case 0x171bccu: goto label_171bcc;
        case 0x171bd0u: goto label_171bd0;
        case 0x171bd4u: goto label_171bd4;
        case 0x171bd8u: goto label_171bd8;
        case 0x171bdcu: goto label_171bdc;
        case 0x171be0u: goto label_171be0;
        case 0x171be4u: goto label_171be4;
        case 0x171be8u: goto label_171be8;
        case 0x171becu: goto label_171bec;
        case 0x171bf0u: goto label_171bf0;
        case 0x171bf4u: goto label_171bf4;
        case 0x171bf8u: goto label_171bf8;
        case 0x171bfcu: goto label_171bfc;
        case 0x171c00u: goto label_171c00;
        case 0x171c04u: goto label_171c04;
        case 0x171c08u: goto label_171c08;
        case 0x171c0cu: goto label_171c0c;
        case 0x171c10u: goto label_171c10;
        case 0x171c14u: goto label_171c14;
        case 0x171c18u: goto label_171c18;
        case 0x171c1cu: goto label_171c1c;
        case 0x171c20u: goto label_171c20;
        case 0x171c24u: goto label_171c24;
        case 0x171c28u: goto label_171c28;
        case 0x171c2cu: goto label_171c2c;
        case 0x171c30u: goto label_171c30;
        case 0x171c34u: goto label_171c34;
        case 0x171c38u: goto label_171c38;
        case 0x171c3cu: goto label_171c3c;
        case 0x171c40u: goto label_171c40;
        case 0x171c44u: goto label_171c44;
        case 0x171c48u: goto label_171c48;
        case 0x171c4cu: goto label_171c4c;
        case 0x171c50u: goto label_171c50;
        case 0x171c54u: goto label_171c54;
        case 0x171c58u: goto label_171c58;
        case 0x171c5cu: goto label_171c5c;
        case 0x171c60u: goto label_171c60;
        case 0x171c64u: goto label_171c64;
        case 0x171c68u: goto label_171c68;
        case 0x171c6cu: goto label_171c6c;
        case 0x171c70u: goto label_171c70;
        case 0x171c74u: goto label_171c74;
        case 0x171c78u: goto label_171c78;
        case 0x171c7cu: goto label_171c7c;
        case 0x171c80u: goto label_171c80;
        case 0x171c84u: goto label_171c84;
        case 0x171c88u: goto label_171c88;
        case 0x171c8cu: goto label_171c8c;
        case 0x171c90u: goto label_171c90;
        case 0x171c94u: goto label_171c94;
        case 0x171c98u: goto label_171c98;
        case 0x171c9cu: goto label_171c9c;
        case 0x171ca0u: goto label_171ca0;
        case 0x171ca4u: goto label_171ca4;
        case 0x171ca8u: goto label_171ca8;
        case 0x171cacu: goto label_171cac;
        case 0x171cb0u: goto label_171cb0;
        case 0x171cb4u: goto label_171cb4;
        case 0x171cb8u: goto label_171cb8;
        case 0x171cbcu: goto label_171cbc;
        case 0x171cc0u: goto label_171cc0;
        case 0x171cc4u: goto label_171cc4;
        case 0x171cc8u: goto label_171cc8;
        case 0x171cccu: goto label_171ccc;
        case 0x171cd0u: goto label_171cd0;
        case 0x171cd4u: goto label_171cd4;
        case 0x171cd8u: goto label_171cd8;
        case 0x171cdcu: goto label_171cdc;
        case 0x171ce0u: goto label_171ce0;
        case 0x171ce4u: goto label_171ce4;
        case 0x171ce8u: goto label_171ce8;
        case 0x171cecu: goto label_171cec;
        case 0x171cf0u: goto label_171cf0;
        case 0x171cf4u: goto label_171cf4;
        case 0x171cf8u: goto label_171cf8;
        case 0x171cfcu: goto label_171cfc;
        case 0x171d00u: goto label_171d00;
        case 0x171d04u: goto label_171d04;
        case 0x171d08u: goto label_171d08;
        case 0x171d0cu: goto label_171d0c;
        case 0x171d10u: goto label_171d10;
        case 0x171d14u: goto label_171d14;
        case 0x171d18u: goto label_171d18;
        case 0x171d1cu: goto label_171d1c;
        case 0x171d20u: goto label_171d20;
        case 0x171d24u: goto label_171d24;
        case 0x171d28u: goto label_171d28;
        case 0x171d2cu: goto label_171d2c;
        case 0x171d30u: goto label_171d30;
        case 0x171d34u: goto label_171d34;
        case 0x171d38u: goto label_171d38;
        case 0x171d3cu: goto label_171d3c;
        case 0x171d40u: goto label_171d40;
        case 0x171d44u: goto label_171d44;
        case 0x171d48u: goto label_171d48;
        case 0x171d4cu: goto label_171d4c;
        case 0x171d50u: goto label_171d50;
        case 0x171d54u: goto label_171d54;
        case 0x171d58u: goto label_171d58;
        case 0x171d5cu: goto label_171d5c;
        case 0x171d60u: goto label_171d60;
        case 0x171d64u: goto label_171d64;
        case 0x171d68u: goto label_171d68;
        case 0x171d6cu: goto label_171d6c;
        case 0x171d70u: goto label_171d70;
        case 0x171d74u: goto label_171d74;
        case 0x171d78u: goto label_171d78;
        case 0x171d7cu: goto label_171d7c;
        case 0x171d80u: goto label_171d80;
        case 0x171d84u: goto label_171d84;
        case 0x171d88u: goto label_171d88;
        case 0x171d8cu: goto label_171d8c;
        case 0x171d90u: goto label_171d90;
        case 0x171d94u: goto label_171d94;
        case 0x171d98u: goto label_171d98;
        case 0x171d9cu: goto label_171d9c;
        case 0x171da0u: goto label_171da0;
        case 0x171da4u: goto label_171da4;
        case 0x171da8u: goto label_171da8;
        case 0x171dacu: goto label_171dac;
        case 0x171db0u: goto label_171db0;
        case 0x171db4u: goto label_171db4;
        case 0x171db8u: goto label_171db8;
        case 0x171dbcu: goto label_171dbc;
        case 0x171dc0u: goto label_171dc0;
        case 0x171dc4u: goto label_171dc4;
        case 0x171dc8u: goto label_171dc8;
        case 0x171dccu: goto label_171dcc;
        case 0x171dd0u: goto label_171dd0;
        case 0x171dd4u: goto label_171dd4;
        case 0x171dd8u: goto label_171dd8;
        case 0x171ddcu: goto label_171ddc;
        case 0x171de0u: goto label_171de0;
        case 0x171de4u: goto label_171de4;
        case 0x171de8u: goto label_171de8;
        case 0x171decu: goto label_171dec;
        case 0x171df0u: goto label_171df0;
        case 0x171df4u: goto label_171df4;
        case 0x171df8u: goto label_171df8;
        case 0x171dfcu: goto label_171dfc;
        case 0x171e00u: goto label_171e00;
        case 0x171e04u: goto label_171e04;
        case 0x171e08u: goto label_171e08;
        case 0x171e0cu: goto label_171e0c;
        case 0x171e10u: goto label_171e10;
        case 0x171e14u: goto label_171e14;
        case 0x171e18u: goto label_171e18;
        case 0x171e1cu: goto label_171e1c;
        case 0x171e20u: goto label_171e20;
        case 0x171e24u: goto label_171e24;
        case 0x171e28u: goto label_171e28;
        case 0x171e2cu: goto label_171e2c;
        case 0x171e30u: goto label_171e30;
        case 0x171e34u: goto label_171e34;
        case 0x171e38u: goto label_171e38;
        case 0x171e3cu: goto label_171e3c;
        case 0x171e40u: goto label_171e40;
        case 0x171e44u: goto label_171e44;
        case 0x171e48u: goto label_171e48;
        case 0x171e4cu: goto label_171e4c;
        case 0x171e50u: goto label_171e50;
        case 0x171e54u: goto label_171e54;
        case 0x171e58u: goto label_171e58;
        case 0x171e5cu: goto label_171e5c;
        case 0x171e60u: goto label_171e60;
        case 0x171e64u: goto label_171e64;
        case 0x171e68u: goto label_171e68;
        case 0x171e6cu: goto label_171e6c;
        case 0x171e70u: goto label_171e70;
        case 0x171e74u: goto label_171e74;
        case 0x171e78u: goto label_171e78;
        case 0x171e7cu: goto label_171e7c;
        case 0x171e80u: goto label_171e80;
        case 0x171e84u: goto label_171e84;
        case 0x171e88u: goto label_171e88;
        case 0x171e8cu: goto label_171e8c;
        case 0x171e90u: goto label_171e90;
        case 0x171e94u: goto label_171e94;
        case 0x171e98u: goto label_171e98;
        case 0x171e9cu: goto label_171e9c;
        case 0x171ea0u: goto label_171ea0;
        case 0x171ea4u: goto label_171ea4;
        case 0x171ea8u: goto label_171ea8;
        case 0x171eacu: goto label_171eac;
        case 0x171eb0u: goto label_171eb0;
        case 0x171eb4u: goto label_171eb4;
        case 0x171eb8u: goto label_171eb8;
        case 0x171ebcu: goto label_171ebc;
        case 0x171ec0u: goto label_171ec0;
        case 0x171ec4u: goto label_171ec4;
        case 0x171ec8u: goto label_171ec8;
        case 0x171eccu: goto label_171ecc;
        case 0x171ed0u: goto label_171ed0;
        case 0x171ed4u: goto label_171ed4;
        case 0x171ed8u: goto label_171ed8;
        case 0x171edcu: goto label_171edc;
        case 0x171ee0u: goto label_171ee0;
        case 0x171ee4u: goto label_171ee4;
        case 0x171ee8u: goto label_171ee8;
        case 0x171eecu: goto label_171eec;
        case 0x171ef0u: goto label_171ef0;
        case 0x171ef4u: goto label_171ef4;
        case 0x171ef8u: goto label_171ef8;
        case 0x171efcu: goto label_171efc;
        case 0x171f00u: goto label_171f00;
        case 0x171f04u: goto label_171f04;
        case 0x171f08u: goto label_171f08;
        case 0x171f0cu: goto label_171f0c;
        case 0x171f10u: goto label_171f10;
        case 0x171f14u: goto label_171f14;
        case 0x171f18u: goto label_171f18;
        case 0x171f1cu: goto label_171f1c;
        case 0x171f20u: goto label_171f20;
        case 0x171f24u: goto label_171f24;
        case 0x171f28u: goto label_171f28;
        case 0x171f2cu: goto label_171f2c;
        case 0x171f30u: goto label_171f30;
        case 0x171f34u: goto label_171f34;
        case 0x171f38u: goto label_171f38;
        case 0x171f3cu: goto label_171f3c;
        case 0x171f40u: goto label_171f40;
        case 0x171f44u: goto label_171f44;
        case 0x171f48u: goto label_171f48;
        case 0x171f4cu: goto label_171f4c;
        case 0x171f50u: goto label_171f50;
        case 0x171f54u: goto label_171f54;
        case 0x171f58u: goto label_171f58;
        case 0x171f5cu: goto label_171f5c;
        case 0x171f60u: goto label_171f60;
        case 0x171f64u: goto label_171f64;
        case 0x171f68u: goto label_171f68;
        case 0x171f6cu: goto label_171f6c;
        case 0x171f70u: goto label_171f70;
        case 0x171f74u: goto label_171f74;
        case 0x171f78u: goto label_171f78;
        case 0x171f7cu: goto label_171f7c;
        case 0x171f80u: goto label_171f80;
        case 0x171f84u: goto label_171f84;
        case 0x171f88u: goto label_171f88;
        case 0x171f8cu: goto label_171f8c;
        case 0x171f90u: goto label_171f90;
        case 0x171f94u: goto label_171f94;
        case 0x171f98u: goto label_171f98;
        case 0x171f9cu: goto label_171f9c;
        case 0x171fa0u: goto label_171fa0;
        case 0x171fa4u: goto label_171fa4;
        case 0x171fa8u: goto label_171fa8;
        case 0x171facu: goto label_171fac;
        case 0x171fb0u: goto label_171fb0;
        case 0x171fb4u: goto label_171fb4;
        case 0x171fb8u: goto label_171fb8;
        case 0x171fbcu: goto label_171fbc;
        case 0x171fc0u: goto label_171fc0;
        case 0x171fc4u: goto label_171fc4;
        case 0x171fc8u: goto label_171fc8;
        case 0x171fccu: goto label_171fcc;
        case 0x171fd0u: goto label_171fd0;
        case 0x171fd4u: goto label_171fd4;
        case 0x171fd8u: goto label_171fd8;
        case 0x171fdcu: goto label_171fdc;
        case 0x171fe0u: goto label_171fe0;
        case 0x171fe4u: goto label_171fe4;
        case 0x171fe8u: goto label_171fe8;
        case 0x171fecu: goto label_171fec;
        case 0x171ff0u: goto label_171ff0;
        case 0x171ff4u: goto label_171ff4;
        case 0x171ff8u: goto label_171ff8;
        case 0x171ffcu: goto label_171ffc;
        case 0x172000u: goto label_172000;
        case 0x172004u: goto label_172004;
        case 0x172008u: goto label_172008;
        case 0x17200cu: goto label_17200c;
        case 0x172010u: goto label_172010;
        case 0x172014u: goto label_172014;
        case 0x172018u: goto label_172018;
        case 0x17201cu: goto label_17201c;
        case 0x172020u: goto label_172020;
        case 0x172024u: goto label_172024;
        case 0x172028u: goto label_172028;
        case 0x17202cu: goto label_17202c;
        case 0x172030u: goto label_172030;
        case 0x172034u: goto label_172034;
        case 0x172038u: goto label_172038;
        case 0x17203cu: goto label_17203c;
        case 0x172040u: goto label_172040;
        case 0x172044u: goto label_172044;
        case 0x172048u: goto label_172048;
        case 0x17204cu: goto label_17204c;
        case 0x172050u: goto label_172050;
        case 0x172054u: goto label_172054;
        case 0x172058u: goto label_172058;
        case 0x17205cu: goto label_17205c;
        case 0x172060u: goto label_172060;
        case 0x172064u: goto label_172064;
        case 0x172068u: goto label_172068;
        case 0x17206cu: goto label_17206c;
        case 0x172070u: goto label_172070;
        case 0x172074u: goto label_172074;
        case 0x172078u: goto label_172078;
        case 0x17207cu: goto label_17207c;
        case 0x172080u: goto label_172080;
        case 0x172084u: goto label_172084;
        case 0x172088u: goto label_172088;
        case 0x17208cu: goto label_17208c;
        case 0x172090u: goto label_172090;
        case 0x172094u: goto label_172094;
        case 0x172098u: goto label_172098;
        case 0x17209cu: goto label_17209c;
        case 0x1720a0u: goto label_1720a0;
        case 0x1720a4u: goto label_1720a4;
        case 0x1720a8u: goto label_1720a8;
        case 0x1720acu: goto label_1720ac;
        case 0x1720b0u: goto label_1720b0;
        case 0x1720b4u: goto label_1720b4;
        case 0x1720b8u: goto label_1720b8;
        case 0x1720bcu: goto label_1720bc;
        case 0x1720c0u: goto label_1720c0;
        case 0x1720c4u: goto label_1720c4;
        case 0x1720c8u: goto label_1720c8;
        case 0x1720ccu: goto label_1720cc;
        case 0x1720d0u: goto label_1720d0;
        case 0x1720d4u: goto label_1720d4;
        case 0x1720d8u: goto label_1720d8;
        case 0x1720dcu: goto label_1720dc;
        case 0x1720e0u: goto label_1720e0;
        case 0x1720e4u: goto label_1720e4;
        case 0x1720e8u: goto label_1720e8;
        case 0x1720ecu: goto label_1720ec;
        case 0x1720f0u: goto label_1720f0;
        case 0x1720f4u: goto label_1720f4;
        case 0x1720f8u: goto label_1720f8;
        case 0x1720fcu: goto label_1720fc;
        case 0x172100u: goto label_172100;
        case 0x172104u: goto label_172104;
        case 0x172108u: goto label_172108;
        case 0x17210cu: goto label_17210c;
        case 0x172110u: goto label_172110;
        case 0x172114u: goto label_172114;
        case 0x172118u: goto label_172118;
        case 0x17211cu: goto label_17211c;
        case 0x172120u: goto label_172120;
        case 0x172124u: goto label_172124;
        case 0x172128u: goto label_172128;
        case 0x17212cu: goto label_17212c;
        case 0x172130u: goto label_172130;
        case 0x172134u: goto label_172134;
        case 0x172138u: goto label_172138;
        case 0x17213cu: goto label_17213c;
        case 0x172140u: goto label_172140;
        case 0x172144u: goto label_172144;
        case 0x172148u: goto label_172148;
        case 0x17214cu: goto label_17214c;
        case 0x172150u: goto label_172150;
        case 0x172154u: goto label_172154;
        case 0x172158u: goto label_172158;
        case 0x17215cu: goto label_17215c;
        case 0x172160u: goto label_172160;
        case 0x172164u: goto label_172164;
        case 0x172168u: goto label_172168;
        case 0x17216cu: goto label_17216c;
        case 0x172170u: goto label_172170;
        case 0x172174u: goto label_172174;
        case 0x172178u: goto label_172178;
        case 0x17217cu: goto label_17217c;
        case 0x172180u: goto label_172180;
        case 0x172184u: goto label_172184;
        case 0x172188u: goto label_172188;
        case 0x17218cu: goto label_17218c;
        case 0x172190u: goto label_172190;
        case 0x172194u: goto label_172194;
        case 0x172198u: goto label_172198;
        case 0x17219cu: goto label_17219c;
        case 0x1721a0u: goto label_1721a0;
        case 0x1721a4u: goto label_1721a4;
        case 0x1721a8u: goto label_1721a8;
        case 0x1721acu: goto label_1721ac;
        case 0x1721b0u: goto label_1721b0;
        case 0x1721b4u: goto label_1721b4;
        case 0x1721b8u: goto label_1721b8;
        case 0x1721bcu: goto label_1721bc;
        case 0x1721c0u: goto label_1721c0;
        case 0x1721c4u: goto label_1721c4;
        case 0x1721c8u: goto label_1721c8;
        case 0x1721ccu: goto label_1721cc;
        case 0x1721d0u: goto label_1721d0;
        case 0x1721d4u: goto label_1721d4;
        case 0x1721d8u: goto label_1721d8;
        case 0x1721dcu: goto label_1721dc;
        case 0x1721e0u: goto label_1721e0;
        case 0x1721e4u: goto label_1721e4;
        case 0x1721e8u: goto label_1721e8;
        case 0x1721ecu: goto label_1721ec;
        case 0x1721f0u: goto label_1721f0;
        case 0x1721f4u: goto label_1721f4;
        case 0x1721f8u: goto label_1721f8;
        case 0x1721fcu: goto label_1721fc;
        case 0x172200u: goto label_172200;
        case 0x172204u: goto label_172204;
        case 0x172208u: goto label_172208;
        case 0x17220cu: goto label_17220c;
        case 0x172210u: goto label_172210;
        case 0x172214u: goto label_172214;
        case 0x172218u: goto label_172218;
        case 0x17221cu: goto label_17221c;
        case 0x172220u: goto label_172220;
        case 0x172224u: goto label_172224;
        case 0x172228u: goto label_172228;
        case 0x17222cu: goto label_17222c;
        default: break;
    }

    ctx->pc = 0x171a88u;

label_171a88:
    // 0x171a88: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x171a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_171a8c:
    // 0x171a8c: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x171a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
label_171a90:
    // 0x171a90: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x171a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_171a94:
    // 0x171a94: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x171a94u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171a98:
    // 0x171a98: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x171a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
label_171a9c:
    // 0x171a9c: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x171a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
label_171aa0:
    // 0x171aa0: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x171aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
label_171aa4:
    // 0x171aa4: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x171aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
label_171aa8:
    // 0x171aa8: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x171aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
label_171aac:
    // 0x171aac: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x171aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
label_171ab0:
    // 0x171ab0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x171ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_171ab4:
    // 0x171ab4: 0xe7b50128  swc1        $f21, 0x128($sp)
    ctx->pc = 0x171ab4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
label_171ab8:
    // 0x171ab8: 0xe7b40120  swc1        $f20, 0x120($sp)
    ctx->pc = 0x171ab8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
label_171abc:
    // 0x171abc: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x171abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
label_171ac0:
    // 0x171ac0: 0x8ef40024  lw          $s4, 0x24($s7)
    ctx->pc = 0x171ac0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 36)));
label_171ac4:
    // 0x171ac4: 0x128001cc  beqz        $s4, . + 4 + (0x1CC << 2)
label_171ac8:
    if (ctx->pc == 0x171AC8u) {
        ctx->pc = 0x171AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171AC4u;
        // 0x171ac8: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171ACCu;
        goto label_171acc;
    }
    ctx->pc = 0x171AC4u;
    {
        const bool branch_taken_0x171ac4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x171AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171AC4u;
        // 0x171ac8: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171ac4) {
            ctx->pc = 0x1721F8u;
            goto label_1721f8;
        }
    }
    ctx->pc = 0x171ACCu;
label_171acc:
    // 0x171acc: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x171accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_171ad0:
    // 0x171ad0: 0x2682fff8  addiu       $v0, $s4, -0x8
    ctx->pc = 0x171ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967288));
label_171ad4:
    // 0x171ad4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x171ad4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171ad8:
    // 0x171ad8: 0x54880b  movn        $s1, $v0, $s4
    ctx->pc = 0x171ad8u;
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_171adc:
    // 0x171adc: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x171adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_171ae0:
    // 0x171ae0: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x171ae0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_171ae4:
    // 0x171ae4: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x171ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_171ae8:
    // 0x171ae8: 0x144001bf  bnez        $v0, . + 4 + (0x1BF << 2)
label_171aec:
    if (ctx->pc == 0x171AECu) {
        ctx->pc = 0x171AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171AE8u;
        // 0x171aec: 0x8fb40060  lw          $s4, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171AF0u;
        goto label_171af0;
    }
    ctx->pc = 0x171AE8u;
    {
        const bool branch_taken_0x171ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x171AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171AE8u;
        // 0x171aec: 0x8fb40060  lw          $s4, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171ae8) {
            ctx->pc = 0x1721E8u;
            goto label_1721e8;
        }
    }
    ctx->pc = 0x171AF0u;
label_171af0:
    // 0x171af0: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x171af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_171af4:
    // 0x171af4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_171af8:
    if (ctx->pc == 0x171AF8u) {
        ctx->pc = 0x171AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171AF4u;
        // 0x171af8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171AFCu;
        goto label_171afc;
    }
    ctx->pc = 0x171AF4u;
    {
        const bool branch_taken_0x171af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x171AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171AF4u;
        // 0x171af8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171af4) {
            ctx->pc = 0x171B18u;
            goto label_171b18;
        }
    }
    ctx->pc = 0x171AFCu;
label_171afc:
    // 0x171afc: 0x8ee20020  lw          $v0, 0x20($s7)
    ctx->pc = 0x171afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 32)));
label_171b00:
    // 0x171b00: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x171b00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_171b04:
    // 0x171b04: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x171b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_171b08:
    // 0x171b08: 0x40f809  jalr        $v0
label_171b0c:
    if (ctx->pc == 0x171B0Cu) {
        ctx->pc = 0x171B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B08u;
        // 0x171b0c: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171B10u;
        goto label_171b10;
    }
    ctx->pc = 0x171B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x171B10u);
        ctx->pc = 0x171B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B08u;
        // 0x171b0c: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171B08u, 0x171B10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171B10u;
label_171b10:
    // 0x171b10: 0x100001b6  b           . + 4 + (0x1B6 << 2)
label_171b14:
    if (ctx->pc == 0x171B14u) {
        ctx->pc = 0x171B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B10u;
        // 0x171b14: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171B18u;
        goto label_171b18;
    }
    ctx->pc = 0x171B10u;
    {
        const bool branch_taken_0x171b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B10u;
        // 0x171b14: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171b10) {
            ctx->pc = 0x1721ECu;
            goto label_1721ec;
        }
    }
    ctx->pc = 0x171B18u;
label_171b18:
    // 0x171b18: 0xc04c0ae  jal         func_1302B8
label_171b1c:
    if (ctx->pc == 0x171B1Cu) {
        ctx->pc = 0x171B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B18u;
        // 0x171b1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171B20u;
        goto label_171b20;
    }
    ctx->pc = 0x171B18u;
    SET_GPR_U32(ctx, 31, 0x171B20u);
    ctx->pc = 0x171B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171B18u;
    // 0x171b1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1302B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1302B8u, 0x171B18u, 0x171B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171B20u;
label_171b20:
    // 0x171b20: 0x104001b2  beqz        $v0, . + 4 + (0x1B2 << 2)
label_171b24:
    if (ctx->pc == 0x171B24u) {
        ctx->pc = 0x171B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B20u;
        // 0x171b24: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171B28u;
        goto label_171b28;
    }
    ctx->pc = 0x171B20u;
    {
        const bool branch_taken_0x171b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x171B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B20u;
        // 0x171b24: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171b20) {
            ctx->pc = 0x1721ECu;
            goto label_1721ec;
        }
    }
    ctx->pc = 0x171B28u;
label_171b28:
    // 0x171b28: 0x962200c2  lhu         $v0, 0xC2($s1)
    ctx->pc = 0x171b28u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 194)));
label_171b2c:
    // 0x171b2c: 0x3042c010  andi        $v0, $v0, 0xC010
    ctx->pc = 0x171b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)49168);
label_171b30:
    // 0x171b30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_171b34:
    if (ctx->pc == 0x171B34u) {
        ctx->pc = 0x171B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B30u;
        // 0x171b34: 0x8e30009c  lw          $s0, 0x9C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171B38u;
        goto label_171b38;
    }
    ctx->pc = 0x171B30u;
    {
        const bool branch_taken_0x171b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x171B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B30u;
        // 0x171b34: 0x8e30009c  lw          $s0, 0x9C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171b30) {
            ctx->pc = 0x171B48u;
            goto label_171b48;
        }
    }
    ctx->pc = 0x171B38u;
label_171b38:
    // 0x171b38: 0xc05c3aa  jal         func_170EA8
label_171b3c:
    if (ctx->pc == 0x171B3Cu) {
        ctx->pc = 0x171B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B38u;
        // 0x171b3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171B40u;
        goto label_171b40;
    }
    ctx->pc = 0x171B38u;
    SET_GPR_U32(ctx, 31, 0x171B40u);
    ctx->pc = 0x171B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171B38u;
    // 0x171b3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170EA8u, 0x171B38u, 0x171B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171B40u;
label_171b40:
    // 0x171b40: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x171b40u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_171b44:
    // 0x171b44: 0x0  nop
    ctx->pc = 0x171b44u;
    // NOP
label_171b48:
    // 0x171b48: 0x862200cc  lh          $v0, 0xCC($s1)
    ctx->pc = 0x171b48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 204)));
label_171b4c:
    // 0x171b4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_171b50:
    if (ctx->pc == 0x171B50u) {
        ctx->pc = 0x171B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B4Cu;
        // 0x171b50: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171B54u;
        goto label_171b54;
    }
    ctx->pc = 0x171B4Cu;
    {
        const bool branch_taken_0x171b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x171B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B4Cu;
        // 0x171b50: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171b4c) {
            ctx->pc = 0x171B64u;
            goto label_171b64;
        }
    }
    ctx->pc = 0x171B54u;
label_171b54:
    // 0x171b54: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x171b54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_171b58:
    // 0x171b58: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x171b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_171b5c:
    // 0x171b5c: 0x10000002  b           . + 4 + (0x2 << 2)
label_171b60:
    if (ctx->pc == 0x171B60u) {
        ctx->pc = 0x171B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B5Cu;
        // 0x171b60: 0x8c43008c  lw          $v1, 0x8C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171B64u;
        goto label_171b64;
    }
    ctx->pc = 0x171B5Cu;
    {
        const bool branch_taken_0x171b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B5Cu;
        // 0x171b60: 0x8c43008c  lw          $v1, 0x8C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171b5c) {
            ctx->pc = 0x171B68u;
            goto label_171b68;
        }
    }
    ctx->pc = 0x171B64u;
label_171b64:
    // 0x171b64: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x171b64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171b68:
    // 0x171b68: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_171b6c:
    if (ctx->pc == 0x171B6Cu) {
        ctx->pc = 0x171B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B68u;
        // 0x171b6c: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171B70u;
        goto label_171b70;
    }
    ctx->pc = 0x171B68u;
    {
        const bool branch_taken_0x171b68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x171B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B68u;
        // 0x171b6c: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171b68) {
            ctx->pc = 0x171B80u;
            goto label_171b80;
        }
    }
    ctx->pc = 0x171B70u;
label_171b70:
    // 0x171b70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x171b70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_171b74:
    // 0x171b74: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x171b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_171b78:
    // 0x171b78: 0x10000002  b           . + 4 + (0x2 << 2)
label_171b7c:
    if (ctx->pc == 0x171B7Cu) {
        ctx->pc = 0x171B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B78u;
        // 0x171b7c: 0x8c45008c  lw          $a1, 0x8C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171B80u;
        goto label_171b80;
    }
    ctx->pc = 0x171B78u;
    {
        const bool branch_taken_0x171b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B78u;
        // 0x171b7c: 0x8c45008c  lw          $a1, 0x8C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171b78) {
            ctx->pc = 0x171B84u;
            goto label_171b84;
        }
    }
    ctx->pc = 0x171B80u;
label_171b80:
    // 0x171b80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x171b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171b84:
    // 0x171b84: 0x962200c2  lhu         $v0, 0xC2($s1)
    ctx->pc = 0x171b84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 194)));
label_171b88:
    // 0x171b88: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x171b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
label_171b8c:
    // 0x171b8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_171b90:
    if (ctx->pc == 0x171B90u) {
        ctx->pc = 0x171B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B8Cu;
        // 0x171b90: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171B94u;
        goto label_171b94;
    }
    ctx->pc = 0x171B8Cu;
    {
        const bool branch_taken_0x171b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x171B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B8Cu;
        // 0x171b90: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171b8c) {
            ctx->pc = 0x171BA4u;
            goto label_171ba4;
        }
    }
    ctx->pc = 0x171B94u;
label_171b94:
    // 0x171b94: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x171b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_171b98:
    // 0x171b98: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x171b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_171b9c:
    // 0x171b9c: 0xae22009c  sw          $v0, 0x9C($s1)
    ctx->pc = 0x171b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 156), GPR_U32(ctx, 2));
label_171ba0:
    // 0x171ba0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x171ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_171ba4:
    // 0x171ba4: 0x8c42ec50  lw          $v0, -0x13B0($v0)
    ctx->pc = 0x171ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962256)));
label_171ba8:
    // 0x171ba8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_171bac:
    if (ctx->pc == 0x171BACu) {
        ctx->pc = 0x171BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171BA8u;
        // 0x171bac: 0x8e350084  lw          $s5, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171BB0u;
        goto label_171bb0;
    }
    ctx->pc = 0x171BA8u;
    {
        const bool branch_taken_0x171ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x171ba8) {
            ctx->pc = 0x171BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171BA8u;
            // 0x171bac: 0x8e350084  lw          $s5, 0x84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171BC8u;
            goto label_171bc8;
        }
    }
    ctx->pc = 0x171BB0u;
label_171bb0:
    // 0x171bb0: 0x50650005  beql        $v1, $a1, . + 4 + (0x5 << 2)
label_171bb4:
    if (ctx->pc == 0x171BB4u) {
        ctx->pc = 0x171BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171BB0u;
        // 0x171bb4: 0x8e350084  lw          $s5, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171BB8u;
        goto label_171bb8;
    }
    ctx->pc = 0x171BB0u;
    {
        const bool branch_taken_0x171bb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x171bb0) {
            ctx->pc = 0x171BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171BB0u;
            // 0x171bb4: 0x8e350084  lw          $s5, 0x84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171BC8u;
            goto label_171bc8;
        }
    }
    ctx->pc = 0x171BB8u;
label_171bb8:
    // 0x171bb8: 0xa63000cc  sh          $s0, 0xCC($s1)
    ctx->pc = 0x171bb8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 204), (uint16_t)GPR_U32(ctx, 16));
label_171bbc:
    // 0x171bbc: 0xc05c294  jal         func_170A50
label_171bc0:
    if (ctx->pc == 0x171BC0u) {
        ctx->pc = 0x171BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171BBCu;
        // 0x171bc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171BC4u;
        goto label_171bc4;
    }
    ctx->pc = 0x171BBCu;
    SET_GPR_U32(ctx, 31, 0x171BC4u);
    ctx->pc = 0x171BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171BBCu;
    // 0x171bc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x171BBCu, 0x171BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171BC4u;
label_171bc4:
    // 0x171bc4: 0x8e350084  lw          $s5, 0x84($s1)
    ctx->pc = 0x171bc4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_171bc8:
    // 0x171bc8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x171bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_171bcc:
    // 0x171bcc: 0xc6340080  lwc1        $f20, 0x80($s1)
    ctx->pc = 0x171bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_171bd0:
    // 0x171bd0: 0x26300074  addiu       $s0, $s1, 0x74
    ctx->pc = 0x171bd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
label_171bd4:
    // 0x171bd4: 0x8e360088  lw          $s6, 0x88($s1)
    ctx->pc = 0x171bd4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
label_171bd8:
    // 0x171bd8: 0x8e230074  lw          $v1, 0x74($s1)
    ctx->pc = 0x171bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_171bdc:
    // 0x171bdc: 0xae220088  sw          $v0, 0x88($s1)
    ctx->pc = 0x171bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 2));
label_171be0:
    // 0x171be0: 0xa22000ce  sb          $zero, 0xCE($s1)
    ctx->pc = 0x171be0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 206), (uint8_t)GPR_U32(ctx, 0));
label_171be4:
    // 0x171be4: 0xae200084  sw          $zero, 0x84($s1)
    ctx->pc = 0x171be4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
label_171be8:
    // 0x171be8: 0x1070017f  beq         $v1, $s0, . + 4 + (0x17F << 2)
label_171bec:
    if (ctx->pc == 0x171BECu) {
        ctx->pc = 0x171BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171BE8u;
        // 0x171bec: 0xae200080  sw          $zero, 0x80($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171BF0u;
        goto label_171bf0;
    }
    ctx->pc = 0x171BE8u;
    {
        const bool branch_taken_0x171be8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x171BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171BE8u;
        // 0x171bec: 0xae200080  sw          $zero, 0x80($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171be8) {
            ctx->pc = 0x1721E8u;
            goto label_1721e8;
        }
    }
    ctx->pc = 0x171BF0u;
label_171bf0:
    // 0x171bf0: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x171bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
label_171bf4:
    // 0x171bf4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x171bf4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171bf8:
    // 0x171bf8: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x171bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
label_171bfc:
    // 0x171bfc: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x171bfcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_171c00:
    // 0x171c00: 0x8e2300a4  lw          $v1, 0xA4($s1)
    ctx->pc = 0x171c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
label_171c04:
    // 0x171c04: 0x922200c0  lbu         $v0, 0xC0($s1)
    ctx->pc = 0x171c04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 192)));
label_171c08:
    // 0x171c08: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x171c08u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_171c0c:
    // 0x171c0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_171c10:
    if (ctx->pc == 0x171C10u) {
        ctx->pc = 0x171C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C0Cu;
        // 0x171c10: 0xc6350080  lwc1        $f21, 0x80($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x171C14u;
        goto label_171c14;
    }
    ctx->pc = 0x171C0Cu;
    {
        const bool branch_taken_0x171c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x171C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C0Cu;
        // 0x171c10: 0xc6350080  lwc1        $f21, 0x80($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x171c0c) {
            ctx->pc = 0x171C24u;
            goto label_171c24;
        }
    }
    ctx->pc = 0x171C14u;
label_171c14:
    // 0x171c14: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
label_171c18:
    if (ctx->pc == 0x171C18u) {
        ctx->pc = 0x171C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C14u;
        // 0x171c18: 0x28420004  slti        $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x171C1Cu;
        goto label_171c1c;
    }
    ctx->pc = 0x171C14u;
    {
        const bool branch_taken_0x171c14 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x171C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C14u;
        // 0x171c18: 0x28420004  slti        $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x171c14) {
            ctx->pc = 0x171C24u;
            goto label_171c24;
        }
    }
    ctx->pc = 0x171C1Cu;
label_171c1c:
    // 0x171c1c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_171c20:
    if (ctx->pc == 0x171C20u) {
        ctx->pc = 0x171C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C1Cu;
        // 0x171c20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171C24u;
        goto label_171c24;
    }
    ctx->pc = 0x171C1Cu;
    {
        const bool branch_taken_0x171c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x171c1c) {
            ctx->pc = 0x171C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171C1Cu;
            // 0x171c20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171C34u;
            goto label_171c34;
        }
    }
    ctx->pc = 0x171C24u;
label_171c24:
    // 0x171c24: 0x42402  srl         $a0, $a0, 16
    ctx->pc = 0x171c24u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
label_171c28:
    // 0x171c28: 0x3f402  srl         $fp, $v1, 16
    ctx->pc = 0x171c28u;
    SET_GPR_S32(ctx, 30, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
label_171c2c:
    // 0x171c2c: 0x10000090  b           . + 4 + (0x90 << 2)
label_171c30:
    if (ctx->pc == 0x171C30u) {
        ctx->pc = 0x171C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C2Cu;
        // 0x171c30: 0xafa40064  sw          $a0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171C34u;
        goto label_171c34;
    }
    ctx->pc = 0x171C2Cu;
    {
        const bool branch_taken_0x171c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C2Cu;
        // 0x171c30: 0xafa40064  sw          $a0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171c2c) {
            ctx->pc = 0x171E70u;
            goto label_171e70;
        }
    }
    ctx->pc = 0x171C34u;
label_171c34:
    // 0x171c34: 0xc04c050  jal         func_130140
label_171c38:
    if (ctx->pc == 0x171C38u) {
        ctx->pc = 0x171C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C34u;
        // 0x171c38: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171C3Cu;
        goto label_171c3c;
    }
    ctx->pc = 0x171C34u;
    SET_GPR_U32(ctx, 31, 0x171C3Cu);
    ctx->pc = 0x171C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171C34u;
    // 0x171c38: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130140u, 0x171C34u, 0x171C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171C3Cu;
label_171c3c:
    // 0x171c3c: 0xdba30030  lqc2        $vf3, 0x30($sp)
    ctx->pc = 0x171c3cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_171c40:
    // 0x171c40: 0x8e24007c  lw          $a0, 0x7C($s1)
    ctx->pc = 0x171c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
label_171c44:
    // 0x171c44: 0xd8810080  lqc2        $vf1, 0x80($a0)
    ctx->pc = 0x171c44u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 128)));
label_171c48:
    // 0x171c48: 0x4be1186c  vsub.xyzw   $vf1, $vf3, $vf1
    ctx->pc = 0x171c48u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_171c4c:
    // 0x171c4c: 0x4be1086a  vmul.xyzw   $vf1, $vf1, $vf1
    ctx->pc = 0x171c4cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_171c50:
    // 0x171c50: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x171c50u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_171c54:
    // 0x171c54: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x171c54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_171c58:
    // 0x171c58: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x171c58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_171c5c:
    // 0x171c5c: 0x4b011082  vaddz.x     $vf2, $vf2, $vf1z
    ctx->pc = 0x171c5cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_171c60:
    // 0x171c60: 0xc62200c4  lwc1        $f2, 0xC4($s1)
    ctx->pc = 0x171c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_171c64:
    // 0x171c64: 0x48251000  qmfc2.ni    $a1, $vf2
    ctx->pc = 0x171c64u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
label_171c68:
    // 0x171c68: 0xc62000c8  lwc1        $f0, 0xC8($s1)
    ctx->pc = 0x171c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_171c6c:
    // 0x171c6c: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x171c6cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_171c70:
    // 0x171c70: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x171c70u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
label_171c74:
    // 0x171c74: 0x46010104  c1          0x10104
    ctx->pc = 0x171c74u;
    ctx->f[4] = ps2FpuSqrt(ctx->fcr31, ctx->f[1]);
label_171c78:
    // 0x171c78: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x171c78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_171c7c:
    // 0x171c7c: 0x46022034  c.lt.s      $f4, $f2
    ctx->pc = 0x171c7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_171c80:
    // 0x171c80: 0x0  nop
    ctx->pc = 0x171c80u;
    // NOP
label_171c84:
    // 0x171c84: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_171c88:
    if (ctx->pc == 0x171C88u) {
        ctx->pc = 0x171C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C84u;
        // 0x171c88: 0x46001000  add.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x171C8Cu;
        goto label_171c8c;
    }
    ctx->pc = 0x171C84u;
    {
        const bool branch_taken_0x171c84 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x171C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C84u;
        // 0x171c88: 0x46001000  add.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x171c84) {
            ctx->pc = 0x171CA0u;
            goto label_171ca0;
        }
    }
    ctx->pc = 0x171C8Cu;
label_171c8c:
    // 0x171c8c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x171c8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_171c90:
    // 0x171c90: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x171c90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_171c94:
    // 0x171c94: 0x10000008  b           . + 4 + (0x8 << 2)
label_171c98:
    if (ctx->pc == 0x171C98u) {
        ctx->pc = 0x171C9Cu;
        goto label_171c9c;
    }
    ctx->pc = 0x171C94u;
    {
        const bool branch_taken_0x171c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x171c94) {
            ctx->pc = 0x171CB8u;
            goto label_171cb8;
        }
    }
    ctx->pc = 0x171C9Cu;
label_171c9c:
    // 0x171c9c: 0x0  nop
    ctx->pc = 0x171c9cu;
    // NOP
label_171ca0:
    // 0x171ca0: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x171ca0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_171ca4:
    // 0x171ca4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_171ca8:
    if (ctx->pc == 0x171CA8u) {
        ctx->pc = 0x171CACu;
        goto label_171cac;
    }
    ctx->pc = 0x171CA4u;
    {
        const bool branch_taken_0x171ca4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x171ca4) {
            ctx->pc = 0x171CB8u;
            goto label_171cb8;
        }
    }
    ctx->pc = 0x171CACu;
label_171cac:
    // 0x171cac: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x171cacu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_171cb0:
    // 0x171cb0: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x171cb0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
label_171cb4:
    // 0x171cb4: 0x46010543  div.s       $f21, $f0, $f1
    ctx->pc = 0x171cb4u;
    ctx->f[21] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_171cb8:
    // 0x171cb8: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x171cb8u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_171cbc:
    // 0x171cbc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x171cbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_171cc0:
    // 0x171cc0: 0x962300c2  lhu         $v1, 0xC2($s1)
    ctx->pc = 0x171cc0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 194)));
label_171cc4:
    // 0x171cc4: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x171cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_171cc8:
    // 0x171cc8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x171cc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_171ccc:
    // 0x171ccc: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x171cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_171cd0:
    // 0x171cd0: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x171cd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_171cd4:
    // 0x171cd4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x171cd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_171cd8:
    // 0x171cd8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x171cd8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_171cdc:
    // 0x171cdc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x171cdcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_171ce0:
    // 0x171ce0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_171ce4:
    if (ctx->pc == 0x171CE4u) {
        ctx->pc = 0x171CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171CE0u;
        // 0x171ce4: 0x29283  sra         $s2, $v0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171CE8u;
        goto label_171ce8;
    }
    ctx->pc = 0x171CE0u;
    {
        const bool branch_taken_0x171ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x171CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171CE0u;
        // 0x171ce4: 0x29283  sra         $s2, $v0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171ce0) {
            ctx->pc = 0x171D08u;
            goto label_171d08;
        }
    }
    ctx->pc = 0x171CE8u;
label_171ce8:
    // 0x171ce8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x171ce8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_171cec:
    // 0x171cec: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x171cecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_171cf0:
    // 0x171cf0: 0x0  nop
    ctx->pc = 0x171cf0u;
    // NOP
label_171cf4:
    // 0x171cf4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_171cf8:
    if (ctx->pc == 0x171CF8u) {
        ctx->pc = 0x171CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171CF4u;
        // 0x171cf8: 0x2551821  addu        $v1, $s2, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171CFCu;
        goto label_171cfc;
    }
    ctx->pc = 0x171CF4u;
    {
        const bool branch_taken_0x171cf4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x171CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171CF4u;
        // 0x171cf8: 0x2551821  addu        $v1, $s2, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171cf4) {
            ctx->pc = 0x171D10u;
            goto label_171d10;
        }
    }
    ctx->pc = 0x171CFCu;
label_171cfc:
    // 0x171cfc: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x171cfcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_171d00:
    // 0x171d00: 0x10000002  b           . + 4 + (0x2 << 2)
label_171d04:
    if (ctx->pc == 0x171D04u) {
        ctx->pc = 0x171D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D00u;
        // 0x171d04: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D08u;
        goto label_171d08;
    }
    ctx->pc = 0x171D00u;
    {
        const bool branch_taken_0x171d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D00u;
        // 0x171d04: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171d00) {
            ctx->pc = 0x171D0Cu;
            goto label_171d0c;
        }
    }
    ctx->pc = 0x171D08u;
label_171d08:
    // 0x171d08: 0x4614ad68  max.s       $f21, $f21, $f20
    ctx->pc = 0x171d08u;
    ctx->f[21] = std::max(ctx->f[21], ctx->f[20]);
label_171d0c:
    // 0x171d0c: 0x2551821  addu        $v1, $s2, $s5
    ctx->pc = 0x171d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
label_171d10:
    // 0x171d10: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x171d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_171d14:
    // 0x171d14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x171d14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_171d18:
    // 0x171d18: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x171d18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_171d1c:
    // 0x171d1c: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x171d1cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_171d20:
    // 0x171d20: 0x2561018  mult        $v0, $s2, $s6
    ctx->pc = 0x171d20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_171d24:
    // 0x171d24: 0x29283  sra         $s2, $v0, 10
    ctx->pc = 0x171d24u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 10));
label_171d28:
    // 0x171d28: 0x1a400051  blez        $s2, . + 4 + (0x51 << 2)
label_171d2c:
    if (ctx->pc == 0x171D2Cu) {
        ctx->pc = 0x171D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D28u;
        // 0x171d2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D30u;
        goto label_171d30;
    }
    ctx->pc = 0x171D28u;
    {
        const bool branch_taken_0x171d28 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x171D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D28u;
        // 0x171d2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171d28) {
            ctx->pc = 0x171E70u;
            goto label_171e70;
        }
    }
    ctx->pc = 0x171D30u;
label_171d30:
    // 0x171d30: 0x922300c0  lbu         $v1, 0xC0($s1)
    ctx->pc = 0x171d30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 192)));
label_171d34:
    // 0x171d34: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_171d38:
    if (ctx->pc == 0x171D38u) {
        ctx->pc = 0x171D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D34u;
        // 0x171d38: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D3Cu;
        goto label_171d3c;
    }
    ctx->pc = 0x171D34u;
    {
        const bool branch_taken_0x171d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x171D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D34u;
        // 0x171d38: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171d34) {
            ctx->pc = 0x171D44u;
            goto label_171d44;
        }
    }
    ctx->pc = 0x171D3Cu;
label_171d3c:
    // 0x171d3c: 0x1462004c  bne         $v1, $v0, . + 4 + (0x4C << 2)
label_171d40:
    if (ctx->pc == 0x171D40u) {
        ctx->pc = 0x171D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D3Cu;
        // 0x171d40: 0x260f02d  daddu       $fp, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171D44u;
        goto label_171d44;
    }
    ctx->pc = 0x171D3Cu;
    {
        const bool branch_taken_0x171d3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x171D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171D3Cu;
        // 0x171d40: 0x260f02d  daddu       $fp, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171d3c) {
            ctx->pc = 0x171E70u;
            goto label_171e70;
        }
    }
    ctx->pc = 0x171D44u;
label_171d44:
    // 0x171d44: 0xd8810090  lqc2        $vf1, 0x90($a0)
    ctx->pc = 0x171d44u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 144)));
label_171d48:
    // 0x171d48: 0x24820090  addiu       $v0, $a0, 0x90
    ctx->pc = 0x171d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
label_171d4c:
    // 0x171d4c: 0x4be309bc  vmulax.xyzw $ACC, $vf1, $vf3x
    ctx->pc = 0x171d4cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_171d50:
    // 0x171d50: 0xd8410010  lqc2        $vf1, 0x10($v0)
    ctx->pc = 0x171d50u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
label_171d54:
    // 0x171d54: 0x4be308bd  vmadday.xyzw $ACC, $vf1, $vf3y
    ctx->pc = 0x171d54u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_171d58:
    // 0x171d58: 0xd8410020  lqc2        $vf1, 0x20($v0)
    ctx->pc = 0x171d58u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
label_171d5c:
    // 0x171d5c: 0x4be308be  vmaddaz.xyzw $ACC, $vf1, $vf3z
    ctx->pc = 0x171d5cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_171d60:
    // 0x171d60: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x171d60u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_171d64:
    // 0x171d64: 0x4be308cb  vmaddw.xyzw $vf3, $vf1, $vf3w
    ctx->pc = 0x171d64u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_171d68:
    // 0x171d68: 0x48231800  qmfc2.ni    $v1, $vf3
    ctx->pc = 0x171d68u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[3]));
label_171d6c:
    // 0x171d6c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x171d6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_171d70:
    // 0x171d70: 0xfba30070  sqc2        $vf3, 0x70($sp)
    ctx->pc = 0x171d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[3]));
label_171d74:
    // 0x171d74: 0x4b030046  vsubz.x     $vf1, $vf0, $vf3z
    ctx->pc = 0x171d74u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_171d78:
    // 0x171d78: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x171d78u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_171d7c:
    // 0x171d7c: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x171d7cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_171d80:
    // 0x171d80: 0xc060efc  jal         func_183BF0
label_171d84:
    if (ctx->pc == 0x171D84u) {
        ctx->pc = 0x171D88u;
        goto label_171d88;
    }
    ctx->pc = 0x171D80u;
    SET_GPR_U32(ctx, 31, 0x171D88u);
    ctx->pc = 0x183BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BF0u, 0x171D80u, 0x171D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171D88u;
label_171d88:
    // 0x171d88: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x171d88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
label_171d8c:
    // 0x171d8c: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x171d8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
label_171d90:
    // 0x171d90: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x171d90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_171d94:
    // 0x171d94: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x171d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_171d98:
    // 0x171d98: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x171d98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
label_171d9c:
    // 0x171d9c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x171d9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_171da0:
    // 0x171da0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x171da0u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_171da4:
    // 0x171da4: 0x922200c0  lbu         $v0, 0xC0($s1)
    ctx->pc = 0x171da4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 192)));
label_171da8:
    // 0x171da8: 0xdba30070  lqc2        $vf3, 0x70($sp)
    ctx->pc = 0x171da8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_171dac:
    // 0x171dac: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_171db0:
    if (ctx->pc == 0x171DB0u) {
        ctx->pc = 0x171DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171DACu;
        // 0x171db0: 0x46020082  mul.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x171DB4u;
        goto label_171db4;
    }
    ctx->pc = 0x171DACu;
    {
        const bool branch_taken_0x171dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x171DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171DACu;
        // 0x171db0: 0x46020082  mul.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x171dac) {
            ctx->pc = 0x171DD8u;
            goto label_171dd8;
        }
    }
    ctx->pc = 0x171DB4u;
label_171db4:
    // 0x171db4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x171db4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_171db8:
    // 0x171db8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x171db8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_171dbc:
    // 0x171dbc: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x171dbcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
label_171dc0:
    // 0x171dc0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x171dc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_171dc4:
    // 0x171dc4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x171dc4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_171dc8:
    // 0x171dc8: 0x44130800  mfc1        $s3, $f1
    ctx->pc = 0x171dc8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
label_171dcc:
    // 0x171dcc: 0x10000028  b           . + 4 + (0x28 << 2)
label_171dd0:
    if (ctx->pc == 0x171DD0u) {
        ctx->pc = 0x171DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171DCCu;
        // 0x171dd0: 0x260f02d  daddu       $fp, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171DD4u;
        goto label_171dd4;
    }
    ctx->pc = 0x171DCCu;
    {
        const bool branch_taken_0x171dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171DCCu;
        // 0x171dd0: 0x260f02d  daddu       $fp, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171dcc) {
            ctx->pc = 0x171E70u;
            goto label_171e70;
        }
    }
    ctx->pc = 0x171DD4u;
label_171dd4:
    // 0x171dd4: 0x0  nop
    ctx->pc = 0x171dd4u;
    // NOP
label_171dd8:
    // 0x171dd8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x171dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_171ddc:
    // 0x171ddc: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x171ddcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_171de0:
    // 0x171de0: 0xc441c308  lwc1        $f1, -0x3CF8($v0)
    ctx->pc = 0x171de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294951688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_171de4:
    // 0x171de4: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x171de4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_171de8:
    // 0x171de8: 0x44130000  mfc1        $s3, $f0
    ctx->pc = 0x171de8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
label_171dec:
    // 0x171dec: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x171decu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_171df0:
    // 0x171df0: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x171df0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_171df4:
    // 0x171df4: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x171df4u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_171df8:
    // 0x171df8: 0x4a0003bf  vwaitq
    ctx->pc = 0x171df8u;
    // VWAITQ (Q already resolved in this runtime)
label_171dfc:
    // 0x171dfc: 0x4bc018dc  vmulq.xyz   $vf3, $vf3, $Q
    ctx->pc = 0x171dfcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_171e00:
    // 0x171e00: 0x4a0002ff  vnop
    ctx->pc = 0x171e00u;
    // NOP operation, no action needed for VU0
label_171e04:
    // 0x171e04: 0x4a0002ff  vnop
    ctx->pc = 0x171e04u;
    // NOP operation, no action needed for VU0
label_171e08:
    // 0x171e08: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x171e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_171e0c:
    // 0x171e0c: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x171e0cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_171e10:
    // 0x171e10: 0x4be11b3c  vmove.xyzw  $vf1, $vf3
    ctx->pc = 0x171e10u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
label_171e14:
    // 0x171e14: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x171e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
label_171e18:
    // 0x171e18: 0x4b011086  vsubz.x     $vf2, $vf2, $vf1z
    ctx->pc = 0x171e18u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_171e1c:
    // 0x171e1c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x171e1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_171e20:
    // 0x171e20: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x171e20u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_171e24:
    // 0x171e24: 0x4b011098  vmulx.x     $vf2, $vf2, $vf1x
    ctx->pc = 0x171e24u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_171e28:
    // 0x171e28: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x171e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
label_171e2c:
    // 0x171e2c: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x171e2cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_171e30:
    // 0x171e30: 0x4b011098  vmulx.x     $vf2, $vf2, $vf1x
    ctx->pc = 0x171e30u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_171e34:
    // 0x171e34: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x171e34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_171e38:
    // 0x171e38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x171e38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_171e3c:
    // 0x171e3c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x171e3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_171e40:
    // 0x171e40: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x171e40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_171e44:
    // 0x171e44: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x171e44u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_171e48:
    // 0x171e48: 0x4b011080  vaddx.x     $vf2, $vf2, $vf1x
    ctx->pc = 0x171e48u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_171e4c:
    // 0x171e4c: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x171e4cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_171e50:
    // 0x171e50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x171e50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_171e54:
    // 0x171e54: 0x48251000  qmfc2.ni    $a1, $vf2
    ctx->pc = 0x171e54u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
label_171e58:
    // 0x171e58: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x171e58u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_171e5c:
    // 0x171e5c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x171e5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_171e60:
    // 0x171e60: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x171e60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_171e64:
    // 0x171e64: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x171e64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_171e68:
    // 0x171e68: 0x260f02d  daddu       $fp, $s3, $zero
    ctx->pc = 0x171e68u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_171e6c:
    // 0x171e6c: 0x0  nop
    ctx->pc = 0x171e6cu;
    // NOP
label_171e70:
    // 0x171e70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x171e70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_171e74:
    // 0x171e74: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x171e74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_171e78:
    // 0x171e78: 0x0  nop
    ctx->pc = 0x171e78u;
    // NOP
label_171e7c:
    // 0x171e7c: 0x45020012  bc1fl       . + 4 + (0x12 << 2)
label_171e80:
    if (ctx->pc == 0x171E80u) {
        ctx->pc = 0x171E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E7Cu;
        // 0x171e80: 0xafb00050  sw          $s0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171E84u;
        goto label_171e84;
    }
    ctx->pc = 0x171E7Cu;
    {
        const bool branch_taken_0x171e7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x171e7c) {
            ctx->pc = 0x171E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171E7Cu;
            // 0x171e80: 0xafb00050  sw          $s0, 0x50($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171EC8u;
            goto label_171ec8;
        }
    }
    ctx->pc = 0x171E84u;
label_171e84:
    // 0x171e84: 0x962200c2  lhu         $v0, 0xC2($s1)
    ctx->pc = 0x171e84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 194)));
label_171e88:
    // 0x171e88: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x171e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_171e8c:
    // 0x171e8c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_171e90:
    if (ctx->pc == 0x171E90u) {
        ctx->pc = 0x171E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E8Cu;
        // 0x171e90: 0xafb00050  sw          $s0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171E94u;
        goto label_171e94;
    }
    ctx->pc = 0x171E8Cu;
    {
        const bool branch_taken_0x171e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x171e8c) {
            ctx->pc = 0x171E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171E8Cu;
            // 0x171e90: 0xafb00050  sw          $s0, 0x50($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171EC8u;
            goto label_171ec8;
        }
    }
    ctx->pc = 0x171E94u;
label_171e94:
    // 0x171e94: 0x922200c1  lbu         $v0, 0xC1($s1)
    ctx->pc = 0x171e94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 193)));
label_171e98:
    // 0x171e98: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_171e9c:
    if (ctx->pc == 0x171E9Cu) {
        ctx->pc = 0x171E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E98u;
        // 0x171e9c: 0x8e2400bc  lw          $a0, 0xBC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171EA0u;
        goto label_171ea0;
    }
    ctx->pc = 0x171E98u;
    {
        const bool branch_taken_0x171e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x171E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E98u;
        // 0x171e9c: 0x8e2400bc  lw          $a0, 0xBC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171e98) {
            ctx->pc = 0x171EB8u;
            goto label_171eb8;
        }
    }
    ctx->pc = 0x171EA0u;
label_171ea0:
    // 0x171ea0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x171ea0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_171ea4:
    // 0x171ea4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x171ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_171ea8:
    // 0x171ea8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x171ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_171eac:
    // 0x171eac: 0x2442c350  addiu       $v0, $v0, -0x3CB0
    ctx->pc = 0x171eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951760));
label_171eb0:
    // 0x171eb0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x171eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_171eb4:
    // 0x171eb4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x171eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_171eb8:
    // 0x171eb8: 0xc05ca1c  jal         func_172870
label_171ebc:
    if (ctx->pc == 0x171EBCu) {
        ctx->pc = 0x171EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171EB8u;
        // 0x171ebc: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x171EC0u;
        goto label_171ec0;
    }
    ctx->pc = 0x171EB8u;
    SET_GPR_U32(ctx, 31, 0x171EC0u);
    ctx->pc = 0x171EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171EB8u;
    // 0x171ebc: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x172870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172870u, 0x171EB8u, 0x171EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171EC0u;
label_171ec0:
    // 0x171ec0: 0xafb00050  sw          $s0, 0x50($sp)
    ctx->pc = 0x171ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
label_171ec4:
    // 0x171ec4: 0x0  nop
    ctx->pc = 0x171ec4u;
    // NOP
label_171ec8:
    // 0x171ec8: 0x8e220074  lw          $v0, 0x74($s1)
    ctx->pc = 0x171ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_171ecc:
    // 0x171ecc: 0x105000c6  beq         $v0, $s0, . + 4 + (0xC6 << 2)
label_171ed0:
    if (ctx->pc == 0x171ED0u) {
        ctx->pc = 0x171ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171ECCu;
        // 0x171ed0: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171ED4u;
        goto label_171ed4;
    }
    ctx->pc = 0x171ECCu;
    {
        const bool branch_taken_0x171ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x171ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171ECCu;
        // 0x171ed0: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171ecc) {
            ctx->pc = 0x1721E8u;
            goto label_1721e8;
        }
    }
    ctx->pc = 0x171ED4u;
label_171ed4:
    // 0x171ed4: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x171ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_171ed8:
    // 0x171ed8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x171ed8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171edc:
    // 0x171edc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x171edcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171ee0:
    // 0x171ee0: 0x2443fff0  addiu       $v1, $v0, -0x10
    ctx->pc = 0x171ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
label_171ee4:
    // 0x171ee4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x171ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_171ee8:
    // 0x171ee8: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x171ee8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_171eec:
    // 0x171eec: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x171eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_171ef0:
    // 0x171ef0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_171ef4:
    if (ctx->pc == 0x171EF4u) {
        ctx->pc = 0x171EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171EF0u;
        // 0x171ef4: 0xafa40054  sw          $a0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171EF8u;
        goto label_171ef8;
    }
    ctx->pc = 0x171EF0u;
    {
        const bool branch_taken_0x171ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x171EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171EF0u;
        // 0x171ef4: 0xafa40054  sw          $a0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171ef0) {
            ctx->pc = 0x171F18u;
            goto label_171f18;
        }
    }
    ctx->pc = 0x171EF8u;
label_171ef8:
    // 0x171ef8: 0x82030018  lb          $v1, 0x18($s0)
    ctx->pc = 0x171ef8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_171efc:
    // 0x171efc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x171efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171f00:
    // 0x171f00: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_171f04:
    if (ctx->pc == 0x171F04u) {
        ctx->pc = 0x171F08u;
        goto label_171f08;
    }
    ctx->pc = 0x171F00u;
    {
        const bool branch_taken_0x171f00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x171f00) {
            ctx->pc = 0x171F18u;
            goto label_171f18;
        }
    }
    ctx->pc = 0x171F08u;
label_171f08:
    // 0x171f08: 0x9602001a  lhu         $v0, 0x1A($s0)
    ctx->pc = 0x171f08u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
label_171f0c:
    // 0x171f0c: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x171f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
label_171f10:
    // 0x171f10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_171f14:
    if (ctx->pc == 0x171F14u) {
        ctx->pc = 0x171F18u;
        goto label_171f18;
    }
    ctx->pc = 0x171F10u;
    {
        const bool branch_taken_0x171f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x171f10) {
            ctx->pc = 0x171F24u;
            goto label_171f24;
        }
    }
    ctx->pc = 0x171F18u;
label_171f18:
    // 0x171f18: 0xc05cd0c  jal         func_173430
label_171f1c:
    if (ctx->pc == 0x171F1Cu) {
        ctx->pc = 0x171F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F18u;
        // 0x171f1c: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171F20u;
        goto label_171f20;
    }
    ctx->pc = 0x171F18u;
    SET_GPR_U32(ctx, 31, 0x171F20u);
    ctx->pc = 0x171F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171F18u;
    // 0x171f1c: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173430u, 0x171F18u, 0x171F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171F20u;
label_171f20:
    // 0x171f20: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x171f20u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_171f24:
    // 0x171f24: 0x10a00086  beqz        $a1, . + 4 + (0x86 << 2)
label_171f28:
    if (ctx->pc == 0x171F28u) {
        ctx->pc = 0x171F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F24u;
        // 0x171f28: 0x3c030030  lui         $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171F2Cu;
        goto label_171f2c;
    }
    ctx->pc = 0x171F24u;
    {
        const bool branch_taken_0x171f24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x171F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F24u;
        // 0x171f28: 0x3c030030  lui         $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171f24) {
            ctx->pc = 0x172140u;
            goto label_172140;
        }
    }
    ctx->pc = 0x171F2Cu;
label_171f2c:
    // 0x171f2c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x171f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_171f30:
    // 0x171f30: 0x246353f0  addiu       $v1, $v1, 0x53F0
    ctx->pc = 0x171f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21488));
label_171f34:
    // 0x171f34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x171f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_171f38:
    // 0x171f38: 0x23702  srl         $a2, $v0, 28
    ctx->pc = 0x171f38u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 28));
label_171f3c:
    // 0x171f3c: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x171f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_171f40:
    // 0x171f40: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x171f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_171f44:
    // 0x171f44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x171f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_171f48:
    // 0x171f48: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x171f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171f4c:
    // 0x171f4c: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x171f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_171f50:
    // 0x171f50: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x171f50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_171f54:
    // 0x171f54: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x171f54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_171f58:
    // 0x171f58: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x171f58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_171f5c:
    // 0x171f5c: 0x34282  srl         $t0, $v1, 10
    ctx->pc = 0x171f5cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 3), 10));
label_171f60:
    // 0x171f60: 0x10c50006  beq         $a2, $a1, . + 4 + (0x6 << 2)
label_171f64:
    if (ctx->pc == 0x171F64u) {
        ctx->pc = 0x171F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F60u;
        // 0x171f64: 0x22282  srl         $a0, $v0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171F68u;
        goto label_171f68;
    }
    ctx->pc = 0x171F60u;
    {
        const bool branch_taken_0x171f60 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        ctx->pc = 0x171F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F60u;
        // 0x171f64: 0x22282  srl         $a0, $v0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171f60) {
            ctx->pc = 0x171F7Cu;
            goto label_171f7c;
        }
    }
    ctx->pc = 0x171F68u;
label_171f68:
    // 0x171f68: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x171f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_171f6c:
    // 0x171f6c: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
label_171f70:
    if (ctx->pc == 0x171F70u) {
        ctx->pc = 0x171F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F6Cu;
        // 0x171f70: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171F74u;
        goto label_171f74;
    }
    ctx->pc = 0x171F6Cu;
    {
        const bool branch_taken_0x171f6c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x171F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171F6Cu;
        // 0x171f70: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171f6c) {
            ctx->pc = 0x171F7Cu;
            goto label_171f7c;
        }
    }
    ctx->pc = 0x171F74u;
label_171f74:
    // 0x171f74: 0x8c42c320  lw          $v0, -0x3CE0($v0)
    ctx->pc = 0x171f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294951712)));
label_171f78:
    // 0x171f78: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x171f78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_171f7c:
    // 0x171f7c: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x171f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_171f80:
    // 0x171f80: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x171f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_171f84:
    // 0x171f84: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x171f84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_171f88:
    // 0x171f88: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x171f88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_171f8c:
    // 0x171f8c: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x171f8cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_171f90:
    // 0x171f90: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x171f90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171f94:
    // 0x171f94: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x171f94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_171f98:
    // 0x171f98: 0x86040028  lh          $a0, 0x28($s0)
    ctx->pc = 0x171f98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_171f9c:
    // 0x171f9c: 0x43280a  movz        $a1, $v0, $v1
    ctx->pc = 0x171f9cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_171fa0:
    // 0x171fa0: 0x10850005  beq         $a0, $a1, . + 4 + (0x5 << 2)
label_171fa4:
    if (ctx->pc == 0x171FA4u) {
        ctx->pc = 0x171FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171FA0u;
        // 0x171fa4: 0x8e2900a8  lw          $t1, 0xA8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171FA8u;
        goto label_171fa8;
    }
    ctx->pc = 0x171FA0u;
    {
        const bool branch_taken_0x171fa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x171FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171FA0u;
        // 0x171fa4: 0x8e2900a8  lw          $t1, 0xA8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171fa0) {
            ctx->pc = 0x171FB8u;
            goto label_171fb8;
        }
    }
    ctx->pc = 0x171FA8u;
label_171fa8:
    // 0x171fa8: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x171fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_171fac:
    // 0x171fac: 0xa6050028  sh          $a1, 0x28($s0)
    ctx->pc = 0x171facu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 5));
label_171fb0:
    // 0x171fb0: 0x34420801  ori         $v0, $v0, 0x801
    ctx->pc = 0x171fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2049);
label_171fb4:
    // 0x171fb4: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x171fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_171fb8:
    // 0x171fb8: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x171fb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_171fbc:
    // 0x171fbc: 0x24020168  addiu       $v0, $zero, 0x168
    ctx->pc = 0x171fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
label_171fc0:
    // 0x171fc0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x171fc0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_171fc4:
    // 0x171fc4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_171fc8:
    if (ctx->pc == 0x171FC8u) {
        ctx->pc = 0x171FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171FC4u;
        // 0x171fc8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x171FCCu;
        goto label_171fcc;
    }
    ctx->pc = 0x171FC4u;
    {
        const bool branch_taken_0x171fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x171fc4) {
            ctx->pc = 0x171FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171FC4u;
            // 0x171fc8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x171FCCu;
            goto label_171fcc;
        }
    }
    ctx->pc = 0x171FCCu;
label_171fcc:
    // 0x171fcc: 0x2010  mfhi        $a0
    ctx->pc = 0x171fccu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_171fd0:
    // 0x171fd0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_171fd4:
    if (ctx->pc == 0x171FD4u) {
        ctx->pc = 0x171FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171FD0u;
        // 0x171fd4: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171FD8u;
        goto label_171fd8;
    }
    ctx->pc = 0x171FD0u;
    {
        const bool branch_taken_0x171fd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x171fd0) {
            ctx->pc = 0x171FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171FD0u;
            // 0x171fd4: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171FE8u;
            goto label_171fe8;
        }
    }
    ctx->pc = 0x171FD8u;
label_171fd8:
    // 0x171fd8: 0x1c600003  bgtz        $v1, . + 4 + (0x3 << 2)
label_171fdc:
    if (ctx->pc == 0x171FDCu) {
        ctx->pc = 0x171FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171FD8u;
        // 0x171fdc: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171FE0u;
        goto label_171fe0;
    }
    ctx->pc = 0x171FD8u;
    {
        const bool branch_taken_0x171fd8 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x171FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171FD8u;
        // 0x171fdc: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171fd8) {
            ctx->pc = 0x171FE8u;
            goto label_171fe8;
        }
    }
    ctx->pc = 0x171FE0u;
label_171fe0:
    // 0x171fe0: 0x24830168  addiu       $v1, $a0, 0x168
    ctx->pc = 0x171fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 360));
label_171fe4:
    // 0x171fe4: 0x0  nop
    ctx->pc = 0x171fe4u;
    // NOP
label_171fe8:
    // 0x171fe8: 0x8602002c  lh          $v0, 0x2C($s0)
    ctx->pc = 0x171fe8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
label_171fec:
    // 0x171fec: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
label_171ff0:
    if (ctx->pc == 0x171FF0u) {
        ctx->pc = 0x171FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171FECu;
        // 0x171ff0: 0x24030400  addiu       $v1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171FF4u;
        goto label_171ff4;
    }
    ctx->pc = 0x171FECu;
    {
        const bool branch_taken_0x171fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x171fec) {
            ctx->pc = 0x171FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171FECu;
            // 0x171ff0: 0x24030400  addiu       $v1, $zero, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172008u;
            goto label_172008;
        }
    }
    ctx->pc = 0x171FF4u;
label_171ff4:
    // 0x171ff4: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x171ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_171ff8:
    // 0x171ff8: 0xa603002c  sh          $v1, 0x2C($s0)
    ctx->pc = 0x171ff8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 3));
label_171ffc:
    // 0x171ffc: 0x34420804  ori         $v0, $v0, 0x804
    ctx->pc = 0x171ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2052);
label_172000:
    // 0x172000: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x172000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_172004:
    // 0x172004: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x172004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_172008:
    // 0x172008: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x172008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_17200c:
    // 0x17200c: 0x48102a  slt         $v0, $v0, $t0
    ctx->pc = 0x17200cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_172010:
    // 0x172010: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x172010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_172014:
    // 0x172014: 0x2400a  movz        $t0, $zero, $v0
    ctx->pc = 0x172014u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
label_172018:
    // 0x172018: 0x8604002a  lh          $a0, 0x2A($s0)
    ctx->pc = 0x172018u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
label_17201c:
    // 0x17201c: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x17201cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_172020:
    // 0x172020: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x172020u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_172024:
    // 0x172024: 0x43280a  movz        $a1, $v0, $v1
    ctx->pc = 0x172024u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_172028:
    // 0x172028: 0x10850005  beq         $a0, $a1, . + 4 + (0x5 << 2)
label_17202c:
    if (ctx->pc == 0x17202Cu) {
        ctx->pc = 0x17202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172028u;
        // 0x17202c: 0x3c0182d  daddu       $v1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172030u;
        goto label_172030;
    }
    ctx->pc = 0x172028u;
    {
        const bool branch_taken_0x172028 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x17202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172028u;
        // 0x17202c: 0x3c0182d  daddu       $v1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172028) {
            ctx->pc = 0x172040u;
            goto label_172040;
        }
    }
    ctx->pc = 0x172030u;
label_172030:
    // 0x172030: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x172030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_172034:
    // 0x172034: 0xa605002a  sh          $a1, 0x2A($s0)
    ctx->pc = 0x172034u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 5));
label_172038:
    // 0x172038: 0x34420401  ori         $v0, $v0, 0x401
    ctx->pc = 0x172038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1025);
label_17203c:
    // 0x17203c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x17203cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_172040:
    // 0x172040: 0x24020168  addiu       $v0, $zero, 0x168
    ctx->pc = 0x172040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
label_172044:
    // 0x172044: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x172044u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_172048:
    // 0x172048: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_17204c:
    if (ctx->pc == 0x17204Cu) {
        ctx->pc = 0x17204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172048u;
        // 0x17204c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x172050u;
        goto label_172050;
    }
    ctx->pc = 0x172048u;
    {
        const bool branch_taken_0x172048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x172048) {
            ctx->pc = 0x17204Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172048u;
            // 0x17204c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x172050u;
            goto label_172050;
        }
    }
    ctx->pc = 0x172050u;
label_172050:
    // 0x172050: 0x2010  mfhi        $a0
    ctx->pc = 0x172050u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_172054:
    // 0x172054: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_172058:
    if (ctx->pc == 0x172058u) {
        ctx->pc = 0x172058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172054u;
        // 0x172058: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17205Cu;
        goto label_17205c;
    }
    ctx->pc = 0x172054u;
    {
        const bool branch_taken_0x172054 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x172054) {
            ctx->pc = 0x172058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172054u;
            // 0x172058: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172068u;
            goto label_172068;
        }
    }
    ctx->pc = 0x17205Cu;
label_17205c:
    // 0x17205c: 0x1c600002  bgtz        $v1, . + 4 + (0x2 << 2)
label_172060:
    if (ctx->pc == 0x172060u) {
        ctx->pc = 0x172060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17205Cu;
        // 0x172060: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172064u;
        goto label_172064;
    }
    ctx->pc = 0x17205Cu;
    {
        const bool branch_taken_0x17205c = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x172060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17205Cu;
        // 0x172060: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17205c) {
            ctx->pc = 0x172068u;
            goto label_172068;
        }
    }
    ctx->pc = 0x172064u;
label_172064:
    // 0x172064: 0x24830168  addiu       $v1, $a0, 0x168
    ctx->pc = 0x172064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 360));
label_172068:
    // 0x172068: 0x8602002e  lh          $v0, 0x2E($s0)
    ctx->pc = 0x172068u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
label_17206c:
    // 0x17206c: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
label_172070:
    if (ctx->pc == 0x172070u) {
        ctx->pc = 0x172070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17206Cu;
        // 0x172070: 0x86020030  lh          $v0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172074u;
        goto label_172074;
    }
    ctx->pc = 0x17206Cu;
    {
        const bool branch_taken_0x17206c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x17206c) {
            ctx->pc = 0x172070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17206Cu;
            // 0x172070: 0x86020030  lh          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172088u;
            goto label_172088;
        }
    }
    ctx->pc = 0x172074u;
label_172074:
    // 0x172074: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x172074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_172078:
    // 0x172078: 0xa603002e  sh          $v1, 0x2E($s0)
    ctx->pc = 0x172078u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 46), (uint16_t)GPR_U32(ctx, 3));
label_17207c:
    // 0x17207c: 0x34420404  ori         $v0, $v0, 0x404
    ctx->pc = 0x17207cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1028);
label_172080:
    // 0x172080: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x172080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_172084:
    // 0x172084: 0x86020030  lh          $v0, 0x30($s0)
    ctx->pc = 0x172084u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_172088:
    // 0x172088: 0x10470005  beq         $v0, $a3, . + 4 + (0x5 << 2)
label_17208c:
    if (ctx->pc == 0x17208Cu) {
        ctx->pc = 0x17208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172088u;
        // 0x17208c: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172090u;
        goto label_172090;
    }
    ctx->pc = 0x172088u;
    {
        const bool branch_taken_0x172088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x17208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172088u;
        // 0x17208c: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172088) {
            ctx->pc = 0x1720A0u;
            goto label_1720a0;
        }
    }
    ctx->pc = 0x172090u;
label_172090:
    // 0x172090: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x172090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_172094:
    // 0x172094: 0xa6070030  sh          $a3, 0x30($s0)
    ctx->pc = 0x172094u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 7));
label_172098:
    // 0x172098: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x172098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_17209c:
    // 0x17209c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x17209cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_1720a0:
    // 0x1720a0: 0x24038000  addiu       $v1, $zero, -0x8000
    ctx->pc = 0x1720a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
label_1720a4:
    // 0x1720a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1720a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1720a8:
    // 0x1720a8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1720a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1720ac:
    // 0x1720ac: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x1720acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
label_1720b0:
    // 0x1720b0: 0x86050032  lh          $a1, 0x32($s0)
    ctx->pc = 0x1720b0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 50)));
label_1720b4:
    // 0x1720b4: 0x49102a  slt         $v0, $v0, $t1
    ctx->pc = 0x1720b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
label_1720b8:
    // 0x1720b8: 0x122180b  movn        $v1, $t1, $v0
    ctx->pc = 0x1720b8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 9));
label_1720bc:
    // 0x1720bc: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x1720bcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1720c0:
    // 0x1720c0: 0x64300a  movz        $a2, $v1, $a0
    ctx->pc = 0x1720c0u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_1720c4:
    // 0x1720c4: 0x10a60006  beq         $a1, $a2, . + 4 + (0x6 << 2)
label_1720c8:
    if (ctx->pc == 0x1720C8u) {
        ctx->pc = 0x1720C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720C4u;
        // 0x1720c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1720CCu;
        goto label_1720cc;
    }
    ctx->pc = 0x1720C4u;
    {
        const bool branch_taken_0x1720c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x1720C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720C4u;
        // 0x1720c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1720c4) {
            ctx->pc = 0x1720E0u;
            goto label_1720e0;
        }
    }
    ctx->pc = 0x1720CCu;
label_1720cc:
    // 0x1720cc: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x1720ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_1720d0:
    // 0x1720d0: 0xa6060032  sh          $a2, 0x32($s0)
    ctx->pc = 0x1720d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 6));
label_1720d4:
    // 0x1720d4: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x1720d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_1720d8:
    // 0x1720d8: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x1720d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_1720dc:
    // 0x1720dc: 0x0  nop
    ctx->pc = 0x1720dcu;
    // NOP
label_1720e0:
    // 0x1720e0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1720e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1720e4:
    // 0x1720e4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1720e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_1720e8:
    // 0x1720e8: 0x804400ac  lb          $a0, 0xAC($v0)
    ctx->pc = 0x1720e8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 172)));
label_1720ec:
    // 0x1720ec: 0x26020024  addiu       $v0, $s0, 0x24
    ctx->pc = 0x1720ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_1720f0:
    // 0x1720f0: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x1720f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1720f4:
    // 0x1720f4: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x1720f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1720f8:
    // 0x1720f8: 0x10440009  beq         $v0, $a0, . + 4 + (0x9 << 2)
label_1720fc:
    if (ctx->pc == 0x1720FCu) {
        ctx->pc = 0x1720FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720F8u;
        // 0x1720fc: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172100u;
        goto label_172100;
    }
    ctx->pc = 0x1720F8u;
    {
        const bool branch_taken_0x1720f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1720FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1720F8u;
        // 0x1720fc: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1720f8) {
            ctx->pc = 0x172120u;
            goto label_172120;
        }
    }
    ctx->pc = 0x172100u;
label_172100:
    // 0x172100: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x172100u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_172104:
    // 0x172104: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x172104u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_172108:
    // 0x172108: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x172108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17210c:
    // 0x17210c: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x17210cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_172110:
    // 0x172110: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x172110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
label_172114:
    // 0x172114: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x172114u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_172118:
    // 0x172118: 0xae040034  sw          $a0, 0x34($s0)
    ctx->pc = 0x172118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 4));
label_17211c:
    // 0x17211c: 0x0  nop
    ctx->pc = 0x17211cu;
    // NOP
label_172120:
    // 0x172120: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x172120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_172124:
    // 0x172124: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x172124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
label_172128:
    // 0x172128: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_17212c:
    if (ctx->pc == 0x17212Cu) {
        ctx->pc = 0x17212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172128u;
        // 0x17212c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172130u;
        goto label_172130;
    }
    ctx->pc = 0x172128u;
    {
        const bool branch_taken_0x172128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172128u;
        // 0x17212c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172128) {
            ctx->pc = 0x1720E4u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_1720e4;
        }
    }
    ctx->pc = 0x172130u;
label_172130:
    // 0x172130: 0x922200ce  lbu         $v0, 0xCE($s1)
    ctx->pc = 0x172130u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 206)));
label_172134:
    // 0x172134: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x172134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_172138:
    // 0x172138: 0x10000027  b           . + 4 + (0x27 << 2)
label_17213c:
    if (ctx->pc == 0x17213Cu) {
        ctx->pc = 0x17213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172138u;
        // 0x17213c: 0xa22200ce  sb          $v0, 0xCE($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 206), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172140u;
        goto label_172140;
    }
    ctx->pc = 0x172138u;
    {
        const bool branch_taken_0x172138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172138u;
        // 0x17213c: 0xa22200ce  sb          $v0, 0xCE($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 206), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172138) {
            ctx->pc = 0x1721D8u;
            goto label_1721d8;
        }
    }
    ctx->pc = 0x172140u;
label_172140:
    // 0x172140: 0x26020010  addiu       $v0, $s0, 0x10
    ctx->pc = 0x172140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_172144:
    // 0x172144: 0x10100a  movz        $v0, $zero, $s0
    ctx->pc = 0x172144u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_172148:
    // 0x172148: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x172148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_17214c:
    // 0x17214c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x17214cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_172150:
    // 0x172150: 0x96040004  lhu         $a0, 0x4($s0)
    ctx->pc = 0x172150u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_172154:
    // 0x172154: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x172154u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_172158:
    // 0x172158: 0x30840004  andi        $a0, $a0, 0x4
    ctx->pc = 0x172158u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
label_17215c:
    // 0x17215c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x17215cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_172160:
    // 0x172160: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x172160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_172164:
    // 0x172164: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x172164u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
label_172168:
    // 0x172168: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x172168u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_17216c:
    // 0x17216c: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
label_172170:
    if (ctx->pc == 0x172170u) {
        ctx->pc = 0x172170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17216Cu;
        // 0x172170: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172174u;
        goto label_172174;
    }
    ctx->pc = 0x17216Cu;
    {
        const bool branch_taken_0x17216c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x172170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17216Cu;
        // 0x172170: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17216c) {
            ctx->pc = 0x1721A8u;
            goto label_1721a8;
        }
    }
    ctx->pc = 0x172174u;
label_172174:
    // 0x172174: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x172174u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_172178:
    // 0x172178: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x172178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_17217c:
    // 0x17217c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x17217cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_172180:
    // 0x172180: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x172180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_172184:
    // 0x172184: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x172184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_172188:
    // 0x172188: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x172188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17218c:
    // 0x17218c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x17218cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_172190:
    // 0x172190: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x172190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_172194:
    // 0x172194: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x172194u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_172198:
    // 0x172198: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x172198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_17219c:
    // 0x17219c: 0x40f809  jalr        $v0
label_1721a0:
    if (ctx->pc == 0x1721A0u) {
        ctx->pc = 0x1721A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17219Cu;
        // 0x1721a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1721A4u;
        goto label_1721a4;
    }
    ctx->pc = 0x17219Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1721A4u);
        ctx->pc = 0x1721A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17219Cu;
        // 0x1721a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17219Cu, 0x1721A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1721A4u;
label_1721a4:
    // 0x1721a4: 0x0  nop
    ctx->pc = 0x1721a4u;
    // NOP
label_1721a8:
    // 0x1721a8: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x1721a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1721ac:
    // 0x1721ac: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1721acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1721b0:
    // 0x1721b0: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1721b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1721b4:
    // 0x1721b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1721b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1721b8:
    // 0x1721b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1721b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1721bc:
    // 0x1721bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1721bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1721c0:
    // 0x1721c0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1721c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1721c4:
    // 0x1721c4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1721c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1721c8:
    // 0x1721c8: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x1721c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_1721cc:
    // 0x1721cc: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x1721ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_1721d0:
    // 0x1721d0: 0x40f809  jalr        $v0
label_1721d4:
    if (ctx->pc == 0x1721D4u) {
        ctx->pc = 0x1721D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721D0u;
        // 0x1721d4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1721D8u;
        goto label_1721d8;
    }
    ctx->pc = 0x1721D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1721D8u);
        ctx->pc = 0x1721D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721D0u;
        // 0x1721d4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1721D0u, 0x1721D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1721D8u;
label_1721d8:
    // 0x1721d8: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x1721d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1721dc:
    // 0x1721dc: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x1721dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1721e0:
    // 0x1721e0: 0x1462ff3d  bne         $v1, $v0, . + 4 + (-0xC3 << 2)
label_1721e4:
    if (ctx->pc == 0x1721E4u) {
        ctx->pc = 0x1721E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721E0u;
        // 0x1721e4: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1721E8u;
        goto label_1721e8;
    }
    ctx->pc = 0x1721E0u;
    {
        const bool branch_taken_0x1721e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1721E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721E0u;
        // 0x1721e4: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1721e0) {
            ctx->pc = 0x171ED8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_171ed8;
        }
    }
    ctx->pc = 0x1721E8u;
label_1721e8:
    // 0x1721e8: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1721e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_1721ec:
    // 0x1721ec: 0x5440fe38  bnel        $v0, $zero, . + 4 + (-0x1C8 << 2)
label_1721f0:
    if (ctx->pc == 0x1721F0u) {
        ctx->pc = 0x1721F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721ECu;
        // 0x1721f0: 0x8e830000  lw          $v1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1721F4u;
        goto label_1721f4;
    }
    ctx->pc = 0x1721ECu;
    {
        const bool branch_taken_0x1721ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1721ec) {
            ctx->pc = 0x1721F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1721ECu;
            // 0x1721f0: 0x8e830000  lw          $v1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171AD0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_171ad0;
        }
    }
    ctx->pc = 0x1721F4u;
label_1721f4:
    // 0x1721f4: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x1721f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_1721f8:
    // 0x1721f8: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x1721f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_1721fc:
    // 0x1721fc: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x1721fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_172200:
    // 0x172200: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x172200u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_172204:
    // 0x172204: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x172204u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_172208:
    // 0x172208: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x172208u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_17220c:
    // 0x17220c: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x17220cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_172210:
    // 0x172210: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x172210u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_172214:
    // 0x172214: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x172214u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_172218:
    // 0x172218: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x172218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_17221c:
    // 0x17221c: 0xc7b50128  lwc1        $f21, 0x128($sp)
    ctx->pc = 0x17221cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_172220:
    // 0x172220: 0xc7b40120  lwc1        $f20, 0x120($sp)
    ctx->pc = 0x172220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_172224:
    // 0x172224: 0x3e00008  jr          $ra
label_172228:
    if (ctx->pc == 0x172228u) {
        ctx->pc = 0x172228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172224u;
        // 0x172228: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17222Cu;
        goto label_17222c;
    }
    ctx->pc = 0x172224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172224u;
        // 0x172228: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17222Cu;
label_17222c:
    // 0x17222c: 0x0  nop
    ctx->pc = 0x17222cu;
    // NOP
    ctx->pc = 0x172230u;
}
