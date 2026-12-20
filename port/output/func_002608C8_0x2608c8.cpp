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

// Function: func_002608C8
// Address: 0x2608c8 - 0x260f90
void func_002608C8_0x2608c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002608C8_0x2608c8");
#endif

    switch (ctx->pc) {
        case 0x2608c8u: goto label_2608c8;
        case 0x2608ccu: goto label_2608cc;
        case 0x2608d0u: goto label_2608d0;
        case 0x2608d4u: goto label_2608d4;
        case 0x2608d8u: goto label_2608d8;
        case 0x2608dcu: goto label_2608dc;
        case 0x2608e0u: goto label_2608e0;
        case 0x2608e4u: goto label_2608e4;
        case 0x2608e8u: goto label_2608e8;
        case 0x2608ecu: goto label_2608ec;
        case 0x2608f0u: goto label_2608f0;
        case 0x2608f4u: goto label_2608f4;
        case 0x2608f8u: goto label_2608f8;
        case 0x2608fcu: goto label_2608fc;
        case 0x260900u: goto label_260900;
        case 0x260904u: goto label_260904;
        case 0x260908u: goto label_260908;
        case 0x26090cu: goto label_26090c;
        case 0x260910u: goto label_260910;
        case 0x260914u: goto label_260914;
        case 0x260918u: goto label_260918;
        case 0x26091cu: goto label_26091c;
        case 0x260920u: goto label_260920;
        case 0x260924u: goto label_260924;
        case 0x260928u: goto label_260928;
        case 0x26092cu: goto label_26092c;
        case 0x260930u: goto label_260930;
        case 0x260934u: goto label_260934;
        case 0x260938u: goto label_260938;
        case 0x26093cu: goto label_26093c;
        case 0x260940u: goto label_260940;
        case 0x260944u: goto label_260944;
        case 0x260948u: goto label_260948;
        case 0x26094cu: goto label_26094c;
        case 0x260950u: goto label_260950;
        case 0x260954u: goto label_260954;
        case 0x260958u: goto label_260958;
        case 0x26095cu: goto label_26095c;
        case 0x260960u: goto label_260960;
        case 0x260964u: goto label_260964;
        case 0x260968u: goto label_260968;
        case 0x26096cu: goto label_26096c;
        case 0x260970u: goto label_260970;
        case 0x260974u: goto label_260974;
        case 0x260978u: goto label_260978;
        case 0x26097cu: goto label_26097c;
        case 0x260980u: goto label_260980;
        case 0x260984u: goto label_260984;
        case 0x260988u: goto label_260988;
        case 0x26098cu: goto label_26098c;
        case 0x260990u: goto label_260990;
        case 0x260994u: goto label_260994;
        case 0x260998u: goto label_260998;
        case 0x26099cu: goto label_26099c;
        case 0x2609a0u: goto label_2609a0;
        case 0x2609a4u: goto label_2609a4;
        case 0x2609a8u: goto label_2609a8;
        case 0x2609acu: goto label_2609ac;
        case 0x2609b0u: goto label_2609b0;
        case 0x2609b4u: goto label_2609b4;
        case 0x2609b8u: goto label_2609b8;
        case 0x2609bcu: goto label_2609bc;
        case 0x2609c0u: goto label_2609c0;
        case 0x2609c4u: goto label_2609c4;
        case 0x2609c8u: goto label_2609c8;
        case 0x2609ccu: goto label_2609cc;
        case 0x2609d0u: goto label_2609d0;
        case 0x2609d4u: goto label_2609d4;
        case 0x2609d8u: goto label_2609d8;
        case 0x2609dcu: goto label_2609dc;
        case 0x2609e0u: goto label_2609e0;
        case 0x2609e4u: goto label_2609e4;
        case 0x2609e8u: goto label_2609e8;
        case 0x2609ecu: goto label_2609ec;
        case 0x2609f0u: goto label_2609f0;
        case 0x2609f4u: goto label_2609f4;
        case 0x2609f8u: goto label_2609f8;
        case 0x2609fcu: goto label_2609fc;
        case 0x260a00u: goto label_260a00;
        case 0x260a04u: goto label_260a04;
        case 0x260a08u: goto label_260a08;
        case 0x260a0cu: goto label_260a0c;
        case 0x260a10u: goto label_260a10;
        case 0x260a14u: goto label_260a14;
        case 0x260a18u: goto label_260a18;
        case 0x260a1cu: goto label_260a1c;
        case 0x260a20u: goto label_260a20;
        case 0x260a24u: goto label_260a24;
        case 0x260a28u: goto label_260a28;
        case 0x260a2cu: goto label_260a2c;
        case 0x260a30u: goto label_260a30;
        case 0x260a34u: goto label_260a34;
        case 0x260a38u: goto label_260a38;
        case 0x260a3cu: goto label_260a3c;
        case 0x260a40u: goto label_260a40;
        case 0x260a44u: goto label_260a44;
        case 0x260a48u: goto label_260a48;
        case 0x260a4cu: goto label_260a4c;
        case 0x260a50u: goto label_260a50;
        case 0x260a54u: goto label_260a54;
        case 0x260a58u: goto label_260a58;
        case 0x260a5cu: goto label_260a5c;
        case 0x260a60u: goto label_260a60;
        case 0x260a64u: goto label_260a64;
        case 0x260a68u: goto label_260a68;
        case 0x260a6cu: goto label_260a6c;
        case 0x260a70u: goto label_260a70;
        case 0x260a74u: goto label_260a74;
        case 0x260a78u: goto label_260a78;
        case 0x260a7cu: goto label_260a7c;
        case 0x260a80u: goto label_260a80;
        case 0x260a84u: goto label_260a84;
        case 0x260a88u: goto label_260a88;
        case 0x260a8cu: goto label_260a8c;
        case 0x260a90u: goto label_260a90;
        case 0x260a94u: goto label_260a94;
        case 0x260a98u: goto label_260a98;
        case 0x260a9cu: goto label_260a9c;
        case 0x260aa0u: goto label_260aa0;
        case 0x260aa4u: goto label_260aa4;
        case 0x260aa8u: goto label_260aa8;
        case 0x260aacu: goto label_260aac;
        case 0x260ab0u: goto label_260ab0;
        case 0x260ab4u: goto label_260ab4;
        case 0x260ab8u: goto label_260ab8;
        case 0x260abcu: goto label_260abc;
        case 0x260ac0u: goto label_260ac0;
        case 0x260ac4u: goto label_260ac4;
        case 0x260ac8u: goto label_260ac8;
        case 0x260accu: goto label_260acc;
        case 0x260ad0u: goto label_260ad0;
        case 0x260ad4u: goto label_260ad4;
        case 0x260ad8u: goto label_260ad8;
        case 0x260adcu: goto label_260adc;
        case 0x260ae0u: goto label_260ae0;
        case 0x260ae4u: goto label_260ae4;
        case 0x260ae8u: goto label_260ae8;
        case 0x260aecu: goto label_260aec;
        case 0x260af0u: goto label_260af0;
        case 0x260af4u: goto label_260af4;
        case 0x260af8u: goto label_260af8;
        case 0x260afcu: goto label_260afc;
        case 0x260b00u: goto label_260b00;
        case 0x260b04u: goto label_260b04;
        case 0x260b08u: goto label_260b08;
        case 0x260b0cu: goto label_260b0c;
        case 0x260b10u: goto label_260b10;
        case 0x260b14u: goto label_260b14;
        case 0x260b18u: goto label_260b18;
        case 0x260b1cu: goto label_260b1c;
        case 0x260b20u: goto label_260b20;
        case 0x260b24u: goto label_260b24;
        case 0x260b28u: goto label_260b28;
        case 0x260b2cu: goto label_260b2c;
        case 0x260b30u: goto label_260b30;
        case 0x260b34u: goto label_260b34;
        case 0x260b38u: goto label_260b38;
        case 0x260b3cu: goto label_260b3c;
        case 0x260b40u: goto label_260b40;
        case 0x260b44u: goto label_260b44;
        case 0x260b48u: goto label_260b48;
        case 0x260b4cu: goto label_260b4c;
        case 0x260b50u: goto label_260b50;
        case 0x260b54u: goto label_260b54;
        case 0x260b58u: goto label_260b58;
        case 0x260b5cu: goto label_260b5c;
        case 0x260b60u: goto label_260b60;
        case 0x260b64u: goto label_260b64;
        case 0x260b68u: goto label_260b68;
        case 0x260b6cu: goto label_260b6c;
        case 0x260b70u: goto label_260b70;
        case 0x260b74u: goto label_260b74;
        case 0x260b78u: goto label_260b78;
        case 0x260b7cu: goto label_260b7c;
        case 0x260b80u: goto label_260b80;
        case 0x260b84u: goto label_260b84;
        case 0x260b88u: goto label_260b88;
        case 0x260b8cu: goto label_260b8c;
        case 0x260b90u: goto label_260b90;
        case 0x260b94u: goto label_260b94;
        case 0x260b98u: goto label_260b98;
        case 0x260b9cu: goto label_260b9c;
        case 0x260ba0u: goto label_260ba0;
        case 0x260ba4u: goto label_260ba4;
        case 0x260ba8u: goto label_260ba8;
        case 0x260bacu: goto label_260bac;
        case 0x260bb0u: goto label_260bb0;
        case 0x260bb4u: goto label_260bb4;
        case 0x260bb8u: goto label_260bb8;
        case 0x260bbcu: goto label_260bbc;
        case 0x260bc0u: goto label_260bc0;
        case 0x260bc4u: goto label_260bc4;
        case 0x260bc8u: goto label_260bc8;
        case 0x260bccu: goto label_260bcc;
        case 0x260bd0u: goto label_260bd0;
        case 0x260bd4u: goto label_260bd4;
        case 0x260bd8u: goto label_260bd8;
        case 0x260bdcu: goto label_260bdc;
        case 0x260be0u: goto label_260be0;
        case 0x260be4u: goto label_260be4;
        case 0x260be8u: goto label_260be8;
        case 0x260becu: goto label_260bec;
        case 0x260bf0u: goto label_260bf0;
        case 0x260bf4u: goto label_260bf4;
        case 0x260bf8u: goto label_260bf8;
        case 0x260bfcu: goto label_260bfc;
        case 0x260c00u: goto label_260c00;
        case 0x260c04u: goto label_260c04;
        case 0x260c08u: goto label_260c08;
        case 0x260c0cu: goto label_260c0c;
        case 0x260c10u: goto label_260c10;
        case 0x260c14u: goto label_260c14;
        case 0x260c18u: goto label_260c18;
        case 0x260c1cu: goto label_260c1c;
        case 0x260c20u: goto label_260c20;
        case 0x260c24u: goto label_260c24;
        case 0x260c28u: goto label_260c28;
        case 0x260c2cu: goto label_260c2c;
        case 0x260c30u: goto label_260c30;
        case 0x260c34u: goto label_260c34;
        case 0x260c38u: goto label_260c38;
        case 0x260c3cu: goto label_260c3c;
        case 0x260c40u: goto label_260c40;
        case 0x260c44u: goto label_260c44;
        case 0x260c48u: goto label_260c48;
        case 0x260c4cu: goto label_260c4c;
        case 0x260c50u: goto label_260c50;
        case 0x260c54u: goto label_260c54;
        case 0x260c58u: goto label_260c58;
        case 0x260c5cu: goto label_260c5c;
        case 0x260c60u: goto label_260c60;
        case 0x260c64u: goto label_260c64;
        case 0x260c68u: goto label_260c68;
        case 0x260c6cu: goto label_260c6c;
        case 0x260c70u: goto label_260c70;
        case 0x260c74u: goto label_260c74;
        case 0x260c78u: goto label_260c78;
        case 0x260c7cu: goto label_260c7c;
        case 0x260c80u: goto label_260c80;
        case 0x260c84u: goto label_260c84;
        case 0x260c88u: goto label_260c88;
        case 0x260c8cu: goto label_260c8c;
        case 0x260c90u: goto label_260c90;
        case 0x260c94u: goto label_260c94;
        case 0x260c98u: goto label_260c98;
        case 0x260c9cu: goto label_260c9c;
        case 0x260ca0u: goto label_260ca0;
        case 0x260ca4u: goto label_260ca4;
        case 0x260ca8u: goto label_260ca8;
        case 0x260cacu: goto label_260cac;
        case 0x260cb0u: goto label_260cb0;
        case 0x260cb4u: goto label_260cb4;
        case 0x260cb8u: goto label_260cb8;
        case 0x260cbcu: goto label_260cbc;
        case 0x260cc0u: goto label_260cc0;
        case 0x260cc4u: goto label_260cc4;
        case 0x260cc8u: goto label_260cc8;
        case 0x260cccu: goto label_260ccc;
        case 0x260cd0u: goto label_260cd0;
        case 0x260cd4u: goto label_260cd4;
        case 0x260cd8u: goto label_260cd8;
        case 0x260cdcu: goto label_260cdc;
        case 0x260ce0u: goto label_260ce0;
        case 0x260ce4u: goto label_260ce4;
        case 0x260ce8u: goto label_260ce8;
        case 0x260cecu: goto label_260cec;
        case 0x260cf0u: goto label_260cf0;
        case 0x260cf4u: goto label_260cf4;
        case 0x260cf8u: goto label_260cf8;
        case 0x260cfcu: goto label_260cfc;
        case 0x260d00u: goto label_260d00;
        case 0x260d04u: goto label_260d04;
        case 0x260d08u: goto label_260d08;
        case 0x260d0cu: goto label_260d0c;
        case 0x260d10u: goto label_260d10;
        case 0x260d14u: goto label_260d14;
        case 0x260d18u: goto label_260d18;
        case 0x260d1cu: goto label_260d1c;
        case 0x260d20u: goto label_260d20;
        case 0x260d24u: goto label_260d24;
        case 0x260d28u: goto label_260d28;
        case 0x260d2cu: goto label_260d2c;
        case 0x260d30u: goto label_260d30;
        case 0x260d34u: goto label_260d34;
        case 0x260d38u: goto label_260d38;
        case 0x260d3cu: goto label_260d3c;
        case 0x260d40u: goto label_260d40;
        case 0x260d44u: goto label_260d44;
        case 0x260d48u: goto label_260d48;
        case 0x260d4cu: goto label_260d4c;
        case 0x260d50u: goto label_260d50;
        case 0x260d54u: goto label_260d54;
        case 0x260d58u: goto label_260d58;
        case 0x260d5cu: goto label_260d5c;
        case 0x260d60u: goto label_260d60;
        case 0x260d64u: goto label_260d64;
        case 0x260d68u: goto label_260d68;
        case 0x260d6cu: goto label_260d6c;
        case 0x260d70u: goto label_260d70;
        case 0x260d74u: goto label_260d74;
        case 0x260d78u: goto label_260d78;
        case 0x260d7cu: goto label_260d7c;
        case 0x260d80u: goto label_260d80;
        case 0x260d84u: goto label_260d84;
        case 0x260d88u: goto label_260d88;
        case 0x260d8cu: goto label_260d8c;
        case 0x260d90u: goto label_260d90;
        case 0x260d94u: goto label_260d94;
        case 0x260d98u: goto label_260d98;
        case 0x260d9cu: goto label_260d9c;
        case 0x260da0u: goto label_260da0;
        case 0x260da4u: goto label_260da4;
        case 0x260da8u: goto label_260da8;
        case 0x260dacu: goto label_260dac;
        case 0x260db0u: goto label_260db0;
        case 0x260db4u: goto label_260db4;
        case 0x260db8u: goto label_260db8;
        case 0x260dbcu: goto label_260dbc;
        case 0x260dc0u: goto label_260dc0;
        case 0x260dc4u: goto label_260dc4;
        case 0x260dc8u: goto label_260dc8;
        case 0x260dccu: goto label_260dcc;
        case 0x260dd0u: goto label_260dd0;
        case 0x260dd4u: goto label_260dd4;
        case 0x260dd8u: goto label_260dd8;
        case 0x260ddcu: goto label_260ddc;
        case 0x260de0u: goto label_260de0;
        case 0x260de4u: goto label_260de4;
        case 0x260de8u: goto label_260de8;
        case 0x260decu: goto label_260dec;
        case 0x260df0u: goto label_260df0;
        case 0x260df4u: goto label_260df4;
        case 0x260df8u: goto label_260df8;
        case 0x260dfcu: goto label_260dfc;
        case 0x260e00u: goto label_260e00;
        case 0x260e04u: goto label_260e04;
        case 0x260e08u: goto label_260e08;
        case 0x260e0cu: goto label_260e0c;
        case 0x260e10u: goto label_260e10;
        case 0x260e14u: goto label_260e14;
        case 0x260e18u: goto label_260e18;
        case 0x260e1cu: goto label_260e1c;
        case 0x260e20u: goto label_260e20;
        case 0x260e24u: goto label_260e24;
        case 0x260e28u: goto label_260e28;
        case 0x260e2cu: goto label_260e2c;
        case 0x260e30u: goto label_260e30;
        case 0x260e34u: goto label_260e34;
        case 0x260e38u: goto label_260e38;
        case 0x260e3cu: goto label_260e3c;
        case 0x260e40u: goto label_260e40;
        case 0x260e44u: goto label_260e44;
        case 0x260e48u: goto label_260e48;
        case 0x260e4cu: goto label_260e4c;
        case 0x260e50u: goto label_260e50;
        case 0x260e54u: goto label_260e54;
        case 0x260e58u: goto label_260e58;
        case 0x260e5cu: goto label_260e5c;
        case 0x260e60u: goto label_260e60;
        case 0x260e64u: goto label_260e64;
        case 0x260e68u: goto label_260e68;
        case 0x260e6cu: goto label_260e6c;
        case 0x260e70u: goto label_260e70;
        case 0x260e74u: goto label_260e74;
        case 0x260e78u: goto label_260e78;
        case 0x260e7cu: goto label_260e7c;
        case 0x260e80u: goto label_260e80;
        case 0x260e84u: goto label_260e84;
        case 0x260e88u: goto label_260e88;
        case 0x260e8cu: goto label_260e8c;
        case 0x260e90u: goto label_260e90;
        case 0x260e94u: goto label_260e94;
        case 0x260e98u: goto label_260e98;
        case 0x260e9cu: goto label_260e9c;
        case 0x260ea0u: goto label_260ea0;
        case 0x260ea4u: goto label_260ea4;
        case 0x260ea8u: goto label_260ea8;
        case 0x260eacu: goto label_260eac;
        case 0x260eb0u: goto label_260eb0;
        case 0x260eb4u: goto label_260eb4;
        case 0x260eb8u: goto label_260eb8;
        case 0x260ebcu: goto label_260ebc;
        case 0x260ec0u: goto label_260ec0;
        case 0x260ec4u: goto label_260ec4;
        case 0x260ec8u: goto label_260ec8;
        case 0x260eccu: goto label_260ecc;
        case 0x260ed0u: goto label_260ed0;
        case 0x260ed4u: goto label_260ed4;
        case 0x260ed8u: goto label_260ed8;
        case 0x260edcu: goto label_260edc;
        case 0x260ee0u: goto label_260ee0;
        case 0x260ee4u: goto label_260ee4;
        case 0x260ee8u: goto label_260ee8;
        case 0x260eecu: goto label_260eec;
        case 0x260ef0u: goto label_260ef0;
        case 0x260ef4u: goto label_260ef4;
        case 0x260ef8u: goto label_260ef8;
        case 0x260efcu: goto label_260efc;
        case 0x260f00u: goto label_260f00;
        case 0x260f04u: goto label_260f04;
        case 0x260f08u: goto label_260f08;
        case 0x260f0cu: goto label_260f0c;
        case 0x260f10u: goto label_260f10;
        case 0x260f14u: goto label_260f14;
        case 0x260f18u: goto label_260f18;
        case 0x260f1cu: goto label_260f1c;
        case 0x260f20u: goto label_260f20;
        case 0x260f24u: goto label_260f24;
        case 0x260f28u: goto label_260f28;
        case 0x260f2cu: goto label_260f2c;
        case 0x260f30u: goto label_260f30;
        case 0x260f34u: goto label_260f34;
        case 0x260f38u: goto label_260f38;
        case 0x260f3cu: goto label_260f3c;
        case 0x260f40u: goto label_260f40;
        case 0x260f44u: goto label_260f44;
        case 0x260f48u: goto label_260f48;
        case 0x260f4cu: goto label_260f4c;
        case 0x260f50u: goto label_260f50;
        case 0x260f54u: goto label_260f54;
        case 0x260f58u: goto label_260f58;
        case 0x260f5cu: goto label_260f5c;
        case 0x260f60u: goto label_260f60;
        case 0x260f64u: goto label_260f64;
        case 0x260f68u: goto label_260f68;
        case 0x260f6cu: goto label_260f6c;
        case 0x260f70u: goto label_260f70;
        case 0x260f74u: goto label_260f74;
        case 0x260f78u: goto label_260f78;
        case 0x260f7cu: goto label_260f7c;
        case 0x260f80u: goto label_260f80;
        case 0x260f84u: goto label_260f84;
        case 0x260f88u: goto label_260f88;
        case 0x260f8cu: goto label_260f8c;
        default: break;
    }

    ctx->pc = 0x2608c8u;

label_2608c8:
    // 0x2608c8: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x2608c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
label_2608cc:
    // 0x2608cc: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x2608ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_2608d0:
    // 0x2608d0: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x2608d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_2608d4:
    // 0x2608d4: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x2608d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_2608d8:
    // 0x2608d8: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x2608d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_2608dc:
    // 0x2608dc: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x2608dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_2608e0:
    // 0x2608e0: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x2608e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
label_2608e4:
    // 0x2608e4: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x2608e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
label_2608e8:
    // 0x2608e8: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x2608e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
label_2608ec:
    // 0x2608ec: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x2608ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
label_2608f0:
    // 0x2608f0: 0xe7b901f8  swc1        $f25, 0x1F8($sp)
    ctx->pc = 0x2608f0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
label_2608f4:
    // 0x2608f4: 0xe7b801f0  swc1        $f24, 0x1F0($sp)
    ctx->pc = 0x2608f4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
label_2608f8:
    // 0x2608f8: 0xe7b701e8  swc1        $f23, 0x1E8($sp)
    ctx->pc = 0x2608f8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
label_2608fc:
    // 0x2608fc: 0xe7b601e0  swc1        $f22, 0x1E0($sp)
    ctx->pc = 0x2608fcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
label_260900:
    // 0x260900: 0xe7b501d8  swc1        $f21, 0x1D8($sp)
    ctx->pc = 0x260900u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 472), bits); }
label_260904:
    // 0x260904: 0xe7b401d0  swc1        $f20, 0x1D0($sp)
    ctx->pc = 0x260904u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
label_260908:
    // 0x260908: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x260908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
label_26090c:
    // 0x26090c: 0x8c970000  lw          $s7, 0x0($a0)
    ctx->pc = 0x26090cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_260910:
    // 0x260910: 0x12e0018d  beqz        $s7, . + 4 + (0x18D << 2)
label_260914:
    if (ctx->pc == 0x260914u) {
        ctx->pc = 0x260914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260910u;
        // 0x260914: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260918u;
        goto label_260918;
    }
    ctx->pc = 0x260910u;
    {
        const bool branch_taken_0x260910 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x260914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260910u;
        // 0x260914: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260910) {
            ctx->pc = 0x260F48u;
            goto label_260f48;
        }
    }
    ctx->pc = 0x260918u;
label_260918:
    // 0x260918: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x260918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_26091c:
    // 0x26091c: 0x0  nop
    ctx->pc = 0x26091cu;
    // NOP
label_260920:
    // 0x260920: 0x26e2fff8  addiu       $v0, $s7, -0x8
    ctx->pc = 0x260920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967288));
label_260924:
    // 0x260924: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x260924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_260928:
    // 0x260928: 0x57880b  movn        $s1, $v0, $s7
    ctx->pc = 0x260928u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_26092c:
    // 0x26092c: 0xafa30124  sw          $v1, 0x124($sp)
    ctx->pc = 0x26092cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
label_260930:
    // 0x260930: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x260930u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_260934:
    // 0x260934: 0xc08e210  jal         func_238840
label_260938:
    if (ctx->pc == 0x260938u) {
        ctx->pc = 0x260938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260934u;
        // 0x260938: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26093Cu;
        goto label_26093c;
    }
    ctx->pc = 0x260934u;
    SET_GPR_U32(ctx, 31, 0x26093Cu);
    ctx->pc = 0x260938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260934u;
    // 0x260938: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238840u, 0x260934u, 0x26093Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26093Cu;
label_26093c:
    // 0x26093c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x26093cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_260940:
    // 0x260940: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x260940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_260944:
    // 0x260944: 0x1440017e  bnez        $v0, . + 4 + (0x17E << 2)
label_260948:
    if (ctx->pc == 0x260948u) {
        ctx->pc = 0x260948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260944u;
        // 0x260948: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26094Cu;
        goto label_26094c;
    }
    ctx->pc = 0x260944u;
    {
        const bool branch_taken_0x260944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x260948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260944u;
        // 0x260948: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260944) {
            ctx->pc = 0x260F40u;
            goto label_260f40;
        }
    }
    ctx->pc = 0x26094Cu;
label_26094c:
    // 0x26094c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x26094cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_260950:
    // 0x260950: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_260954:
    if (ctx->pc == 0x260954u) {
        ctx->pc = 0x260954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260950u;
        // 0x260954: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260958u;
        goto label_260958;
    }
    ctx->pc = 0x260950u;
    {
        const bool branch_taken_0x260950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260950u;
        // 0x260954: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260950) {
            ctx->pc = 0x260978u;
            goto label_260978;
        }
    }
    ctx->pc = 0x260958u;
label_260958:
    // 0x260958: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x260958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26095c:
    // 0x26095c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x26095cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_260960:
    // 0x260960: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x260960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_260964:
    // 0x260964: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x260964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_260968:
    // 0x260968: 0x40f809  jalr        $v0
label_26096c:
    if (ctx->pc == 0x26096Cu) {
        ctx->pc = 0x26096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260968u;
        // 0x26096c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260970u;
        goto label_260970;
    }
    ctx->pc = 0x260968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x260970u);
        ctx->pc = 0x26096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260968u;
        // 0x26096c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260968u, 0x260970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x260970u;
label_260970:
    // 0x260970: 0x10000173  b           . + 4 + (0x173 << 2)
label_260974:
    if (ctx->pc == 0x260974u) {
        ctx->pc = 0x260974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260970u;
        // 0x260974: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260978u;
        goto label_260978;
    }
    ctx->pc = 0x260970u;
    {
        const bool branch_taken_0x260970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260970u;
        // 0x260974: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260970) {
            ctx->pc = 0x260F40u;
            goto label_260f40;
        }
    }
    ctx->pc = 0x260978u;
label_260978:
    // 0x260978: 0xc08fb18  jal         func_23EC60
label_26097c:
    if (ctx->pc == 0x26097Cu) {
        ctx->pc = 0x26097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260978u;
        // 0x26097c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260980u;
        goto label_260980;
    }
    ctx->pc = 0x260978u;
    SET_GPR_U32(ctx, 31, 0x260980u);
    ctx->pc = 0x26097Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260978u;
    // 0x26097c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC60u, 0x260978u, 0x260980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260980u;
label_260980:
    // 0x260980: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x260980u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_260984:
    // 0x260984: 0x1260016e  beqz        $s3, . + 4 + (0x16E << 2)
label_260988:
    if (ctx->pc == 0x260988u) {
        ctx->pc = 0x260988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260984u;
        // 0x260988: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26098Cu;
        goto label_26098c;
    }
    ctx->pc = 0x260984u;
    {
        const bool branch_taken_0x260984 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x260988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260984u;
        // 0x260988: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260984) {
            ctx->pc = 0x260F40u;
            goto label_260f40;
        }
    }
    ctx->pc = 0x26098Cu;
label_26098c:
    // 0x26098c: 0xc08fb1c  jal         func_23EC70
label_260990:
    if (ctx->pc == 0x260990u) {
        ctx->pc = 0x260990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26098Cu;
        // 0x260990: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260994u;
        goto label_260994;
    }
    ctx->pc = 0x26098Cu;
    SET_GPR_U32(ctx, 31, 0x260994u);
    ctx->pc = 0x260990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26098Cu;
    // 0x260990: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC70u, 0x26098Cu, 0x260994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260994u;
label_260994:
    // 0x260994: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x260994u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_260998:
    // 0x260998: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x260998u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_26099c:
    // 0x26099c: 0x0  nop
    ctx->pc = 0x26099cu;
    // NOP
label_2609a0:
    // 0x2609a0: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
label_2609a4:
    if (ctx->pc == 0x2609A4u) {
        ctx->pc = 0x2609A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609A0u;
        // 0x2609a4: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2609A8u;
        goto label_2609a8;
    }
    ctx->pc = 0x2609A0u;
    {
        const bool branch_taken_0x2609a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2609a0) {
            ctx->pc = 0x2609A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2609A0u;
            // 0x2609a4: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2609BCu;
            goto label_2609bc;
        }
    }
    ctx->pc = 0x2609A8u;
label_2609a8:
    // 0x2609a8: 0xc04c0ae  jal         func_1302B8
label_2609ac:
    if (ctx->pc == 0x2609ACu) {
        ctx->pc = 0x2609ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609A8u;
        // 0x2609ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2609B0u;
        goto label_2609b0;
    }
    ctx->pc = 0x2609A8u;
    SET_GPR_U32(ctx, 31, 0x2609B0u);
    ctx->pc = 0x2609ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2609A8u;
    // 0x2609ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1302B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1302B8u, 0x2609A8u, 0x2609B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2609B0u;
label_2609b0:
    // 0x2609b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_2609b4:
    if (ctx->pc == 0x2609B4u) {
        ctx->pc = 0x2609B8u;
        goto label_2609b8;
    }
    ctx->pc = 0x2609B0u;
    {
        const bool branch_taken_0x2609b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2609b0) {
            ctx->pc = 0x2609C8u;
            goto label_2609c8;
        }
    }
    ctx->pc = 0x2609B8u;
label_2609b8:
    // 0x2609b8: 0x8e2200bc  lw          $v0, 0xBC($s1)
    ctx->pc = 0x2609b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_2609bc:
    // 0x2609bc: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2609bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_2609c0:
    // 0x2609c0: 0x1000015e  b           . + 4 + (0x15E << 2)
label_2609c4:
    if (ctx->pc == 0x2609C4u) {
        ctx->pc = 0x2609C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609C0u;
        // 0x2609c4: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2609C8u;
        goto label_2609c8;
    }
    ctx->pc = 0x2609C0u;
    {
        const bool branch_taken_0x2609c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2609C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609C0u;
        // 0x2609c4: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2609c0) {
            ctx->pc = 0x260F3Cu;
            goto label_260f3c;
        }
    }
    ctx->pc = 0x2609C8u;
label_2609c8:
    // 0x2609c8: 0xc048ac0  jal         func_122B00
label_2609cc:
    if (ctx->pc == 0x2609CCu) {
        ctx->pc = 0x2609CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609C8u;
        // 0x2609cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2609D0u;
        goto label_2609d0;
    }
    ctx->pc = 0x2609C8u;
    SET_GPR_U32(ctx, 31, 0x2609D0u);
    ctx->pc = 0x2609CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2609C8u;
    // 0x2609cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122B00u, 0x2609C8u, 0x2609D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2609D0u;
label_2609d0:
    // 0x2609d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2609d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2609d4:
    // 0x2609d4: 0x12000157  beqz        $s0, . + 4 + (0x157 << 2)
label_2609d8:
    if (ctx->pc == 0x2609D8u) {
        ctx->pc = 0x2609DCu;
        goto label_2609dc;
    }
    ctx->pc = 0x2609D4u;
    {
        const bool branch_taken_0x2609d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2609d4) {
            ctx->pc = 0x260F34u;
            goto label_260f34;
        }
    }
    ctx->pc = 0x2609DCu;
label_2609dc:
    // 0x2609dc: 0xc0489f2  jal         func_1227C8
label_2609e0:
    if (ctx->pc == 0x2609E0u) {
        ctx->pc = 0x2609E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609DCu;
        // 0x2609e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2609E4u;
        goto label_2609e4;
    }
    ctx->pc = 0x2609DCu;
    SET_GPR_U32(ctx, 31, 0x2609E4u);
    ctx->pc = 0x2609E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2609DCu;
    // 0x2609e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1227C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1227C8u, 0x2609DCu, 0x2609E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2609E4u;
label_2609e4:
    // 0x2609e4: 0xc08fb1a  jal         func_23EC68
label_2609e8:
    if (ctx->pc == 0x2609E8u) {
        ctx->pc = 0x2609E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609E4u;
        // 0x2609e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2609ECu;
        goto label_2609ec;
    }
    ctx->pc = 0x2609E4u;
    SET_GPR_U32(ctx, 31, 0x2609ECu);
    ctx->pc = 0x2609E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2609E4u;
    // 0x2609e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC68u, 0x2609E4u, 0x2609ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2609ECu;
label_2609ec:
    // 0x2609ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2609ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2609f0:
    // 0x2609f0: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_2609f4:
    if (ctx->pc == 0x2609F4u) {
        ctx->pc = 0x2609F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609F0u;
        // 0x2609f4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2609F8u;
        goto label_2609f8;
    }
    ctx->pc = 0x2609F0u;
    {
        const bool branch_taken_0x2609f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2609F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609F0u;
        // 0x2609f4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2609f0) {
            ctx->pc = 0x260A08u;
            goto label_260a08;
        }
    }
    ctx->pc = 0x2609F8u;
label_2609f8:
    // 0x2609f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2609f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2609fc:
    // 0x2609fc: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x2609fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_260a00:
    // 0x260a00: 0xc04bb6a  jal         func_12EDA8
label_260a04:
    if (ctx->pc == 0x260A04u) {
        ctx->pc = 0x260A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A00u;
        // 0x260a04: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260A08u;
        goto label_260a08;
    }
    ctx->pc = 0x260A00u;
    SET_GPR_U32(ctx, 31, 0x260A08u);
    ctx->pc = 0x260A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260A00u;
    // 0x260a04: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EDA8u, 0x260A00u, 0x260A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260A08u;
label_260a08:
    // 0x260a08: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_260a0c:
    if (ctx->pc == 0x260A0Cu) {
        ctx->pc = 0x260A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A08u;
        // 0x260a0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260A10u;
        goto label_260a10;
    }
    ctx->pc = 0x260A08u;
    {
        const bool branch_taken_0x260a08 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x260A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A08u;
        // 0x260a0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260a08) {
            ctx->pc = 0x260A28u;
            goto label_260a28;
        }
    }
    ctx->pc = 0x260A10u;
label_260a10:
    // 0x260a10: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x260a10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_260a14:
    // 0x260a14: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_260a18:
    if (ctx->pc == 0x260A18u) {
        ctx->pc = 0x260A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A14u;
        // 0x260a18: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260A1Cu;
        goto label_260a1c;
    }
    ctx->pc = 0x260A14u;
    {
        const bool branch_taken_0x260a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x260A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A14u;
        // 0x260a18: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260a14) {
            ctx->pc = 0x260A2Cu;
            goto label_260a2c;
        }
    }
    ctx->pc = 0x260A1Cu;
label_260a1c:
    // 0x260a1c: 0xc04bc76  jal         func_12F1D8
label_260a20:
    if (ctx->pc == 0x260A20u) {
        ctx->pc = 0x260A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A1Cu;
        // 0x260a20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260A24u;
        goto label_260a24;
    }
    ctx->pc = 0x260A1Cu;
    SET_GPR_U32(ctx, 31, 0x260A24u);
    ctx->pc = 0x260A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260A1Cu;
    // 0x260a20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F1D8u, 0x260A1Cu, 0x260A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260A24u;
label_260a24:
    // 0x260a24: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x260a24u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_260a28:
    // 0x260a28: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x260a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_260a2c:
    // 0x260a2c: 0x4490a000  mtc1        $s0, $f20
    ctx->pc = 0x260a2cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_260a30:
    // 0x260a30: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x260a30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_260a34:
    // 0x260a34: 0xc440c658  lwc1        $f0, -0x39A8($v0)
    ctx->pc = 0x260a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_260a38:
    // 0x260a38: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x260a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_260a3c:
    // 0x260a3c: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x260a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_260a40:
    // 0x260a40: 0x46140603  div.s       $f24, $f0, $f20
    ctx->pc = 0x260a40u;
    ctx->f[24] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_260a44:
    // 0x260a44: 0x8e3600c4  lw          $s6, 0xC4($s1)
    ctx->pc = 0x260a44u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_260a48:
    // 0x260a48: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x260a48u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_260a4c:
    // 0x260a4c: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x260a4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_260a50:
    // 0x260a50: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x260a50u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_260a54:
    // 0x260a54: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x260a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
label_260a58:
    // 0x260a58: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x260a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_260a5c:
    // 0x260a5c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x260a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_260a60:
    // 0x260a60: 0x0  nop
    ctx->pc = 0x260a60u;
    // NOP
label_260a64:
    // 0x260a64: 0x0  nop
    ctx->pc = 0x260a64u;
    // NOP
label_260a68:
    // 0x260a68: 0x0  nop
    ctx->pc = 0x260a68u;
    // NOP
label_260a6c:
    // 0x260a6c: 0x0  nop
    ctx->pc = 0x260a6cu;
    // NOP
label_260a70:
    // 0x260a70: 0x0  nop
    ctx->pc = 0x260a70u;
    // NOP
label_260a74:
    // 0x260a74: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
label_260a78:
    if (ctx->pc == 0x260A78u) {
        ctx->pc = 0x260A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A74u;
        // 0x260a78: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260A7Cu;
        goto label_260a7c;
    }
    ctx->pc = 0x260A74u;
    {
        const bool branch_taken_0x260a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x260a74) {
            ctx->pc = 0x260A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260A74u;
            // 0x260a78: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260A60u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_260a60;
        }
    }
    ctx->pc = 0x260A7Cu;
label_260a7c:
    // 0x260a7c: 0x148000a0  bnez        $a0, . + 4 + (0xA0 << 2)
label_260a80:
    if (ctx->pc == 0x260A80u) {
        ctx->pc = 0x260A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A7Cu;
        // 0x260a80: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260A84u;
        goto label_260a84;
    }
    ctx->pc = 0x260A7Cu;
    {
        const bool branch_taken_0x260a7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x260A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A7Cu;
        // 0x260a80: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260a7c) {
            ctx->pc = 0x260D00u;
            goto label_260d00;
        }
    }
    ctx->pc = 0x260A84u;
label_260a84:
    // 0x260a84: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x260a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_260a88:
    // 0x260a88: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
label_260a8c:
    if (ctx->pc == 0x260A8Cu) {
        ctx->pc = 0x260A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A88u;
        // 0x260a8c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260A90u;
        goto label_260a90;
    }
    ctx->pc = 0x260A88u;
    {
        const bool branch_taken_0x260a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x260A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A88u;
        // 0x260a8c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260a88) {
            ctx->pc = 0x260B98u;
            goto label_260b98;
        }
    }
    ctx->pc = 0x260A90u;
label_260a90:
    // 0x260a90: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x260a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_260a94:
    // 0x260a94: 0xc056df8  jal         func_15B7E0
label_260a98:
    if (ctx->pc == 0x260A98u) {
        ctx->pc = 0x260A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A94u;
        // 0x260a98: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260A9Cu;
        goto label_260a9c;
    }
    ctx->pc = 0x260A94u;
    SET_GPR_U32(ctx, 31, 0x260A9Cu);
    ctx->pc = 0x260A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260A94u;
    // 0x260a98: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x260A94u, 0x260A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260A9Cu;
label_260a9c:
    // 0x260a9c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x260a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_260aa0:
    // 0x260aa0: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
label_260aa4:
    if (ctx->pc == 0x260AA4u) {
        ctx->pc = 0x260AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260AA0u;
        // 0x260aa4: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260AA8u;
        goto label_260aa8;
    }
    ctx->pc = 0x260AA0u;
    {
        const bool branch_taken_0x260aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260AA0u;
        // 0x260aa4: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260aa0) {
            ctx->pc = 0x260F34u;
            goto label_260f34;
        }
    }
    ctx->pc = 0x260AA8u;
label_260aa8:
    // 0x260aa8: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x260aa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_260aac:
    // 0x260aac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x260aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_260ab0:
    // 0x260ab0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x260ab0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_260ab4:
    // 0x260ab4: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x260ab4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_260ab8:
    // 0x260ab8: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x260ab8u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_260abc:
    // 0x260abc: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x260abcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_260ac0:
    // 0x260ac0: 0x30c30003  andi        $v1, $a2, 0x3
    ctx->pc = 0x260ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_260ac4:
    // 0x260ac4: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x260ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_260ac8:
    // 0x260ac8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x260ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_260acc:
    // 0x260acc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x260accu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_260ad0:
    // 0x260ad0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x260ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_260ad4:
    // 0x260ad4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x260ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_260ad8:
    // 0x260ad8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x260ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_260adc:
    // 0x260adc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x260adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_260ae0:
    // 0x260ae0: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x260ae0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_260ae4:
    // 0x260ae4: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x260ae4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_260ae8:
    // 0x260ae8: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x260ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_260aec:
    // 0x260aec: 0xc048c36  jal         func_1230D8
label_260af0:
    if (ctx->pc == 0x260AF0u) {
        ctx->pc = 0x260AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260AECu;
        // 0x260af0: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260AF4u;
        goto label_260af4;
    }
    ctx->pc = 0x260AECu;
    SET_GPR_U32(ctx, 31, 0x260AF4u);
    ctx->pc = 0x260AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260AECu;
    // 0x260af0: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1230D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1230D8u, 0x260AECu, 0x260AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260AF4u;
label_260af4:
    // 0x260af4: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x260af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_260af8:
    // 0x260af8: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x260af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_260afc:
    // 0x260afc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x260afcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_260b00:
    // 0x260b00: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x260b00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_260b04:
    // 0x260b04: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x260b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_260b08:
    // 0x260b08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x260b08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_260b0c:
    // 0x260b0c: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x260b0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_260b10:
    // 0x260b10: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x260b10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_260b14:
    // 0x260b14: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x260b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_260b18:
    // 0x260b18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x260b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_260b1c:
    // 0x260b1c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x260b1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_260b20:
    // 0x260b20: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x260b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_260b24:
    // 0x260b24: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x260b24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_260b28:
    // 0x260b28: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x260b28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_260b2c:
    // 0x260b2c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x260b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_260b30:
    // 0x260b30: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x260b30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_260b34:
    // 0x260b34: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x260b34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_260b38:
    // 0x260b38: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x260b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_260b3c:
    // 0x260b3c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x260b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_260b40:
    // 0x260b40: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x260b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_260b44:
    // 0x260b44: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x260b44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_260b48:
    // 0x260b48: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x260b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_260b4c:
    // 0x260b4c: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x260b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
label_260b50:
    // 0x260b50: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_260b54:
    if (ctx->pc == 0x260B54u) {
        ctx->pc = 0x260B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B50u;
        // 0x260b54: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260B58u;
        goto label_260b58;
    }
    ctx->pc = 0x260B50u;
    {
        const bool branch_taken_0x260b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x260B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B50u;
        // 0x260b54: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260b50) {
            ctx->pc = 0x260B84u;
            goto label_260b84;
        }
    }
    ctx->pc = 0x260B58u;
label_260b58:
    // 0x260b58: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x260b58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_260b5c:
    // 0x260b5c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_260b60:
    if (ctx->pc == 0x260B60u) {
        ctx->pc = 0x260B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B5Cu;
        // 0x260b60: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260B64u;
        goto label_260b64;
    }
    ctx->pc = 0x260B5Cu;
    {
        const bool branch_taken_0x260b5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x260B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B5Cu;
        // 0x260b60: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260b5c) {
            ctx->pc = 0x260B70u;
            goto label_260b70;
        }
    }
    ctx->pc = 0x260B64u;
label_260b64:
    // 0x260b64: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x260b64u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_260b68:
    // 0x260b68: 0xc0a24a5  jal         func_289294
label_260b6c:
    if (ctx->pc == 0x260B6Cu) {
        ctx->pc = 0x260B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B68u;
        // 0x260b6c: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260B70u;
        goto label_260b70;
    }
    ctx->pc = 0x260B68u;
    SET_GPR_U32(ctx, 31, 0x260B70u);
    ctx->pc = 0x260B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260B68u;
    // 0x260b6c: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x260B68u, 0x260B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260B70u;
label_260b70:
    // 0x260b70: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x260b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_260b74:
    // 0x260b74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_260b78:
    if (ctx->pc == 0x260B78u) {
        ctx->pc = 0x260B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B74u;
        // 0x260b78: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260B7Cu;
        goto label_260b7c;
    }
    ctx->pc = 0x260B74u;
    {
        const bool branch_taken_0x260b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B74u;
        // 0x260b78: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260b74) {
            ctx->pc = 0x260B88u;
            goto label_260b88;
        }
    }
    ctx->pc = 0x260B7Cu;
label_260b7c:
    // 0x260b7c: 0xc056dd2  jal         func_15B748
label_260b80:
    if (ctx->pc == 0x260B80u) {
        ctx->pc = 0x260B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B7Cu;
        // 0x260b80: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260B84u;
        goto label_260b84;
    }
    ctx->pc = 0x260B7Cu;
    SET_GPR_U32(ctx, 31, 0x260B84u);
    ctx->pc = 0x260B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260B7Cu;
    // 0x260b80: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x260B7Cu, 0x260B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260B84u;
label_260b84:
    // 0x260b84: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x260b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_260b88:
    // 0x260b88: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
label_260b8c:
    if (ctx->pc == 0x260B8Cu) {
        ctx->pc = 0x260B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B88u;
        // 0x260b8c: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260B90u;
        goto label_260b90;
    }
    ctx->pc = 0x260B88u;
    {
        const bool branch_taken_0x260b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x260B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B88u;
        // 0x260b8c: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260b88) {
            ctx->pc = 0x260AA8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_260aa8;
        }
    }
    ctx->pc = 0x260B90u;
label_260b90:
    // 0x260b90: 0x100000e8  b           . + 4 + (0xE8 << 2)
label_260b94:
    if (ctx->pc == 0x260B94u) {
        ctx->pc = 0x260B98u;
        goto label_260b98;
    }
    ctx->pc = 0x260B90u;
    {
        const bool branch_taken_0x260b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x260b90) {
            ctx->pc = 0x260F34u;
            goto label_260f34;
        }
    }
    ctx->pc = 0x260B98u;
label_260b98:
    // 0x260b98: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x260b98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_260b9c:
    // 0x260b9c: 0xc056df8  jal         func_15B7E0
label_260ba0:
    if (ctx->pc == 0x260BA0u) {
        ctx->pc = 0x260BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B9Cu;
        // 0x260ba0: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260BA4u;
        goto label_260ba4;
    }
    ctx->pc = 0x260B9Cu;
    SET_GPR_U32(ctx, 31, 0x260BA4u);
    ctx->pc = 0x260BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260B9Cu;
    // 0x260ba0: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x260B9Cu, 0x260BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260BA4u;
label_260ba4:
    // 0x260ba4: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x260ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_260ba8:
    // 0x260ba8: 0x104000e2  beqz        $v0, . + 4 + (0xE2 << 2)
label_260bac:
    if (ctx->pc == 0x260BACu) {
        ctx->pc = 0x260BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260BA8u;
        // 0x260bac: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260BB0u;
        goto label_260bb0;
    }
    ctx->pc = 0x260BA8u;
    {
        const bool branch_taken_0x260ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260BA8u;
        // 0x260bac: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260ba8) {
            ctx->pc = 0x260F34u;
            goto label_260f34;
        }
    }
    ctx->pc = 0x260BB0u;
label_260bb0:
    // 0x260bb0: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x260bb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_260bb4:
    // 0x260bb4: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x260bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_260bb8:
    // 0x260bb8: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x260bb8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_260bbc:
    // 0x260bbc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x260bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_260bc0:
    // 0x260bc0: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x260bc0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_260bc4:
    // 0x260bc4: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x260bc4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_260bc8:
    // 0x260bc8: 0x30c20003  andi        $v0, $a2, 0x3
    ctx->pc = 0x260bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_260bcc:
    // 0x260bcc: 0x30a30003  andi        $v1, $a1, 0x3
    ctx->pc = 0x260bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_260bd0:
    // 0x260bd0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x260bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_260bd4:
    // 0x260bd4: 0x30e40003  andi        $a0, $a3, 0x3
    ctx->pc = 0x260bd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_260bd8:
    // 0x260bd8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x260bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_260bdc:
    // 0x260bdc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x260bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_260be0:
    // 0x260be0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x260be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_260be4:
    // 0x260be4: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x260be4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_260be8:
    // 0x260be8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x260be8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_260bec:
    // 0x260bec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x260becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_260bf0:
    // 0x260bf0: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x260bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_260bf4:
    // 0x260bf4: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x260bf4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_260bf8:
    // 0x260bf8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x260bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_260bfc:
    // 0x260bfc: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x260bfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_260c00:
    // 0x260c00: 0x30e700f0  andi        $a3, $a3, 0xF0
    ctx->pc = 0x260c00u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)240);
label_260c04:
    // 0x260c04: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x260c04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_260c08:
    // 0x260c08: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x260c08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_260c0c:
    // 0x260c0c: 0x12c0000c  beqz        $s6, . + 4 + (0xC << 2)
label_260c10:
    if (ctx->pc == 0x260C10u) {
        ctx->pc = 0x260C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C0Cu;
        // 0x260c10: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260C14u;
        goto label_260c14;
    }
    ctx->pc = 0x260C0Cu;
    {
        const bool branch_taken_0x260c0c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x260C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C0Cu;
        // 0x260c10: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260c0c) {
            ctx->pc = 0x260C40u;
            goto label_260c40;
        }
    }
    ctx->pc = 0x260C14u;
label_260c14:
    // 0x260c14: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x260c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_260c18:
    // 0x260c18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x260c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_260c1c:
    // 0x260c1c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x260c1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_260c20:
    // 0x260c20: 0xc048c36  jal         func_1230D8
label_260c24:
    if (ctx->pc == 0x260C24u) {
        ctx->pc = 0x260C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C20u;
        // 0x260c24: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260C28u;
        goto label_260c28;
    }
    ctx->pc = 0x260C20u;
    SET_GPR_U32(ctx, 31, 0x260C28u);
    ctx->pc = 0x260C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260C20u;
    // 0x260c24: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1230D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1230D8u, 0x260C20u, 0x260C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260C28u;
label_260c28:
    // 0x260c28: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x260c28u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_260c2c:
    // 0x260c2c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x260c2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_260c30:
    // 0x260c30: 0x2c0f809  jalr        $s6
label_260c34:
    if (ctx->pc == 0x260C34u) {
        ctx->pc = 0x260C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C30u;
        // 0x260c34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260C38u;
        goto label_260c38;
    }
    ctx->pc = 0x260C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x260C38u);
        ctx->pc = 0x260C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C30u;
        // 0x260c34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260C30u, 0x260C38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x260C38u;
label_260c38:
    // 0x260c38: 0x10000007  b           . + 4 + (0x7 << 2)
label_260c3c:
    if (ctx->pc == 0x260C3Cu) {
        ctx->pc = 0x260C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C38u;
        // 0x260c3c: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260C40u;
        goto label_260c40;
    }
    ctx->pc = 0x260C38u;
    {
        const bool branch_taken_0x260c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C38u;
        // 0x260c3c: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260c38) {
            ctx->pc = 0x260C58u;
            goto label_260c58;
        }
    }
    ctx->pc = 0x260C40u;
label_260c40:
    // 0x260c40: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x260c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_260c44:
    // 0x260c44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x260c44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_260c48:
    // 0x260c48: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x260c48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_260c4c:
    // 0x260c4c: 0xc048c36  jal         func_1230D8
label_260c50:
    if (ctx->pc == 0x260C50u) {
        ctx->pc = 0x260C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260C4Cu;
        // 0x260c50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260C54u;
        goto label_260c54;
    }
    ctx->pc = 0x260C4Cu;
    SET_GPR_U32(ctx, 31, 0x260C54u);
    ctx->pc = 0x260C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260C4Cu;
    // 0x260c50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1230D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1230D8u, 0x260C4Cu, 0x260C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260C54u;
label_260c54:
    // 0x260c54: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x260c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_260c58:
    // 0x260c58: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x260c58u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_260c5c:
    // 0x260c5c: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x260c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_260c60:
    // 0x260c60: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x260c60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_260c64:
    // 0x260c64: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x260c64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_260c68:
    // 0x260c68: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x260c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_260c6c:
    // 0x260c6c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x260c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_260c70:
    // 0x260c70: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x260c70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_260c74:
    // 0x260c74: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x260c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_260c78:
    // 0x260c78: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x260c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_260c7c:
    // 0x260c7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x260c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_260c80:
    // 0x260c80: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x260c80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_260c84:
    // 0x260c84: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x260c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_260c88:
    // 0x260c88: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x260c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_260c8c:
    // 0x260c8c: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x260c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_260c90:
    // 0x260c90: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x260c90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_260c94:
    // 0x260c94: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x260c94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_260c98:
    // 0x260c98: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x260c98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_260c9c:
    // 0x260c9c: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x260c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_260ca0:
    // 0x260ca0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x260ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_260ca4:
    // 0x260ca4: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x260ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_260ca8:
    // 0x260ca8: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x260ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
label_260cac:
    // 0x260cac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x260cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_260cb0:
    // 0x260cb0: 0xafa60094  sw          $a2, 0x94($sp)
    ctx->pc = 0x260cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 6));
label_260cb4:
    // 0x260cb4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_260cb8:
    if (ctx->pc == 0x260CB8u) {
        ctx->pc = 0x260CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CB4u;
        // 0x260cb8: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260CBCu;
        goto label_260cbc;
    }
    ctx->pc = 0x260CB4u;
    {
        const bool branch_taken_0x260cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x260CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CB4u;
        // 0x260cb8: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260cb4) {
            ctx->pc = 0x260CECu;
            goto label_260cec;
        }
    }
    ctx->pc = 0x260CBCu;
label_260cbc:
    // 0x260cbc: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x260cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_260cc0:
    // 0x260cc0: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_260cc4:
    if (ctx->pc == 0x260CC4u) {
        ctx->pc = 0x260CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CC0u;
        // 0x260cc4: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260CC8u;
        goto label_260cc8;
    }
    ctx->pc = 0x260CC0u;
    {
        const bool branch_taken_0x260cc0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x260CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CC0u;
        // 0x260cc4: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260cc0) {
            ctx->pc = 0x260CD8u;
            goto label_260cd8;
        }
    }
    ctx->pc = 0x260CC8u;
label_260cc8:
    // 0x260cc8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x260cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_260ccc:
    // 0x260ccc: 0xc0a24a5  jal         func_289294
label_260cd0:
    if (ctx->pc == 0x260CD0u) {
        ctx->pc = 0x260CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CCCu;
        // 0x260cd0: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260CD4u;
        goto label_260cd4;
    }
    ctx->pc = 0x260CCCu;
    SET_GPR_U32(ctx, 31, 0x260CD4u);
    ctx->pc = 0x260CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260CCCu;
    // 0x260cd0: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x260CCCu, 0x260CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260CD4u;
label_260cd4:
    // 0x260cd4: 0x0  nop
    ctx->pc = 0x260cd4u;
    // NOP
label_260cd8:
    // 0x260cd8: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x260cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_260cdc:
    // 0x260cdc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_260ce0:
    if (ctx->pc == 0x260CE0u) {
        ctx->pc = 0x260CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CDCu;
        // 0x260ce0: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260CE4u;
        goto label_260ce4;
    }
    ctx->pc = 0x260CDCu;
    {
        const bool branch_taken_0x260cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CDCu;
        // 0x260ce0: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260cdc) {
            ctx->pc = 0x260CF0u;
            goto label_260cf0;
        }
    }
    ctx->pc = 0x260CE4u;
label_260ce4:
    // 0x260ce4: 0xc056dd2  jal         func_15B748
label_260ce8:
    if (ctx->pc == 0x260CE8u) {
        ctx->pc = 0x260CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CE4u;
        // 0x260ce8: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260CECu;
        goto label_260cec;
    }
    ctx->pc = 0x260CE4u;
    SET_GPR_U32(ctx, 31, 0x260CECu);
    ctx->pc = 0x260CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260CE4u;
    // 0x260ce8: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x260CE4u, 0x260CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260CECu;
label_260cec:
    // 0x260cec: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x260cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_260cf0:
    // 0x260cf0: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
label_260cf4:
    if (ctx->pc == 0x260CF4u) {
        ctx->pc = 0x260CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CF0u;
        // 0x260cf4: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260CF8u;
        goto label_260cf8;
    }
    ctx->pc = 0x260CF0u;
    {
        const bool branch_taken_0x260cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x260CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CF0u;
        // 0x260cf4: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260cf0) {
            ctx->pc = 0x260BB0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_260bb0;
        }
    }
    ctx->pc = 0x260CF8u;
label_260cf8:
    // 0x260cf8: 0x1000008e  b           . + 4 + (0x8E << 2)
label_260cfc:
    if (ctx->pc == 0x260CFCu) {
        ctx->pc = 0x260D00u;
        goto label_260d00;
    }
    ctx->pc = 0x260CF8u;
    {
        const bool branch_taken_0x260cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x260cf8) {
            ctx->pc = 0x260F34u;
            goto label_260f34;
        }
    }
    ctx->pc = 0x260D00u;
label_260d00:
    // 0x260d00: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x260d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_260d04:
    // 0x260d04: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x260d04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_260d08:
    // 0x260d08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x260d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_260d0c:
    // 0x260d0c: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x260d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_260d10:
    // 0x260d10: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x260d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_260d14:
    // 0x260d14: 0xc04bbb0  jal         func_12EEC0
label_260d18:
    if (ctx->pc == 0x260D18u) {
        ctx->pc = 0x260D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D14u;
        // 0x260d18: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x260D1Cu;
        goto label_260d1c;
    }
    ctx->pc = 0x260D14u;
    SET_GPR_U32(ctx, 31, 0x260D1Cu);
    ctx->pc = 0x260D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260D14u;
    // 0x260d18: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EEC0u, 0x260D14u, 0x260D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D1Cu;
label_260d1c:
    // 0x260d1c: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
label_260d20:
    if (ctx->pc == 0x260D20u) {
        ctx->pc = 0x260D24u;
        goto label_260d24;
    }
    ctx->pc = 0x260D1Cu;
    {
        const bool branch_taken_0x260d1c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x260d1c) {
            ctx->pc = 0x260D40u;
            goto label_260d40;
        }
    }
    ctx->pc = 0x260D24u;
label_260d24:
    // 0x260d24: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x260d24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_260d28:
    // 0x260d28: 0xc04bc56  jal         func_12F158
label_260d2c:
    if (ctx->pc == 0x260D2Cu) {
        ctx->pc = 0x260D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D28u;
        // 0x260d2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260D30u;
        goto label_260d30;
    }
    ctx->pc = 0x260D28u;
    SET_GPR_U32(ctx, 31, 0x260D30u);
    ctx->pc = 0x260D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260D28u;
    // 0x260d2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x260D28u, 0x260D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D30u;
label_260d30:
    // 0x260d30: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x260d30u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_260d34:
    // 0x260d34: 0xc08fb60  jal         func_23ED80
label_260d38:
    if (ctx->pc == 0x260D38u) {
        ctx->pc = 0x260D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D34u;
        // 0x260d38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260D3Cu;
        goto label_260d3c;
    }
    ctx->pc = 0x260D34u;
    SET_GPR_U32(ctx, 31, 0x260D3Cu);
    ctx->pc = 0x260D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260D34u;
    // 0x260d38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x260D34u, 0x260D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D3Cu;
label_260d3c:
    // 0x260d3c: 0x0  nop
    ctx->pc = 0x260d3cu;
    // NOP
label_260d40:
    // 0x260d40: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x260d40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_260d44:
    // 0x260d44: 0xc04bca2  jal         func_12F288
label_260d48:
    if (ctx->pc == 0x260D48u) {
        ctx->pc = 0x260D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D44u;
        // 0x260d48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260D4Cu;
        goto label_260d4c;
    }
    ctx->pc = 0x260D44u;
    SET_GPR_U32(ctx, 31, 0x260D4Cu);
    ctx->pc = 0x260D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260D44u;
    // 0x260d48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F288u, 0x260D44u, 0x260D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D4Cu;
label_260d4c:
    // 0x260d4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x260d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_260d50:
    // 0x260d50: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x260d50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_260d54:
    // 0x260d54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x260d54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_260d58:
    // 0x260d58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x260d58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_260d5c:
    // 0x260d5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x260d5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_260d60:
    // 0x260d60: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x260d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_260d64:
    // 0x260d64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x260d64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_260d68:
    // 0x260d68: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x260d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_260d6c:
    // 0x260d6c: 0x46000e43  div.s       $f25, $f1, $f0
    ctx->pc = 0x260d6cu;
    ctx->f[25] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_260d70:
    // 0x260d70: 0x46140503  div.s       $f20, $f0, $f20
    ctx->pc = 0x260d70u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_260d74:
    // 0x260d74: 0xc056df8  jal         func_15B7E0
label_260d78:
    if (ctx->pc == 0x260D78u) {
        ctx->pc = 0x260D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D74u;
        // 0x260d78: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x260D7Cu;
        goto label_260d7c;
    }
    ctx->pc = 0x260D74u;
    SET_GPR_U32(ctx, 31, 0x260D7Cu);
    ctx->pc = 0x260D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260D74u;
    // 0x260d78: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x260D74u, 0x260D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D7Cu;
label_260d7c:
    // 0x260d7c: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x260d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_260d80:
    // 0x260d80: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
label_260d84:
    if (ctx->pc == 0x260D84u) {
        ctx->pc = 0x260D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D80u;
        // 0x260d84: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260D88u;
        goto label_260d88;
    }
    ctx->pc = 0x260D80u;
    {
        const bool branch_taken_0x260d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D80u;
        // 0x260d84: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260d80) {
            ctx->pc = 0x260F34u;
            goto label_260f34;
        }
    }
    ctx->pc = 0x260D88u;
label_260d88:
    // 0x260d88: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x260d88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_260d8c:
    // 0x260d8c: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x260d8cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_260d90:
    // 0x260d90: 0x90c50002  lbu         $a1, 0x2($a2)
    ctx->pc = 0x260d90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_260d94:
    // 0x260d94: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x260d94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
label_260d98:
    // 0x260d98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x260d98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_260d9c:
    // 0x260d9c: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x260d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_260da0:
    // 0x260da0: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x260da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_260da4:
    // 0x260da4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x260da4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_260da8:
    // 0x260da8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x260da8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_260dac:
    // 0x260dac: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x260dacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
label_260db0:
    // 0x260db0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x260db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_260db4:
    // 0x260db4: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x260db4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_260db8:
    // 0x260db8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x260db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_260dbc:
    // 0x260dbc: 0x64a821  addu        $s5, $v1, $a0
    ctx->pc = 0x260dbcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_260dc0:
    // 0x260dc0: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x260dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_260dc4:
    // 0x260dc4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_260dc8:
    if (ctx->pc == 0x260DC8u) {
        ctx->pc = 0x260DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260DC4u;
        // 0x260dc8: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260DCCu;
        goto label_260dcc;
    }
    ctx->pc = 0x260DC4u;
    {
        const bool branch_taken_0x260dc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x260DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260DC4u;
        // 0x260dc8: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260dc4) {
            ctx->pc = 0x260DF0u;
            goto label_260df0;
        }
    }
    ctx->pc = 0x260DCCu;
label_260dcc:
    // 0x260dcc: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x260dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_260dd0:
    // 0x260dd0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x260dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_260dd4:
    // 0x260dd4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x260dd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_260dd8:
    // 0x260dd8: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x260dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_260ddc:
    // 0x260ddc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x260ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_260de0:
    // 0x260de0: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x260de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
label_260de4:
    // 0x260de4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x260de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_260de8:
    // 0x260de8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x260de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_260dec:
    // 0x260dec: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x260decu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_260df0:
    // 0x260df0: 0x4614ad40  add.s       $f21, $f21, $f20
    ctx->pc = 0x260df0u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
label_260df4:
    // 0x260df4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x260df4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_260df8:
    // 0x260df8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x260df8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_260dfc:
    // 0x260dfc: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x260dfcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_260e00:
    // 0x260e00: 0x0  nop
    ctx->pc = 0x260e00u;
    // NOP
label_260e04:
    // 0x260e04: 0x45000014  bc1f        . + 4 + (0x14 << 2)
label_260e08:
    if (ctx->pc == 0x260E08u) {
        ctx->pc = 0x260E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E04u;
        // 0x260e08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260E0Cu;
        goto label_260e0c;
    }
    ctx->pc = 0x260E04u;
    {
        const bool branch_taken_0x260e04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x260E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E04u;
        // 0x260e08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260e04) {
            ctx->pc = 0x260E58u;
            goto label_260e58;
        }
    }
    ctx->pc = 0x260E0Cu;
label_260e0c:
    // 0x260e0c: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x260e0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_260e10:
    // 0x260e10: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x260e10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_260e14:
    // 0x260e14: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x260e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_260e18:
    // 0x260e18: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x260e18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_260e1c:
    // 0x260e1c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x260e1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_260e20:
    // 0x260e20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x260e20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_260e24:
    // 0x260e24: 0x24a500c0  addiu       $a1, $a1, 0xC0
    ctx->pc = 0x260e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
label_260e28:
    // 0x260e28: 0x4600c842  mul.s       $f1, $f25, $f0
    ctx->pc = 0x260e28u;
    ctx->f[1] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
label_260e2c:
    // 0x260e2c: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x260e2cu;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_260e30:
    // 0x260e30: 0x4601bdc0  add.s       $f23, $f23, $f1
    ctx->pc = 0x260e30u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[1]);
label_260e34:
    // 0x260e34: 0xc04bc20  jal         func_12F080
label_260e38:
    if (ctx->pc == 0x260E38u) {
        ctx->pc = 0x260E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E34u;
        // 0x260e38: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x260E3Cu;
        goto label_260e3c;
    }
    ctx->pc = 0x260E34u;
    SET_GPR_U32(ctx, 31, 0x260E3Cu);
    ctx->pc = 0x260E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260E34u;
    // 0x260e38: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F080u, 0x260E34u, 0x260E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260E3Cu;
label_260e3c:
    // 0x260e3c: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_260e40:
    if (ctx->pc == 0x260E40u) {
        ctx->pc = 0x260E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E3Cu;
        // 0x260e40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260E44u;
        goto label_260e44;
    }
    ctx->pc = 0x260E3Cu;
    {
        const bool branch_taken_0x260e3c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x260E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E3Cu;
        // 0x260e40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260e3c) {
            ctx->pc = 0x260E58u;
            goto label_260e58;
        }
    }
    ctx->pc = 0x260E44u;
label_260e44:
    // 0x260e44: 0xc04bc56  jal         func_12F158
label_260e48:
    if (ctx->pc == 0x260E48u) {
        ctx->pc = 0x260E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E44u;
        // 0x260e48: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x260E4Cu;
        goto label_260e4c;
    }
    ctx->pc = 0x260E44u;
    SET_GPR_U32(ctx, 31, 0x260E4Cu);
    ctx->pc = 0x260E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260E44u;
    // 0x260e48: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x260E44u, 0x260E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260E4Cu;
label_260e4c:
    // 0x260e4c: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x260e4cu;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_260e50:
    // 0x260e50: 0xc08fb60  jal         func_23ED80
label_260e54:
    if (ctx->pc == 0x260E54u) {
        ctx->pc = 0x260E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E50u;
        // 0x260e54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260E58u;
        goto label_260e58;
    }
    ctx->pc = 0x260E50u;
    SET_GPR_U32(ctx, 31, 0x260E58u);
    ctx->pc = 0x260E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260E50u;
    // 0x260e54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x260E50u, 0x260E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260E58u;
label_260e58:
    // 0x260e58: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
label_260e5c:
    if (ctx->pc == 0x260E5Cu) {
        ctx->pc = 0x260E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E58u;
        // 0x260e5c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260E60u;
        goto label_260e60;
    }
    ctx->pc = 0x260E58u;
    {
        const bool branch_taken_0x260e58 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x260E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E58u;
        // 0x260e5c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260e58) {
            ctx->pc = 0x260E88u;
            goto label_260e88;
        }
    }
    ctx->pc = 0x260E60u;
label_260e60:
    // 0x260e60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x260e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_260e64:
    // 0x260e64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x260e64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_260e68:
    // 0x260e68: 0xc048c36  jal         func_1230D8
label_260e6c:
    if (ctx->pc == 0x260E6Cu) {
        ctx->pc = 0x260E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E68u;
        // 0x260e6c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260E70u;
        goto label_260e70;
    }
    ctx->pc = 0x260E68u;
    SET_GPR_U32(ctx, 31, 0x260E70u);
    ctx->pc = 0x260E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260E68u;
    // 0x260e6c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1230D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1230D8u, 0x260E68u, 0x260E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260E70u;
label_260e70:
    // 0x260e70: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x260e70u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_260e74:
    // 0x260e74: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x260e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_260e78:
    // 0x260e78: 0x2c0f809  jalr        $s6
label_260e7c:
    if (ctx->pc == 0x260E7Cu) {
        ctx->pc = 0x260E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E78u;
        // 0x260e7c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260E80u;
        goto label_260e80;
    }
    ctx->pc = 0x260E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x260E80u);
        ctx->pc = 0x260E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E78u;
        // 0x260e7c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260E78u, 0x260E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x260E80u;
label_260e80:
    // 0x260e80: 0x10000006  b           . + 4 + (0x6 << 2)
label_260e84:
    if (ctx->pc == 0x260E84u) {
        ctx->pc = 0x260E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E80u;
        // 0x260e84: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260E88u;
        goto label_260e88;
    }
    ctx->pc = 0x260E80u;
    {
        const bool branch_taken_0x260e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E80u;
        // 0x260e84: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260e80) {
            ctx->pc = 0x260E9Cu;
            goto label_260e9c;
        }
    }
    ctx->pc = 0x260E88u;
label_260e88:
    // 0x260e88: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x260e88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_260e8c:
    // 0x260e8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x260e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_260e90:
    // 0x260e90: 0xc048c36  jal         func_1230D8
label_260e94:
    if (ctx->pc == 0x260E94u) {
        ctx->pc = 0x260E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E90u;
        // 0x260e94: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260E98u;
        goto label_260e98;
    }
    ctx->pc = 0x260E90u;
    SET_GPR_U32(ctx, 31, 0x260E98u);
    ctx->pc = 0x260E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260E90u;
    // 0x260e94: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1230D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1230D8u, 0x260E90u, 0x260E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260E98u;
label_260e98:
    // 0x260e98: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x260e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_260e9c:
    // 0x260e9c: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x260e9cu;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_260ea0:
    // 0x260ea0: 0xc7a000f8  lwc1        $f0, 0xF8($sp)
    ctx->pc = 0x260ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_260ea4:
    // 0x260ea4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x260ea4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_260ea8:
    // 0x260ea8: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x260ea8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_260eac:
    // 0x260eac: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x260eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_260eb0:
    // 0x260eb0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x260eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_260eb4:
    // 0x260eb4: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x260eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_260eb8:
    // 0x260eb8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x260eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_260ebc:
    // 0x260ebc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x260ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_260ec0:
    // 0x260ec0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x260ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_260ec4:
    // 0x260ec4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x260ec4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_260ec8:
    // 0x260ec8: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x260ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_260ecc:
    // 0x260ecc: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x260eccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_260ed0:
    // 0x260ed0: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x260ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_260ed4:
    // 0x260ed4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x260ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_260ed8:
    // 0x260ed8: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x260ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_260edc:
    // 0x260edc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x260edcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_260ee0:
    // 0x260ee0: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x260ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_260ee4:
    // 0x260ee4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x260ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_260ee8:
    // 0x260ee8: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x260ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_260eec:
    // 0x260eec: 0xafa500e0  sw          $a1, 0xE0($sp)
    ctx->pc = 0x260eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 5));
label_260ef0:
    // 0x260ef0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x260ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_260ef4:
    // 0x260ef4: 0xafa600e4  sw          $a2, 0xE4($sp)
    ctx->pc = 0x260ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 6));
label_260ef8:
    // 0x260ef8: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
label_260efc:
    if (ctx->pc == 0x260EFCu) {
        ctx->pc = 0x260EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260EF8u;
        // 0x260efc: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260F00u;
        goto label_260f00;
    }
    ctx->pc = 0x260EF8u;
    {
        const bool branch_taken_0x260ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x260EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260EF8u;
        // 0x260efc: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260ef8) {
            ctx->pc = 0x260D7Cu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_260d7c;
        }
    }
    ctx->pc = 0x260F00u;
label_260f00:
    // 0x260f00: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x260f00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_260f04:
    // 0x260f04: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_260f08:
    if (ctx->pc == 0x260F08u) {
        ctx->pc = 0x260F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F04u;
        // 0x260f08: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260F0Cu;
        goto label_260f0c;
    }
    ctx->pc = 0x260F04u;
    {
        const bool branch_taken_0x260f04 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x260F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F04u;
        // 0x260f08: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260f04) {
            ctx->pc = 0x260F18u;
            goto label_260f18;
        }
    }
    ctx->pc = 0x260F0Cu;
label_260f0c:
    // 0x260f0c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x260f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_260f10:
    // 0x260f10: 0xc0a24a5  jal         func_289294
label_260f14:
    if (ctx->pc == 0x260F14u) {
        ctx->pc = 0x260F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F10u;
        // 0x260f14: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260F18u;
        goto label_260f18;
    }
    ctx->pc = 0x260F10u;
    SET_GPR_U32(ctx, 31, 0x260F18u);
    ctx->pc = 0x260F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260F10u;
    // 0x260f14: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x260F10u, 0x260F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260F18u;
label_260f18:
    // 0x260f18: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x260f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_260f1c:
    // 0x260f1c: 0x1040ff98  beqz        $v0, . + 4 + (-0x68 << 2)
label_260f20:
    if (ctx->pc == 0x260F20u) {
        ctx->pc = 0x260F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F1Cu;
        // 0x260f20: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260F24u;
        goto label_260f24;
    }
    ctx->pc = 0x260F1Cu;
    {
        const bool branch_taken_0x260f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F1Cu;
        // 0x260f20: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260f1c) {
            ctx->pc = 0x260D80u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_260d80;
        }
    }
    ctx->pc = 0x260F24u;
label_260f24:
    // 0x260f24: 0xc056dd2  jal         func_15B748
label_260f28:
    if (ctx->pc == 0x260F28u) {
        ctx->pc = 0x260F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F24u;
        // 0x260f28: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260F2Cu;
        goto label_260f2c;
    }
    ctx->pc = 0x260F24u;
    SET_GPR_U32(ctx, 31, 0x260F2Cu);
    ctx->pc = 0x260F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260F24u;
    // 0x260f28: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x260F24u, 0x260F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260F2Cu;
label_260f2c:
    // 0x260f2c: 0x1000ff94  b           . + 4 + (-0x6C << 2)
label_260f30:
    if (ctx->pc == 0x260F30u) {
        ctx->pc = 0x260F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F2Cu;
        // 0x260f30: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260F34u;
        goto label_260f34;
    }
    ctx->pc = 0x260F2Cu;
    {
        const bool branch_taken_0x260f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F2Cu;
        // 0x260f30: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260f2c) {
            ctx->pc = 0x260D80u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_260d80;
        }
    }
    ctx->pc = 0x260F34u;
label_260f34:
    // 0x260f34: 0xc08fb20  jal         func_23EC80
label_260f38:
    if (ctx->pc == 0x260F38u) {
        ctx->pc = 0x260F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F34u;
        // 0x260f38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260F3Cu;
        goto label_260f3c;
    }
    ctx->pc = 0x260F34u;
    SET_GPR_U32(ctx, 31, 0x260F3Cu);
    ctx->pc = 0x260F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260F34u;
    // 0x260f38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC80u, 0x260F34u, 0x260F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260F3Cu;
label_260f3c:
    // 0x260f3c: 0x8fa20124  lw          $v0, 0x124($sp)
    ctx->pc = 0x260f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_260f40:
    // 0x260f40: 0x5440fe77  bnel        $v0, $zero, . + 4 + (-0x189 << 2)
label_260f44:
    if (ctx->pc == 0x260F44u) {
        ctx->pc = 0x260F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F40u;
        // 0x260f44: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260F48u;
        goto label_260f48;
    }
    ctx->pc = 0x260F40u;
    {
        const bool branch_taken_0x260f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x260f40) {
            ctx->pc = 0x260F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260F40u;
            // 0x260f44: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260920u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_260920;
        }
    }
    ctx->pc = 0x260F48u;
label_260f48:
    // 0x260f48: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x260f48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_260f4c:
    // 0x260f4c: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x260f4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_260f50:
    // 0x260f50: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x260f50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_260f54:
    // 0x260f54: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x260f54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_260f58:
    // 0x260f58: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x260f58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_260f5c:
    // 0x260f5c: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x260f5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_260f60:
    // 0x260f60: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x260f60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_260f64:
    // 0x260f64: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x260f64u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_260f68:
    // 0x260f68: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x260f68u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_260f6c:
    // 0x260f6c: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x260f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_260f70:
    // 0x260f70: 0xc7b901f8  lwc1        $f25, 0x1F8($sp)
    ctx->pc = 0x260f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_260f74:
    // 0x260f74: 0xc7b801f0  lwc1        $f24, 0x1F0($sp)
    ctx->pc = 0x260f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_260f78:
    // 0x260f78: 0xc7b701e8  lwc1        $f23, 0x1E8($sp)
    ctx->pc = 0x260f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_260f7c:
    // 0x260f7c: 0xc7b601e0  lwc1        $f22, 0x1E0($sp)
    ctx->pc = 0x260f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_260f80:
    // 0x260f80: 0xc7b501d8  lwc1        $f21, 0x1D8($sp)
    ctx->pc = 0x260f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_260f84:
    // 0x260f84: 0xc7b401d0  lwc1        $f20, 0x1D0($sp)
    ctx->pc = 0x260f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_260f88:
    // 0x260f88: 0x3e00008  jr          $ra
label_260f8c:
    if (ctx->pc == 0x260F8Cu) {
        ctx->pc = 0x260F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F88u;
        // 0x260f8c: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260F90u;
        goto label_fallthrough_0x260f88;
    }
    ctx->pc = 0x260F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F88u;
        // 0x260f8c: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x260f88:
    ctx->pc = 0x260F90u;
}
