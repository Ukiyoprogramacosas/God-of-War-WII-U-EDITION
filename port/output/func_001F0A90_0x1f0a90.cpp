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

// Function: func_001F0A90
// Address: 0x1f0a90 - 0x1f0ee8
void func_001F0A90_0x1f0a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F0A90_0x1f0a90");
#endif

    switch (ctx->pc) {
        case 0x1f0a90u: goto label_1f0a90;
        case 0x1f0a94u: goto label_1f0a94;
        case 0x1f0a98u: goto label_1f0a98;
        case 0x1f0a9cu: goto label_1f0a9c;
        case 0x1f0aa0u: goto label_1f0aa0;
        case 0x1f0aa4u: goto label_1f0aa4;
        case 0x1f0aa8u: goto label_1f0aa8;
        case 0x1f0aacu: goto label_1f0aac;
        case 0x1f0ab0u: goto label_1f0ab0;
        case 0x1f0ab4u: goto label_1f0ab4;
        case 0x1f0ab8u: goto label_1f0ab8;
        case 0x1f0abcu: goto label_1f0abc;
        case 0x1f0ac0u: goto label_1f0ac0;
        case 0x1f0ac4u: goto label_1f0ac4;
        case 0x1f0ac8u: goto label_1f0ac8;
        case 0x1f0accu: goto label_1f0acc;
        case 0x1f0ad0u: goto label_1f0ad0;
        case 0x1f0ad4u: goto label_1f0ad4;
        case 0x1f0ad8u: goto label_1f0ad8;
        case 0x1f0adcu: goto label_1f0adc;
        case 0x1f0ae0u: goto label_1f0ae0;
        case 0x1f0ae4u: goto label_1f0ae4;
        case 0x1f0ae8u: goto label_1f0ae8;
        case 0x1f0aecu: goto label_1f0aec;
        case 0x1f0af0u: goto label_1f0af0;
        case 0x1f0af4u: goto label_1f0af4;
        case 0x1f0af8u: goto label_1f0af8;
        case 0x1f0afcu: goto label_1f0afc;
        case 0x1f0b00u: goto label_1f0b00;
        case 0x1f0b04u: goto label_1f0b04;
        case 0x1f0b08u: goto label_1f0b08;
        case 0x1f0b0cu: goto label_1f0b0c;
        case 0x1f0b10u: goto label_1f0b10;
        case 0x1f0b14u: goto label_1f0b14;
        case 0x1f0b18u: goto label_1f0b18;
        case 0x1f0b1cu: goto label_1f0b1c;
        case 0x1f0b20u: goto label_1f0b20;
        case 0x1f0b24u: goto label_1f0b24;
        case 0x1f0b28u: goto label_1f0b28;
        case 0x1f0b2cu: goto label_1f0b2c;
        case 0x1f0b30u: goto label_1f0b30;
        case 0x1f0b34u: goto label_1f0b34;
        case 0x1f0b38u: goto label_1f0b38;
        case 0x1f0b3cu: goto label_1f0b3c;
        case 0x1f0b40u: goto label_1f0b40;
        case 0x1f0b44u: goto label_1f0b44;
        case 0x1f0b48u: goto label_1f0b48;
        case 0x1f0b4cu: goto label_1f0b4c;
        case 0x1f0b50u: goto label_1f0b50;
        case 0x1f0b54u: goto label_1f0b54;
        case 0x1f0b58u: goto label_1f0b58;
        case 0x1f0b5cu: goto label_1f0b5c;
        case 0x1f0b60u: goto label_1f0b60;
        case 0x1f0b64u: goto label_1f0b64;
        case 0x1f0b68u: goto label_1f0b68;
        case 0x1f0b6cu: goto label_1f0b6c;
        case 0x1f0b70u: goto label_1f0b70;
        case 0x1f0b74u: goto label_1f0b74;
        case 0x1f0b78u: goto label_1f0b78;
        case 0x1f0b7cu: goto label_1f0b7c;
        case 0x1f0b80u: goto label_1f0b80;
        case 0x1f0b84u: goto label_1f0b84;
        case 0x1f0b88u: goto label_1f0b88;
        case 0x1f0b8cu: goto label_1f0b8c;
        case 0x1f0b90u: goto label_1f0b90;
        case 0x1f0b94u: goto label_1f0b94;
        case 0x1f0b98u: goto label_1f0b98;
        case 0x1f0b9cu: goto label_1f0b9c;
        case 0x1f0ba0u: goto label_1f0ba0;
        case 0x1f0ba4u: goto label_1f0ba4;
        case 0x1f0ba8u: goto label_1f0ba8;
        case 0x1f0bacu: goto label_1f0bac;
        case 0x1f0bb0u: goto label_1f0bb0;
        case 0x1f0bb4u: goto label_1f0bb4;
        case 0x1f0bb8u: goto label_1f0bb8;
        case 0x1f0bbcu: goto label_1f0bbc;
        case 0x1f0bc0u: goto label_1f0bc0;
        case 0x1f0bc4u: goto label_1f0bc4;
        case 0x1f0bc8u: goto label_1f0bc8;
        case 0x1f0bccu: goto label_1f0bcc;
        case 0x1f0bd0u: goto label_1f0bd0;
        case 0x1f0bd4u: goto label_1f0bd4;
        case 0x1f0bd8u: goto label_1f0bd8;
        case 0x1f0bdcu: goto label_1f0bdc;
        case 0x1f0be0u: goto label_1f0be0;
        case 0x1f0be4u: goto label_1f0be4;
        case 0x1f0be8u: goto label_1f0be8;
        case 0x1f0becu: goto label_1f0bec;
        case 0x1f0bf0u: goto label_1f0bf0;
        case 0x1f0bf4u: goto label_1f0bf4;
        case 0x1f0bf8u: goto label_1f0bf8;
        case 0x1f0bfcu: goto label_1f0bfc;
        case 0x1f0c00u: goto label_1f0c00;
        case 0x1f0c04u: goto label_1f0c04;
        case 0x1f0c08u: goto label_1f0c08;
        case 0x1f0c0cu: goto label_1f0c0c;
        case 0x1f0c10u: goto label_1f0c10;
        case 0x1f0c14u: goto label_1f0c14;
        case 0x1f0c18u: goto label_1f0c18;
        case 0x1f0c1cu: goto label_1f0c1c;
        case 0x1f0c20u: goto label_1f0c20;
        case 0x1f0c24u: goto label_1f0c24;
        case 0x1f0c28u: goto label_1f0c28;
        case 0x1f0c2cu: goto label_1f0c2c;
        case 0x1f0c30u: goto label_1f0c30;
        case 0x1f0c34u: goto label_1f0c34;
        case 0x1f0c38u: goto label_1f0c38;
        case 0x1f0c3cu: goto label_1f0c3c;
        case 0x1f0c40u: goto label_1f0c40;
        case 0x1f0c44u: goto label_1f0c44;
        case 0x1f0c48u: goto label_1f0c48;
        case 0x1f0c4cu: goto label_1f0c4c;
        case 0x1f0c50u: goto label_1f0c50;
        case 0x1f0c54u: goto label_1f0c54;
        case 0x1f0c58u: goto label_1f0c58;
        case 0x1f0c5cu: goto label_1f0c5c;
        case 0x1f0c60u: goto label_1f0c60;
        case 0x1f0c64u: goto label_1f0c64;
        case 0x1f0c68u: goto label_1f0c68;
        case 0x1f0c6cu: goto label_1f0c6c;
        case 0x1f0c70u: goto label_1f0c70;
        case 0x1f0c74u: goto label_1f0c74;
        case 0x1f0c78u: goto label_1f0c78;
        case 0x1f0c7cu: goto label_1f0c7c;
        case 0x1f0c80u: goto label_1f0c80;
        case 0x1f0c84u: goto label_1f0c84;
        case 0x1f0c88u: goto label_1f0c88;
        case 0x1f0c8cu: goto label_1f0c8c;
        case 0x1f0c90u: goto label_1f0c90;
        case 0x1f0c94u: goto label_1f0c94;
        case 0x1f0c98u: goto label_1f0c98;
        case 0x1f0c9cu: goto label_1f0c9c;
        case 0x1f0ca0u: goto label_1f0ca0;
        case 0x1f0ca4u: goto label_1f0ca4;
        case 0x1f0ca8u: goto label_1f0ca8;
        case 0x1f0cacu: goto label_1f0cac;
        case 0x1f0cb0u: goto label_1f0cb0;
        case 0x1f0cb4u: goto label_1f0cb4;
        case 0x1f0cb8u: goto label_1f0cb8;
        case 0x1f0cbcu: goto label_1f0cbc;
        case 0x1f0cc0u: goto label_1f0cc0;
        case 0x1f0cc4u: goto label_1f0cc4;
        case 0x1f0cc8u: goto label_1f0cc8;
        case 0x1f0cccu: goto label_1f0ccc;
        case 0x1f0cd0u: goto label_1f0cd0;
        case 0x1f0cd4u: goto label_1f0cd4;
        case 0x1f0cd8u: goto label_1f0cd8;
        case 0x1f0cdcu: goto label_1f0cdc;
        case 0x1f0ce0u: goto label_1f0ce0;
        case 0x1f0ce4u: goto label_1f0ce4;
        case 0x1f0ce8u: goto label_1f0ce8;
        case 0x1f0cecu: goto label_1f0cec;
        case 0x1f0cf0u: goto label_1f0cf0;
        case 0x1f0cf4u: goto label_1f0cf4;
        case 0x1f0cf8u: goto label_1f0cf8;
        case 0x1f0cfcu: goto label_1f0cfc;
        case 0x1f0d00u: goto label_1f0d00;
        case 0x1f0d04u: goto label_1f0d04;
        case 0x1f0d08u: goto label_1f0d08;
        case 0x1f0d0cu: goto label_1f0d0c;
        case 0x1f0d10u: goto label_1f0d10;
        case 0x1f0d14u: goto label_1f0d14;
        case 0x1f0d18u: goto label_1f0d18;
        case 0x1f0d1cu: goto label_1f0d1c;
        case 0x1f0d20u: goto label_1f0d20;
        case 0x1f0d24u: goto label_1f0d24;
        case 0x1f0d28u: goto label_1f0d28;
        case 0x1f0d2cu: goto label_1f0d2c;
        case 0x1f0d30u: goto label_1f0d30;
        case 0x1f0d34u: goto label_1f0d34;
        case 0x1f0d38u: goto label_1f0d38;
        case 0x1f0d3cu: goto label_1f0d3c;
        case 0x1f0d40u: goto label_1f0d40;
        case 0x1f0d44u: goto label_1f0d44;
        case 0x1f0d48u: goto label_1f0d48;
        case 0x1f0d4cu: goto label_1f0d4c;
        case 0x1f0d50u: goto label_1f0d50;
        case 0x1f0d54u: goto label_1f0d54;
        case 0x1f0d58u: goto label_1f0d58;
        case 0x1f0d5cu: goto label_1f0d5c;
        case 0x1f0d60u: goto label_1f0d60;
        case 0x1f0d64u: goto label_1f0d64;
        case 0x1f0d68u: goto label_1f0d68;
        case 0x1f0d6cu: goto label_1f0d6c;
        case 0x1f0d70u: goto label_1f0d70;
        case 0x1f0d74u: goto label_1f0d74;
        case 0x1f0d78u: goto label_1f0d78;
        case 0x1f0d7cu: goto label_1f0d7c;
        case 0x1f0d80u: goto label_1f0d80;
        case 0x1f0d84u: goto label_1f0d84;
        case 0x1f0d88u: goto label_1f0d88;
        case 0x1f0d8cu: goto label_1f0d8c;
        case 0x1f0d90u: goto label_1f0d90;
        case 0x1f0d94u: goto label_1f0d94;
        case 0x1f0d98u: goto label_1f0d98;
        case 0x1f0d9cu: goto label_1f0d9c;
        case 0x1f0da0u: goto label_1f0da0;
        case 0x1f0da4u: goto label_1f0da4;
        case 0x1f0da8u: goto label_1f0da8;
        case 0x1f0dacu: goto label_1f0dac;
        case 0x1f0db0u: goto label_1f0db0;
        case 0x1f0db4u: goto label_1f0db4;
        case 0x1f0db8u: goto label_1f0db8;
        case 0x1f0dbcu: goto label_1f0dbc;
        case 0x1f0dc0u: goto label_1f0dc0;
        case 0x1f0dc4u: goto label_1f0dc4;
        case 0x1f0dc8u: goto label_1f0dc8;
        case 0x1f0dccu: goto label_1f0dcc;
        case 0x1f0dd0u: goto label_1f0dd0;
        case 0x1f0dd4u: goto label_1f0dd4;
        case 0x1f0dd8u: goto label_1f0dd8;
        case 0x1f0ddcu: goto label_1f0ddc;
        case 0x1f0de0u: goto label_1f0de0;
        case 0x1f0de4u: goto label_1f0de4;
        case 0x1f0de8u: goto label_1f0de8;
        case 0x1f0decu: goto label_1f0dec;
        case 0x1f0df0u: goto label_1f0df0;
        case 0x1f0df4u: goto label_1f0df4;
        case 0x1f0df8u: goto label_1f0df8;
        case 0x1f0dfcu: goto label_1f0dfc;
        case 0x1f0e00u: goto label_1f0e00;
        case 0x1f0e04u: goto label_1f0e04;
        case 0x1f0e08u: goto label_1f0e08;
        case 0x1f0e0cu: goto label_1f0e0c;
        case 0x1f0e10u: goto label_1f0e10;
        case 0x1f0e14u: goto label_1f0e14;
        case 0x1f0e18u: goto label_1f0e18;
        case 0x1f0e1cu: goto label_1f0e1c;
        case 0x1f0e20u: goto label_1f0e20;
        case 0x1f0e24u: goto label_1f0e24;
        case 0x1f0e28u: goto label_1f0e28;
        case 0x1f0e2cu: goto label_1f0e2c;
        case 0x1f0e30u: goto label_1f0e30;
        case 0x1f0e34u: goto label_1f0e34;
        case 0x1f0e38u: goto label_1f0e38;
        case 0x1f0e3cu: goto label_1f0e3c;
        case 0x1f0e40u: goto label_1f0e40;
        case 0x1f0e44u: goto label_1f0e44;
        case 0x1f0e48u: goto label_1f0e48;
        case 0x1f0e4cu: goto label_1f0e4c;
        case 0x1f0e50u: goto label_1f0e50;
        case 0x1f0e54u: goto label_1f0e54;
        case 0x1f0e58u: goto label_1f0e58;
        case 0x1f0e5cu: goto label_1f0e5c;
        case 0x1f0e60u: goto label_1f0e60;
        case 0x1f0e64u: goto label_1f0e64;
        case 0x1f0e68u: goto label_1f0e68;
        case 0x1f0e6cu: goto label_1f0e6c;
        case 0x1f0e70u: goto label_1f0e70;
        case 0x1f0e74u: goto label_1f0e74;
        case 0x1f0e78u: goto label_1f0e78;
        case 0x1f0e7cu: goto label_1f0e7c;
        case 0x1f0e80u: goto label_1f0e80;
        case 0x1f0e84u: goto label_1f0e84;
        case 0x1f0e88u: goto label_1f0e88;
        case 0x1f0e8cu: goto label_1f0e8c;
        case 0x1f0e90u: goto label_1f0e90;
        case 0x1f0e94u: goto label_1f0e94;
        case 0x1f0e98u: goto label_1f0e98;
        case 0x1f0e9cu: goto label_1f0e9c;
        case 0x1f0ea0u: goto label_1f0ea0;
        case 0x1f0ea4u: goto label_1f0ea4;
        case 0x1f0ea8u: goto label_1f0ea8;
        case 0x1f0eacu: goto label_1f0eac;
        case 0x1f0eb0u: goto label_1f0eb0;
        case 0x1f0eb4u: goto label_1f0eb4;
        case 0x1f0eb8u: goto label_1f0eb8;
        case 0x1f0ebcu: goto label_1f0ebc;
        case 0x1f0ec0u: goto label_1f0ec0;
        case 0x1f0ec4u: goto label_1f0ec4;
        case 0x1f0ec8u: goto label_1f0ec8;
        case 0x1f0eccu: goto label_1f0ecc;
        case 0x1f0ed0u: goto label_1f0ed0;
        case 0x1f0ed4u: goto label_1f0ed4;
        case 0x1f0ed8u: goto label_1f0ed8;
        case 0x1f0edcu: goto label_1f0edc;
        case 0x1f0ee0u: goto label_1f0ee0;
        case 0x1f0ee4u: goto label_1f0ee4;
        default: break;
    }

    ctx->pc = 0x1f0a90u;

label_1f0a90:
    // 0x1f0a90: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x1f0a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
label_1f0a94:
    // 0x1f0a94: 0x3c070030  lui         $a3, 0x30
    ctx->pc = 0x1f0a94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)48 << 16));
label_1f0a98:
    // 0x1f0a98: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x1f0a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
label_1f0a9c:
    // 0x1f0a9c: 0x24e25570  addiu       $v0, $a3, 0x5570
    ctx->pc = 0x1f0a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 21872));
label_1f0aa0:
    // 0x1f0aa0: 0xe7be0190  swc1        $f30, 0x190($sp)
    ctx->pc = 0x1f0aa0u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
label_1f0aa4:
    // 0x1f0aa4: 0xe7bd0188  swc1        $f29, 0x188($sp)
    ctx->pc = 0x1f0aa4u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
label_1f0aa8:
    // 0x1f0aa8: 0xe7bc0180  swc1        $f28, 0x180($sp)
    ctx->pc = 0x1f0aa8u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
label_1f0aac:
    // 0x1f0aac: 0xe7bb0178  swc1        $f27, 0x178($sp)
    ctx->pc = 0x1f0aacu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
label_1f0ab0:
    // 0x1f0ab0: 0xe7ba0170  swc1        $f26, 0x170($sp)
    ctx->pc = 0x1f0ab0u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
label_1f0ab4:
    // 0x1f0ab4: 0xe7b90168  swc1        $f25, 0x168($sp)
    ctx->pc = 0x1f0ab4u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
label_1f0ab8:
    // 0x1f0ab8: 0xe7b80160  swc1        $f24, 0x160($sp)
    ctx->pc = 0x1f0ab8u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
label_1f0abc:
    // 0x1f0abc: 0xe7b70158  swc1        $f23, 0x158($sp)
    ctx->pc = 0x1f0abcu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
label_1f0ac0:
    // 0x1f0ac0: 0xe7b60150  swc1        $f22, 0x150($sp)
    ctx->pc = 0x1f0ac0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
label_1f0ac4:
    // 0x1f0ac4: 0xe7b50148  swc1        $f21, 0x148($sp)
    ctx->pc = 0x1f0ac4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
label_1f0ac8:
    // 0x1f0ac8: 0xe7b40140  swc1        $f20, 0x140($sp)
    ctx->pc = 0x1f0ac8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
label_1f0acc:
    // 0x1f0acc: 0x7fa40100  sq          $a0, 0x100($sp)
    ctx->pc = 0x1f0accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 4));
label_1f0ad0:
    // 0x1f0ad0: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1f0ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1f0ad4:
    // 0x1f0ad4: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
label_1f0ad8:
    if (ctx->pc == 0x1F0AD8u) {
        ctx->pc = 0x1F0AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0AD4u;
        // 0x1f0ad8: 0x7fa50110  sq          $a1, 0x110($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0ADCu;
        goto label_1f0adc;
    }
    ctx->pc = 0x1F0AD4u;
    {
        const bool branch_taken_0x1f0ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0AD4u;
        // 0x1f0ad8: 0x7fa50110  sq          $a1, 0x110($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0ad4) {
            ctx->pc = 0x1F0BA8u;
            goto label_1f0ba8;
        }
    }
    ctx->pc = 0x1F0ADCu;
label_1f0adc:
    // 0x1f0adc: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x1f0adcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
label_1f0ae0:
    // 0x1f0ae0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f0ae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1f0ae4:
    // 0x1f0ae4: 0x460c6040  add.s       $f1, $f12, $f12
    ctx->pc = 0x1f0ae4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1f0ae8:
    // 0x1f0ae8: 0x8ce65570  lw          $a2, 0x5570($a3)
    ctx->pc = 0x1f0ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 21872)));
label_1f0aec:
    // 0x1f0aec: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x1f0aecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_1f0af0:
    // 0x1f0af0: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x1f0af0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
label_1f0af4:
    // 0x1f0af4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1f0af4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_1f0af8:
    // 0x1f0af8: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x1f0af8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
label_1f0afc:
    // 0x1f0afc: 0x70481b89  pcpyld      $v1, $v0, $t0
    ctx->pc = 0x1f0afcu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 8)));
label_1f0b00:
    // 0x1f0b00: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x1f0b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1f0b04:
    // 0x1f0b04: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x1f0b04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
label_1f0b08:
    // 0x1f0b08: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x1f0b08u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
label_1f0b0c:
    // 0x1f0b0c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x1f0b0cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_1f0b10:
    // 0x1f0b10: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1f0b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_1f0b14:
    // 0x1f0b14: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x1f0b14u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1f0b18:
    // 0x1f0b18: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x1f0b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_1f0b1c:
    // 0x1f0b1c: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x1f0b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
label_1f0b20:
    // 0x1f0b20: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x1f0b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1f0b24:
    // 0x1f0b24: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
label_1f0b28:
    if (ctx->pc == 0x1F0B28u) {
        ctx->pc = 0x1F0B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B24u;
        // 0x1f0b28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0B2Cu;
        goto label_1f0b2c;
    }
    ctx->pc = 0x1F0B24u;
    {
        const bool branch_taken_0x1f0b24 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1F0B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B24u;
        // 0x1f0b28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0b24) {
            ctx->pc = 0x1F0B70u;
            goto label_1f0b70;
        }
    }
    ctx->pc = 0x1F0B2Cu;
label_1f0b2c:
    // 0x1f0b2c: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x1f0b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_1f0b30:
    // 0x1f0b30: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1f0b30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1f0b34:
    // 0x1f0b34: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x1f0b34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1f0b38:
    // 0x1f0b38: 0x0  nop
    ctx->pc = 0x1f0b38u;
    // NOP
label_1f0b3c:
    // 0x1f0b3c: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
label_1f0b40:
    if (ctx->pc == 0x1F0B40u) {
        ctx->pc = 0x1F0B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B3Cu;
        // 0x1f0b40: 0x8cc30008  lw          $v1, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0B44u;
        goto label_1f0b44;
    }
    ctx->pc = 0x1F0B3Cu;
    {
        const bool branch_taken_0x1f0b3c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f0b3c) {
            ctx->pc = 0x1F0B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0B3Cu;
            // 0x1f0b40: 0x8cc30008  lw          $v1, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0B74u;
            goto label_1f0b74;
        }
    }
    ctx->pc = 0x1F0B44u;
label_1f0b44:
    // 0x1f0b44: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1f0b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1f0b48:
    // 0x1f0b48: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x1f0b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1f0b4c:
    // 0x1f0b4c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1f0b4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1f0b50:
    // 0x1f0b50: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1f0b54:
    if (ctx->pc == 0x1F0B54u) {
        ctx->pc = 0x1F0B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B50u;
        // 0x1f0b54: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0B58u;
        goto label_1f0b58;
    }
    ctx->pc = 0x1F0B50u;
    {
        const bool branch_taken_0x1f0b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B50u;
        // 0x1f0b54: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0b50) {
            ctx->pc = 0x1F0B70u;
            goto label_1f0b70;
        }
    }
    ctx->pc = 0x1F0B58u;
label_1f0b58:
    // 0x1f0b58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f0b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f0b5c:
    // 0x1f0b5c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1f0b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1f0b60:
    // 0x1f0b60: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x1f0b60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1f0b64:
    // 0x1f0b64: 0x0  nop
    ctx->pc = 0x1f0b64u;
    // NOP
label_1f0b68:
    // 0x1f0b68: 0x4502fff7  bc1fl       . + 4 + (-0x9 << 2)
label_1f0b6c:
    if (ctx->pc == 0x1F0B6Cu) {
        ctx->pc = 0x1F0B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B68u;
        // 0x1f0b6c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0B70u;
        goto label_1f0b70;
    }
    ctx->pc = 0x1F0B68u;
    {
        const bool branch_taken_0x1f0b68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f0b68) {
            ctx->pc = 0x1F0B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0B68u;
            // 0x1f0b6c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0B48u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_1f0b48;
        }
    }
    ctx->pc = 0x1F0B70u;
label_1f0b70:
    // 0x1f0b70: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x1f0b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_1f0b74:
    // 0x1f0b74: 0x41180  sll         $v0, $a0, 6
    ctx->pc = 0x1f0b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
label_1f0b78:
    // 0x1f0b78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f0b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f0b7c:
    // 0x1f0b7c: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x1f0b7cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_1f0b80:
    // 0x1f0b80: 0x4be509bc  vmulax.xyzw $ACC, $vf1, $vf5x
    ctx->pc = 0x1f0b80u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1f0b84:
    // 0x1f0b84: 0xd8410010  lqc2        $vf1, 0x10($v0)
    ctx->pc = 0x1f0b84u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
label_1f0b88:
    // 0x1f0b88: 0x4be508bd  vmadday.xyzw $ACC, $vf1, $vf5y
    ctx->pc = 0x1f0b88u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1f0b8c:
    // 0x1f0b8c: 0xd8410020  lqc2        $vf1, 0x20($v0)
    ctx->pc = 0x1f0b8cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
label_1f0b90:
    // 0x1f0b90: 0x4be508be  vmaddaz.xyzw $ACC, $vf1, $vf5z
    ctx->pc = 0x1f0b90u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1f0b94:
    // 0x1f0b94: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x1f0b94u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_1f0b98:
    // 0x1f0b98: 0x4be5090b  vmaddw.xyzw $vf4, $vf1, $vf5w
    ctx->pc = 0x1f0b98u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_1f0b9c:
    // 0x1f0b9c: 0x10000008  b           . + 4 + (0x8 << 2)
label_1f0ba0:
    if (ctx->pc == 0x1F0BA0u) {
        ctx->pc = 0x1F0BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B9Cu;
        // 0x1f0ba0: 0x24e25570  addiu       $v0, $a3, 0x5570 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 21872));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0BA4u;
        goto label_1f0ba4;
    }
    ctx->pc = 0x1F0B9Cu;
    {
        const bool branch_taken_0x1f0b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B9Cu;
        // 0x1f0ba0: 0x24e25570  addiu       $v0, $a3, 0x5570 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 21872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0b9c) {
            ctx->pc = 0x1F0BC0u;
            goto label_1f0bc0;
        }
    }
    ctx->pc = 0x1F0BA4u;
label_1f0ba4:
    // 0x1f0ba4: 0x0  nop
    ctx->pc = 0x1f0ba4u;
    // NOP
label_1f0ba8:
    // 0x1f0ba8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f0ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1f0bac:
    // 0x1f0bac: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x1f0bacu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1f0bb0:
    // 0x1f0bb0: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1f0bb0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1f0bb4:
    // 0x1f0bb4: 0x4be40b3c  vmove.xyzw  $vf4, $vf1
    ctx->pc = 0x1f0bb4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[1], _mm_castsi128_ps(mask)); }
label_1f0bb8:
    // 0x1f0bb8: 0x4a422100  vaddx.z     $vf4, $vf4, $vf2x
    ctx->pc = 0x1f0bb8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_1f0bbc:
    // 0x1f0bbc: 0x24e25570  addiu       $v0, $a3, 0x5570
    ctx->pc = 0x1f0bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 21872));
label_1f0bc0:
    // 0x1f0bc0: 0xc45d0008  lwc1        $f29, 0x8($v0)
    ctx->pc = 0x1f0bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
label_1f0bc4:
    // 0x1f0bc4: 0xc45c001c  lwc1        $f28, 0x1C($v0)
    ctx->pc = 0x1f0bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
label_1f0bc8:
    // 0x1f0bc8: 0xc4590010  lwc1        $f25, 0x10($v0)
    ctx->pc = 0x1f0bc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_1f0bcc:
    // 0x1f0bcc: 0xc45a0014  lwc1        $f26, 0x14($v0)
    ctx->pc = 0x1f0bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
label_1f0bd0:
    // 0x1f0bd0: 0xc45b0018  lwc1        $f27, 0x18($v0)
    ctx->pc = 0x1f0bd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
label_1f0bd4:
    // 0x1f0bd4: 0xc45e000c  lwc1        $f30, 0xC($v0)
    ctx->pc = 0x1f0bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
label_1f0bd8:
    // 0x1f0bd8: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1f0bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
label_1f0bdc:
    // 0x1f0bdc: 0x24050000  addiu       $a1, $zero, 0x0
    ctx->pc = 0x1f0bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1f0be0:
    // 0x1f0be0: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x1f0be0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
label_1f0be4:
    // 0x1f0be4: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x1f0be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1f0be8:
    // 0x1f0be8: 0x24050000  addiu       $a1, $zero, 0x0
    ctx->pc = 0x1f0be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1f0bec:
    // 0x1f0bec: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x1f0becu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
label_1f0bf0:
    // 0x1f0bf0: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x1f0bf0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1f0bf4:
    // 0x1f0bf4: 0x704324c8  ppacw       $a0, $v0, $v1
    ctx->pc = 0x1f0bf4u;
    SET_GPR_VEC(ctx, 4, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_1f0bf8:
    // 0x1f0bf8: 0x48a41800  qmtc2.ni    $a0, $vf3
    ctx->pc = 0x1f0bf8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_1f0bfc:
    // 0x1f0bfc: 0xfba30010  sqc2        $vf3, 0x10($sp)
    ctx->pc = 0x1f0bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[3]));
label_1f0c00:
    // 0x1f0c00: 0xfba300e0  sqc2        $vf3, 0xE0($sp)
    ctx->pc = 0x1f0c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[3]));
label_1f0c04:
    // 0x1f0c04: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1f0c04u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1f0c08:
    // 0x1f0c08: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1f0c08u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1f0c0c:
    // 0x1f0c0c: 0x4be5233c  vmove.xyzw  $vf5, $vf4
    ctx->pc = 0x1f0c0cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
label_1f0c10:
    // 0x1f0c10: 0x4bc41afe  vopmula.xyz $ACC, $vf3, $vf4
    ctx->pc = 0x1f0c10u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
label_1f0c14:
    // 0x1f0c14: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1f0c14u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_1f0c18:
    // 0x1f0c18: 0x4a0003bf  vwaitq
    ctx->pc = 0x1f0c18u;
    // VWAITQ (Q already resolved in this runtime)
label_1f0c1c:
    // 0x1f0c1c: 0x4bc0295c  vmulq.xyz   $vf5, $vf5, $Q
    ctx->pc = 0x1f0c1cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_1f0c20:
    // 0x1f0c20: 0x4a0002ff  vnop
    ctx->pc = 0x1f0c20u;
    // NOP operation, no action needed for VU0
label_1f0c24:
    // 0x1f0c24: 0x4a0002ff  vnop
    ctx->pc = 0x1f0c24u;
    // NOP operation, no action needed for VU0
label_1f0c28:
    // 0x1f0c28: 0x4bc320ee  vopmsub.xyz $vf3, $vf4, $vf3
    ctx->pc = 0x1f0c28u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1f0c2c:
    // 0x1f0c2c: 0xfba50020  sqc2        $vf5, 0x20($sp)
    ctx->pc = 0x1f0c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[5]));
label_1f0c30:
    // 0x1f0c30: 0x4a2318ec  vsub.w      $vf3, $vf3, $vf3
    ctx->pc = 0x1f0c30u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1f0c34:
    // 0x1f0c34: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x1f0c34u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1f0c38:
    // 0x1f0c38: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1f0c38u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1f0c3c:
    // 0x1f0c3c: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1f0c3cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1f0c40:
    // 0x1f0c40: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1f0c40u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_1f0c44:
    // 0x1f0c44: 0x4a0003bf  vwaitq
    ctx->pc = 0x1f0c44u;
    // VWAITQ (Q already resolved in this runtime)
label_1f0c48:
    // 0x1f0c48: 0x4bc018dc  vmulq.xyz   $vf3, $vf3, $Q
    ctx->pc = 0x1f0c48u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1f0c4c:
    // 0x1f0c4c: 0x4a0002ff  vnop
    ctx->pc = 0x1f0c4cu;
    // NOP operation, no action needed for VU0
label_1f0c50:
    // 0x1f0c50: 0x4a0002ff  vnop
    ctx->pc = 0x1f0c50u;
    // NOP operation, no action needed for VU0
label_1f0c54:
    // 0x1f0c54: 0x4bc32afe  vopmula.xyz $ACC, $vf5, $vf3
    ctx->pc = 0x1f0c54u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
label_1f0c58:
    // 0x1f0c58: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x1f0c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
label_1f0c5c:
    // 0x1f0c5c: 0x4bc5186e  vopmsub.xyz $vf1, $vf3, $vf5
    ctx->pc = 0x1f0c5cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1f0c60:
    // 0x1f0c60: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x1f0c60u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1f0c64:
    // 0x1f0c64: 0x4be1092a  vmul.xyzw   $vf4, $vf1, $vf1
    ctx->pc = 0x1f0c64u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_1f0c68:
    // 0x1f0c68: 0x4b042081  vaddy.x     $vf2, $vf4, $vf4y
    ctx->pc = 0x1f0c68u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1f0c6c:
    // 0x1f0c6c: 0x4b041082  vaddz.x     $vf2, $vf2, $vf4z
    ctx->pc = 0x1f0c6cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1f0c70:
    // 0x1f0c70: 0x4a6203be  vrsqrt      $Q, $vf0w, $vf2x
    ctx->pc = 0x1f0c70u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_1f0c74:
    // 0x1f0c74: 0x4a0003bf  vwaitq
    ctx->pc = 0x1f0c74u;
    // VWAITQ (Q already resolved in this runtime)
label_1f0c78:
    // 0x1f0c78: 0x4bc0085c  vmulq.xyz   $vf1, $vf1, $Q
    ctx->pc = 0x1f0c78u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1f0c7c:
    // 0x1f0c7c: 0x4a0002ff  vnop
    ctx->pc = 0x1f0c7cu;
    // NOP operation, no action needed for VU0
label_1f0c80:
    // 0x1f0c80: 0x4a0002ff  vnop
    ctx->pc = 0x1f0c80u;
    // NOP operation, no action needed for VU0
label_1f0c84:
    // 0x1f0c84: 0x4be4033c  vmove.xyzw  $vf4, $vf0
    ctx->pc = 0x1f0c84u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_1f0c88:
    // 0x1f0c88: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x1f0c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
label_1f0c8c:
    // 0x1f0c8c: 0xfba30050  sqc2        $vf3, 0x50($sp)
    ctx->pc = 0x1f0c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[3]));
label_1f0c90:
    // 0x1f0c90: 0xdba20100  lqc2        $vf2, 0x100($sp)
    ctx->pc = 0x1f0c90u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_1f0c94:
    // 0x1f0c94: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1f0c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_1f0c98:
    // 0x1f0c98: 0xdba30110  lqc2        $vf3, 0x110($sp)
    ctx->pc = 0x1f0c98u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_1f0c9c:
    // 0x1f0c9c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1f0c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_1f0ca0:
    // 0x1f0ca0: 0x4be310ac  vsub.xyzw   $vf2, $vf2, $vf3
    ctx->pc = 0x1f0ca0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1f0ca4:
    // 0x1f0ca4: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x1f0ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
label_1f0ca8:
    // 0x1f0ca8: 0xfba20120  sqc2        $vf2, 0x120($sp)
    ctx->pc = 0x1f0ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), _mm_castps_si128(ctx->vu0_vf[2]));
label_1f0cac:
    // 0x1f0cac: 0xfba50070  sqc2        $vf5, 0x70($sp)
    ctx->pc = 0x1f0cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[5]));
label_1f0cb0:
    // 0x1f0cb0: 0xc0613b4  jal         func_184ED0
label_1f0cb4:
    if (ctx->pc == 0x1F0CB4u) {
        ctx->pc = 0x1F0CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CB0u;
        // 0x1f0cb4: 0xfba40080  sqc2        $vf4, 0x80($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[4]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0CB8u;
        goto label_1f0cb8;
    }
    ctx->pc = 0x1F0CB0u;
    SET_GPR_U32(ctx, 31, 0x1F0CB8u);
    ctx->pc = 0x1F0CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0CB0u;
    // 0x1f0cb4: 0xfba40080  sqc2        $vf4, 0x80($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[4]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184ED0u, 0x1F0CB0u, 0x1F0CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0CB8u;
label_1f0cb8:
    // 0x1f0cb8: 0xdba10090  lqc2        $vf1, 0x90($sp)
    ctx->pc = 0x1f0cb8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1f0cbc:
    // 0x1f0cbc: 0xdba20120  lqc2        $vf2, 0x120($sp)
    ctx->pc = 0x1f0cbcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_1f0cc0:
    // 0x1f0cc0: 0x4be209bc  vmulax.xyzw $ACC, $vf1, $vf2x
    ctx->pc = 0x1f0cc0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1f0cc4:
    // 0x1f0cc4: 0xdba100a0  lqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x1f0cc4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1f0cc8:
    // 0x1f0cc8: 0x4be208bd  vmadday.xyzw $ACC, $vf1, $vf2y
    ctx->pc = 0x1f0cc8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1f0ccc:
    // 0x1f0ccc: 0xdba100b0  lqc2        $vf1, 0xB0($sp)
    ctx->pc = 0x1f0cccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1f0cd0:
    // 0x1f0cd0: 0x4be208be  vmaddaz.xyzw $ACC, $vf1, $vf2z
    ctx->pc = 0x1f0cd0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1f0cd4:
    // 0x1f0cd4: 0xdba100c0  lqc2        $vf1, 0xC0($sp)
    ctx->pc = 0x1f0cd4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1f0cd8:
    // 0x1f0cd8: 0x4be2084b  vmaddw.xyzw $vf1, $vf1, $vf2w
    ctx->pc = 0x1f0cd8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1f0cdc:
    // 0x1f0cdc: 0xfba100f0  sqc2        $vf1, 0xF0($sp)
    ctx->pc = 0x1f0cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[1]));
label_1f0ce0:
    // 0x1f0ce0: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x1f0ce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
label_1f0ce4:
    // 0x1f0ce4: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x1f0ce4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
label_1f0ce8:
    // 0x1f0ce8: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x1f0ce8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_1f0cec:
    // 0x1f0cec: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x1f0cecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
label_1f0cf0:
    // 0x1f0cf0: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x1f0cf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_1f0cf4:
    // 0x1f0cf4: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1f0cf4u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_1f0cf8:
    // 0x1f0cf8: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x1f0cf8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_1f0cfc:
    // 0x1f0cfc: 0x70031789  pexew       $v0, $v1
    ctx->pc = 0x1f0cfcu;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 3)));
label_1f0d00:
    // 0x1f0d00: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x1f0d00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_1f0d04:
    // 0x1f0d04: 0x4615ab42  mul.s       $f13, $f21, $f21
    ctx->pc = 0x1f0d04u;
    ctx->f[13] = FPU_MUL_S(ctx->f[21], ctx->f[21]);
label_1f0d08:
    // 0x1f0d08: 0x4616b002  mul.s       $f0, $f22, $f22
    ctx->pc = 0x1f0d08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[22]);
label_1f0d0c:
    // 0x1f0d0c: 0x700317c9  prot3w      $v0, $v1
    ctx->pc = 0x1f0d0cu;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 3)));
label_1f0d10:
    // 0x1f0d10: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f0d10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1f0d14:
    // 0x1f0d14: 0x46006b40  add.s       $f13, $f13, $f0
    ctx->pc = 0x1f0d14u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
label_1f0d18:
    // 0x1f0d18: 0x460d0344  c1          0xD0344
    ctx->pc = 0x1f0d18u;
    ctx->f[13] = ps2FpuSqrt(ctx->fcr31, ctx->f[13]);
label_1f0d1c:
    // 0x1f0d1c: 0xc060efc  jal         func_183BF0
label_1f0d20:
    if (ctx->pc == 0x1F0D20u) {
        ctx->pc = 0x1F0D24u;
        goto label_1f0d24;
    }
    ctx->pc = 0x1F0D1Cu;
    SET_GPR_U32(ctx, 31, 0x1F0D24u);
    ctx->pc = 0x183BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BF0u, 0x1F0D1Cu, 0x1F0D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0D24u;
label_1f0d24:
    // 0x1f0d24: 0x46170503  div.s       $f20, $f0, $f23
    ctx->pc = 0x1f0d24u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[23]);
label_1f0d28:
    // 0x1f0d28: 0x4600ab07  neg.s       $f12, $f21
    ctx->pc = 0x1f0d28u;
    ctx->f[12] = FPU_NEG_S(ctx->f[21]);
label_1f0d2c:
    // 0x1f0d2c: 0x4600b347  neg.s       $f13, $f22
    ctx->pc = 0x1f0d2cu;
    ctx->f[13] = FPU_NEG_S(ctx->f[22]);
label_1f0d30:
    // 0x1f0d30: 0xc060efc  jal         func_183BF0
label_1f0d34:
    if (ctx->pc == 0x1F0D34u) {
        ctx->pc = 0x1F0D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D30u;
        // 0x1f0d34: 0x4618a502  mul.s       $f20, $f20, $f24 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[24]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0D38u;
        goto label_1f0d38;
    }
    ctx->pc = 0x1F0D30u;
    SET_GPR_U32(ctx, 31, 0x1F0D38u);
    ctx->pc = 0x1F0D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0D30u;
    // 0x1f0d34: 0x4618a502  mul.s       $f20, $f20, $f24 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x183BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BF0u, 0x1F0D30u, 0x1F0D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0D38u;
label_1f0d38:
    // 0x1f0d38: 0x46170003  div.s       $f0, $f0, $f23
    ctx->pc = 0x1f0d38u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[23]);
label_1f0d3c:
    // 0x1f0d3c: 0x4619a528  max.s       $f20, $f20, $f25
    ctx->pc = 0x1f0d3cu;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[25]);
label_1f0d40:
    // 0x1f0d40: 0x46180302  mul.s       $f12, $f0, $f24
    ctx->pc = 0x1f0d40u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[24]);
label_1f0d44:
    // 0x1f0d44: 0x461aa529  min.s       $f20, $f20, $f26
    ctx->pc = 0x1f0d44u;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[26]);
label_1f0d48:
    // 0x1f0d48: 0x4600db46  mov.s       $f13, $f27
    ctx->pc = 0x1f0d48u;
    ctx->f[13] = FPU_MOV_S(ctx->f[27]);
label_1f0d4c:
    // 0x1f0d4c: 0xc07c020  jal         func_1F0080
label_1f0d50:
    if (ctx->pc == 0x1F0D50u) {
        ctx->pc = 0x1F0D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D4Cu;
        // 0x1f0d50: 0x4600e386  mov.s       $f14, $f28 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[28]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0D54u;
        goto label_1f0d54;
    }
    ctx->pc = 0x1F0D4Cu;
    SET_GPR_U32(ctx, 31, 0x1F0D54u);
    ctx->pc = 0x1F0D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0D4Cu;
    // 0x1f0d50: 0x4600e386  mov.s       $f14, $f28 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[28]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0080u, 0x1F0D4Cu, 0x1F0D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0D54u;
label_1f0d54:
    // 0x1f0d54: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1f0d54u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_1f0d58:
    // 0x1f0d58: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1f0d58u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_1f0d5c:
    // 0x1f0d5c: 0xc07c0b0  jal         func_1F02C0
label_1f0d60:
    if (ctx->pc == 0x1F0D60u) {
        ctx->pc = 0x1F0D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D5Cu;
        // 0x1f0d60: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0D64u;
        goto label_1f0d64;
    }
    ctx->pc = 0x1F0D5Cu;
    SET_GPR_U32(ctx, 31, 0x1F0D64u);
    ctx->pc = 0x1F0D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0D5Cu;
    // 0x1f0d60: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F02C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F02C0u, 0x1F0D5Cu, 0x1F0D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0D64u;
label_1f0d64:
    // 0x1f0d64: 0xdba200f0  lqc2        $vf2, 0xF0($sp)
    ctx->pc = 0x1f0d64u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1f0d68:
    // 0x1f0d68: 0xdba10050  lqc2        $vf1, 0x50($sp)
    ctx->pc = 0x1f0d68u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1f0d6c:
    // 0x1f0d6c: 0x4be209bc  vmulax.xyzw $ACC, $vf1, $vf2x
    ctx->pc = 0x1f0d6cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1f0d70:
    // 0x1f0d70: 0xdba10060  lqc2        $vf1, 0x60($sp)
    ctx->pc = 0x1f0d70u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1f0d74:
    // 0x1f0d74: 0x4be208bd  vmadday.xyzw $ACC, $vf1, $vf2y
    ctx->pc = 0x1f0d74u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1f0d78:
    // 0x1f0d78: 0xdba10070  lqc2        $vf1, 0x70($sp)
    ctx->pc = 0x1f0d78u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1f0d7c:
    // 0x1f0d7c: 0x4be208be  vmaddaz.xyzw $ACC, $vf1, $vf2z
    ctx->pc = 0x1f0d7cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1f0d80:
    // 0x1f0d80: 0xdba10080  lqc2        $vf1, 0x80($sp)
    ctx->pc = 0x1f0d80u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1f0d84:
    // 0x1f0d84: 0x4be2084b  vmaddw.xyzw $vf1, $vf1, $vf2w
    ctx->pc = 0x1f0d84u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1f0d88:
    // 0x1f0d88: 0xfba100f0  sqc2        $vf1, 0xF0($sp)
    ctx->pc = 0x1f0d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[1]));
label_1f0d8c:
    // 0x1f0d8c: 0xdba30120  lqc2        $vf3, 0x120($sp)
    ctx->pc = 0x1f0d8cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_1f0d90:
    // 0x1f0d90: 0x4be118aa  vmul.xyzw   $vf2, $vf3, $vf1
    ctx->pc = 0x1f0d90u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1f0d94:
    // 0x1f0d94: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1f0d94u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1f0d98:
    // 0x1f0d98: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1f0d98u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1f0d9c:
    // 0x1f0d9c: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1f0d9cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_1f0da0:
    // 0x1f0da0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f0da0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1f0da4:
    // 0x1f0da4: 0x461d0034  c.lt.s      $f0, $f29
    ctx->pc = 0x1f0da4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[29])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1f0da8:
    // 0x1f0da8: 0x0  nop
    ctx->pc = 0x1f0da8u;
    // NOP
label_1f0dac:
    // 0x1f0dac: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
label_1f0db0:
    if (ctx->pc == 0x1F0DB0u) {
        ctx->pc = 0x1F0DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0DACu;
        // 0x1f0db0: 0x461e0001  sub.s       $f0, $f0, $f30 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[30]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0DB4u;
        goto label_1f0db4;
    }
    ctx->pc = 0x1F0DACu;
    {
        const bool branch_taken_0x1f0dac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f0dac) {
            ctx->pc = 0x1F0DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0DACu;
            // 0x1f0db0: 0x461e0001  sub.s       $f0, $f0, $f30 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[30]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0DC0u;
            goto label_1f0dc0;
        }
    }
    ctx->pc = 0x1F0DB4u;
label_1f0db4:
    // 0x1f0db4: 0x10000007  b           . + 4 + (0x7 << 2)
label_1f0db8:
    if (ctx->pc == 0x1F0DB8u) {
        ctx->pc = 0x1F0DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0DB4u;
        // 0x1f0db8: 0x4600e801  sub.s       $f0, $f29, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[29], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0DBCu;
        goto label_1f0dbc;
    }
    ctx->pc = 0x1F0DB4u;
    {
        const bool branch_taken_0x1f0db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0DB4u;
        // 0x1f0db8: 0x4600e801  sub.s       $f0, $f29, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[29], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0db4) {
            ctx->pc = 0x1F0DD4u;
            goto label_1f0dd4;
        }
    }
    ctx->pc = 0x1F0DBCu;
label_1f0dbc:
    // 0x1f0dbc: 0x0  nop
    ctx->pc = 0x1f0dbcu;
    // NOP
label_1f0dc0:
    // 0x1f0dc0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f0dc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1f0dc4:
    // 0x1f0dc4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f0dc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1f0dc8:
    // 0x1f0dc8: 0x0  nop
    ctx->pc = 0x1f0dc8u;
    // NOP
label_1f0dcc:
    // 0x1f0dcc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_1f0dd0:
    if (ctx->pc == 0x1F0DD0u) {
        ctx->pc = 0x1F0DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0DCCu;
        // 0x1f0dd0: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0DD4u;
        goto label_1f0dd4;
    }
    ctx->pc = 0x1F0DCCu;
    {
        const bool branch_taken_0x1f0dcc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f0dcc) {
            ctx->pc = 0x1F0DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0DCCu;
            // 0x1f0dd0: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0DD4u;
            goto label_1f0dd4;
        }
    }
    ctx->pc = 0x1F0DD4u;
label_1f0dd4:
    // 0x1f0dd4: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x1f0dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_1f0dd8:
    // 0x1f0dd8: 0xc7be0190  lwc1        $f30, 0x190($sp)
    ctx->pc = 0x1f0dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
label_1f0ddc:
    // 0x1f0ddc: 0xc7bd0188  lwc1        $f29, 0x188($sp)
    ctx->pc = 0x1f0ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
label_1f0de0:
    // 0x1f0de0: 0xc7bc0180  lwc1        $f28, 0x180($sp)
    ctx->pc = 0x1f0de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
label_1f0de4:
    // 0x1f0de4: 0xc7bb0178  lwc1        $f27, 0x178($sp)
    ctx->pc = 0x1f0de4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
label_1f0de8:
    // 0x1f0de8: 0xc7ba0170  lwc1        $f26, 0x170($sp)
    ctx->pc = 0x1f0de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
label_1f0dec:
    // 0x1f0dec: 0xc7b90168  lwc1        $f25, 0x168($sp)
    ctx->pc = 0x1f0decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_1f0df0:
    // 0x1f0df0: 0xc7b80160  lwc1        $f24, 0x160($sp)
    ctx->pc = 0x1f0df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_1f0df4:
    // 0x1f0df4: 0xc7b70158  lwc1        $f23, 0x158($sp)
    ctx->pc = 0x1f0df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_1f0df8:
    // 0x1f0df8: 0xc7b60150  lwc1        $f22, 0x150($sp)
    ctx->pc = 0x1f0df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_1f0dfc:
    // 0x1f0dfc: 0xc7b50148  lwc1        $f21, 0x148($sp)
    ctx->pc = 0x1f0dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_1f0e00:
    // 0x1f0e00: 0xc7b40140  lwc1        $f20, 0x140($sp)
    ctx->pc = 0x1f0e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1f0e04:
    // 0x1f0e04: 0x3e00008  jr          $ra
label_1f0e08:
    if (ctx->pc == 0x1F0E08u) {
        ctx->pc = 0x1F0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E04u;
        // 0x1f0e08: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0E0Cu;
        goto label_1f0e0c;
    }
    ctx->pc = 0x1F0E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E04u;
        // 0x1f0e08: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0E0Cu;
label_1f0e0c:
    // 0x1f0e0c: 0x0  nop
    ctx->pc = 0x1f0e0cu;
    // NOP
label_1f0e10:
    // 0x1f0e10: 0x27bd0170  addiu       $sp, $sp, 0x170
    ctx->pc = 0x1f0e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_1f0e14:
    // 0x1f0e14: 0x0  nop
    ctx->pc = 0x1f0e14u;
    // NOP
label_1f0e18:
    // 0x1f0e18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1f0e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1f0e1c:
    // 0x1f0e1c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x1f0e1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_1f0e20:
    // 0x1f0e20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f0e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1f0e24:
    // 0x1f0e24: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1f0e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_1f0e28:
    // 0x1f0e28: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f0e28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0e2c:
    // 0x1f0e2c: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x1f0e2cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_1f0e30:
    // 0x1f0e30: 0x70059ca9  por         $s3, $zero, $a1
    ctx->pc = 0x1f0e30u;
    SET_GPR_VEC(ctx, 19, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 5)));
label_1f0e34:
    // 0x1f0e34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1f0e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1f0e38:
    // 0x1f0e38: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x1f0e38u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
label_1f0e3c:
    // 0x1f0e3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1f0e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1f0e40:
    // 0x1f0e40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f0e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1f0e44:
    // 0x1f0e44: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1f0e44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1f0e48:
    // 0x1f0e48: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1f0e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_1f0e4c:
    // 0x1f0e4c: 0x0  nop
    ctx->pc = 0x1f0e4cu;
    // NOP
label_1f0e50:
    // 0x1f0e50: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1f0e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1f0e54:
    // 0x1f0e54: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x1f0e54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1f0e58:
    // 0x1f0e58: 0x24423010  addiu       $v0, $v0, 0x3010
    ctx->pc = 0x1f0e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12304));
label_1f0e5c:
    // 0x1f0e5c: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x1f0e5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1f0e60:
    // 0x1f0e60: 0xc07cd3e  jal         func_1F34F8
label_1f0e64:
    if (ctx->pc == 0x1F0E64u) {
        ctx->pc = 0x1F0E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E60u;
        // 0x1f0e64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0E68u;
        goto label_1f0e68;
    }
    ctx->pc = 0x1F0E60u;
    SET_GPR_U32(ctx, 31, 0x1F0E68u);
    ctx->pc = 0x1F0E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0E60u;
    // 0x1f0e64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F34F8u, 0x1F0E60u, 0x1F0E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0E68u;
label_1f0e68:
    // 0x1f0e68: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_1f0e6c:
    if (ctx->pc == 0x1F0E6Cu) {
        ctx->pc = 0x1F0E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E68u;
        // 0x1f0e6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0E70u;
        goto label_1f0e70;
    }
    ctx->pc = 0x1F0E68u;
    {
        const bool branch_taken_0x1f0e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0e68) {
            ctx->pc = 0x1F0E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0E68u;
            // 0x1f0e6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0E84u;
            goto label_1f0e84;
        }
    }
    ctx->pc = 0x1F0E70u;
label_1f0e70:
    // 0x1f0e70: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x1f0e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_1f0e74:
    // 0x1f0e74: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1f0e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1f0e78:
    // 0x1f0e78: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_1f0e7c:
    if (ctx->pc == 0x1F0E7Cu) {
        ctx->pc = 0x1F0E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E78u;
        // 0x1f0e7c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0E80u;
        goto label_1f0e80;
    }
    ctx->pc = 0x1F0E78u;
    {
        const bool branch_taken_0x1f0e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0e78) {
            ctx->pc = 0x1F0E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0E78u;
            // 0x1f0e7c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0EB0u;
            goto label_1f0eb0;
        }
    }
    ctx->pc = 0x1F0E80u;
label_1f0e80:
    // 0x1f0e80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f0e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f0e84:
    // 0x1f0e84: 0xc07cd5e  jal         func_1F3578
label_1f0e88:
    if (ctx->pc == 0x1F0E88u) {
        ctx->pc = 0x1F0E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E84u;
        // 0x1f0e88: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0E8Cu;
        goto label_1f0e8c;
    }
    ctx->pc = 0x1F0E84u;
    SET_GPR_U32(ctx, 31, 0x1F0E8Cu);
    ctx->pc = 0x1F0E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0E84u;
    // 0x1f0e88: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3578u, 0x1F0E84u, 0x1F0E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0E8Cu;
label_1f0e8c:
    // 0x1f0e8c: 0x8e03e2b8  lw          $v1, -0x1D48($s0)
    ctx->pc = 0x1f0e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294959800)));
label_1f0e90:
    // 0x1f0e90: 0x700224a9  por         $a0, $zero, $v0
    ctx->pc = 0x1f0e90u;
    SET_GPR_VEC(ctx, 4, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_1f0e94:
    // 0x1f0e94: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1f0e94u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_1f0e98:
    // 0x1f0e98: 0x60f809  jalr        $v1
label_1f0e9c:
    if (ctx->pc == 0x1F0E9Cu) {
        ctx->pc = 0x1F0E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E98u;
        // 0x1f0e9c: 0x70132ca9  por         $a1, $zero, $s3 (Delay Slot)
        SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0EA0u;
        goto label_1f0ea0;
    }
    ctx->pc = 0x1F0E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1F0EA0u);
        ctx->pc = 0x1F0E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E98u;
        // 0x1f0e9c: 0x70132ca9  por         $a1, $zero, $s3 (Delay Slot)
        SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0E98u, 0x1F0EA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F0EA0u;
label_1f0ea0:
    // 0x1f0ea0: 0xc6210048  lwc1        $f1, 0x48($s1)
    ctx->pc = 0x1f0ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1f0ea4:
    // 0x1f0ea4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1f0ea4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1f0ea8:
    // 0x1f0ea8: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x1f0ea8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
label_1f0eac:
    // 0x1f0eac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1f0eacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1f0eb0:
    // 0x1f0eb0: 0x2a42000a  slti        $v0, $s2, 0xA
    ctx->pc = 0x1f0eb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
label_1f0eb4:
    // 0x1f0eb4: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
label_1f0eb8:
    if (ctx->pc == 0x1F0EB8u) {
        ctx->pc = 0x1F0EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0EB4u;
        // 0x1f0eb8: 0x24030050  addiu       $v1, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0EBCu;
        goto label_1f0ebc;
    }
    ctx->pc = 0x1F0EB4u;
    {
        const bool branch_taken_0x1f0eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0EB4u;
        // 0x1f0eb8: 0x24030050  addiu       $v1, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0eb4) {
            ctx->pc = 0x1F0E50u;
            if (runtime->eeCheckpointDue(27u)) {
                return;
            }
            goto label_1f0e50;
        }
    }
    ctx->pc = 0x1F0EBCu;
label_1f0ebc:
    // 0x1f0ebc: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x1f0ebcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_1f0ec0:
    // 0x1f0ec0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1f0ec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1f0ec4:
    // 0x1f0ec4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1f0ec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1f0ec8:
    // 0x1f0ec8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f0ec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1f0ecc:
    // 0x1f0ecc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1f0eccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1f0ed0:
    // 0x1f0ed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f0ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f0ed4:
    // 0x1f0ed4: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x1f0ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_1f0ed8:
    // 0x1f0ed8: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x1f0ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1f0edc:
    // 0x1f0edc: 0x3e00008  jr          $ra
label_1f0ee0:
    if (ctx->pc == 0x1F0EE0u) {
        ctx->pc = 0x1F0EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0EDCu;
        // 0x1f0ee0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0EE4u;
        goto label_1f0ee4;
    }
    ctx->pc = 0x1F0EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0EDCu;
        // 0x1f0ee0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0EE4u;
label_1f0ee4:
    // 0x1f0ee4: 0x0  nop
    ctx->pc = 0x1f0ee4u;
    // NOP
    ctx->pc = 0x1f0ee8u;
}
