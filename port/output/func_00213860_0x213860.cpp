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

// Function: func_00213860
// Address: 0x213860 - 0x214340
void func_00213860_0x213860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00213860_0x213860");
#endif

    switch (ctx->pc) {
        case 0x213860u: goto label_213860;
        case 0x213864u: goto label_213864;
        case 0x213868u: goto label_213868;
        case 0x21386cu: goto label_21386c;
        case 0x213870u: goto label_213870;
        case 0x213874u: goto label_213874;
        case 0x213878u: goto label_213878;
        case 0x21387cu: goto label_21387c;
        case 0x213880u: goto label_213880;
        case 0x213884u: goto label_213884;
        case 0x213888u: goto label_213888;
        case 0x21388cu: goto label_21388c;
        case 0x213890u: goto label_213890;
        case 0x213894u: goto label_213894;
        case 0x213898u: goto label_213898;
        case 0x21389cu: goto label_21389c;
        case 0x2138a0u: goto label_2138a0;
        case 0x2138a4u: goto label_2138a4;
        case 0x2138a8u: goto label_2138a8;
        case 0x2138acu: goto label_2138ac;
        case 0x2138b0u: goto label_2138b0;
        case 0x2138b4u: goto label_2138b4;
        case 0x2138b8u: goto label_2138b8;
        case 0x2138bcu: goto label_2138bc;
        case 0x2138c0u: goto label_2138c0;
        case 0x2138c4u: goto label_2138c4;
        case 0x2138c8u: goto label_2138c8;
        case 0x2138ccu: goto label_2138cc;
        case 0x2138d0u: goto label_2138d0;
        case 0x2138d4u: goto label_2138d4;
        case 0x2138d8u: goto label_2138d8;
        case 0x2138dcu: goto label_2138dc;
        case 0x2138e0u: goto label_2138e0;
        case 0x2138e4u: goto label_2138e4;
        case 0x2138e8u: goto label_2138e8;
        case 0x2138ecu: goto label_2138ec;
        case 0x2138f0u: goto label_2138f0;
        case 0x2138f4u: goto label_2138f4;
        case 0x2138f8u: goto label_2138f8;
        case 0x2138fcu: goto label_2138fc;
        case 0x213900u: goto label_213900;
        case 0x213904u: goto label_213904;
        case 0x213908u: goto label_213908;
        case 0x21390cu: goto label_21390c;
        case 0x213910u: goto label_213910;
        case 0x213914u: goto label_213914;
        case 0x213918u: goto label_213918;
        case 0x21391cu: goto label_21391c;
        case 0x213920u: goto label_213920;
        case 0x213924u: goto label_213924;
        case 0x213928u: goto label_213928;
        case 0x21392cu: goto label_21392c;
        case 0x213930u: goto label_213930;
        case 0x213934u: goto label_213934;
        case 0x213938u: goto label_213938;
        case 0x21393cu: goto label_21393c;
        case 0x213940u: goto label_213940;
        case 0x213944u: goto label_213944;
        case 0x213948u: goto label_213948;
        case 0x21394cu: goto label_21394c;
        case 0x213950u: goto label_213950;
        case 0x213954u: goto label_213954;
        case 0x213958u: goto label_213958;
        case 0x21395cu: goto label_21395c;
        case 0x213960u: goto label_213960;
        case 0x213964u: goto label_213964;
        case 0x213968u: goto label_213968;
        case 0x21396cu: goto label_21396c;
        case 0x213970u: goto label_213970;
        case 0x213974u: goto label_213974;
        case 0x213978u: goto label_213978;
        case 0x21397cu: goto label_21397c;
        case 0x213980u: goto label_213980;
        case 0x213984u: goto label_213984;
        case 0x213988u: goto label_213988;
        case 0x21398cu: goto label_21398c;
        case 0x213990u: goto label_213990;
        case 0x213994u: goto label_213994;
        case 0x213998u: goto label_213998;
        case 0x21399cu: goto label_21399c;
        case 0x2139a0u: goto label_2139a0;
        case 0x2139a4u: goto label_2139a4;
        case 0x2139a8u: goto label_2139a8;
        case 0x2139acu: goto label_2139ac;
        case 0x2139b0u: goto label_2139b0;
        case 0x2139b4u: goto label_2139b4;
        case 0x2139b8u: goto label_2139b8;
        case 0x2139bcu: goto label_2139bc;
        case 0x2139c0u: goto label_2139c0;
        case 0x2139c4u: goto label_2139c4;
        case 0x2139c8u: goto label_2139c8;
        case 0x2139ccu: goto label_2139cc;
        case 0x2139d0u: goto label_2139d0;
        case 0x2139d4u: goto label_2139d4;
        case 0x2139d8u: goto label_2139d8;
        case 0x2139dcu: goto label_2139dc;
        case 0x2139e0u: goto label_2139e0;
        case 0x2139e4u: goto label_2139e4;
        case 0x2139e8u: goto label_2139e8;
        case 0x2139ecu: goto label_2139ec;
        case 0x2139f0u: goto label_2139f0;
        case 0x2139f4u: goto label_2139f4;
        case 0x2139f8u: goto label_2139f8;
        case 0x2139fcu: goto label_2139fc;
        case 0x213a00u: goto label_213a00;
        case 0x213a04u: goto label_213a04;
        case 0x213a08u: goto label_213a08;
        case 0x213a0cu: goto label_213a0c;
        case 0x213a10u: goto label_213a10;
        case 0x213a14u: goto label_213a14;
        case 0x213a18u: goto label_213a18;
        case 0x213a1cu: goto label_213a1c;
        case 0x213a20u: goto label_213a20;
        case 0x213a24u: goto label_213a24;
        case 0x213a28u: goto label_213a28;
        case 0x213a2cu: goto label_213a2c;
        case 0x213a30u: goto label_213a30;
        case 0x213a34u: goto label_213a34;
        case 0x213a38u: goto label_213a38;
        case 0x213a3cu: goto label_213a3c;
        case 0x213a40u: goto label_213a40;
        case 0x213a44u: goto label_213a44;
        case 0x213a48u: goto label_213a48;
        case 0x213a4cu: goto label_213a4c;
        case 0x213a50u: goto label_213a50;
        case 0x213a54u: goto label_213a54;
        case 0x213a58u: goto label_213a58;
        case 0x213a5cu: goto label_213a5c;
        case 0x213a60u: goto label_213a60;
        case 0x213a64u: goto label_213a64;
        case 0x213a68u: goto label_213a68;
        case 0x213a6cu: goto label_213a6c;
        case 0x213a70u: goto label_213a70;
        case 0x213a74u: goto label_213a74;
        case 0x213a78u: goto label_213a78;
        case 0x213a7cu: goto label_213a7c;
        case 0x213a80u: goto label_213a80;
        case 0x213a84u: goto label_213a84;
        case 0x213a88u: goto label_213a88;
        case 0x213a8cu: goto label_213a8c;
        case 0x213a90u: goto label_213a90;
        case 0x213a94u: goto label_213a94;
        case 0x213a98u: goto label_213a98;
        case 0x213a9cu: goto label_213a9c;
        case 0x213aa0u: goto label_213aa0;
        case 0x213aa4u: goto label_213aa4;
        case 0x213aa8u: goto label_213aa8;
        case 0x213aacu: goto label_213aac;
        case 0x213ab0u: goto label_213ab0;
        case 0x213ab4u: goto label_213ab4;
        case 0x213ab8u: goto label_213ab8;
        case 0x213abcu: goto label_213abc;
        case 0x213ac0u: goto label_213ac0;
        case 0x213ac4u: goto label_213ac4;
        case 0x213ac8u: goto label_213ac8;
        case 0x213accu: goto label_213acc;
        case 0x213ad0u: goto label_213ad0;
        case 0x213ad4u: goto label_213ad4;
        case 0x213ad8u: goto label_213ad8;
        case 0x213adcu: goto label_213adc;
        case 0x213ae0u: goto label_213ae0;
        case 0x213ae4u: goto label_213ae4;
        case 0x213ae8u: goto label_213ae8;
        case 0x213aecu: goto label_213aec;
        case 0x213af0u: goto label_213af0;
        case 0x213af4u: goto label_213af4;
        case 0x213af8u: goto label_213af8;
        case 0x213afcu: goto label_213afc;
        case 0x213b00u: goto label_213b00;
        case 0x213b04u: goto label_213b04;
        case 0x213b08u: goto label_213b08;
        case 0x213b0cu: goto label_213b0c;
        case 0x213b10u: goto label_213b10;
        case 0x213b14u: goto label_213b14;
        case 0x213b18u: goto label_213b18;
        case 0x213b1cu: goto label_213b1c;
        case 0x213b20u: goto label_213b20;
        case 0x213b24u: goto label_213b24;
        case 0x213b28u: goto label_213b28;
        case 0x213b2cu: goto label_213b2c;
        case 0x213b30u: goto label_213b30;
        case 0x213b34u: goto label_213b34;
        case 0x213b38u: goto label_213b38;
        case 0x213b3cu: goto label_213b3c;
        case 0x213b40u: goto label_213b40;
        case 0x213b44u: goto label_213b44;
        case 0x213b48u: goto label_213b48;
        case 0x213b4cu: goto label_213b4c;
        case 0x213b50u: goto label_213b50;
        case 0x213b54u: goto label_213b54;
        case 0x213b58u: goto label_213b58;
        case 0x213b5cu: goto label_213b5c;
        case 0x213b60u: goto label_213b60;
        case 0x213b64u: goto label_213b64;
        case 0x213b68u: goto label_213b68;
        case 0x213b6cu: goto label_213b6c;
        case 0x213b70u: goto label_213b70;
        case 0x213b74u: goto label_213b74;
        case 0x213b78u: goto label_213b78;
        case 0x213b7cu: goto label_213b7c;
        case 0x213b80u: goto label_213b80;
        case 0x213b84u: goto label_213b84;
        case 0x213b88u: goto label_213b88;
        case 0x213b8cu: goto label_213b8c;
        case 0x213b90u: goto label_213b90;
        case 0x213b94u: goto label_213b94;
        case 0x213b98u: goto label_213b98;
        case 0x213b9cu: goto label_213b9c;
        case 0x213ba0u: goto label_213ba0;
        case 0x213ba4u: goto label_213ba4;
        case 0x213ba8u: goto label_213ba8;
        case 0x213bacu: goto label_213bac;
        case 0x213bb0u: goto label_213bb0;
        case 0x213bb4u: goto label_213bb4;
        case 0x213bb8u: goto label_213bb8;
        case 0x213bbcu: goto label_213bbc;
        case 0x213bc0u: goto label_213bc0;
        case 0x213bc4u: goto label_213bc4;
        case 0x213bc8u: goto label_213bc8;
        case 0x213bccu: goto label_213bcc;
        case 0x213bd0u: goto label_213bd0;
        case 0x213bd4u: goto label_213bd4;
        case 0x213bd8u: goto label_213bd8;
        case 0x213bdcu: goto label_213bdc;
        case 0x213be0u: goto label_213be0;
        case 0x213be4u: goto label_213be4;
        case 0x213be8u: goto label_213be8;
        case 0x213becu: goto label_213bec;
        case 0x213bf0u: goto label_213bf0;
        case 0x213bf4u: goto label_213bf4;
        case 0x213bf8u: goto label_213bf8;
        case 0x213bfcu: goto label_213bfc;
        case 0x213c00u: goto label_213c00;
        case 0x213c04u: goto label_213c04;
        case 0x213c08u: goto label_213c08;
        case 0x213c0cu: goto label_213c0c;
        case 0x213c10u: goto label_213c10;
        case 0x213c14u: goto label_213c14;
        case 0x213c18u: goto label_213c18;
        case 0x213c1cu: goto label_213c1c;
        case 0x213c20u: goto label_213c20;
        case 0x213c24u: goto label_213c24;
        case 0x213c28u: goto label_213c28;
        case 0x213c2cu: goto label_213c2c;
        case 0x213c30u: goto label_213c30;
        case 0x213c34u: goto label_213c34;
        case 0x213c38u: goto label_213c38;
        case 0x213c3cu: goto label_213c3c;
        case 0x213c40u: goto label_213c40;
        case 0x213c44u: goto label_213c44;
        case 0x213c48u: goto label_213c48;
        case 0x213c4cu: goto label_213c4c;
        case 0x213c50u: goto label_213c50;
        case 0x213c54u: goto label_213c54;
        case 0x213c58u: goto label_213c58;
        case 0x213c5cu: goto label_213c5c;
        case 0x213c60u: goto label_213c60;
        case 0x213c64u: goto label_213c64;
        case 0x213c68u: goto label_213c68;
        case 0x213c6cu: goto label_213c6c;
        case 0x213c70u: goto label_213c70;
        case 0x213c74u: goto label_213c74;
        case 0x213c78u: goto label_213c78;
        case 0x213c7cu: goto label_213c7c;
        case 0x213c80u: goto label_213c80;
        case 0x213c84u: goto label_213c84;
        case 0x213c88u: goto label_213c88;
        case 0x213c8cu: goto label_213c8c;
        case 0x213c90u: goto label_213c90;
        case 0x213c94u: goto label_213c94;
        case 0x213c98u: goto label_213c98;
        case 0x213c9cu: goto label_213c9c;
        case 0x213ca0u: goto label_213ca0;
        case 0x213ca4u: goto label_213ca4;
        case 0x213ca8u: goto label_213ca8;
        case 0x213cacu: goto label_213cac;
        case 0x213cb0u: goto label_213cb0;
        case 0x213cb4u: goto label_213cb4;
        case 0x213cb8u: goto label_213cb8;
        case 0x213cbcu: goto label_213cbc;
        case 0x213cc0u: goto label_213cc0;
        case 0x213cc4u: goto label_213cc4;
        case 0x213cc8u: goto label_213cc8;
        case 0x213cccu: goto label_213ccc;
        case 0x213cd0u: goto label_213cd0;
        case 0x213cd4u: goto label_213cd4;
        case 0x213cd8u: goto label_213cd8;
        case 0x213cdcu: goto label_213cdc;
        case 0x213ce0u: goto label_213ce0;
        case 0x213ce4u: goto label_213ce4;
        case 0x213ce8u: goto label_213ce8;
        case 0x213cecu: goto label_213cec;
        case 0x213cf0u: goto label_213cf0;
        case 0x213cf4u: goto label_213cf4;
        case 0x213cf8u: goto label_213cf8;
        case 0x213cfcu: goto label_213cfc;
        case 0x213d00u: goto label_213d00;
        case 0x213d04u: goto label_213d04;
        case 0x213d08u: goto label_213d08;
        case 0x213d0cu: goto label_213d0c;
        case 0x213d10u: goto label_213d10;
        case 0x213d14u: goto label_213d14;
        case 0x213d18u: goto label_213d18;
        case 0x213d1cu: goto label_213d1c;
        case 0x213d20u: goto label_213d20;
        case 0x213d24u: goto label_213d24;
        case 0x213d28u: goto label_213d28;
        case 0x213d2cu: goto label_213d2c;
        case 0x213d30u: goto label_213d30;
        case 0x213d34u: goto label_213d34;
        case 0x213d38u: goto label_213d38;
        case 0x213d3cu: goto label_213d3c;
        case 0x213d40u: goto label_213d40;
        case 0x213d44u: goto label_213d44;
        case 0x213d48u: goto label_213d48;
        case 0x213d4cu: goto label_213d4c;
        case 0x213d50u: goto label_213d50;
        case 0x213d54u: goto label_213d54;
        case 0x213d58u: goto label_213d58;
        case 0x213d5cu: goto label_213d5c;
        case 0x213d60u: goto label_213d60;
        case 0x213d64u: goto label_213d64;
        case 0x213d68u: goto label_213d68;
        case 0x213d6cu: goto label_213d6c;
        case 0x213d70u: goto label_213d70;
        case 0x213d74u: goto label_213d74;
        case 0x213d78u: goto label_213d78;
        case 0x213d7cu: goto label_213d7c;
        case 0x213d80u: goto label_213d80;
        case 0x213d84u: goto label_213d84;
        case 0x213d88u: goto label_213d88;
        case 0x213d8cu: goto label_213d8c;
        case 0x213d90u: goto label_213d90;
        case 0x213d94u: goto label_213d94;
        case 0x213d98u: goto label_213d98;
        case 0x213d9cu: goto label_213d9c;
        case 0x213da0u: goto label_213da0;
        case 0x213da4u: goto label_213da4;
        case 0x213da8u: goto label_213da8;
        case 0x213dacu: goto label_213dac;
        case 0x213db0u: goto label_213db0;
        case 0x213db4u: goto label_213db4;
        case 0x213db8u: goto label_213db8;
        case 0x213dbcu: goto label_213dbc;
        case 0x213dc0u: goto label_213dc0;
        case 0x213dc4u: goto label_213dc4;
        case 0x213dc8u: goto label_213dc8;
        case 0x213dccu: goto label_213dcc;
        case 0x213dd0u: goto label_213dd0;
        case 0x213dd4u: goto label_213dd4;
        case 0x213dd8u: goto label_213dd8;
        case 0x213ddcu: goto label_213ddc;
        case 0x213de0u: goto label_213de0;
        case 0x213de4u: goto label_213de4;
        case 0x213de8u: goto label_213de8;
        case 0x213decu: goto label_213dec;
        case 0x213df0u: goto label_213df0;
        case 0x213df4u: goto label_213df4;
        case 0x213df8u: goto label_213df8;
        case 0x213dfcu: goto label_213dfc;
        case 0x213e00u: goto label_213e00;
        case 0x213e04u: goto label_213e04;
        case 0x213e08u: goto label_213e08;
        case 0x213e0cu: goto label_213e0c;
        case 0x213e10u: goto label_213e10;
        case 0x213e14u: goto label_213e14;
        case 0x213e18u: goto label_213e18;
        case 0x213e1cu: goto label_213e1c;
        case 0x213e20u: goto label_213e20;
        case 0x213e24u: goto label_213e24;
        case 0x213e28u: goto label_213e28;
        case 0x213e2cu: goto label_213e2c;
        case 0x213e30u: goto label_213e30;
        case 0x213e34u: goto label_213e34;
        case 0x213e38u: goto label_213e38;
        case 0x213e3cu: goto label_213e3c;
        case 0x213e40u: goto label_213e40;
        case 0x213e44u: goto label_213e44;
        case 0x213e48u: goto label_213e48;
        case 0x213e4cu: goto label_213e4c;
        case 0x213e50u: goto label_213e50;
        case 0x213e54u: goto label_213e54;
        case 0x213e58u: goto label_213e58;
        case 0x213e5cu: goto label_213e5c;
        case 0x213e60u: goto label_213e60;
        case 0x213e64u: goto label_213e64;
        case 0x213e68u: goto label_213e68;
        case 0x213e6cu: goto label_213e6c;
        case 0x213e70u: goto label_213e70;
        case 0x213e74u: goto label_213e74;
        case 0x213e78u: goto label_213e78;
        case 0x213e7cu: goto label_213e7c;
        case 0x213e80u: goto label_213e80;
        case 0x213e84u: goto label_213e84;
        case 0x213e88u: goto label_213e88;
        case 0x213e8cu: goto label_213e8c;
        case 0x213e90u: goto label_213e90;
        case 0x213e94u: goto label_213e94;
        case 0x213e98u: goto label_213e98;
        case 0x213e9cu: goto label_213e9c;
        case 0x213ea0u: goto label_213ea0;
        case 0x213ea4u: goto label_213ea4;
        case 0x213ea8u: goto label_213ea8;
        case 0x213eacu: goto label_213eac;
        case 0x213eb0u: goto label_213eb0;
        case 0x213eb4u: goto label_213eb4;
        case 0x213eb8u: goto label_213eb8;
        case 0x213ebcu: goto label_213ebc;
        case 0x213ec0u: goto label_213ec0;
        case 0x213ec4u: goto label_213ec4;
        case 0x213ec8u: goto label_213ec8;
        case 0x213eccu: goto label_213ecc;
        case 0x213ed0u: goto label_213ed0;
        case 0x213ed4u: goto label_213ed4;
        case 0x213ed8u: goto label_213ed8;
        case 0x213edcu: goto label_213edc;
        case 0x213ee0u: goto label_213ee0;
        case 0x213ee4u: goto label_213ee4;
        case 0x213ee8u: goto label_213ee8;
        case 0x213eecu: goto label_213eec;
        case 0x213ef0u: goto label_213ef0;
        case 0x213ef4u: goto label_213ef4;
        case 0x213ef8u: goto label_213ef8;
        case 0x213efcu: goto label_213efc;
        case 0x213f00u: goto label_213f00;
        case 0x213f04u: goto label_213f04;
        case 0x213f08u: goto label_213f08;
        case 0x213f0cu: goto label_213f0c;
        case 0x213f10u: goto label_213f10;
        case 0x213f14u: goto label_213f14;
        case 0x213f18u: goto label_213f18;
        case 0x213f1cu: goto label_213f1c;
        case 0x213f20u: goto label_213f20;
        case 0x213f24u: goto label_213f24;
        case 0x213f28u: goto label_213f28;
        case 0x213f2cu: goto label_213f2c;
        case 0x213f30u: goto label_213f30;
        case 0x213f34u: goto label_213f34;
        case 0x213f38u: goto label_213f38;
        case 0x213f3cu: goto label_213f3c;
        case 0x213f40u: goto label_213f40;
        case 0x213f44u: goto label_213f44;
        case 0x213f48u: goto label_213f48;
        case 0x213f4cu: goto label_213f4c;
        case 0x213f50u: goto label_213f50;
        case 0x213f54u: goto label_213f54;
        case 0x213f58u: goto label_213f58;
        case 0x213f5cu: goto label_213f5c;
        case 0x213f60u: goto label_213f60;
        case 0x213f64u: goto label_213f64;
        case 0x213f68u: goto label_213f68;
        case 0x213f6cu: goto label_213f6c;
        case 0x213f70u: goto label_213f70;
        case 0x213f74u: goto label_213f74;
        case 0x213f78u: goto label_213f78;
        case 0x213f7cu: goto label_213f7c;
        case 0x213f80u: goto label_213f80;
        case 0x213f84u: goto label_213f84;
        case 0x213f88u: goto label_213f88;
        case 0x213f8cu: goto label_213f8c;
        case 0x213f90u: goto label_213f90;
        case 0x213f94u: goto label_213f94;
        case 0x213f98u: goto label_213f98;
        case 0x213f9cu: goto label_213f9c;
        case 0x213fa0u: goto label_213fa0;
        case 0x213fa4u: goto label_213fa4;
        case 0x213fa8u: goto label_213fa8;
        case 0x213facu: goto label_213fac;
        case 0x213fb0u: goto label_213fb0;
        case 0x213fb4u: goto label_213fb4;
        case 0x213fb8u: goto label_213fb8;
        case 0x213fbcu: goto label_213fbc;
        case 0x213fc0u: goto label_213fc0;
        case 0x213fc4u: goto label_213fc4;
        case 0x213fc8u: goto label_213fc8;
        case 0x213fccu: goto label_213fcc;
        case 0x213fd0u: goto label_213fd0;
        case 0x213fd4u: goto label_213fd4;
        case 0x213fd8u: goto label_213fd8;
        case 0x213fdcu: goto label_213fdc;
        case 0x213fe0u: goto label_213fe0;
        case 0x213fe4u: goto label_213fe4;
        case 0x213fe8u: goto label_213fe8;
        case 0x213fecu: goto label_213fec;
        case 0x213ff0u: goto label_213ff0;
        case 0x213ff4u: goto label_213ff4;
        case 0x213ff8u: goto label_213ff8;
        case 0x213ffcu: goto label_213ffc;
        case 0x214000u: goto label_214000;
        case 0x214004u: goto label_214004;
        case 0x214008u: goto label_214008;
        case 0x21400cu: goto label_21400c;
        case 0x214010u: goto label_214010;
        case 0x214014u: goto label_214014;
        case 0x214018u: goto label_214018;
        case 0x21401cu: goto label_21401c;
        case 0x214020u: goto label_214020;
        case 0x214024u: goto label_214024;
        case 0x214028u: goto label_214028;
        case 0x21402cu: goto label_21402c;
        case 0x214030u: goto label_214030;
        case 0x214034u: goto label_214034;
        case 0x214038u: goto label_214038;
        case 0x21403cu: goto label_21403c;
        case 0x214040u: goto label_214040;
        case 0x214044u: goto label_214044;
        case 0x214048u: goto label_214048;
        case 0x21404cu: goto label_21404c;
        case 0x214050u: goto label_214050;
        case 0x214054u: goto label_214054;
        case 0x214058u: goto label_214058;
        case 0x21405cu: goto label_21405c;
        case 0x214060u: goto label_214060;
        case 0x214064u: goto label_214064;
        case 0x214068u: goto label_214068;
        case 0x21406cu: goto label_21406c;
        case 0x214070u: goto label_214070;
        case 0x214074u: goto label_214074;
        case 0x214078u: goto label_214078;
        case 0x21407cu: goto label_21407c;
        case 0x214080u: goto label_214080;
        case 0x214084u: goto label_214084;
        case 0x214088u: goto label_214088;
        case 0x21408cu: goto label_21408c;
        case 0x214090u: goto label_214090;
        case 0x214094u: goto label_214094;
        case 0x214098u: goto label_214098;
        case 0x21409cu: goto label_21409c;
        case 0x2140a0u: goto label_2140a0;
        case 0x2140a4u: goto label_2140a4;
        case 0x2140a8u: goto label_2140a8;
        case 0x2140acu: goto label_2140ac;
        case 0x2140b0u: goto label_2140b0;
        case 0x2140b4u: goto label_2140b4;
        case 0x2140b8u: goto label_2140b8;
        case 0x2140bcu: goto label_2140bc;
        case 0x2140c0u: goto label_2140c0;
        case 0x2140c4u: goto label_2140c4;
        case 0x2140c8u: goto label_2140c8;
        case 0x2140ccu: goto label_2140cc;
        case 0x2140d0u: goto label_2140d0;
        case 0x2140d4u: goto label_2140d4;
        case 0x2140d8u: goto label_2140d8;
        case 0x2140dcu: goto label_2140dc;
        case 0x2140e0u: goto label_2140e0;
        case 0x2140e4u: goto label_2140e4;
        case 0x2140e8u: goto label_2140e8;
        case 0x2140ecu: goto label_2140ec;
        case 0x2140f0u: goto label_2140f0;
        case 0x2140f4u: goto label_2140f4;
        case 0x2140f8u: goto label_2140f8;
        case 0x2140fcu: goto label_2140fc;
        case 0x214100u: goto label_214100;
        case 0x214104u: goto label_214104;
        case 0x214108u: goto label_214108;
        case 0x21410cu: goto label_21410c;
        case 0x214110u: goto label_214110;
        case 0x214114u: goto label_214114;
        case 0x214118u: goto label_214118;
        case 0x21411cu: goto label_21411c;
        case 0x214120u: goto label_214120;
        case 0x214124u: goto label_214124;
        case 0x214128u: goto label_214128;
        case 0x21412cu: goto label_21412c;
        case 0x214130u: goto label_214130;
        case 0x214134u: goto label_214134;
        case 0x214138u: goto label_214138;
        case 0x21413cu: goto label_21413c;
        case 0x214140u: goto label_214140;
        case 0x214144u: goto label_214144;
        case 0x214148u: goto label_214148;
        case 0x21414cu: goto label_21414c;
        case 0x214150u: goto label_214150;
        case 0x214154u: goto label_214154;
        case 0x214158u: goto label_214158;
        case 0x21415cu: goto label_21415c;
        case 0x214160u: goto label_214160;
        case 0x214164u: goto label_214164;
        case 0x214168u: goto label_214168;
        case 0x21416cu: goto label_21416c;
        case 0x214170u: goto label_214170;
        case 0x214174u: goto label_214174;
        case 0x214178u: goto label_214178;
        case 0x21417cu: goto label_21417c;
        case 0x214180u: goto label_214180;
        case 0x214184u: goto label_214184;
        case 0x214188u: goto label_214188;
        case 0x21418cu: goto label_21418c;
        case 0x214190u: goto label_214190;
        case 0x214194u: goto label_214194;
        case 0x214198u: goto label_214198;
        case 0x21419cu: goto label_21419c;
        case 0x2141a0u: goto label_2141a0;
        case 0x2141a4u: goto label_2141a4;
        case 0x2141a8u: goto label_2141a8;
        case 0x2141acu: goto label_2141ac;
        case 0x2141b0u: goto label_2141b0;
        case 0x2141b4u: goto label_2141b4;
        case 0x2141b8u: goto label_2141b8;
        case 0x2141bcu: goto label_2141bc;
        case 0x2141c0u: goto label_2141c0;
        case 0x2141c4u: goto label_2141c4;
        case 0x2141c8u: goto label_2141c8;
        case 0x2141ccu: goto label_2141cc;
        case 0x2141d0u: goto label_2141d0;
        case 0x2141d4u: goto label_2141d4;
        case 0x2141d8u: goto label_2141d8;
        case 0x2141dcu: goto label_2141dc;
        case 0x2141e0u: goto label_2141e0;
        case 0x2141e4u: goto label_2141e4;
        case 0x2141e8u: goto label_2141e8;
        case 0x2141ecu: goto label_2141ec;
        case 0x2141f0u: goto label_2141f0;
        case 0x2141f4u: goto label_2141f4;
        case 0x2141f8u: goto label_2141f8;
        case 0x2141fcu: goto label_2141fc;
        case 0x214200u: goto label_214200;
        case 0x214204u: goto label_214204;
        case 0x214208u: goto label_214208;
        case 0x21420cu: goto label_21420c;
        case 0x214210u: goto label_214210;
        case 0x214214u: goto label_214214;
        case 0x214218u: goto label_214218;
        case 0x21421cu: goto label_21421c;
        case 0x214220u: goto label_214220;
        case 0x214224u: goto label_214224;
        case 0x214228u: goto label_214228;
        case 0x21422cu: goto label_21422c;
        case 0x214230u: goto label_214230;
        case 0x214234u: goto label_214234;
        case 0x214238u: goto label_214238;
        case 0x21423cu: goto label_21423c;
        case 0x214240u: goto label_214240;
        case 0x214244u: goto label_214244;
        case 0x214248u: goto label_214248;
        case 0x21424cu: goto label_21424c;
        case 0x214250u: goto label_214250;
        case 0x214254u: goto label_214254;
        case 0x214258u: goto label_214258;
        case 0x21425cu: goto label_21425c;
        case 0x214260u: goto label_214260;
        case 0x214264u: goto label_214264;
        case 0x214268u: goto label_214268;
        case 0x21426cu: goto label_21426c;
        case 0x214270u: goto label_214270;
        case 0x214274u: goto label_214274;
        case 0x214278u: goto label_214278;
        case 0x21427cu: goto label_21427c;
        case 0x214280u: goto label_214280;
        case 0x214284u: goto label_214284;
        case 0x214288u: goto label_214288;
        case 0x21428cu: goto label_21428c;
        case 0x214290u: goto label_214290;
        case 0x214294u: goto label_214294;
        case 0x214298u: goto label_214298;
        case 0x21429cu: goto label_21429c;
        case 0x2142a0u: goto label_2142a0;
        case 0x2142a4u: goto label_2142a4;
        case 0x2142a8u: goto label_2142a8;
        case 0x2142acu: goto label_2142ac;
        case 0x2142b0u: goto label_2142b0;
        case 0x2142b4u: goto label_2142b4;
        case 0x2142b8u: goto label_2142b8;
        case 0x2142bcu: goto label_2142bc;
        case 0x2142c0u: goto label_2142c0;
        case 0x2142c4u: goto label_2142c4;
        case 0x2142c8u: goto label_2142c8;
        case 0x2142ccu: goto label_2142cc;
        case 0x2142d0u: goto label_2142d0;
        case 0x2142d4u: goto label_2142d4;
        case 0x2142d8u: goto label_2142d8;
        case 0x2142dcu: goto label_2142dc;
        case 0x2142e0u: goto label_2142e0;
        case 0x2142e4u: goto label_2142e4;
        case 0x2142e8u: goto label_2142e8;
        case 0x2142ecu: goto label_2142ec;
        case 0x2142f0u: goto label_2142f0;
        case 0x2142f4u: goto label_2142f4;
        case 0x2142f8u: goto label_2142f8;
        case 0x2142fcu: goto label_2142fc;
        case 0x214300u: goto label_214300;
        case 0x214304u: goto label_214304;
        case 0x214308u: goto label_214308;
        case 0x21430cu: goto label_21430c;
        case 0x214310u: goto label_214310;
        case 0x214314u: goto label_214314;
        case 0x214318u: goto label_214318;
        case 0x21431cu: goto label_21431c;
        case 0x214320u: goto label_214320;
        case 0x214324u: goto label_214324;
        case 0x214328u: goto label_214328;
        case 0x21432cu: goto label_21432c;
        case 0x214330u: goto label_214330;
        case 0x214334u: goto label_214334;
        case 0x214338u: goto label_214338;
        case 0x21433cu: goto label_21433c;
        default: break;
    }

    ctx->pc = 0x213860u;

label_213860:
    // 0x213860: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x213860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_213864:
    // 0x213864: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x213864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
label_213868:
    // 0x213868: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x213868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_21386c:
    // 0x21386c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x21386cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_213870:
    // 0x213870: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x213870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_213874:
    // 0x213874: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x213874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_213878:
    // 0x213878: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x213878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_21387c:
    // 0x21387c: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x21387cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
label_213880:
    // 0x213880: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x213880u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
label_213884:
    // 0x213884: 0xc4417dbc  lwc1        $f1, 0x7DBC($v0)
    ctx->pc = 0x213884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_213888:
    // 0x213888: 0xc60001e8  lwc1        $f0, 0x1E8($s0)
    ctx->pc = 0x213888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_21388c:
    // 0x21388c: 0x8e1201ec  lw          $s2, 0x1EC($s0)
    ctx->pc = 0x21388cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
label_213890:
    // 0x213890: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x213890u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213894:
    // 0x213894: 0x32420080  andi        $v0, $s2, 0x80
    ctx->pc = 0x213894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)128);
label_213898:
    // 0x213898: 0x45000048  bc1f        . + 4 + (0x48 << 2)
label_21389c:
    if (ctx->pc == 0x21389Cu) {
        ctx->pc = 0x21389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213898u;
        // 0x21389c: 0xae0201ec  sw          $v0, 0x1EC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2138A0u;
        goto label_2138a0;
    }
    ctx->pc = 0x213898u;
    {
        const bool branch_taken_0x213898 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x21389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213898u;
        // 0x21389c: 0xae0201ec  sw          $v0, 0x1EC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213898) {
            ctx->pc = 0x2139BCu;
            goto label_2139bc;
        }
    }
    ctx->pc = 0x2138A0u;
label_2138a0:
    // 0x2138a0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x2138a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2138a4:
    // 0x2138a4: 0xc60101e4  lwc1        $f1, 0x1E4($s0)
    ctx->pc = 0x2138a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2138a8:
    // 0x2138a8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x2138a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
label_2138ac:
    // 0x2138ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2138acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2138b0:
    // 0x2138b0: 0x24c40020  addiu       $a0, $a2, 0x20
    ctx->pc = 0x2138b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
label_2138b4:
    // 0x2138b4: 0x78820030  lq          $v0, 0x30($a0)
    ctx->pc = 0x2138b4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_2138b8:
    // 0x2138b8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x2138b8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2138bc:
    // 0x2138bc: 0x700217c9  prot3w      $v0, $v0
    ctx->pc = 0x2138bcu;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 2)));
label_2138c0:
    // 0x2138c0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2138c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2138c4:
    // 0x2138c4: 0x4500003d  bc1f        . + 4 + (0x3D << 2)
label_2138c8:
    if (ctx->pc == 0x2138C8u) {
        ctx->pc = 0x2138C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2138C4u;
        // 0x2138c8: 0xe60201e8  swc1        $f2, 0x1E8($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 488), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2138CCu;
        goto label_2138cc;
    }
    ctx->pc = 0x2138C4u;
    {
        const bool branch_taken_0x2138c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2138C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2138C4u;
        // 0x2138c8: 0xe60201e8  swc1        $f2, 0x1E8($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 488), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2138c4) {
            ctx->pc = 0x2139BCu;
            goto label_2139bc;
        }
    }
    ctx->pc = 0x2138CCu;
label_2138cc:
    // 0x2138cc: 0x8e0501c0  lw          $a1, 0x1C0($s0)
    ctx->pc = 0x2138ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
label_2138d0:
    // 0x2138d0: 0x8ca20158  lw          $v0, 0x158($a1)
    ctx->pc = 0x2138d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 344)));
label_2138d4:
    // 0x2138d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2138d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2138d8:
    // 0x2138d8: 0x50400027  beql        $v0, $zero, . + 4 + (0x27 << 2)
label_2138dc:
    if (ctx->pc == 0x2138DCu) {
        ctx->pc = 0x2138DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2138D8u;
        // 0x2138dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2138E0u;
        goto label_2138e0;
    }
    ctx->pc = 0x2138D8u;
    {
        const bool branch_taken_0x2138d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2138d8) {
            ctx->pc = 0x2138DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2138D8u;
            // 0x2138dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213978u;
            goto label_213978;
        }
    }
    ctx->pc = 0x2138E0u;
label_2138e0:
    // 0x2138e0: 0x78c30020  lq          $v1, 0x20($a2)
    ctx->pc = 0x2138e0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 32)));
label_2138e4:
    // 0x2138e4: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x2138e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_2138e8:
    // 0x2138e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2138e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2138ec:
    // 0x2138ec: 0x7fa30000  sq          $v1, 0x0($sp)
    ctx->pc = 0x2138ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 3));
label_2138f0:
    // 0x2138f0: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x2138f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
label_2138f4:
    // 0x2138f4: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x2138f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_2138f8:
    // 0x2138f8: 0x78820020  lq          $v0, 0x20($a0)
    ctx->pc = 0x2138f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 32)));
label_2138fc:
    // 0x2138fc: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x2138fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_213900:
    // 0x213900: 0xd8820030  lqc2        $vf2, 0x30($a0)
    ctx->pc = 0x213900u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_213904:
    // 0x213904: 0xfba20030  sqc2        $vf2, 0x30($sp)
    ctx->pc = 0x213904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[2]));
label_213908:
    // 0x213908: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x213908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
label_21390c:
    // 0x21390c: 0xc4a0011c  lwc1        $f0, 0x11C($a1)
    ctx->pc = 0x21390cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_213910:
    // 0x213910: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x213910u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_213914:
    // 0x213914: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x213914u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_213918:
    // 0x213918: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x213918u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_21391c:
    // 0x21391c: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x21391cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_213920:
    // 0x213920: 0x4a810080  vaddx.y     $vf2, $vf0, $vf1x
    ctx->pc = 0x213920u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_213924:
    // 0x213924: 0xfba20030  sqc2        $vf2, 0x30($sp)
    ctx->pc = 0x213924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[2]));
label_213928:
    // 0x213928: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x213928u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_21392c:
    // 0x21392c: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x21392cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
label_213930:
    // 0x213930: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x213930u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_213934:
    // 0x213934: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x213934u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
label_213938:
    // 0x213938: 0xdca4bdf8  ld          $a0, -0x4208($a1)
    ctx->pc = 0x213938u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 4294950392)));
label_21393c:
    // 0x21393c: 0x7ba20010  lq          $v0, 0x10($sp)
    ctx->pc = 0x21393cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_213940:
    // 0x213940: 0x84c30060  lh          $v1, 0x60($a2)
    ctx->pc = 0x213940u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 96)));
label_213944:
    // 0x213944: 0x64840001  daddiu      $a0, $a0, 0x1
    ctx->pc = 0x213944u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)1);
label_213948:
    // 0x213948: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x213948u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
label_21394c:
    // 0x21394c: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x21394cu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_213950:
    // 0x213950: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x213950u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_213954:
    // 0x213954: 0x83380a  movz        $a3, $a0, $v1
    ctx->pc = 0x213954u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
label_213958:
    // 0x213958: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x213958u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_21395c:
    // 0x21395c: 0x7cc20040  sq          $v0, 0x40($a2)
    ctx->pc = 0x21395cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 64), GPR_VEC(ctx, 2));
label_213960:
    // 0x213960: 0x7ba20030  lq          $v0, 0x30($sp)
    ctx->pc = 0x213960u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_213964:
    // 0x213964: 0x7cc20050  sq          $v0, 0x50($a2)
    ctx->pc = 0x213964u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 80), GPR_VEC(ctx, 2));
label_213968:
    // 0x213968: 0xfca4bdf8  sd          $a0, -0x4208($a1)
    ctx->pc = 0x213968u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 4294950392), GPR_U64(ctx, 4));
label_21396c:
    // 0x21396c: 0x1000000a  b           . + 4 + (0xA << 2)
label_213970:
    if (ctx->pc == 0x213970u) {
        ctx->pc = 0x213970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21396Cu;
        // 0x213970: 0xfcc30068  sd          $v1, 0x68($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 104), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213974u;
        goto label_213974;
    }
    ctx->pc = 0x21396Cu;
    {
        const bool branch_taken_0x21396c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21396Cu;
        // 0x213970: 0xfcc30068  sd          $v1, 0x68($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 104), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21396c) {
            ctx->pc = 0x213998u;
            goto label_213998;
        }
    }
    ctx->pc = 0x213974u;
label_213974:
    // 0x213974: 0x0  nop
    ctx->pc = 0x213974u;
    // NOP
label_213978:
    // 0x213978: 0xc084be2  jal         func_212F88
label_21397c:
    if (ctx->pc == 0x21397Cu) {
        ctx->pc = 0x21397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213978u;
        // 0x21397c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213980u;
        goto label_213980;
    }
    ctx->pc = 0x213978u;
    SET_GPR_U32(ctx, 31, 0x213980u);
    ctx->pc = 0x21397Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213978u;
    // 0x21397c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212F88u, 0x213978u, 0x213980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213980u;
label_213980:
    // 0x213980: 0x8e0201dc  lw          $v0, 0x1DC($s0)
    ctx->pc = 0x213980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
label_213984:
    // 0x213984: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x213984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_213988:
    // 0x213988: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x213988u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_21398c:
    // 0x21398c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21398cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_213990:
    // 0x213990: 0xc040622  jal         func_101888
label_213994:
    if (ctx->pc == 0x213994u) {
        ctx->pc = 0x213994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213990u;
        // 0x213994: 0xe440003c  swc1        $f0, 0x3C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 60), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x213998u;
        goto label_213998;
    }
    ctx->pc = 0x213990u;
    SET_GPR_U32(ctx, 31, 0x213998u);
    ctx->pc = 0x213994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213990u;
    // 0x213994: 0xe440003c  swc1        $f0, 0x3C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x101888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101888u, 0x213990u, 0x213998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213998u;
label_213998:
    // 0x213998: 0x8e0201f4  lw          $v0, 0x1F4($s0)
    ctx->pc = 0x213998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
label_21399c:
    // 0x21399c: 0x3c03ffdf  lui         $v1, 0xFFDF
    ctx->pc = 0x21399cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65503 << 16));
label_2139a0:
    // 0x2139a0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2139a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2139a4:
    // 0x2139a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2139a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2139a8:
    // 0x2139a8: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x2139a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_2139ac:
    // 0x2139ac: 0xae0201f4  sw          $v0, 0x1F4($s0)
    ctx->pc = 0x2139acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 500), GPR_U32(ctx, 2));
label_2139b0:
    // 0x2139b0: 0x8c8200f4  lw          $v0, 0xF4($a0)
    ctx->pc = 0x2139b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 244)));
label_2139b4:
    // 0x2139b4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2139b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2139b8:
    // 0x2139b8: 0xac8200f4  sw          $v0, 0xF4($a0)
    ctx->pc = 0x2139b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 244), GPR_U32(ctx, 2));
label_2139bc:
    // 0x2139bc: 0x8e110190  lw          $s1, 0x190($s0)
    ctx->pc = 0x2139bcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
label_2139c0:
    // 0x2139c0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2139c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2139c4:
    // 0x2139c4: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
label_2139c8:
    if (ctx->pc == 0x2139C8u) {
        ctx->pc = 0x2139C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2139C4u;
        // 0x2139c8: 0x8e0301f4  lw          $v1, 0x1F4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2139CCu;
        goto label_2139cc;
    }
    ctx->pc = 0x2139C4u;
    {
        const bool branch_taken_0x2139c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2139C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2139C4u;
        // 0x2139c8: 0x8e0301f4  lw          $v1, 0x1F4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2139c4) {
            ctx->pc = 0x2139ECu;
            goto label_2139ec;
        }
    }
    ctx->pc = 0x2139CCu;
label_2139cc:
    // 0x2139cc: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x2139ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_2139d0:
    // 0x2139d0: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_2139d4:
    if (ctx->pc == 0x2139D4u) {
        ctx->pc = 0x2139D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2139D0u;
        // 0x2139d4: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2139D8u;
        goto label_2139d8;
    }
    ctx->pc = 0x2139D0u;
    {
        const bool branch_taken_0x2139d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2139d0) {
            ctx->pc = 0x2139D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2139D0u;
            // 0x2139d4: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213A14u;
            goto label_213a14;
        }
    }
    ctx->pc = 0x2139D8u;
label_2139d8:
    // 0x2139d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2139d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2139dc:
    // 0x2139dc: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x2139dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_2139e0:
    // 0x2139e0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2139e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2139e4:
    // 0x2139e4: 0x1000000a  b           . + 4 + (0xA << 2)
label_2139e8:
    if (ctx->pc == 0x2139E8u) {
        ctx->pc = 0x2139E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2139E4u;
        // 0x2139e8: 0xae0201f4  sw          $v0, 0x1F4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 500), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2139ECu;
        goto label_2139ec;
    }
    ctx->pc = 0x2139E4u;
    {
        const bool branch_taken_0x2139e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2139E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2139E4u;
        // 0x2139e8: 0xae0201f4  sw          $v0, 0x1F4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 500), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2139e4) {
            ctx->pc = 0x213A10u;
            goto label_213a10;
        }
    }
    ctx->pc = 0x2139ECu;
label_2139ec:
    // 0x2139ec: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x2139ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_2139f0:
    // 0x2139f0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_2139f4:
    if (ctx->pc == 0x2139F4u) {
        ctx->pc = 0x2139F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2139F0u;
        // 0x2139f4: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2139F8u;
        goto label_2139f8;
    }
    ctx->pc = 0x2139F0u;
    {
        const bool branch_taken_0x2139f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2139f0) {
            ctx->pc = 0x2139F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2139F0u;
            // 0x2139f4: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213A14u;
            goto label_213a14;
        }
    }
    ctx->pc = 0x2139F8u;
label_2139f8:
    // 0x2139f8: 0x34620002  ori         $v0, $v1, 0x2
    ctx->pc = 0x2139f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_2139fc:
    // 0x2139fc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2139fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_213a00:
    // 0x213a00: 0xae0201f4  sw          $v0, 0x1F4($s0)
    ctx->pc = 0x213a00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 500), GPR_U32(ctx, 2));
label_213a04:
    // 0x213a04: 0x78620050  lq          $v0, 0x50($v1)
    ctx->pc = 0x213a04u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 80)));
label_213a08:
    // 0x213a08: 0x700217c9  prot3w      $v0, $v0
    ctx->pc = 0x213a08u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 2)));
label_213a0c:
    // 0x213a0c: 0xae0201e8  sw          $v0, 0x1E8($s0)
    ctx->pc = 0x213a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 488), GPR_U32(ctx, 2));
label_213a10:
    // 0x213a10: 0x8e0201c0  lw          $v0, 0x1C0($s0)
    ctx->pc = 0x213a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
label_213a14:
    // 0x213a14: 0x8c420158  lw          $v0, 0x158($v0)
    ctx->pc = 0x213a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 344)));
label_213a18:
    // 0x213a18: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x213a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_213a1c:
    // 0x213a1c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_213a20:
    if (ctx->pc == 0x213A20u) {
        ctx->pc = 0x213A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A1Cu;
        // 0x213a20: 0x8e0201f4  lw          $v0, 0x1F4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213A24u;
        goto label_213a24;
    }
    ctx->pc = 0x213A1Cu;
    {
        const bool branch_taken_0x213a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x213a1c) {
            ctx->pc = 0x213A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213A1Cu;
            // 0x213a20: 0x8e0201f4  lw          $v0, 0x1F4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213A50u;
            goto label_213a50;
        }
    }
    ctx->pc = 0x213A24u;
label_213a24:
    // 0x213a24: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x213a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_213a28:
    // 0x213a28: 0x8e0401e8  lw          $a0, 0x1E8($s0)
    ctx->pc = 0x213a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 488)));
label_213a2c:
    // 0x213a2c: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x213a2cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_213a30:
    // 0x213a30: 0xd8410050  lqc2        $vf1, 0x50($v0)
    ctx->pc = 0x213a30u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 80)));
label_213a34:
    // 0x213a34: 0x4a820844  vsubx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x213a34u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_213a38:
    // 0x213a38: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x213a38u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
label_213a3c:
    // 0x213a3c: 0x700517c9  prot3w      $v0, $a1
    ctx->pc = 0x213a3cu;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 5)));
label_213a40:
    // 0x213a40: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x213a40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_213a44:
    // 0x213a44: 0x10000031  b           . + 4 + (0x31 << 2)
label_213a48:
    if (ctx->pc == 0x213A48u) {
        ctx->pc = 0x213A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A44u;
        // 0x213a48: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213A4Cu;
        goto label_213a4c;
    }
    ctx->pc = 0x213A44u;
    {
        const bool branch_taken_0x213a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A44u;
        // 0x213a48: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213a44) {
            ctx->pc = 0x213B0Cu;
            goto label_213b0c;
        }
    }
    ctx->pc = 0x213A4Cu;
label_213a4c:
    // 0x213a4c: 0x0  nop
    ctx->pc = 0x213a4cu;
    // NOP
label_213a50:
    // 0x213a50: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x213a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_213a54:
    // 0x213a54: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_213a58:
    if (ctx->pc == 0x213A58u) {
        ctx->pc = 0x213A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A54u;
        // 0x213a58: 0xc61501e4  lwc1        $f21, 0x1E4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x213A5Cu;
        goto label_213a5c;
    }
    ctx->pc = 0x213A54u;
    {
        const bool branch_taken_0x213a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x213A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A54u;
        // 0x213a58: 0xc61501e4  lwc1        $f21, 0x1E4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x213a54) {
            ctx->pc = 0x213B08u;
            goto label_213b08;
        }
    }
    ctx->pc = 0x213A5Cu;
label_213a5c:
    // 0x213a5c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x213a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_213a60:
    // 0x213a60: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
label_213a64:
    if (ctx->pc == 0x213A64u) {
        ctx->pc = 0x213A68u;
        goto label_213a68;
    }
    ctx->pc = 0x213A60u;
    {
        const bool branch_taken_0x213a60 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x213a60) {
            ctx->pc = 0x213A98u;
            goto label_213a98;
        }
    }
    ctx->pc = 0x213A68u;
label_213a68:
    // 0x213a68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x213a68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_213a6c:
    // 0x213a6c: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x213a6cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213a70:
    // 0x213a70: 0x0  nop
    ctx->pc = 0x213a70u;
    // NOP
label_213a74:
    // 0x213a74: 0x45000024  bc1f        . + 4 + (0x24 << 2)
label_213a78:
    if (ctx->pc == 0x213A78u) {
        ctx->pc = 0x213A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A74u;
        // 0x213a78: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213A7Cu;
        goto label_213a7c;
    }
    ctx->pc = 0x213A74u;
    {
        const bool branch_taken_0x213a74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x213A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A74u;
        // 0x213a78: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213a74) {
            ctx->pc = 0x213B08u;
            goto label_213b08;
        }
    }
    ctx->pc = 0x213A7Cu;
label_213a7c:
    // 0x213a7c: 0x8e0301d4  lw          $v1, 0x1D4($s0)
    ctx->pc = 0x213a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 468)));
label_213a80:
    // 0x213a80: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
label_213a84:
    if (ctx->pc == 0x213A84u) {
        ctx->pc = 0x213A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A80u;
        // 0x213a84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213A88u;
        goto label_213a88;
    }
    ctx->pc = 0x213A80u;
    {
        const bool branch_taken_0x213a80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x213A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A80u;
        // 0x213a84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213a80) {
            ctx->pc = 0x213AD8u;
            goto label_213ad8;
        }
    }
    ctx->pc = 0x213A88u;
label_213a88:
    // 0x213a88: 0xc084be2  jal         func_212F88
label_213a8c:
    if (ctx->pc == 0x213A8Cu) {
        ctx->pc = 0x213A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A88u;
        // 0x213a8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213A90u;
        goto label_213a90;
    }
    ctx->pc = 0x213A88u;
    SET_GPR_U32(ctx, 31, 0x213A90u);
    ctx->pc = 0x213A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213A88u;
    // 0x213a8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212F88u, 0x213A88u, 0x213A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213A90u;
label_213a90:
    // 0x213a90: 0x10000012  b           . + 4 + (0x12 << 2)
label_213a94:
    if (ctx->pc == 0x213A94u) {
        ctx->pc = 0x213A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A90u;
        // 0x213a94: 0x8e0301dc  lw          $v1, 0x1DC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213A98u;
        goto label_213a98;
    }
    ctx->pc = 0x213A90u;
    {
        const bool branch_taken_0x213a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213A90u;
        // 0x213a94: 0x8e0301dc  lw          $v1, 0x1DC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213a90) {
            ctx->pc = 0x213ADCu;
            goto label_213adc;
        }
    }
    ctx->pc = 0x213A98u;
label_213a98:
    // 0x213a98: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x213a98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
label_213a9c:
    // 0x213a9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x213a9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_213aa0:
    // 0x213aa0: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x213aa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213aa4:
    // 0x213aa4: 0x0  nop
    ctx->pc = 0x213aa4u;
    // NOP
label_213aa8:
    // 0x213aa8: 0x45000018  bc1f        . + 4 + (0x18 << 2)
label_213aac:
    if (ctx->pc == 0x213AACu) {
        ctx->pc = 0x213AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213AA8u;
        // 0x213aac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213AB0u;
        goto label_213ab0;
    }
    ctx->pc = 0x213AA8u;
    {
        const bool branch_taken_0x213aa8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x213AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213AA8u;
        // 0x213aac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213aa8) {
            ctx->pc = 0x213B0Cu;
            goto label_213b0c;
        }
    }
    ctx->pc = 0x213AB0u;
label_213ab0:
    // 0x213ab0: 0x8e03018c  lw          $v1, 0x18C($s0)
    ctx->pc = 0x213ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
label_213ab4:
    // 0x213ab4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x213ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_213ab8:
    // 0x213ab8: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x213ab8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_213abc:
    // 0x213abc: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x213abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_213ac0:
    // 0x213ac0: 0x40f809  jalr        $v0
label_213ac4:
    if (ctx->pc == 0x213AC4u) {
        ctx->pc = 0x213AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213AC0u;
        // 0x213ac4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213AC8u;
        goto label_213ac8;
    }
    ctx->pc = 0x213AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x213AC8u);
        ctx->pc = 0x213AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213AC0u;
        // 0x213ac4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213AC0u, 0x213AC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x213AC8u;
label_213ac8:
    // 0x213ac8: 0x844300de  lh          $v1, 0xDE($v0)
    ctx->pc = 0x213ac8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 222)));
label_213acc:
    // 0x213acc: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x213accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_213ad0:
    // 0x213ad0: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
label_213ad4:
    if (ctx->pc == 0x213AD4u) {
        ctx->pc = 0x213AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213AD0u;
        // 0x213ad4: 0x8e0201d4  lw          $v0, 0x1D4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 468)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213AD8u;
        goto label_213ad8;
    }
    ctx->pc = 0x213AD0u;
    {
        const bool branch_taken_0x213ad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x213ad0) {
            ctx->pc = 0x213AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213AD0u;
            // 0x213ad4: 0x8e0201d4  lw          $v0, 0x1D4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213AF0u;
            goto label_213af0;
        }
    }
    ctx->pc = 0x213AD8u;
label_213ad8:
    // 0x213ad8: 0x8e0301dc  lw          $v1, 0x1DC($s0)
    ctx->pc = 0x213ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
label_213adc:
    // 0x213adc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x213adcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_213ae0:
    // 0x213ae0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x213ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_213ae4:
    // 0x213ae4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x213ae4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_213ae8:
    // 0x213ae8: 0x1000020d  b           . + 4 + (0x20D << 2)
label_213aec:
    if (ctx->pc == 0x213AECu) {
        ctx->pc = 0x213AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213AE8u;
        // 0x213aec: 0xe460003c  swc1        $f0, 0x3C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 60), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x213AF0u;
        goto label_213af0;
    }
    ctx->pc = 0x213AE8u;
    {
        const bool branch_taken_0x213ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213AE8u;
        // 0x213aec: 0xe460003c  swc1        $f0, 0x3C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x213ae8) {
            ctx->pc = 0x214320u;
            goto label_214320;
        }
    }
    ctx->pc = 0x213AF0u;
label_213af0:
    // 0x213af0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_213af4:
    if (ctx->pc == 0x213AF4u) {
        ctx->pc = 0x213AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213AF0u;
        // 0x213af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213AF8u;
        goto label_213af8;
    }
    ctx->pc = 0x213AF0u;
    {
        const bool branch_taken_0x213af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x213AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213AF0u;
        // 0x213af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213af0) {
            ctx->pc = 0x213B00u;
            goto label_213b00;
        }
    }
    ctx->pc = 0x213AF8u;
label_213af8:
    // 0x213af8: 0xc084be2  jal         func_212F88
label_213afc:
    if (ctx->pc == 0x213AFCu) {
        ctx->pc = 0x213AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213AF8u;
        // 0x213afc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213B00u;
        goto label_213b00;
    }
    ctx->pc = 0x213AF8u;
    SET_GPR_U32(ctx, 31, 0x213B00u);
    ctx->pc = 0x213AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213AF8u;
    // 0x213afc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212F88u, 0x213AF8u, 0x213B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213B00u;
label_213b00:
    // 0x213b00: 0x8e0201dc  lw          $v0, 0x1DC($s0)
    ctx->pc = 0x213b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
label_213b04:
    // 0x213b04: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x213b04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
label_213b08:
    // 0x213b08: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x213b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_213b0c:
    // 0x213b0c: 0x12220063  beq         $s1, $v0, . + 4 + (0x63 << 2)
label_213b10:
    if (ctx->pc == 0x213B10u) {
        ctx->pc = 0x213B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B0Cu;
        // 0x213b10: 0x8e0301ec  lw          $v1, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213B14u;
        goto label_213b14;
    }
    ctx->pc = 0x213B0Cu;
    {
        const bool branch_taken_0x213b0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x213B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B0Cu;
        // 0x213b10: 0x8e0301ec  lw          $v1, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213b0c) {
            ctx->pc = 0x213C9Cu;
            goto label_213c9c;
        }
    }
    ctx->pc = 0x213B14u;
label_213b14:
    // 0x213b14: 0xc60001e4  lwc1        $f0, 0x1E4($s0)
    ctx->pc = 0x213b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_213b18:
    // 0x213b18: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x213b18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
label_213b1c:
    // 0x213b1c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x213b1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
label_213b20:
    // 0x213b20: 0x46060034  c.lt.s      $f0, $f6
    ctx->pc = 0x213b20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213b24:
    // 0x213b24: 0x4500005d  bc1f        . + 4 + (0x5D << 2)
label_213b28:
    if (ctx->pc == 0x213B28u) {
        ctx->pc = 0x213B2Cu;
        goto label_213b2c;
    }
    ctx->pc = 0x213B24u;
    {
        const bool branch_taken_0x213b24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x213b24) {
            ctx->pc = 0x213C9Cu;
            goto label_213c9c;
        }
    }
    ctx->pc = 0x213B2Cu;
label_213b2c:
    // 0x213b2c: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x213b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
label_213b30:
    // 0x213b30: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_213b34:
    if (ctx->pc == 0x213B34u) {
        ctx->pc = 0x213B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B30u;
        // 0x213b34: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213B38u;
        goto label_213b38;
    }
    ctx->pc = 0x213B30u;
    {
        const bool branch_taken_0x213b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x213B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B30u;
        // 0x213b34: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213b30) {
            ctx->pc = 0x213B44u;
            goto label_213b44;
        }
    }
    ctx->pc = 0x213B38u;
label_213b38:
    // 0x213b38: 0x34620010  ori         $v0, $v1, 0x10
    ctx->pc = 0x213b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
label_213b3c:
    // 0x213b3c: 0xae0201ec  sw          $v0, 0x1EC($s0)
    ctx->pc = 0x213b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 2));
label_213b40:
    // 0x213b40: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x213b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_213b44:
    // 0x213b44: 0xc60301c4  lwc1        $f3, 0x1C4($s0)
    ctx->pc = 0x213b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_213b48:
    // 0x213b48: 0xc444c658  lwc1        $f4, -0x39A8($v0)
    ctx->pc = 0x213b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_213b4c:
    // 0x213b4c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x213b4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
label_213b50:
    // 0x213b50: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x213b50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_213b54:
    // 0x213b54: 0x46041802  mul.s       $f0, $f3, $f4
    ctx->pc = 0x213b54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
label_213b58:
    // 0x213b58: 0xc60501e4  lwc1        $f5, 0x1E4($s0)
    ctx->pc = 0x213b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_213b5c:
    // 0x213b5c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x213b5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_213b60:
    // 0x213b60: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x213b60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_213b64:
    // 0x213b64: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x213b64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_213b68:
    // 0x213b68: 0x46002800  add.s       $f0, $f5, $f0
    ctx->pc = 0x213b68u;
    ctx->f[0] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
label_213b6c:
    // 0x213b6c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x213b6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213b70:
    // 0x213b70: 0x0  nop
    ctx->pc = 0x213b70u;
    // NOP
label_213b74:
    // 0x213b74: 0x45000014  bc1f        . + 4 + (0x14 << 2)
label_213b78:
    if (ctx->pc == 0x213B78u) {
        ctx->pc = 0x213B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B74u;
        // 0x213b78: 0xe60001e4  swc1        $f0, 0x1E4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 484), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x213B7Cu;
        goto label_213b7c;
    }
    ctx->pc = 0x213B74u;
    {
        const bool branch_taken_0x213b74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x213B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B74u;
        // 0x213b78: 0xe60001e4  swc1        $f0, 0x1E4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 484), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x213b74) {
            ctx->pc = 0x213BC8u;
            goto label_213bc8;
        }
    }
    ctx->pc = 0x213B7Cu;
label_213b7c:
    // 0x213b7c: 0x8e0201c0  lw          $v0, 0x1C0($s0)
    ctx->pc = 0x213b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
label_213b80:
    // 0x213b80: 0xe60601e4  swc1        $f6, 0x1E4($s0)
    ctx->pc = 0x213b80u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 484), bits); }
label_213b84:
    // 0x213b84: 0x8c420158  lw          $v0, 0x158($v0)
    ctx->pc = 0x213b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 344)));
label_213b88:
    // 0x213b88: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x213b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_213b8c:
    // 0x213b8c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x213b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_213b90:
    // 0x213b90: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_213b94:
    if (ctx->pc == 0x213B94u) {
        ctx->pc = 0x213B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B90u;
        // 0x213b94: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213B98u;
        goto label_213b98;
    }
    ctx->pc = 0x213B90u;
    {
        const bool branch_taken_0x213b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x213B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B90u;
        // 0x213b94: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213b90) {
            ctx->pc = 0x213BBCu;
            goto label_213bbc;
        }
    }
    ctx->pc = 0x213B98u;
label_213b98:
    // 0x213b98: 0x8e0301dc  lw          $v1, 0x1DC($s0)
    ctx->pc = 0x213b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
label_213b9c:
    // 0x213b9c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x213b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_213ba0:
    // 0x213ba0: 0x10600035  beqz        $v1, . + 4 + (0x35 << 2)
label_213ba4:
    if (ctx->pc == 0x213BA4u) {
        ctx->pc = 0x213BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213BA0u;
        // 0x213ba4: 0xae0201ec  sw          $v0, 0x1EC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213BA8u;
        goto label_213ba8;
    }
    ctx->pc = 0x213BA0u;
    {
        const bool branch_taken_0x213ba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x213BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213BA0u;
        // 0x213ba4: 0xae0201ec  sw          $v0, 0x1EC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213ba0) {
            ctx->pc = 0x213C78u;
            goto label_213c78;
        }
    }
    ctx->pc = 0x213BA8u;
label_213ba8:
    // 0x213ba8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x213ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_213bac:
    // 0x213bac: 0xc084be2  jal         func_212F88
label_213bb0:
    if (ctx->pc == 0x213BB0u) {
        ctx->pc = 0x213BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213BACu;
        // 0x213bb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213BB4u;
        goto label_213bb4;
    }
    ctx->pc = 0x213BACu;
    SET_GPR_U32(ctx, 31, 0x213BB4u);
    ctx->pc = 0x213BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213BACu;
    // 0x213bb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212F88u, 0x213BACu, 0x213BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213BB4u;
label_213bb4:
    // 0x213bb4: 0x10000031  b           . + 4 + (0x31 << 2)
label_213bb8:
    if (ctx->pc == 0x213BB8u) {
        ctx->pc = 0x213BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213BB4u;
        // 0x213bb8: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213BBCu;
        goto label_213bbc;
    }
    ctx->pc = 0x213BB4u;
    {
        const bool branch_taken_0x213bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213BB4u;
        // 0x213bb8: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213bb4) {
            ctx->pc = 0x213C7Cu;
            goto label_213c7c;
        }
    }
    ctx->pc = 0x213BBCu;
label_213bbc:
    // 0x213bbc: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x213bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
label_213bc0:
    // 0x213bc0: 0x1000002d  b           . + 4 + (0x2D << 2)
label_213bc4:
    if (ctx->pc == 0x213BC4u) {
        ctx->pc = 0x213BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213BC0u;
        // 0x213bc4: 0xae0201ec  sw          $v0, 0x1EC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213BC8u;
        goto label_213bc8;
    }
    ctx->pc = 0x213BC0u;
    {
        const bool branch_taken_0x213bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213BC0u;
        // 0x213bc4: 0xae0201ec  sw          $v0, 0x1EC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213bc0) {
            ctx->pc = 0x213C78u;
            goto label_213c78;
        }
    }
    ctx->pc = 0x213BC8u;
label_213bc8:
    // 0x213bc8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x213bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_213bcc:
    // 0x213bcc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x213bccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_213bd0:
    // 0x213bd0: 0xc441cd2c  lwc1        $f1, -0x32D4($v0)
    ctx->pc = 0x213bd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294954284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_213bd4:
    // 0x213bd4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x213bd4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213bd8:
    // 0x213bd8: 0x0  nop
    ctx->pc = 0x213bd8u;
    // NOP
label_213bdc:
    // 0x213bdc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_213be0:
    if (ctx->pc == 0x213BE0u) {
        ctx->pc = 0x213BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213BDCu;
        // 0x213be0: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213BE4u;
        goto label_213be4;
    }
    ctx->pc = 0x213BDCu;
    {
        const bool branch_taken_0x213bdc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x213BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213BDCu;
        // 0x213be0: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213bdc) {
            ctx->pc = 0x213BF8u;
            goto label_213bf8;
        }
    }
    ctx->pc = 0x213BE4u;
label_213be4:
    // 0x213be4: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x213be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_213be8:
    // 0x213be8: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x213be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_213bec:
    // 0x213bec: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x213becu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
label_213bf0:
    // 0x213bf0: 0x1000000c  b           . + 4 + (0xC << 2)
label_213bf4:
    if (ctx->pc == 0x213BF4u) {
        ctx->pc = 0x213BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213BF0u;
        // 0x213bf4: 0x46010029  min.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x213BF8u;
        goto label_213bf8;
    }
    ctx->pc = 0x213BF0u;
    {
        const bool branch_taken_0x213bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213BF0u;
        // 0x213bf4: 0x46010029  min.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x213bf0) {
            ctx->pc = 0x213C24u;
            goto label_213c24;
        }
    }
    ctx->pc = 0x213BF8u;
label_213bf8:
    // 0x213bf8: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x213bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_213bfc:
    // 0x213bfc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x213bfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213c00:
    // 0x213c00: 0x0  nop
    ctx->pc = 0x213c00u;
    // NOP
label_213c04:
    // 0x213c04: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
label_213c08:
    if (ctx->pc == 0x213C08u) {
        ctx->pc = 0x213C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C04u;
        // 0x213c08: 0xc60001c4  lwc1        $f0, 0x1C4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x213C0Cu;
        goto label_213c0c;
    }
    ctx->pc = 0x213C04u;
    {
        const bool branch_taken_0x213c04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x213c04) {
            ctx->pc = 0x213C08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213C04u;
            // 0x213c08: 0xc60001c4  lwc1        $f0, 0x1C4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x213C2Cu;
            goto label_213c2c;
        }
    }
    ctx->pc = 0x213C0Cu;
label_213c0c:
    // 0x213c0c: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x213c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_213c10:
    // 0x213c10: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x213c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_213c14:
    // 0x213c14: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x213c14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
label_213c18:
    // 0x213c18: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x213c18u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_213c1c:
    // 0x213c1c: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x213c1cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
label_213c20:
    // 0x213c20: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x213c20u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_213c24:
    // 0x213c24: 0xe60001c4  swc1        $f0, 0x1C4($s0)
    ctx->pc = 0x213c24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 452), bits); }
label_213c28:
    // 0x213c28: 0xc60001c4  lwc1        $f0, 0x1C4($s0)
    ctx->pc = 0x213c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_213c2c:
    // 0x213c2c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x213c2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_213c30:
    // 0x213c30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x213c30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213c34:
    // 0x213c34: 0x0  nop
    ctx->pc = 0x213c34u;
    // NOP
label_213c38:
    // 0x213c38: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
label_213c3c:
    if (ctx->pc == 0x213C3Cu) {
        ctx->pc = 0x213C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C38u;
        // 0x213c3c: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213C40u;
        goto label_213c40;
    }
    ctx->pc = 0x213C38u;
    {
        const bool branch_taken_0x213c38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x213c38) {
            ctx->pc = 0x213C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213C38u;
            // 0x213c3c: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213C7Cu;
            goto label_213c7c;
        }
    }
    ctx->pc = 0x213C40u;
label_213c40:
    // 0x213c40: 0xc60001e4  lwc1        $f0, 0x1E4($s0)
    ctx->pc = 0x213c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_213c44:
    // 0x213c44: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x213c44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213c48:
    // 0x213c48: 0x0  nop
    ctx->pc = 0x213c48u;
    // NOP
label_213c4c:
    // 0x213c4c: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
label_213c50:
    if (ctx->pc == 0x213C50u) {
        ctx->pc = 0x213C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C4Cu;
        // 0x213c50: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213C54u;
        goto label_213c54;
    }
    ctx->pc = 0x213C4Cu;
    {
        const bool branch_taken_0x213c4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x213c4c) {
            ctx->pc = 0x213C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213C4Cu;
            // 0x213c50: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213C7Cu;
            goto label_213c7c;
        }
    }
    ctx->pc = 0x213C54u;
label_213c54:
    // 0x213c54: 0x46050834  c.lt.s      $f1, $f5
    ctx->pc = 0x213c54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213c58:
    // 0x213c58: 0x0  nop
    ctx->pc = 0x213c58u;
    // NOP
label_213c5c:
    // 0x213c5c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
label_213c60:
    if (ctx->pc == 0x213C60u) {
        ctx->pc = 0x213C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C5Cu;
        // 0x213c60: 0xe60101e4  swc1        $f1, 0x1E4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 484), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x213C64u;
        goto label_213c64;
    }
    ctx->pc = 0x213C5Cu;
    {
        const bool branch_taken_0x213c5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x213c5c) {
            ctx->pc = 0x213C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213C5Cu;
            // 0x213c60: 0xe60101e4  swc1        $f1, 0x1E4($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 484), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x213C74u;
            goto label_213c74;
        }
    }
    ctx->pc = 0x213C64u;
label_213c64:
    // 0x213c64: 0x8e0201ec  lw          $v0, 0x1EC($s0)
    ctx->pc = 0x213c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
label_213c68:
    // 0x213c68: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x213c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
label_213c6c:
    // 0x213c6c: 0xae0201ec  sw          $v0, 0x1EC($s0)
    ctx->pc = 0x213c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 2));
label_213c70:
    // 0x213c70: 0xe60101e4  swc1        $f1, 0x1E4($s0)
    ctx->pc = 0x213c70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 484), bits); }
label_213c74:
    // 0x213c74: 0xe60101c4  swc1        $f1, 0x1C4($s0)
    ctx->pc = 0x213c74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 452), bits); }
label_213c78:
    // 0x213c78: 0x8e0201c0  lw          $v0, 0x1C0($s0)
    ctx->pc = 0x213c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
label_213c7c:
    // 0x213c7c: 0x8c420158  lw          $v0, 0x158($v0)
    ctx->pc = 0x213c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 344)));
label_213c80:
    // 0x213c80: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x213c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_213c84:
    // 0x213c84: 0x50400033  beql        $v0, $zero, . + 4 + (0x33 << 2)
label_213c88:
    if (ctx->pc == 0x213C88u) {
        ctx->pc = 0x213C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C84u;
        // 0x213c88: 0x8e0201f4  lw          $v0, 0x1F4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213C8Cu;
        goto label_213c8c;
    }
    ctx->pc = 0x213C84u;
    {
        const bool branch_taken_0x213c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x213c84) {
            ctx->pc = 0x213C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213C84u;
            // 0x213c88: 0x8e0201f4  lw          $v0, 0x1F4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213D54u;
            goto label_213d54;
        }
    }
    ctx->pc = 0x213C8Cu;
label_213c8c:
    // 0x213c8c: 0xc084d2e  jal         func_2134B8
label_213c90:
    if (ctx->pc == 0x213C90u) {
        ctx->pc = 0x213C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C8Cu;
        // 0x213c90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213C94u;
        goto label_213c94;
    }
    ctx->pc = 0x213C8Cu;
    SET_GPR_U32(ctx, 31, 0x213C94u);
    ctx->pc = 0x213C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213C8Cu;
    // 0x213c90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2134B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2134B8u, 0x213C8Cu, 0x213C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213C94u;
label_213c94:
    // 0x213c94: 0x1000002f  b           . + 4 + (0x2F << 2)
label_213c98:
    if (ctx->pc == 0x213C98u) {
        ctx->pc = 0x213C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C94u;
        // 0x213c98: 0x8e0201f4  lw          $v0, 0x1F4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213C9Cu;
        goto label_213c9c;
    }
    ctx->pc = 0x213C94u;
    {
        const bool branch_taken_0x213c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C94u;
        // 0x213c98: 0x8e0201f4  lw          $v0, 0x1F4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213c94) {
            ctx->pc = 0x213D54u;
            goto label_213d54;
        }
    }
    ctx->pc = 0x213C9Cu;
label_213c9c:
    // 0x213c9c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x213c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_213ca0:
    // 0x213ca0: 0x3442ff7f  ori         $v0, $v0, 0xFF7F
    ctx->pc = 0x213ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65407);
label_213ca4:
    // 0x213ca4: 0x8e0401c0  lw          $a0, 0x1C0($s0)
    ctx->pc = 0x213ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
label_213ca8:
    // 0x213ca8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x213ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_213cac:
    // 0x213cac: 0xae0301ec  sw          $v1, 0x1EC($s0)
    ctx->pc = 0x213cacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 3));
label_213cb0:
    // 0x213cb0: 0x8c820158  lw          $v0, 0x158($a0)
    ctx->pc = 0x213cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 344)));
label_213cb4:
    // 0x213cb4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x213cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_213cb8:
    // 0x213cb8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_213cbc:
    if (ctx->pc == 0x213CBCu) {
        ctx->pc = 0x213CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213CB8u;
        // 0x213cbc: 0xc60401e4  lwc1        $f4, 0x1E4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x213CC0u;
        goto label_213cc0;
    }
    ctx->pc = 0x213CB8u;
    {
        const bool branch_taken_0x213cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x213cb8) {
            ctx->pc = 0x213CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213CB8u;
            // 0x213cbc: 0xc60401e4  lwc1        $f4, 0x1E4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x213CD0u;
            goto label_213cd0;
        }
    }
    ctx->pc = 0x213CC0u;
label_213cc0:
    // 0x213cc0: 0xc084d78  jal         func_2135E0
label_213cc4:
    if (ctx->pc == 0x213CC4u) {
        ctx->pc = 0x213CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213CC0u;
        // 0x213cc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213CC8u;
        goto label_213cc8;
    }
    ctx->pc = 0x213CC0u;
    SET_GPR_U32(ctx, 31, 0x213CC8u);
    ctx->pc = 0x213CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213CC0u;
    // 0x213cc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2135E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2135E0u, 0x213CC0u, 0x213CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213CC8u;
label_213cc8:
    // 0x213cc8: 0x10000022  b           . + 4 + (0x22 << 2)
label_213ccc:
    if (ctx->pc == 0x213CCCu) {
        ctx->pc = 0x213CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213CC8u;
        // 0x213ccc: 0x8e0201f4  lw          $v0, 0x1F4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213CD0u;
        goto label_213cd0;
    }
    ctx->pc = 0x213CC8u;
    {
        const bool branch_taken_0x213cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213CC8u;
        // 0x213ccc: 0x8e0201f4  lw          $v0, 0x1F4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213cc8) {
            ctx->pc = 0x213D54u;
            goto label_213d54;
        }
    }
    ctx->pc = 0x213CD0u;
label_213cd0:
    // 0x213cd0: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x213cd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_213cd4:
    // 0x213cd4: 0x46042834  c.lt.s      $f5, $f4
    ctx->pc = 0x213cd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213cd8:
    // 0x213cd8: 0x0  nop
    ctx->pc = 0x213cd8u;
    // NOP
label_213cdc:
    // 0x213cdc: 0x4502001d  bc1fl       . + 4 + (0x1D << 2)
label_213ce0:
    if (ctx->pc == 0x213CE0u) {
        ctx->pc = 0x213CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213CDCu;
        // 0x213ce0: 0x8e0201f4  lw          $v0, 0x1F4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213CE4u;
        goto label_213ce4;
    }
    ctx->pc = 0x213CDCu;
    {
        const bool branch_taken_0x213cdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x213cdc) {
            ctx->pc = 0x213CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213CDCu;
            // 0x213ce0: 0x8e0201f4  lw          $v0, 0x1F4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213D54u;
            goto label_213d54;
        }
    }
    ctx->pc = 0x213CE4u;
label_213ce4:
    // 0x213ce4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x213ce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
label_213ce8:
    // 0x213ce8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x213ce8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_213cec:
    // 0x213cec: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x213cecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213cf0:
    // 0x213cf0: 0x0  nop
    ctx->pc = 0x213cf0u;
    // NOP
label_213cf4:
    // 0x213cf4: 0x45000016  bc1f        . + 4 + (0x16 << 2)
label_213cf8:
    if (ctx->pc == 0x213CF8u) {
        ctx->pc = 0x213CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213CF4u;
        // 0x213cf8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213CFCu;
        goto label_213cfc;
    }
    ctx->pc = 0x213CF4u;
    {
        const bool branch_taken_0x213cf4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x213CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213CF4u;
        // 0x213cf8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213cf4) {
            ctx->pc = 0x213D50u;
            goto label_213d50;
        }
    }
    ctx->pc = 0x213CFCu;
label_213cfc:
    // 0x213cfc: 0xc60101c4  lwc1        $f1, 0x1C4($s0)
    ctx->pc = 0x213cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_213d00:
    // 0x213d00: 0xc443c658  lwc1        $f3, -0x39A8($v0)
    ctx->pc = 0x213d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_213d04:
    // 0x213d04: 0x46050869  min.s       $f1, $f1, $f5
    ctx->pc = 0x213d04u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[5]);
label_213d08:
    // 0x213d08: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x213d08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
label_213d0c:
    // 0x213d0c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x213d0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_213d10:
    // 0x213d10: 0x46030802  mul.s       $f0, $f1, $f3
    ctx->pc = 0x213d10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_213d14:
    // 0x213d14: 0xe60101c4  swc1        $f1, 0x1C4($s0)
    ctx->pc = 0x213d14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 452), bits); }
label_213d18:
    // 0x213d18: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x213d18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_213d1c:
    // 0x213d1c: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x213d1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
label_213d20:
    // 0x213d20: 0xe60001e4  swc1        $f0, 0x1E4($s0)
    ctx->pc = 0x213d20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 484), bits); }
label_213d24:
    // 0x213d24: 0x46050036  c.le.s      $f0, $f5
    ctx->pc = 0x213d24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213d28:
    // 0x213d28: 0xc482001c  lwc1        $f2, 0x1C($a0)
    ctx->pc = 0x213d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_213d2c:
    // 0x213d2c: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x213d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_213d30:
    // 0x213d30: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x213d30u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
label_213d34:
    // 0x213d34: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x213d34u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_213d38:
    // 0x213d38: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x213d38u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
label_213d3c:
    // 0x213d3c: 0x46000868  max.s       $f1, $f1, $f0
    ctx->pc = 0x213d3cu;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[0]);
label_213d40:
    // 0x213d40: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_213d44:
    if (ctx->pc == 0x213D44u) {
        ctx->pc = 0x213D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213D40u;
        // 0x213d44: 0xe60101c4  swc1        $f1, 0x1C4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 452), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x213D48u;
        goto label_213d48;
    }
    ctx->pc = 0x213D40u;
    {
        const bool branch_taken_0x213d40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x213D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213D40u;
        // 0x213d44: 0xe60101c4  swc1        $f1, 0x1C4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 452), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x213d40) {
            ctx->pc = 0x213D50u;
            goto label_213d50;
        }
    }
    ctx->pc = 0x213D48u;
label_213d48:
    // 0x213d48: 0xe60501e4  swc1        $f5, 0x1E4($s0)
    ctx->pc = 0x213d48u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 484), bits); }
label_213d4c:
    // 0x213d4c: 0xe60501c4  swc1        $f5, 0x1C4($s0)
    ctx->pc = 0x213d4cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 452), bits); }
label_213d50:
    // 0x213d50: 0x8e0201f4  lw          $v0, 0x1F4($s0)
    ctx->pc = 0x213d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
label_213d54:
    // 0x213d54: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x213d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_213d58:
    // 0x213d58: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_213d5c:
    if (ctx->pc == 0x213D5Cu) {
        ctx->pc = 0x213D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213D58u;
        // 0x213d5c: 0x8e0401c0  lw          $a0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213D60u;
        goto label_213d60;
    }
    ctx->pc = 0x213D58u;
    {
        const bool branch_taken_0x213d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x213d58) {
            ctx->pc = 0x213D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213D58u;
            // 0x213d5c: 0x8e0401c0  lw          $a0, 0x1C0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213D7Cu;
            goto label_213d7c;
        }
    }
    ctx->pc = 0x213D60u;
label_213d60:
    // 0x213d60: 0xc60c01e4  lwc1        $f12, 0x1E4($s0)
    ctx->pc = 0x213d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_213d64:
    // 0x213d64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x213d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_213d68:
    // 0x213d68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x213d68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_213d6c:
    // 0x213d6c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x213d6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_213d70:
    // 0x213d70: 0xc084cfc  jal         func_2133F0
label_213d74:
    if (ctx->pc == 0x213D74u) {
        ctx->pc = 0x213D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213D70u;
        // 0x213d74: 0xc60e01c4  lwc1        $f14, 0x1C4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x213D78u;
        goto label_213d78;
    }
    ctx->pc = 0x213D70u;
    SET_GPR_U32(ctx, 31, 0x213D78u);
    ctx->pc = 0x213D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213D70u;
    // 0x213d74: 0xc60e01c4  lwc1        $f14, 0x1C4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2133F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2133F0u, 0x213D70u, 0x213D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213D78u;
label_213d78:
    // 0x213d78: 0x8e0401c0  lw          $a0, 0x1C0($s0)
    ctx->pc = 0x213d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
label_213d7c:
    // 0x213d7c: 0x8c820158  lw          $v0, 0x158($a0)
    ctx->pc = 0x213d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 344)));
label_213d80:
    // 0x213d80: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x213d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_213d84:
    // 0x213d84: 0x50400096  beql        $v0, $zero, . + 4 + (0x96 << 2)
label_213d88:
    if (ctx->pc == 0x213D88u) {
        ctx->pc = 0x213D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213D84u;
        // 0x213d88: 0x8e0401dc  lw          $a0, 0x1DC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213D8Cu;
        goto label_213d8c;
    }
    ctx->pc = 0x213D84u;
    {
        const bool branch_taken_0x213d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x213d84) {
            ctx->pc = 0x213D88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213D84u;
            // 0x213d88: 0x8e0401dc  lw          $a0, 0x1DC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213FE0u;
            goto label_213fe0;
        }
    }
    ctx->pc = 0x213D8Cu;
label_213d8c:
    // 0x213d8c: 0x7a0200e0  lq          $v0, 0xE0($s0)
    ctx->pc = 0x213d8cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 224)));
label_213d90:
    // 0x213d90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x213d90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_213d94:
    // 0x213d94: 0x700217c9  prot3w      $v0, $v0
    ctx->pc = 0x213d94u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 2)));
label_213d98:
    // 0x213d98: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x213d98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_213d9c:
    // 0x213d9c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x213d9cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213da0:
    // 0x213da0: 0x0  nop
    ctx->pc = 0x213da0u;
    // NOP
label_213da4:
    // 0x213da4: 0x45010040  bc1t        . + 4 + (0x40 << 2)
label_213da8:
    if (ctx->pc == 0x213DA8u) {
        ctx->pc = 0x213DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213DA4u;
        // 0x213da8: 0x32420008  andi        $v0, $s2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x213DACu;
        goto label_213dac;
    }
    ctx->pc = 0x213DA4u;
    {
        const bool branch_taken_0x213da4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x213DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213DA4u;
        // 0x213da8: 0x32420008  andi        $v0, $s2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x213da4) {
            ctx->pc = 0x213EA8u;
            goto label_213ea8;
        }
    }
    ctx->pc = 0x213DACu;
label_213dac:
    // 0x213dac: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_213db0:
    if (ctx->pc == 0x213DB0u) {
        ctx->pc = 0x213DB4u;
        goto label_213db4;
    }
    ctx->pc = 0x213DACu;
    {
        const bool branch_taken_0x213dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x213dac) {
            ctx->pc = 0x213DD0u;
            goto label_213dd0;
        }
    }
    ctx->pc = 0x213DB4u;
label_213db4:
    // 0x213db4: 0xc05e996  jal         func_17A658
label_213db8:
    if (ctx->pc == 0x213DB8u) {
        ctx->pc = 0x213DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213DB4u;
        // 0x213db8: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213DBCu;
        goto label_213dbc;
    }
    ctx->pc = 0x213DB4u;
    SET_GPR_U32(ctx, 31, 0x213DBCu);
    ctx->pc = 0x213DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213DB4u;
    // 0x213db8: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x213DB4u, 0x213DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213DBCu;
label_213dbc:
    // 0x213dbc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_213dc0:
    if (ctx->pc == 0x213DC0u) {
        ctx->pc = 0x213DC4u;
        goto label_213dc4;
    }
    ctx->pc = 0x213DBCu;
    {
        const bool branch_taken_0x213dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x213dbc) {
            ctx->pc = 0x213DD0u;
            goto label_213dd0;
        }
    }
    ctx->pc = 0x213DC4u;
label_213dc4:
    // 0x213dc4: 0x8e0401a4  lw          $a0, 0x1A4($s0)
    ctx->pc = 0x213dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 420)));
label_213dc8:
    // 0x213dc8: 0xc05c294  jal         func_170A50
label_213dcc:
    if (ctx->pc == 0x213DCCu) {
        ctx->pc = 0x213DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213DC8u;
        // 0x213dcc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213DD0u;
        goto label_213dd0;
    }
    ctx->pc = 0x213DC8u;
    SET_GPR_U32(ctx, 31, 0x213DD0u);
    ctx->pc = 0x213DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213DC8u;
    // 0x213dcc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x213DC8u, 0x213DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213DD0u;
label_213dd0:
    // 0x213dd0: 0x3c014320  lui         $at, 0x4320
    ctx->pc = 0x213dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17184 << 16));
label_213dd4:
    // 0x213dd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x213dd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_213dd8:
    // 0x213dd8: 0x4600a505  abs.s       $f20, $f20
    ctx->pc = 0x213dd8u;
    ctx->f[20] = FPU_ABS_S(ctx->f[20]);
label_213ddc:
    // 0x213ddc: 0x3c01477f  lui         $at, 0x477F
    ctx->pc = 0x213ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18303 << 16));
label_213de0:
    // 0x213de0: 0x3421ff00  ori         $at, $at, 0xFF00
    ctx->pc = 0x213de0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65280);
label_213de4:
    // 0x213de4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x213de4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_213de8:
    // 0x213de8: 0x24110400  addiu       $s1, $zero, 0x400
    ctx->pc = 0x213de8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_213dec:
    // 0x213dec: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x213decu;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[20], ctx->f[0]);
label_213df0:
    // 0x213df0: 0x8e0401a4  lw          $a0, 0x1A4($s0)
    ctx->pc = 0x213df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 420)));
label_213df4:
    // 0x213df4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x213df4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_213df8:
    // 0x213df8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x213df8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_213dfc:
    // 0x213dfc: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x213dfcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_213e00:
    // 0x213e00: 0xc05c470  jal         func_1711C0
label_213e04:
    if (ctx->pc == 0x213E04u) {
        ctx->pc = 0x213E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E00u;
        // 0x213e04: 0x24a58000  addiu       $a1, $a1, -0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213E08u;
        goto label_213e08;
    }
    ctx->pc = 0x213E00u;
    SET_GPR_U32(ctx, 31, 0x213E08u);
    ctx->pc = 0x213E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213E00u;
    // 0x213e04: 0x24a58000  addiu       $a1, $a1, -0x8000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1711C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1711C0u, 0x213E00u, 0x213E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E08u;
label_213e08:
    // 0x213e08: 0x8e0201c0  lw          $v0, 0x1C0($s0)
    ctx->pc = 0x213e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
label_213e0c:
    // 0x213e0c: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x213e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_213e10:
    // 0x213e10: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x213e10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_213e14:
    // 0x213e14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x213e14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_213e18:
    // 0x213e18: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x213e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_213e1c:
    // 0x213e1c: 0xc441016c  lwc1        $f1, 0x16C($v0)
    ctx->pc = 0x213e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_213e20:
    // 0x213e20: 0x84420170  lh          $v0, 0x170($v0)
    ctx->pc = 0x213e20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 368)));
label_213e24:
    // 0x213e24: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x213e24u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_213e28:
    // 0x213e28: 0xc482c658  lwc1        $f2, -0x39A8($a0)
    ctx->pc = 0x213e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_213e2c:
    // 0x213e2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x213e2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_213e30:
    // 0x213e30: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x213e30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_213e34:
    // 0x213e34: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x213e34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
label_213e38:
    // 0x213e38: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x213e38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_213e3c:
    // 0x213e3c: 0x8e0601f0  lw          $a2, 0x1F0($s0)
    ctx->pc = 0x213e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 496)));
label_213e40:
    // 0x213e40: 0x4601a503  div.s       $f20, $f20, $f1
    ctx->pc = 0x213e40u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[20], ctx->f[1]);
label_213e44:
    // 0x213e44: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x213e44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_213e48:
    // 0x213e48: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x213e48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_213e4c:
    // 0x213e4c: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x213e4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_213e50:
    // 0x213e50: 0x4603a502  mul.s       $f20, $f20, $f3
    ctx->pc = 0x213e50u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
label_213e54:
    // 0x213e54: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x213e54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_213e58:
    // 0x213e58: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x213e58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_213e5c:
    // 0x213e5c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x213e5cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_213e60:
    // 0x213e60: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x213e60u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_213e64:
    // 0x213e64: 0x2262823  subu        $a1, $s1, $a2
    ctx->pc = 0x213e64u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_213e68:
    // 0x213e68: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x213e68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_213e6c:
    // 0x213e6c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_213e70:
    if (ctx->pc == 0x213E70u) {
        ctx->pc = 0x213E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E6Cu;
        // 0x213e70: 0x41023  negu        $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213E74u;
        goto label_213e74;
    }
    ctx->pc = 0x213E6Cu;
    {
        const bool branch_taken_0x213e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x213E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E6Cu;
        // 0x213e70: 0x41023  negu        $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213e6c) {
            ctx->pc = 0x213E7Cu;
            goto label_213e7c;
        }
    }
    ctx->pc = 0x213E74u;
label_213e74:
    // 0x213e74: 0x10000004  b           . + 4 + (0x4 << 2)
label_213e78:
    if (ctx->pc == 0x213E78u) {
        ctx->pc = 0x213E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E74u;
        // 0x213e78: 0xc48821  addu        $s1, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213E7Cu;
        goto label_213e7c;
    }
    ctx->pc = 0x213E74u;
    {
        const bool branch_taken_0x213e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E74u;
        // 0x213e78: 0xc48821  addu        $s1, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213e74) {
            ctx->pc = 0x213E88u;
            goto label_213e88;
        }
    }
    ctx->pc = 0x213E7Cu;
label_213e7c:
    // 0x213e7c: 0xc41823  subu        $v1, $a2, $a0
    ctx->pc = 0x213e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_213e80:
    // 0x213e80: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x213e80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_213e84:
    // 0x213e84: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x213e84u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_213e88:
    // 0x213e88: 0x8e0401a4  lw          $a0, 0x1A4($s0)
    ctx->pc = 0x213e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 420)));
label_213e8c:
    // 0x213e8c: 0xc05c46e  jal         func_1711B8
label_213e90:
    if (ctx->pc == 0x213E90u) {
        ctx->pc = 0x213E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213E8Cu;
        // 0x213e90: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213E94u;
        goto label_213e94;
    }
    ctx->pc = 0x213E8Cu;
    SET_GPR_U32(ctx, 31, 0x213E94u);
    ctx->pc = 0x213E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213E8Cu;
    // 0x213e90: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1711B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1711B8u, 0x213E8Cu, 0x213E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213E94u;
label_213e94:
    // 0x213e94: 0x8e0201ec  lw          $v0, 0x1EC($s0)
    ctx->pc = 0x213e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
label_213e98:
    // 0x213e98: 0xae1101f0  sw          $s1, 0x1F0($s0)
    ctx->pc = 0x213e98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 496), GPR_U32(ctx, 17));
label_213e9c:
    // 0x213e9c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x213e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_213ea0:
    // 0x213ea0: 0x10000005  b           . + 4 + (0x5 << 2)
label_213ea4:
    if (ctx->pc == 0x213EA4u) {
        ctx->pc = 0x213EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EA0u;
        // 0x213ea4: 0xae0201ec  sw          $v0, 0x1EC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213EA8u;
        goto label_213ea8;
    }
    ctx->pc = 0x213EA0u;
    {
        const bool branch_taken_0x213ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EA0u;
        // 0x213ea4: 0xae0201ec  sw          $v0, 0x1EC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213ea0) {
            ctx->pc = 0x213EB8u;
            goto label_213eb8;
        }
    }
    ctx->pc = 0x213EA8u;
label_213ea8:
    // 0x213ea8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_213eac:
    if (ctx->pc == 0x213EACu) {
        ctx->pc = 0x213EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EA8u;
        // 0x213eac: 0x8e0201dc  lw          $v0, 0x1DC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213EB0u;
        goto label_213eb0;
    }
    ctx->pc = 0x213EA8u;
    {
        const bool branch_taken_0x213ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x213ea8) {
            ctx->pc = 0x213EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213EA8u;
            // 0x213eac: 0x8e0201dc  lw          $v0, 0x1DC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213EBCu;
            goto label_213ebc;
        }
    }
    ctx->pc = 0x213EB0u;
label_213eb0:
    // 0x213eb0: 0xc05c2e6  jal         func_170B98
label_213eb4:
    if (ctx->pc == 0x213EB4u) {
        ctx->pc = 0x213EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EB0u;
        // 0x213eb4: 0x8e0401a4  lw          $a0, 0x1A4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 420)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213EB8u;
        goto label_213eb8;
    }
    ctx->pc = 0x213EB0u;
    SET_GPR_U32(ctx, 31, 0x213EB8u);
    ctx->pc = 0x213EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213EB0u;
    // 0x213eb4: 0x8e0401a4  lw          $a0, 0x1A4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 420)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170B98u, 0x213EB0u, 0x213EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213EB8u;
label_213eb8:
    // 0x213eb8: 0x8e0201dc  lw          $v0, 0x1DC($s0)
    ctx->pc = 0x213eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
label_213ebc:
    // 0x213ebc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_213ec0:
    if (ctx->pc == 0x213EC0u) {
        ctx->pc = 0x213EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EBCu;
        // 0x213ec0: 0xac40003c  sw          $zero, 0x3C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213EC4u;
        goto label_213ec4;
    }
    ctx->pc = 0x213EBCu;
    {
        const bool branch_taken_0x213ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x213ebc) {
            ctx->pc = 0x213EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213EBCu;
            // 0x213ec0: 0xac40003c  sw          $zero, 0x3C($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213EC4u;
            goto label_213ec4;
        }
    }
    ctx->pc = 0x213EC4u;
label_213ec4:
    // 0x213ec4: 0x7a0200e0  lq          $v0, 0xE0($s0)
    ctx->pc = 0x213ec4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 224)));
label_213ec8:
    // 0x213ec8: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x213ec8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_213ecc:
    // 0x213ecc: 0x700217c9  prot3w      $v0, $v0
    ctx->pc = 0x213eccu;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 2)));
label_213ed0:
    // 0x213ed0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x213ed0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_213ed4:
    // 0x213ed4: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x213ed4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213ed8:
    // 0x213ed8: 0x0  nop
    ctx->pc = 0x213ed8u;
    // NOP
label_213edc:
    // 0x213edc: 0x45000026  bc1f        . + 4 + (0x26 << 2)
label_213ee0:
    if (ctx->pc == 0x213EE0u) {
        ctx->pc = 0x213EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EDCu;
        // 0x213ee0: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213EE4u;
        goto label_213ee4;
    }
    ctx->pc = 0x213EDCu;
    {
        const bool branch_taken_0x213edc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x213EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EDCu;
        // 0x213ee0: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213edc) {
            ctx->pc = 0x213F78u;
            goto label_213f78;
        }
    }
    ctx->pc = 0x213EE4u;
label_213ee4:
    // 0x213ee4: 0x8c430120  lw          $v1, 0x120($v0)
    ctx->pc = 0x213ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 288)));
label_213ee8:
    // 0x213ee8: 0x506000c2  beql        $v1, $zero, . + 4 + (0xC2 << 2)
label_213eec:
    if (ctx->pc == 0x213EECu) {
        ctx->pc = 0x213EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EE8u;
        // 0x213eec: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213EF0u;
        goto label_213ef0;
    }
    ctx->pc = 0x213EE8u;
    {
        const bool branch_taken_0x213ee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x213ee8) {
            ctx->pc = 0x213EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213EE8u;
            // 0x213eec: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2141F4u;
            goto label_2141f4;
        }
    }
    ctx->pc = 0x213EF0u;
label_213ef0:
    // 0x213ef0: 0xc442011c  lwc1        $f2, 0x11C($v0)
    ctx->pc = 0x213ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_213ef4:
    // 0x213ef4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x213ef4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_213ef8:
    // 0x213ef8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x213ef8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_213efc:
    // 0x213efc: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x213efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_213f00:
    // 0x213f00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x213f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_213f04:
    // 0x213f04: 0x8e0301e8  lw          $v1, 0x1E8($s0)
    ctx->pc = 0x213f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 488)));
label_213f08:
    // 0x213f08: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x213f08u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_213f0c:
    // 0x213f0c: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x213f0cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_213f10:
    // 0x213f10: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x213f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_213f14:
    // 0x213f14: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x213f14u;
    ctx->f[2] = ps2FpuDivide(ctx->fcr31, ctx->f[2], ctx->f[1]);
label_213f18:
    // 0x213f18: 0xd8410050  lqc2        $vf1, 0x50($v0)
    ctx->pc = 0x213f18u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 80)));
label_213f1c:
    // 0x213f1c: 0x4a820844  vsubx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x213f1cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_213f20:
    // 0x213f20: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x213f20u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_213f24:
    // 0x213f24: 0x700417c9  prot3w      $v0, $a0
    ctx->pc = 0x213f24u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 4)));
label_213f28:
    // 0x213f28: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x213f28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_213f2c:
    // 0x213f2c: 0x4602a803  div.s       $f0, $f21, $f2
    ctx->pc = 0x213f2cu;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[21], ctx->f[2]);
label_213f30:
    // 0x213f30: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x213f30u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[2]);
label_213f34:
    // 0x213f34: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x213f34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_213f38:
    // 0x213f38: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x213f38u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_213f3c:
    // 0x213f3c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x213f3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_213f40:
    // 0x213f40: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x213f40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_213f44:
    // 0x213f44: 0x0  nop
    ctx->pc = 0x213f44u;
    // NOP
label_213f48:
    // 0x213f48: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
label_213f4c:
    if (ctx->pc == 0x213F4Cu) {
        ctx->pc = 0x213F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213F48u;
        // 0x213f4c: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213F50u;
        goto label_213f50;
    }
    ctx->pc = 0x213F48u;
    {
        const bool branch_taken_0x213f48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x213f48) {
            ctx->pc = 0x213F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213F48u;
            // 0x213f4c: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213F70u;
            goto label_213f70;
        }
    }
    ctx->pc = 0x213F50u;
label_213f50:
    // 0x213f50: 0x4603a832  c.eq.s      $f21, $f3
    ctx->pc = 0x213f50u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213f54:
    // 0x213f54: 0x0  nop
    ctx->pc = 0x213f54u;
    // NOP
label_213f58:
    // 0x213f58: 0x450000a6  bc1f        . + 4 + (0xA6 << 2)
label_213f5c:
    if (ctx->pc == 0x213F5Cu) {
        ctx->pc = 0x213F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213F58u;
        // 0x213f5c: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213F60u;
        goto label_213f60;
    }
    ctx->pc = 0x213F58u;
    {
        const bool branch_taken_0x213f58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x213F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213F58u;
        // 0x213f5c: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213f58) {
            ctx->pc = 0x2141F4u;
            goto label_2141f4;
        }
    }
    ctx->pc = 0x213F60u;
label_213f60:
    // 0x213f60: 0xc60001e4  lwc1        $f0, 0x1E4($s0)
    ctx->pc = 0x213f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_213f64:
    // 0x213f64: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x213f64u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213f68:
    // 0x213f68: 0x450100a2  bc1t        . + 4 + (0xA2 << 2)
label_213f6c:
    if (ctx->pc == 0x213F6Cu) {
        ctx->pc = 0x213F70u;
        goto label_213f70;
    }
    ctx->pc = 0x213F68u;
    {
        const bool branch_taken_0x213f68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x213f68) {
            ctx->pc = 0x2141F4u;
            goto label_2141f4;
        }
    }
    ctx->pc = 0x213F70u;
label_213f70:
    // 0x213f70: 0x1000009e  b           . + 4 + (0x9E << 2)
label_213f74:
    if (ctx->pc == 0x213F74u) {
        ctx->pc = 0x213F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213F70u;
        // 0x213f74: 0x34420100  ori         $v0, $v0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        ctx->pc = 0x213F78u;
        goto label_213f78;
    }
    ctx->pc = 0x213F70u;
    {
        const bool branch_taken_0x213f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213F70u;
        // 0x213f74: 0x34420100  ori         $v0, $v0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x213f70) {
            ctx->pc = 0x2141ECu;
            goto label_2141ec;
        }
    }
    ctx->pc = 0x213F78u;
label_213f78:
    // 0x213f78: 0x8c430124  lw          $v1, 0x124($v0)
    ctx->pc = 0x213f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 292)));
label_213f7c:
    // 0x213f7c: 0x5060009d  beql        $v1, $zero, . + 4 + (0x9D << 2)
label_213f80:
    if (ctx->pc == 0x213F80u) {
        ctx->pc = 0x213F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213F7Cu;
        // 0x213f80: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x213F84u;
        goto label_213f84;
    }
    ctx->pc = 0x213F7Cu;
    {
        const bool branch_taken_0x213f7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x213f7c) {
            ctx->pc = 0x213F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213F7Cu;
            // 0x213f80: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2141F4u;
            goto label_2141f4;
        }
    }
    ctx->pc = 0x213F84u;
label_213f84:
    // 0x213f84: 0xc442011c  lwc1        $f2, 0x11C($v0)
    ctx->pc = 0x213f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_213f88:
    // 0x213f88: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x213f88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_213f8c:
    // 0x213f8c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x213f8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_213f90:
    // 0x213f90: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x213f90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_213f94:
    // 0x213f94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x213f94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_213f98:
    // 0x213f98: 0x8e0501e8  lw          $a1, 0x1E8($s0)
    ctx->pc = 0x213f98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 488)));
label_213f9c:
    // 0x213f9c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x213f9cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_213fa0:
    // 0x213fa0: 0x48a51000  qmtc2.ni    $a1, $vf2
    ctx->pc = 0x213fa0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
label_213fa4:
    // 0x213fa4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x213fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_213fa8:
    // 0x213fa8: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x213fa8u;
    ctx->f[2] = ps2FpuDivide(ctx->fcr31, ctx->f[2], ctx->f[1]);
label_213fac:
    // 0x213fac: 0xd8410050  lqc2        $vf1, 0x50($v0)
    ctx->pc = 0x213facu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 80)));
label_213fb0:
    // 0x213fb0: 0x4a820844  vsubx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x213fb0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_213fb4:
    // 0x213fb4: 0x48270800  qmfc2.ni    $a3, $vf1
    ctx->pc = 0x213fb4u;
    SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[1]));
label_213fb8:
    // 0x213fb8: 0x700717c9  prot3w      $v0, $a3
    ctx->pc = 0x213fb8u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 7)));
label_213fbc:
    // 0x213fbc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x213fbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_213fc0:
    // 0x213fc0: 0x4602a803  div.s       $f0, $f21, $f2
    ctx->pc = 0x213fc0u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[21], ctx->f[2]);
label_213fc4:
    // 0x213fc4: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x213fc4u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[2]);
label_213fc8:
    // 0x213fc8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x213fc8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_213fcc:
    // 0x213fcc: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x213fccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_213fd0:
    // 0x213fd0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x213fd0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_213fd4:
    // 0x213fd4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x213fd4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_213fd8:
    // 0x213fd8: 0x10000081  b           . + 4 + (0x81 << 2)
label_213fdc:
    if (ctx->pc == 0x213FDCu) {
        ctx->pc = 0x213FE0u;
        goto label_213fe0;
    }
    ctx->pc = 0x213FD8u;
    {
        const bool branch_taken_0x213fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213fd8) {
            ctx->pc = 0x2141E0u;
            goto label_2141e0;
        }
    }
    ctx->pc = 0x213FE0u;
label_213fe0:
    // 0x213fe0: 0x5080004f  beql        $a0, $zero, . + 4 + (0x4F << 2)
label_213fe4:
    if (ctx->pc == 0x213FE4u) {
        ctx->pc = 0x213FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213FE0u;
        // 0x213fe4: 0xc60001c4  lwc1        $f0, 0x1C4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x213FE8u;
        goto label_213fe8;
    }
    ctx->pc = 0x213FE0u;
    {
        const bool branch_taken_0x213fe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x213fe0) {
            ctx->pc = 0x213FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213FE0u;
            // 0x213fe4: 0xc60001c4  lwc1        $f0, 0x1C4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x214120u;
            goto label_214120;
        }
    }
    ctx->pc = 0x213FE8u;
label_213fe8:
    // 0x213fe8: 0xc60101e4  lwc1        $f1, 0x1E4($s0)
    ctx->pc = 0x213fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_213fec:
    // 0x213fec: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x213fecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
label_213ff0:
    // 0x213ff0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x213ff0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_213ff4:
    // 0x213ff4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x213ff4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_213ff8:
    // 0x213ff8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_213ffc:
    if (ctx->pc == 0x213FFCu) {
        ctx->pc = 0x214000u;
        goto label_214000;
    }
    ctx->pc = 0x213FF8u;
    {
        const bool branch_taken_0x213ff8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x213ff8) {
            ctx->pc = 0x214020u;
            goto label_214020;
        }
    }
    ctx->pc = 0x214000u;
label_214000:
    // 0x214000: 0x8e0201f4  lw          $v0, 0x1F4($s0)
    ctx->pc = 0x214000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
label_214004:
    // 0x214004: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x214004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_214008:
    // 0x214008: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
label_21400c:
    if (ctx->pc == 0x21400Cu) {
        ctx->pc = 0x21400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214008u;
        // 0x21400c: 0x32420008  andi        $v0, $s2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x214010u;
        goto label_214010;
    }
    ctx->pc = 0x214008u;
    {
        const bool branch_taken_0x214008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214008u;
        // 0x21400c: 0x32420008  andi        $v0, $s2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x214008) {
            ctx->pc = 0x21410Cu;
            goto label_21410c;
        }
    }
    ctx->pc = 0x214010u;
label_214010:
    // 0x214010: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x214010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_214014:
    // 0x214014: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x214014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_214018:
    // 0x214018: 0x1000003c  b           . + 4 + (0x3C << 2)
label_21401c:
    if (ctx->pc == 0x21401Cu) {
        ctx->pc = 0x21401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214018u;
        // 0x21401c: 0xe480003c  swc1        $f0, 0x3C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x214020u;
        goto label_214020;
    }
    ctx->pc = 0x214018u;
    {
        const bool branch_taken_0x214018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214018u;
        // 0x21401c: 0xe480003c  swc1        $f0, 0x3C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x214018) {
            ctx->pc = 0x21410Cu;
            goto label_21410c;
        }
    }
    ctx->pc = 0x214020u;
label_214020:
    // 0x214020: 0xc0402fc  jal         func_100BF0
label_214024:
    if (ctx->pc == 0x214024u) {
        ctx->pc = 0x214028u;
        goto label_214028;
    }
    ctx->pc = 0x214020u;
    SET_GPR_U32(ctx, 31, 0x214028u);
    ctx->pc = 0x100BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100BF0u, 0x214020u, 0x214028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214028u;
label_214028:
    // 0x214028: 0xc60101e4  lwc1        $f1, 0x1E4($s0)
    ctx->pc = 0x214028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_21402c:
    // 0x21402c: 0x8e0401dc  lw          $a0, 0x1DC($s0)
    ctx->pc = 0x21402cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
label_214030:
    // 0x214030: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x214030u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_214034:
    // 0x214034: 0xc04015e  jal         func_100578
label_214038:
    if (ctx->pc == 0x214038u) {
        ctx->pc = 0x214038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214034u;
        // 0x214038: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x21403Cu;
        goto label_21403c;
    }
    ctx->pc = 0x214034u;
    SET_GPR_U32(ctx, 31, 0x21403Cu);
    ctx->pc = 0x214038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214034u;
    // 0x214038: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x214034u, 0x21403Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21403Cu;
label_21403c:
    // 0x21403c: 0x8e0501dc  lw          $a1, 0x1DC($s0)
    ctx->pc = 0x21403cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 476)));
label_214040:
    // 0x214040: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x214040u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_214044:
    // 0x214044: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x214044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_214048:
    // 0x214048: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_21404c:
    if (ctx->pc == 0x21404Cu) {
        ctx->pc = 0x21404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214048u;
        // 0x21404c: 0xaca0003c  sw          $zero, 0x3C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214050u;
        goto label_214050;
    }
    ctx->pc = 0x214048u;
    {
        const bool branch_taken_0x214048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214048u;
        // 0x21404c: 0xaca0003c  sw          $zero, 0x3C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214048) {
            ctx->pc = 0x214080u;
            goto label_214080;
        }
    }
    ctx->pc = 0x214050u;
label_214050:
    // 0x214050: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x214050u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_214054:
    // 0x214054: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x214054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_214058:
    // 0x214058: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x214058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_21405c:
    // 0x21405c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21405cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_214060:
    // 0x214060: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x214060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_214064:
    // 0x214064: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x214064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_214068:
    // 0x214068: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x214068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_21406c:
    // 0x21406c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x21406cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_214070:
    // 0x214070: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x214070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_214074:
    // 0x214074: 0x40f809  jalr        $v0
label_214078:
    if (ctx->pc == 0x214078u) {
        ctx->pc = 0x214078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214074u;
        // 0x214078: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21407Cu;
        goto label_21407c;
    }
    ctx->pc = 0x214074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x21407Cu);
        ctx->pc = 0x214078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214074u;
        // 0x214078: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214074u, 0x21407Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21407Cu;
label_21407c:
    // 0x21407c: 0x0  nop
    ctx->pc = 0x21407cu;
    // NOP
label_214080:
    // 0x214080: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x214080u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_214084:
    // 0x214084: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x214084u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_214088:
    // 0x214088: 0x0  nop
    ctx->pc = 0x214088u;
    // NOP
label_21408c:
    // 0x21408c: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
label_214090:
    if (ctx->pc == 0x214090u) {
        ctx->pc = 0x214090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21408Cu;
        // 0x214090: 0x32420008  andi        $v0, $s2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x214094u;
        goto label_214094;
    }
    ctx->pc = 0x21408Cu;
    {
        const bool branch_taken_0x21408c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x214090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21408Cu;
        // 0x214090: 0x32420008  andi        $v0, $s2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21408c) {
            ctx->pc = 0x21410Cu;
            goto label_21410c;
        }
    }
    ctx->pc = 0x214094u;
label_214094:
    // 0x214094: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_214098:
    if (ctx->pc == 0x214098u) {
        ctx->pc = 0x214098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214094u;
        // 0x214098: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21409Cu;
        goto label_21409c;
    }
    ctx->pc = 0x214094u;
    {
        const bool branch_taken_0x214094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214094) {
            ctx->pc = 0x214098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214094u;
            // 0x214098: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2140C0u;
            goto label_2140c0;
        }
    }
    ctx->pc = 0x21409Cu;
label_21409c:
    // 0x21409c: 0x8e0401c0  lw          $a0, 0x1C0($s0)
    ctx->pc = 0x21409cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
label_2140a0:
    // 0x2140a0: 0xc05e996  jal         func_17A658
label_2140a4:
    if (ctx->pc == 0x2140A4u) {
        ctx->pc = 0x2140A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2140A0u;
        // 0x2140a4: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2140A8u;
        goto label_2140a8;
    }
    ctx->pc = 0x2140A0u;
    SET_GPR_U32(ctx, 31, 0x2140A8u);
    ctx->pc = 0x2140A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2140A0u;
    // 0x2140a4: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x2140A0u, 0x2140A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2140A8u;
label_2140a8:
    // 0x2140a8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_2140ac:
    if (ctx->pc == 0x2140ACu) {
        ctx->pc = 0x2140ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2140A8u;
        // 0x2140ac: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2140B0u;
        goto label_2140b0;
    }
    ctx->pc = 0x2140A8u;
    {
        const bool branch_taken_0x2140a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2140a8) {
            ctx->pc = 0x2140ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2140A8u;
            // 0x2140ac: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2140C0u;
            goto label_2140c0;
        }
    }
    ctx->pc = 0x2140B0u;
label_2140b0:
    // 0x2140b0: 0x8e0401a4  lw          $a0, 0x1A4($s0)
    ctx->pc = 0x2140b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 420)));
label_2140b4:
    // 0x2140b4: 0xc05c294  jal         func_170A50
label_2140b8:
    if (ctx->pc == 0x2140B8u) {
        ctx->pc = 0x2140B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2140B4u;
        // 0x2140b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2140BCu;
        goto label_2140bc;
    }
    ctx->pc = 0x2140B4u;
    SET_GPR_U32(ctx, 31, 0x2140BCu);
    ctx->pc = 0x2140B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2140B4u;
    // 0x2140b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x2140B4u, 0x2140BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2140BCu;
label_2140bc:
    // 0x2140bc: 0x8e0201c0  lw          $v0, 0x1C0($s0)
    ctx->pc = 0x2140bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
label_2140c0:
    // 0x2140c0: 0xc60001c4  lwc1        $f0, 0x1C4($s0)
    ctx->pc = 0x2140c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2140c4:
    // 0x2140c4: 0xc4420024  lwc1        $f2, 0x24($v0)
    ctx->pc = 0x2140c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2140c8:
    // 0x2140c8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x2140c8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_2140cc:
    // 0x2140cc: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x2140ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2140d0:
    // 0x2140d0: 0x3c01477f  lui         $at, 0x477F
    ctx->pc = 0x2140d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18303 << 16));
label_2140d4:
    // 0x2140d4: 0x3421ff00  ori         $at, $at, 0xFF00
    ctx->pc = 0x2140d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65280);
label_2140d8:
    // 0x2140d8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x2140d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_2140dc:
    // 0x2140dc: 0x46020868  max.s       $f1, $f1, $f2
    ctx->pc = 0x2140dcu;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[2]);
label_2140e0:
    // 0x2140e0: 0x8e0401a4  lw          $a0, 0x1A4($s0)
    ctx->pc = 0x2140e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 420)));
label_2140e4:
    // 0x2140e4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x2140e4u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_2140e8:
    // 0x2140e8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x2140e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_2140ec:
    // 0x2140ec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2140ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_2140f0:
    // 0x2140f0: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2140f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_2140f4:
    // 0x2140f4: 0xc05c470  jal         func_1711C0
label_2140f8:
    if (ctx->pc == 0x2140F8u) {
        ctx->pc = 0x2140F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2140F4u;
        // 0x2140f8: 0x24a58000  addiu       $a1, $a1, -0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2140FCu;
        goto label_2140fc;
    }
    ctx->pc = 0x2140F4u;
    SET_GPR_U32(ctx, 31, 0x2140FCu);
    ctx->pc = 0x2140F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2140F4u;
    // 0x2140f8: 0x24a58000  addiu       $a1, $a1, -0x8000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1711C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1711C0u, 0x2140F4u, 0x2140FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2140FCu;
label_2140fc:
    // 0x2140fc: 0x8e0201ec  lw          $v0, 0x1EC($s0)
    ctx->pc = 0x2140fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
label_214100:
    // 0x214100: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x214100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_214104:
    // 0x214104: 0x10000005  b           . + 4 + (0x5 << 2)
label_214108:
    if (ctx->pc == 0x214108u) {
        ctx->pc = 0x214108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214104u;
        // 0x214108: 0xae0201ec  sw          $v0, 0x1EC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21410Cu;
        goto label_21410c;
    }
    ctx->pc = 0x214104u;
    {
        const bool branch_taken_0x214104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214104u;
        // 0x214108: 0xae0201ec  sw          $v0, 0x1EC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214104) {
            ctx->pc = 0x21411Cu;
            goto label_21411c;
        }
    }
    ctx->pc = 0x21410Cu;
label_21410c:
    // 0x21410c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_214110:
    if (ctx->pc == 0x214110u) {
        ctx->pc = 0x214110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21410Cu;
        // 0x214110: 0xc60001c4  lwc1        $f0, 0x1C4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x214114u;
        goto label_214114;
    }
    ctx->pc = 0x21410Cu;
    {
        const bool branch_taken_0x21410c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21410c) {
            ctx->pc = 0x214110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21410Cu;
            // 0x214110: 0xc60001c4  lwc1        $f0, 0x1C4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x214120u;
            goto label_214120;
        }
    }
    ctx->pc = 0x214114u;
label_214114:
    // 0x214114: 0xc05c2e6  jal         func_170B98
label_214118:
    if (ctx->pc == 0x214118u) {
        ctx->pc = 0x214118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214114u;
        // 0x214118: 0x8e0401a4  lw          $a0, 0x1A4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 420)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21411Cu;
        goto label_21411c;
    }
    ctx->pc = 0x214114u;
    SET_GPR_U32(ctx, 31, 0x21411Cu);
    ctx->pc = 0x214118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214114u;
    // 0x214118: 0x8e0401a4  lw          $a0, 0x1A4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 420)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170B98u, 0x214114u, 0x21411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21411Cu;
label_21411c:
    // 0x21411c: 0xc60001c4  lwc1        $f0, 0x1C4($s0)
    ctx->pc = 0x21411cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_214120:
    // 0x214120: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x214120u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_214124:
    // 0x214124: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x214124u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_214128:
    // 0x214128: 0x0  nop
    ctx->pc = 0x214128u;
    // NOP
label_21412c:
    // 0x21412c: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
label_214130:
    if (ctx->pc == 0x214130u) {
        ctx->pc = 0x214130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21412Cu;
        // 0x214130: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214134u;
        goto label_214134;
    }
    ctx->pc = 0x21412Cu;
    {
        const bool branch_taken_0x21412c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x214130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21412Cu;
        // 0x214130: 0x8e0201c0  lw          $v0, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21412c) {
            ctx->pc = 0x2141A0u;
            goto label_2141a0;
        }
    }
    ctx->pc = 0x214134u;
label_214134:
    // 0x214134: 0x8c420120  lw          $v0, 0x120($v0)
    ctx->pc = 0x214134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 288)));
label_214138:
    // 0x214138: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
label_21413c:
    if (ctx->pc == 0x21413Cu) {
        ctx->pc = 0x21413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214138u;
        // 0x21413c: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214140u;
        goto label_214140;
    }
    ctx->pc = 0x214138u;
    {
        const bool branch_taken_0x214138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214138) {
            ctx->pc = 0x21413Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214138u;
            // 0x21413c: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2141F4u;
            goto label_2141f4;
        }
    }
    ctx->pc = 0x214140u;
label_214140:
    // 0x214140: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x214140u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_214144:
    // 0x214144: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x214144u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_214148:
    // 0x214148: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x214148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_21414c:
    // 0x21414c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21414cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_214150:
    // 0x214150: 0xc60201e4  lwc1        $f2, 0x1E4($s0)
    ctx->pc = 0x214150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_214154:
    // 0x214154: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x214154u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_214158:
    // 0x214158: 0x46001043  div.s       $f1, $f2, $f0
    ctx->pc = 0x214158u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[2], ctx->f[0]);
label_21415c:
    // 0x21415c: 0x4600a803  div.s       $f0, $f21, $f0
    ctx->pc = 0x21415cu;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[21], ctx->f[0]);
label_214160:
    // 0x214160: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x214160u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_214164:
    // 0x214164: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x214164u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_214168:
    // 0x214168: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x214168u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_21416c:
    // 0x21416c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x21416cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_214170:
    // 0x214170: 0x0  nop
    ctx->pc = 0x214170u;
    // NOP
label_214174:
    // 0x214174: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
label_214178:
    if (ctx->pc == 0x214178u) {
        ctx->pc = 0x214178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214174u;
        // 0x214178: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21417Cu;
        goto label_21417c;
    }
    ctx->pc = 0x214174u;
    {
        const bool branch_taken_0x214174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x214174) {
            ctx->pc = 0x214178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214174u;
            // 0x214178: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214198u;
            goto label_214198;
        }
    }
    ctx->pc = 0x21417Cu;
label_21417c:
    // 0x21417c: 0x4603a832  c.eq.s      $f21, $f3
    ctx->pc = 0x21417cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_214180:
    // 0x214180: 0x0  nop
    ctx->pc = 0x214180u;
    // NOP
label_214184:
    // 0x214184: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
label_214188:
    if (ctx->pc == 0x214188u) {
        ctx->pc = 0x214188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214184u;
        // 0x214188: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21418Cu;
        goto label_21418c;
    }
    ctx->pc = 0x214184u;
    {
        const bool branch_taken_0x214184 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x214188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214184u;
        // 0x214188: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214184) {
            ctx->pc = 0x2141F4u;
            goto label_2141f4;
        }
    }
    ctx->pc = 0x21418Cu;
label_21418c:
    // 0x21418c: 0x46031032  c.eq.s      $f2, $f3
    ctx->pc = 0x21418cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_214190:
    // 0x214190: 0x45010018  bc1t        . + 4 + (0x18 << 2)
label_214194:
    if (ctx->pc == 0x214194u) {
        ctx->pc = 0x214198u;
        goto label_214198;
    }
    ctx->pc = 0x214190u;
    {
        const bool branch_taken_0x214190 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x214190) {
            ctx->pc = 0x2141F4u;
            goto label_2141f4;
        }
    }
    ctx->pc = 0x214198u;
label_214198:
    // 0x214198: 0x10000014  b           . + 4 + (0x14 << 2)
label_21419c:
    if (ctx->pc == 0x21419Cu) {
        ctx->pc = 0x21419Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214198u;
        // 0x21419c: 0x34420100  ori         $v0, $v0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2141A0u;
        goto label_2141a0;
    }
    ctx->pc = 0x214198u;
    {
        const bool branch_taken_0x214198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21419Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214198u;
        // 0x21419c: 0x34420100  ori         $v0, $v0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x214198) {
            ctx->pc = 0x2141ECu;
            goto label_2141ec;
        }
    }
    ctx->pc = 0x2141A0u;
label_2141a0:
    // 0x2141a0: 0x8c420124  lw          $v0, 0x124($v0)
    ctx->pc = 0x2141a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 292)));
label_2141a4:
    // 0x2141a4: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
label_2141a8:
    if (ctx->pc == 0x2141A8u) {
        ctx->pc = 0x2141A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2141A4u;
        // 0x2141a8: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2141ACu;
        goto label_2141ac;
    }
    ctx->pc = 0x2141A4u;
    {
        const bool branch_taken_0x2141a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2141a4) {
            ctx->pc = 0x2141A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2141A4u;
            // 0x2141a8: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2141F4u;
            goto label_2141f4;
        }
    }
    ctx->pc = 0x2141ACu;
label_2141ac:
    // 0x2141ac: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2141acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2141b0:
    // 0x2141b0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2141b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2141b4:
    // 0x2141b4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2141b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_2141b8:
    // 0x2141b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2141b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2141bc:
    // 0x2141bc: 0xc60101e4  lwc1        $f1, 0x1E4($s0)
    ctx->pc = 0x2141bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2141c0:
    // 0x2141c0: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x2141c0u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
label_2141c4:
    // 0x2141c4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x2141c4u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_2141c8:
    // 0x2141c8: 0x4600a803  div.s       $f0, $f21, $f0
    ctx->pc = 0x2141c8u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[21], ctx->f[0]);
label_2141cc:
    // 0x2141cc: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2141ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_2141d0:
    // 0x2141d0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2141d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_2141d4:
    // 0x2141d4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x2141d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_2141d8:
    // 0x2141d8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2141d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_2141dc:
    // 0x2141dc: 0x0  nop
    ctx->pc = 0x2141dcu;
    // NOP
label_2141e0:
    // 0x2141e0: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
label_2141e4:
    if (ctx->pc == 0x2141E4u) {
        ctx->pc = 0x2141E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2141E0u;
        // 0x2141e4: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2141E8u;
        goto label_2141e8;
    }
    ctx->pc = 0x2141E0u;
    {
        const bool branch_taken_0x2141e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2141E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2141E0u;
        // 0x2141e4: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2141e0) {
            ctx->pc = 0x2141F4u;
            goto label_2141f4;
        }
    }
    ctx->pc = 0x2141E8u;
label_2141e8:
    // 0x2141e8: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x2141e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
label_2141ec:
    // 0x2141ec: 0xae0201ec  sw          $v0, 0x1EC($s0)
    ctx->pc = 0x2141ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 2));
label_2141f0:
    // 0x2141f0: 0x8e0201ec  lw          $v0, 0x1EC($s0)
    ctx->pc = 0x2141f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
label_2141f4:
    // 0x2141f4: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
label_2141f8:
    if (ctx->pc == 0x2141F8u) {
        ctx->pc = 0x2141F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2141F4u;
        // 0x2141f8: 0x30420010  andi        $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2141FCu;
        goto label_2141fc;
    }
    ctx->pc = 0x2141F4u;
    {
        const bool branch_taken_0x2141f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2141F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2141F4u;
        // 0x2141f8: 0x30420010  andi        $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2141f4) {
            ctx->pc = 0x21431Cu;
            goto label_21431c;
        }
    }
    ctx->pc = 0x2141FCu;
label_2141fc:
    // 0x2141fc: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_214200:
    if (ctx->pc == 0x214200u) {
        ctx->pc = 0x214200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2141FCu;
        // 0x214200: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214204u;
        goto label_214204;
    }
    ctx->pc = 0x2141FCu;
    {
        const bool branch_taken_0x2141fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2141fc) {
            ctx->pc = 0x214200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2141FCu;
            // 0x214200: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214234u;
            goto label_214234;
        }
    }
    ctx->pc = 0x214204u;
label_214204:
    // 0x214204: 0x8e0401c0  lw          $a0, 0x1C0($s0)
    ctx->pc = 0x214204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
label_214208:
    // 0x214208: 0xc05e996  jal         func_17A658
label_21420c:
    if (ctx->pc == 0x21420Cu) {
        ctx->pc = 0x21420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214208u;
        // 0x21420c: 0x2484002c  addiu       $a0, $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214210u;
        goto label_214210;
    }
    ctx->pc = 0x214208u;
    SET_GPR_U32(ctx, 31, 0x214210u);
    ctx->pc = 0x21420Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214208u;
    // 0x21420c: 0x2484002c  addiu       $a0, $a0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x214208u, 0x214210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214210u;
label_214210:
    // 0x214210: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_214214:
    if (ctx->pc == 0x214214u) {
        ctx->pc = 0x214214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214210u;
        // 0x214214: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214218u;
        goto label_214218;
    }
    ctx->pc = 0x214210u;
    {
        const bool branch_taken_0x214210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214210) {
            ctx->pc = 0x214214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214210u;
            // 0x214214: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214228u;
            goto label_214228;
        }
    }
    ctx->pc = 0x214218u;
label_214218:
    // 0x214218: 0x8e0401a0  lw          $a0, 0x1A0($s0)
    ctx->pc = 0x214218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 416)));
label_21421c:
    // 0x21421c: 0xc05c294  jal         func_170A50
label_214220:
    if (ctx->pc == 0x214220u) {
        ctx->pc = 0x214220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21421Cu;
        // 0x214220: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214224u;
        goto label_214224;
    }
    ctx->pc = 0x21421Cu;
    SET_GPR_U32(ctx, 31, 0x214224u);
    ctx->pc = 0x214220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21421Cu;
    // 0x214220: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x21421Cu, 0x214224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214224u;
label_214224:
    // 0x214224: 0x8e0201ec  lw          $v0, 0x1EC($s0)
    ctx->pc = 0x214224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
label_214228:
    // 0x214228: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x214228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
label_21422c:
    // 0x21422c: 0xae0201ec  sw          $v0, 0x1EC($s0)
    ctx->pc = 0x21422cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 2));
label_214230:
    // 0x214230: 0x8e0201ec  lw          $v0, 0x1EC($s0)
    ctx->pc = 0x214230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
label_214234:
    // 0x214234: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x214234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
label_214238:
    // 0x214238: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_21423c:
    if (ctx->pc == 0x21423Cu) {
        ctx->pc = 0x21423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214238u;
        // 0x21423c: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214240u;
        goto label_214240;
    }
    ctx->pc = 0x214238u;
    {
        const bool branch_taken_0x214238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214238) {
            ctx->pc = 0x21423Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214238u;
            // 0x21423c: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214264u;
            goto label_214264;
        }
    }
    ctx->pc = 0x214240u;
label_214240:
    // 0x214240: 0x8e0401c0  lw          $a0, 0x1C0($s0)
    ctx->pc = 0x214240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
label_214244:
    // 0x214244: 0xc05e996  jal         func_17A658
label_214248:
    if (ctx->pc == 0x214248u) {
        ctx->pc = 0x214248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214244u;
        // 0x214248: 0x2484005c  addiu       $a0, $a0, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21424Cu;
        goto label_21424c;
    }
    ctx->pc = 0x214244u;
    SET_GPR_U32(ctx, 31, 0x21424Cu);
    ctx->pc = 0x214248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214244u;
    // 0x214248: 0x2484005c  addiu       $a0, $a0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x214244u, 0x21424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21424Cu;
label_21424c:
    // 0x21424c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_214250:
    if (ctx->pc == 0x214250u) {
        ctx->pc = 0x214250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21424Cu;
        // 0x214250: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214254u;
        goto label_214254;
    }
    ctx->pc = 0x21424Cu;
    {
        const bool branch_taken_0x21424c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21424c) {
            ctx->pc = 0x214250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21424Cu;
            // 0x214250: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214264u;
            goto label_214264;
        }
    }
    ctx->pc = 0x214254u;
label_214254:
    // 0x214254: 0x8e0401a0  lw          $a0, 0x1A0($s0)
    ctx->pc = 0x214254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 416)));
label_214258:
    // 0x214258: 0xc05c294  jal         func_170A50
label_21425c:
    if (ctx->pc == 0x21425Cu) {
        ctx->pc = 0x21425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214258u;
        // 0x21425c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214260u;
        goto label_214260;
    }
    ctx->pc = 0x214258u;
    SET_GPR_U32(ctx, 31, 0x214260u);
    ctx->pc = 0x21425Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214258u;
    // 0x21425c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x214258u, 0x214260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214260u;
label_214260:
    // 0x214260: 0x8e0201ec  lw          $v0, 0x1EC($s0)
    ctx->pc = 0x214260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
label_214264:
    // 0x214264: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x214264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_214268:
    // 0x214268: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_21426c:
    if (ctx->pc == 0x21426Cu) {
        ctx->pc = 0x21426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214268u;
        // 0x21426c: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214270u;
        goto label_214270;
    }
    ctx->pc = 0x214268u;
    {
        const bool branch_taken_0x214268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214268) {
            ctx->pc = 0x21426Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214268u;
            // 0x21426c: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214294u;
            goto label_214294;
        }
    }
    ctx->pc = 0x214270u;
label_214270:
    // 0x214270: 0x8e0401c0  lw          $a0, 0x1C0($s0)
    ctx->pc = 0x214270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
label_214274:
    // 0x214274: 0xc05e996  jal         func_17A658
label_214278:
    if (ctx->pc == 0x214278u) {
        ctx->pc = 0x214278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214274u;
        // 0x214278: 0x24840074  addiu       $a0, $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21427Cu;
        goto label_21427c;
    }
    ctx->pc = 0x214274u;
    SET_GPR_U32(ctx, 31, 0x21427Cu);
    ctx->pc = 0x214278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214274u;
    // 0x214278: 0x24840074  addiu       $a0, $a0, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x214274u, 0x21427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21427Cu;
label_21427c:
    // 0x21427c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_214280:
    if (ctx->pc == 0x214280u) {
        ctx->pc = 0x214280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21427Cu;
        // 0x214280: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214284u;
        goto label_214284;
    }
    ctx->pc = 0x21427Cu;
    {
        const bool branch_taken_0x21427c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21427c) {
            ctx->pc = 0x214280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21427Cu;
            // 0x214280: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214294u;
            goto label_214294;
        }
    }
    ctx->pc = 0x214284u;
label_214284:
    // 0x214284: 0x8e0401a0  lw          $a0, 0x1A0($s0)
    ctx->pc = 0x214284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 416)));
label_214288:
    // 0x214288: 0xc05c294  jal         func_170A50
label_21428c:
    if (ctx->pc == 0x21428Cu) {
        ctx->pc = 0x21428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214288u;
        // 0x21428c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214290u;
        goto label_214290;
    }
    ctx->pc = 0x214288u;
    SET_GPR_U32(ctx, 31, 0x214290u);
    ctx->pc = 0x21428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214288u;
    // 0x21428c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x214288u, 0x214290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214290u;
label_214290:
    // 0x214290: 0x8e0201ec  lw          $v0, 0x1EC($s0)
    ctx->pc = 0x214290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
label_214294:
    // 0x214294: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x214294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
label_214298:
    // 0x214298: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_21429c:
    if (ctx->pc == 0x21429Cu) {
        ctx->pc = 0x21429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214298u;
        // 0x21429c: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2142A0u;
        goto label_2142a0;
    }
    ctx->pc = 0x214298u;
    {
        const bool branch_taken_0x214298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214298) {
            ctx->pc = 0x21429Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214298u;
            // 0x21429c: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2142C4u;
            goto label_2142c4;
        }
    }
    ctx->pc = 0x2142A0u;
label_2142a0:
    // 0x2142a0: 0x8e0401c0  lw          $a0, 0x1C0($s0)
    ctx->pc = 0x2142a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
label_2142a4:
    // 0x2142a4: 0xc05e996  jal         func_17A658
label_2142a8:
    if (ctx->pc == 0x2142A8u) {
        ctx->pc = 0x2142A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2142A4u;
        // 0x2142a8: 0x24840128  addiu       $a0, $a0, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2142ACu;
        goto label_2142ac;
    }
    ctx->pc = 0x2142A4u;
    SET_GPR_U32(ctx, 31, 0x2142ACu);
    ctx->pc = 0x2142A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2142A4u;
    // 0x2142a8: 0x24840128  addiu       $a0, $a0, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x2142A4u, 0x2142ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2142ACu;
label_2142ac:
    // 0x2142ac: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_2142b0:
    if (ctx->pc == 0x2142B0u) {
        ctx->pc = 0x2142B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2142ACu;
        // 0x2142b0: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2142B4u;
        goto label_2142b4;
    }
    ctx->pc = 0x2142ACu;
    {
        const bool branch_taken_0x2142ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2142ac) {
            ctx->pc = 0x2142B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2142ACu;
            // 0x2142b0: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2142C4u;
            goto label_2142c4;
        }
    }
    ctx->pc = 0x2142B4u;
label_2142b4:
    // 0x2142b4: 0x8e0401a0  lw          $a0, 0x1A0($s0)
    ctx->pc = 0x2142b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 416)));
label_2142b8:
    // 0x2142b8: 0xc05c294  jal         func_170A50
label_2142bc:
    if (ctx->pc == 0x2142BCu) {
        ctx->pc = 0x2142BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2142B8u;
        // 0x2142bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2142C0u;
        goto label_2142c0;
    }
    ctx->pc = 0x2142B8u;
    SET_GPR_U32(ctx, 31, 0x2142C0u);
    ctx->pc = 0x2142BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2142B8u;
    // 0x2142bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x2142B8u, 0x2142C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2142C0u;
label_2142c0:
    // 0x2142c0: 0x8e0201ec  lw          $v0, 0x1EC($s0)
    ctx->pc = 0x2142c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
label_2142c4:
    // 0x2142c4: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x2142c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
label_2142c8:
    // 0x2142c8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_2142cc:
    if (ctx->pc == 0x2142CCu) {
        ctx->pc = 0x2142CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2142C8u;
        // 0x2142cc: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2142D0u;
        goto label_2142d0;
    }
    ctx->pc = 0x2142C8u;
    {
        const bool branch_taken_0x2142c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2142c8) {
            ctx->pc = 0x2142CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2142C8u;
            // 0x2142cc: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2142F4u;
            goto label_2142f4;
        }
    }
    ctx->pc = 0x2142D0u;
label_2142d0:
    // 0x2142d0: 0x8e0401c0  lw          $a0, 0x1C0($s0)
    ctx->pc = 0x2142d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
label_2142d4:
    // 0x2142d4: 0xc05e996  jal         func_17A658
label_2142d8:
    if (ctx->pc == 0x2142D8u) {
        ctx->pc = 0x2142D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2142D4u;
        // 0x2142d8: 0x24840140  addiu       $a0, $a0, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2142DCu;
        goto label_2142dc;
    }
    ctx->pc = 0x2142D4u;
    SET_GPR_U32(ctx, 31, 0x2142DCu);
    ctx->pc = 0x2142D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2142D4u;
    // 0x2142d8: 0x24840140  addiu       $a0, $a0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x2142D4u, 0x2142DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2142DCu;
label_2142dc:
    // 0x2142dc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_2142e0:
    if (ctx->pc == 0x2142E0u) {
        ctx->pc = 0x2142E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2142DCu;
        // 0x2142e0: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2142E4u;
        goto label_2142e4;
    }
    ctx->pc = 0x2142DCu;
    {
        const bool branch_taken_0x2142dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2142dc) {
            ctx->pc = 0x2142E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2142DCu;
            // 0x2142e0: 0x8e0201ec  lw          $v0, 0x1EC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2142F4u;
            goto label_2142f4;
        }
    }
    ctx->pc = 0x2142E4u;
label_2142e4:
    // 0x2142e4: 0x8e0401a0  lw          $a0, 0x1A0($s0)
    ctx->pc = 0x2142e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 416)));
label_2142e8:
    // 0x2142e8: 0xc05c294  jal         func_170A50
label_2142ec:
    if (ctx->pc == 0x2142ECu) {
        ctx->pc = 0x2142ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2142E8u;
        // 0x2142ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2142F0u;
        goto label_2142f0;
    }
    ctx->pc = 0x2142E8u;
    SET_GPR_U32(ctx, 31, 0x2142F0u);
    ctx->pc = 0x2142ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2142E8u;
    // 0x2142ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x2142E8u, 0x2142F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2142F0u;
label_2142f0:
    // 0x2142f0: 0x8e0201ec  lw          $v0, 0x1EC($s0)
    ctx->pc = 0x2142f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 492)));
label_2142f4:
    // 0x2142f4: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x2142f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
label_2142f8:
    // 0x2142f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_2142fc:
    if (ctx->pc == 0x2142FCu) {
        ctx->pc = 0x2142FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2142F8u;
        // 0x2142fc: 0x3c04002b  lui         $a0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214300u;
        goto label_214300;
    }
    ctx->pc = 0x2142F8u;
    {
        const bool branch_taken_0x2142f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2142FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2142F8u;
        // 0x2142fc: 0x3c04002b  lui         $a0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2142f8) {
            ctx->pc = 0x21431Cu;
            goto label_21431c;
        }
    }
    ctx->pc = 0x214300u;
label_214300:
    // 0x214300: 0xc05e996  jal         func_17A658
label_214304:
    if (ctx->pc == 0x214304u) {
        ctx->pc = 0x214304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214300u;
        // 0x214304: 0x24847da8  addiu       $a0, $a0, 0x7DA8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32168));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214308u;
        goto label_214308;
    }
    ctx->pc = 0x214300u;
    SET_GPR_U32(ctx, 31, 0x214308u);
    ctx->pc = 0x214304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214300u;
    // 0x214304: 0x24847da8  addiu       $a0, $a0, 0x7DA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x214300u, 0x214308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214308u;
label_214308:
    // 0x214308: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_21430c:
    if (ctx->pc == 0x21430Cu) {
        ctx->pc = 0x21430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214308u;
        // 0x21430c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214310u;
        goto label_214310;
    }
    ctx->pc = 0x214308u;
    {
        const bool branch_taken_0x214308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x214308) {
            ctx->pc = 0x21430Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214308u;
            // 0x21430c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214320u;
            goto label_214320;
        }
    }
    ctx->pc = 0x214310u;
label_214310:
    // 0x214310: 0x8e0401a0  lw          $a0, 0x1A0($s0)
    ctx->pc = 0x214310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 416)));
label_214314:
    // 0x214314: 0xc05c294  jal         func_170A50
label_214318:
    if (ctx->pc == 0x214318u) {
        ctx->pc = 0x214318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214314u;
        // 0x214318: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21431Cu;
        goto label_21431c;
    }
    ctx->pc = 0x214314u;
    SET_GPR_U32(ctx, 31, 0x21431Cu);
    ctx->pc = 0x214318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214314u;
    // 0x214318: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x214314u, 0x21431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21431Cu;
label_21431c:
    // 0x21431c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21431cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214320:
    // 0x214320: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x214320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_214324:
    // 0x214324: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x214324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_214328:
    // 0x214328: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x214328u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_21432c:
    // 0x21432c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x21432cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_214330:
    // 0x214330: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x214330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_214334:
    // 0x214334: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x214334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_214338:
    // 0x214338: 0x3e00008  jr          $ra
label_21433c:
    if (ctx->pc == 0x21433Cu) {
        ctx->pc = 0x21433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214338u;
        // 0x21433c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214340u;
        goto label_fallthrough_0x214338;
    }
    ctx->pc = 0x214338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214338u;
        // 0x21433c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x214338:
    ctx->pc = 0x214340u;
}
