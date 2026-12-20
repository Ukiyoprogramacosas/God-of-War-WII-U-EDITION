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

// Function: func_00198908
// Address: 0x198908 - 0x198e90
void func_00198908_0x198908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00198908_0x198908");
#endif

    switch (ctx->pc) {
        case 0x198908u: goto label_198908;
        case 0x19890cu: goto label_19890c;
        case 0x198910u: goto label_198910;
        case 0x198914u: goto label_198914;
        case 0x198918u: goto label_198918;
        case 0x19891cu: goto label_19891c;
        case 0x198920u: goto label_198920;
        case 0x198924u: goto label_198924;
        case 0x198928u: goto label_198928;
        case 0x19892cu: goto label_19892c;
        case 0x198930u: goto label_198930;
        case 0x198934u: goto label_198934;
        case 0x198938u: goto label_198938;
        case 0x19893cu: goto label_19893c;
        case 0x198940u: goto label_198940;
        case 0x198944u: goto label_198944;
        case 0x198948u: goto label_198948;
        case 0x19894cu: goto label_19894c;
        case 0x198950u: goto label_198950;
        case 0x198954u: goto label_198954;
        case 0x198958u: goto label_198958;
        case 0x19895cu: goto label_19895c;
        case 0x198960u: goto label_198960;
        case 0x198964u: goto label_198964;
        case 0x198968u: goto label_198968;
        case 0x19896cu: goto label_19896c;
        case 0x198970u: goto label_198970;
        case 0x198974u: goto label_198974;
        case 0x198978u: goto label_198978;
        case 0x19897cu: goto label_19897c;
        case 0x198980u: goto label_198980;
        case 0x198984u: goto label_198984;
        case 0x198988u: goto label_198988;
        case 0x19898cu: goto label_19898c;
        case 0x198990u: goto label_198990;
        case 0x198994u: goto label_198994;
        case 0x198998u: goto label_198998;
        case 0x19899cu: goto label_19899c;
        case 0x1989a0u: goto label_1989a0;
        case 0x1989a4u: goto label_1989a4;
        case 0x1989a8u: goto label_1989a8;
        case 0x1989acu: goto label_1989ac;
        case 0x1989b0u: goto label_1989b0;
        case 0x1989b4u: goto label_1989b4;
        case 0x1989b8u: goto label_1989b8;
        case 0x1989bcu: goto label_1989bc;
        case 0x1989c0u: goto label_1989c0;
        case 0x1989c4u: goto label_1989c4;
        case 0x1989c8u: goto label_1989c8;
        case 0x1989ccu: goto label_1989cc;
        case 0x1989d0u: goto label_1989d0;
        case 0x1989d4u: goto label_1989d4;
        case 0x1989d8u: goto label_1989d8;
        case 0x1989dcu: goto label_1989dc;
        case 0x1989e0u: goto label_1989e0;
        case 0x1989e4u: goto label_1989e4;
        case 0x1989e8u: goto label_1989e8;
        case 0x1989ecu: goto label_1989ec;
        case 0x1989f0u: goto label_1989f0;
        case 0x1989f4u: goto label_1989f4;
        case 0x1989f8u: goto label_1989f8;
        case 0x1989fcu: goto label_1989fc;
        case 0x198a00u: goto label_198a00;
        case 0x198a04u: goto label_198a04;
        case 0x198a08u: goto label_198a08;
        case 0x198a0cu: goto label_198a0c;
        case 0x198a10u: goto label_198a10;
        case 0x198a14u: goto label_198a14;
        case 0x198a18u: goto label_198a18;
        case 0x198a1cu: goto label_198a1c;
        case 0x198a20u: goto label_198a20;
        case 0x198a24u: goto label_198a24;
        case 0x198a28u: goto label_198a28;
        case 0x198a2cu: goto label_198a2c;
        case 0x198a30u: goto label_198a30;
        case 0x198a34u: goto label_198a34;
        case 0x198a38u: goto label_198a38;
        case 0x198a3cu: goto label_198a3c;
        case 0x198a40u: goto label_198a40;
        case 0x198a44u: goto label_198a44;
        case 0x198a48u: goto label_198a48;
        case 0x198a4cu: goto label_198a4c;
        case 0x198a50u: goto label_198a50;
        case 0x198a54u: goto label_198a54;
        case 0x198a58u: goto label_198a58;
        case 0x198a5cu: goto label_198a5c;
        case 0x198a60u: goto label_198a60;
        case 0x198a64u: goto label_198a64;
        case 0x198a68u: goto label_198a68;
        case 0x198a6cu: goto label_198a6c;
        case 0x198a70u: goto label_198a70;
        case 0x198a74u: goto label_198a74;
        case 0x198a78u: goto label_198a78;
        case 0x198a7cu: goto label_198a7c;
        case 0x198a80u: goto label_198a80;
        case 0x198a84u: goto label_198a84;
        case 0x198a88u: goto label_198a88;
        case 0x198a8cu: goto label_198a8c;
        case 0x198a90u: goto label_198a90;
        case 0x198a94u: goto label_198a94;
        case 0x198a98u: goto label_198a98;
        case 0x198a9cu: goto label_198a9c;
        case 0x198aa0u: goto label_198aa0;
        case 0x198aa4u: goto label_198aa4;
        case 0x198aa8u: goto label_198aa8;
        case 0x198aacu: goto label_198aac;
        case 0x198ab0u: goto label_198ab0;
        case 0x198ab4u: goto label_198ab4;
        case 0x198ab8u: goto label_198ab8;
        case 0x198abcu: goto label_198abc;
        case 0x198ac0u: goto label_198ac0;
        case 0x198ac4u: goto label_198ac4;
        case 0x198ac8u: goto label_198ac8;
        case 0x198accu: goto label_198acc;
        case 0x198ad0u: goto label_198ad0;
        case 0x198ad4u: goto label_198ad4;
        case 0x198ad8u: goto label_198ad8;
        case 0x198adcu: goto label_198adc;
        case 0x198ae0u: goto label_198ae0;
        case 0x198ae4u: goto label_198ae4;
        case 0x198ae8u: goto label_198ae8;
        case 0x198aecu: goto label_198aec;
        case 0x198af0u: goto label_198af0;
        case 0x198af4u: goto label_198af4;
        case 0x198af8u: goto label_198af8;
        case 0x198afcu: goto label_198afc;
        case 0x198b00u: goto label_198b00;
        case 0x198b04u: goto label_198b04;
        case 0x198b08u: goto label_198b08;
        case 0x198b0cu: goto label_198b0c;
        case 0x198b10u: goto label_198b10;
        case 0x198b14u: goto label_198b14;
        case 0x198b18u: goto label_198b18;
        case 0x198b1cu: goto label_198b1c;
        case 0x198b20u: goto label_198b20;
        case 0x198b24u: goto label_198b24;
        case 0x198b28u: goto label_198b28;
        case 0x198b2cu: goto label_198b2c;
        case 0x198b30u: goto label_198b30;
        case 0x198b34u: goto label_198b34;
        case 0x198b38u: goto label_198b38;
        case 0x198b3cu: goto label_198b3c;
        case 0x198b40u: goto label_198b40;
        case 0x198b44u: goto label_198b44;
        case 0x198b48u: goto label_198b48;
        case 0x198b4cu: goto label_198b4c;
        case 0x198b50u: goto label_198b50;
        case 0x198b54u: goto label_198b54;
        case 0x198b58u: goto label_198b58;
        case 0x198b5cu: goto label_198b5c;
        case 0x198b60u: goto label_198b60;
        case 0x198b64u: goto label_198b64;
        case 0x198b68u: goto label_198b68;
        case 0x198b6cu: goto label_198b6c;
        case 0x198b70u: goto label_198b70;
        case 0x198b74u: goto label_198b74;
        case 0x198b78u: goto label_198b78;
        case 0x198b7cu: goto label_198b7c;
        case 0x198b80u: goto label_198b80;
        case 0x198b84u: goto label_198b84;
        case 0x198b88u: goto label_198b88;
        case 0x198b8cu: goto label_198b8c;
        case 0x198b90u: goto label_198b90;
        case 0x198b94u: goto label_198b94;
        case 0x198b98u: goto label_198b98;
        case 0x198b9cu: goto label_198b9c;
        case 0x198ba0u: goto label_198ba0;
        case 0x198ba4u: goto label_198ba4;
        case 0x198ba8u: goto label_198ba8;
        case 0x198bacu: goto label_198bac;
        case 0x198bb0u: goto label_198bb0;
        case 0x198bb4u: goto label_198bb4;
        case 0x198bb8u: goto label_198bb8;
        case 0x198bbcu: goto label_198bbc;
        case 0x198bc0u: goto label_198bc0;
        case 0x198bc4u: goto label_198bc4;
        case 0x198bc8u: goto label_198bc8;
        case 0x198bccu: goto label_198bcc;
        case 0x198bd0u: goto label_198bd0;
        case 0x198bd4u: goto label_198bd4;
        case 0x198bd8u: goto label_198bd8;
        case 0x198bdcu: goto label_198bdc;
        case 0x198be0u: goto label_198be0;
        case 0x198be4u: goto label_198be4;
        case 0x198be8u: goto label_198be8;
        case 0x198becu: goto label_198bec;
        case 0x198bf0u: goto label_198bf0;
        case 0x198bf4u: goto label_198bf4;
        case 0x198bf8u: goto label_198bf8;
        case 0x198bfcu: goto label_198bfc;
        case 0x198c00u: goto label_198c00;
        case 0x198c04u: goto label_198c04;
        case 0x198c08u: goto label_198c08;
        case 0x198c0cu: goto label_198c0c;
        case 0x198c10u: goto label_198c10;
        case 0x198c14u: goto label_198c14;
        case 0x198c18u: goto label_198c18;
        case 0x198c1cu: goto label_198c1c;
        case 0x198c20u: goto label_198c20;
        case 0x198c24u: goto label_198c24;
        case 0x198c28u: goto label_198c28;
        case 0x198c2cu: goto label_198c2c;
        case 0x198c30u: goto label_198c30;
        case 0x198c34u: goto label_198c34;
        case 0x198c38u: goto label_198c38;
        case 0x198c3cu: goto label_198c3c;
        case 0x198c40u: goto label_198c40;
        case 0x198c44u: goto label_198c44;
        case 0x198c48u: goto label_198c48;
        case 0x198c4cu: goto label_198c4c;
        case 0x198c50u: goto label_198c50;
        case 0x198c54u: goto label_198c54;
        case 0x198c58u: goto label_198c58;
        case 0x198c5cu: goto label_198c5c;
        case 0x198c60u: goto label_198c60;
        case 0x198c64u: goto label_198c64;
        case 0x198c68u: goto label_198c68;
        case 0x198c6cu: goto label_198c6c;
        case 0x198c70u: goto label_198c70;
        case 0x198c74u: goto label_198c74;
        case 0x198c78u: goto label_198c78;
        case 0x198c7cu: goto label_198c7c;
        case 0x198c80u: goto label_198c80;
        case 0x198c84u: goto label_198c84;
        case 0x198c88u: goto label_198c88;
        case 0x198c8cu: goto label_198c8c;
        case 0x198c90u: goto label_198c90;
        case 0x198c94u: goto label_198c94;
        case 0x198c98u: goto label_198c98;
        case 0x198c9cu: goto label_198c9c;
        case 0x198ca0u: goto label_198ca0;
        case 0x198ca4u: goto label_198ca4;
        case 0x198ca8u: goto label_198ca8;
        case 0x198cacu: goto label_198cac;
        case 0x198cb0u: goto label_198cb0;
        case 0x198cb4u: goto label_198cb4;
        case 0x198cb8u: goto label_198cb8;
        case 0x198cbcu: goto label_198cbc;
        case 0x198cc0u: goto label_198cc0;
        case 0x198cc4u: goto label_198cc4;
        case 0x198cc8u: goto label_198cc8;
        case 0x198cccu: goto label_198ccc;
        case 0x198cd0u: goto label_198cd0;
        case 0x198cd4u: goto label_198cd4;
        case 0x198cd8u: goto label_198cd8;
        case 0x198cdcu: goto label_198cdc;
        case 0x198ce0u: goto label_198ce0;
        case 0x198ce4u: goto label_198ce4;
        case 0x198ce8u: goto label_198ce8;
        case 0x198cecu: goto label_198cec;
        case 0x198cf0u: goto label_198cf0;
        case 0x198cf4u: goto label_198cf4;
        case 0x198cf8u: goto label_198cf8;
        case 0x198cfcu: goto label_198cfc;
        case 0x198d00u: goto label_198d00;
        case 0x198d04u: goto label_198d04;
        case 0x198d08u: goto label_198d08;
        case 0x198d0cu: goto label_198d0c;
        case 0x198d10u: goto label_198d10;
        case 0x198d14u: goto label_198d14;
        case 0x198d18u: goto label_198d18;
        case 0x198d1cu: goto label_198d1c;
        case 0x198d20u: goto label_198d20;
        case 0x198d24u: goto label_198d24;
        case 0x198d28u: goto label_198d28;
        case 0x198d2cu: goto label_198d2c;
        case 0x198d30u: goto label_198d30;
        case 0x198d34u: goto label_198d34;
        case 0x198d38u: goto label_198d38;
        case 0x198d3cu: goto label_198d3c;
        case 0x198d40u: goto label_198d40;
        case 0x198d44u: goto label_198d44;
        case 0x198d48u: goto label_198d48;
        case 0x198d4cu: goto label_198d4c;
        case 0x198d50u: goto label_198d50;
        case 0x198d54u: goto label_198d54;
        case 0x198d58u: goto label_198d58;
        case 0x198d5cu: goto label_198d5c;
        case 0x198d60u: goto label_198d60;
        case 0x198d64u: goto label_198d64;
        case 0x198d68u: goto label_198d68;
        case 0x198d6cu: goto label_198d6c;
        case 0x198d70u: goto label_198d70;
        case 0x198d74u: goto label_198d74;
        case 0x198d78u: goto label_198d78;
        case 0x198d7cu: goto label_198d7c;
        case 0x198d80u: goto label_198d80;
        case 0x198d84u: goto label_198d84;
        case 0x198d88u: goto label_198d88;
        case 0x198d8cu: goto label_198d8c;
        case 0x198d90u: goto label_198d90;
        case 0x198d94u: goto label_198d94;
        case 0x198d98u: goto label_198d98;
        case 0x198d9cu: goto label_198d9c;
        case 0x198da0u: goto label_198da0;
        case 0x198da4u: goto label_198da4;
        case 0x198da8u: goto label_198da8;
        case 0x198dacu: goto label_198dac;
        case 0x198db0u: goto label_198db0;
        case 0x198db4u: goto label_198db4;
        case 0x198db8u: goto label_198db8;
        case 0x198dbcu: goto label_198dbc;
        case 0x198dc0u: goto label_198dc0;
        case 0x198dc4u: goto label_198dc4;
        case 0x198dc8u: goto label_198dc8;
        case 0x198dccu: goto label_198dcc;
        case 0x198dd0u: goto label_198dd0;
        case 0x198dd4u: goto label_198dd4;
        case 0x198dd8u: goto label_198dd8;
        case 0x198ddcu: goto label_198ddc;
        case 0x198de0u: goto label_198de0;
        case 0x198de4u: goto label_198de4;
        case 0x198de8u: goto label_198de8;
        case 0x198decu: goto label_198dec;
        case 0x198df0u: goto label_198df0;
        case 0x198df4u: goto label_198df4;
        case 0x198df8u: goto label_198df8;
        case 0x198dfcu: goto label_198dfc;
        case 0x198e00u: goto label_198e00;
        case 0x198e04u: goto label_198e04;
        case 0x198e08u: goto label_198e08;
        case 0x198e0cu: goto label_198e0c;
        case 0x198e10u: goto label_198e10;
        case 0x198e14u: goto label_198e14;
        case 0x198e18u: goto label_198e18;
        case 0x198e1cu: goto label_198e1c;
        case 0x198e20u: goto label_198e20;
        case 0x198e24u: goto label_198e24;
        case 0x198e28u: goto label_198e28;
        case 0x198e2cu: goto label_198e2c;
        case 0x198e30u: goto label_198e30;
        case 0x198e34u: goto label_198e34;
        case 0x198e38u: goto label_198e38;
        case 0x198e3cu: goto label_198e3c;
        case 0x198e40u: goto label_198e40;
        case 0x198e44u: goto label_198e44;
        case 0x198e48u: goto label_198e48;
        case 0x198e4cu: goto label_198e4c;
        case 0x198e50u: goto label_198e50;
        case 0x198e54u: goto label_198e54;
        case 0x198e58u: goto label_198e58;
        case 0x198e5cu: goto label_198e5c;
        case 0x198e60u: goto label_198e60;
        case 0x198e64u: goto label_198e64;
        case 0x198e68u: goto label_198e68;
        case 0x198e6cu: goto label_198e6c;
        case 0x198e70u: goto label_198e70;
        case 0x198e74u: goto label_198e74;
        case 0x198e78u: goto label_198e78;
        case 0x198e7cu: goto label_198e7c;
        case 0x198e80u: goto label_198e80;
        case 0x198e84u: goto label_198e84;
        case 0x198e88u: goto label_198e88;
        case 0x198e8cu: goto label_198e8c;
        default: break;
    }

    ctx->pc = 0x198908u;

label_198908:
    // 0x198908: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x198908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
label_19890c:
    // 0x19890c: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x19890cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_198910:
    // 0x198910: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x198910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_198914:
    // 0x198914: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x198914u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_198918:
    // 0x198918: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x198918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_19891c:
    // 0x19891c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x19891cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_198920:
    // 0x198920: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x198920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_198924:
    // 0x198924: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x198924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_198928:
    // 0x198928: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x198928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
label_19892c:
    // 0x19892c: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x19892cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
label_198930:
    // 0x198930: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x198930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
label_198934:
    // 0x198934: 0xe7b401d0  swc1        $f20, 0x1D0($sp)
    ctx->pc = 0x198934u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
label_198938:
    // 0x198938: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x198938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
label_19893c:
    // 0x19893c: 0x8e560000  lw          $s6, 0x0($s2)
    ctx->pc = 0x19893cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_198940:
    // 0x198940: 0x8ed00104  lw          $s0, 0x104($s6)
    ctx->pc = 0x198940u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 260)));
label_198944:
    // 0x198944: 0x3c17002a  lui         $s7, 0x2A
    ctx->pc = 0x198944u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)42 << 16));
label_198948:
    // 0x198948: 0xdee5bdf8  ld          $a1, -0x4208($s7)
    ctx->pc = 0x198948u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 23), 4294950392)));
label_19894c:
    // 0x19894c: 0xde020040  ld          $v0, 0x40($s0)
    ctx->pc = 0x19894cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_198950:
    // 0x198950: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
label_198954:
    if (ctx->pc == 0x198954u) {
        ctx->pc = 0x198954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198950u;
        // 0x198954: 0x8671001c  lh          $s1, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198958u;
        goto label_198958;
    }
    ctx->pc = 0x198950u;
    {
        const bool branch_taken_0x198950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x198954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198950u;
        // 0x198954: 0x8671001c  lh          $s1, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198950) {
            ctx->pc = 0x198960u;
            goto label_198960;
        }
    }
    ctx->pc = 0x198958u;
label_198958:
    // 0x198958: 0xc04da64  jal         func_136990
label_19895c:
    if (ctx->pc == 0x19895Cu) {
        ctx->pc = 0x19895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198958u;
        // 0x19895c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198960u;
        goto label_198960;
    }
    ctx->pc = 0x198958u;
    SET_GPR_U32(ctx, 31, 0x198960u);
    ctx->pc = 0x19895Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198958u;
    // 0x19895c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x198958u, 0x198960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198960u;
label_198960:
    // 0x198960: 0x8e03008c  lw          $v1, 0x8C($s0)
    ctx->pc = 0x198960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_198964:
    // 0x198964: 0x111180  sll         $v0, $s1, 6
    ctx->pc = 0x198964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
label_198968:
    // 0x198968: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x198968u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_19896c:
    // 0x19896c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19896cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_198970:
    // 0x198970: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x198970u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_198974:
    // 0x198974: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x198974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_198978:
    // 0x198978: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x198978u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_19897c:
    // 0x19897c: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x19897cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_198980:
    // 0x198980: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x198980u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_198984:
    // 0x198984: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x198984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_198988:
    // 0x198988: 0x78630030  lq          $v1, 0x30($v1)
    ctx->pc = 0x198988u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_19898c:
    // 0x19898c: 0x7fa30110  sq          $v1, 0x110($sp)
    ctx->pc = 0x19898cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 3));
label_198990:
    // 0x198990: 0x7fa30030  sq          $v1, 0x30($sp)
    ctx->pc = 0x198990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 3));
label_198994:
    // 0x198994: 0x84a40060  lh          $a0, 0x60($a1)
    ctx->pc = 0x198994u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 96)));
label_198998:
    // 0x198998: 0x8ca20064  lw          $v0, 0x64($a1)
    ctx->pc = 0x198998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 100)));
label_19899c:
    // 0x19899c: 0x40f809  jalr        $v0
label_1989a0:
    if (ctx->pc == 0x1989A0u) {
        ctx->pc = 0x1989A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19899Cu;
        // 0x1989a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1989A4u;
        goto label_1989a4;
    }
    ctx->pc = 0x19899Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1989A4u);
        ctx->pc = 0x1989A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19899Cu;
        // 0x1989a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19899Cu, 0x1989A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1989A4u;
label_1989a4:
    // 0x1989a4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1989a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1989a8:
    // 0x1989a8: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x1989a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_1989ac:
    // 0x1989ac: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1989acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1989b0:
    // 0x1989b0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1989b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1989b4:
    // 0x1989b4: 0x415c2  srl         $v0, $a0, 23
    ctx->pc = 0x1989b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_1989b8:
    // 0x1989b8: 0x8c65d2ac  lw          $a1, -0x2D54($v1)
    ctx->pc = 0x1989b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
label_1989bc:
    // 0x1989bc: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1989bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1989c0:
    // 0x1989c0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1989c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_1989c4:
    // 0x1989c4: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x1989c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1989c8:
    // 0x1989c8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1989c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1989cc:
    // 0x1989cc: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
label_1989d0:
    if (ctx->pc == 0x1989D0u) {
        ctx->pc = 0x1989D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1989CCu;
        // 0x1989d0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1989D4u;
        goto label_1989d4;
    }
    ctx->pc = 0x1989CCu;
    {
        const bool branch_taken_0x1989cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1989D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1989CCu;
        // 0x1989d0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1989cc) {
            ctx->pc = 0x1989D8u;
            goto label_1989d8;
        }
    }
    ctx->pc = 0x1989D4u;
label_1989d4:
    // 0x1989d4: 0x8c750008  lw          $s5, 0x8($v1)
    ctx->pc = 0x1989d4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1989d8:
    // 0x1989d8: 0x8e830080  lw          $v1, 0x80($s4)
    ctx->pc = 0x1989d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 128)));
label_1989dc:
    // 0x1989dc: 0x8e820084  lw          $v0, 0x84($s4)
    ctx->pc = 0x1989dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 132)));
label_1989e0:
    // 0x1989e0: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
label_1989e4:
    if (ctx->pc == 0x1989E4u) {
        ctx->pc = 0x1989E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1989E0u;
        // 0x1989e4: 0x30620007  andi        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1989E8u;
        goto label_1989e8;
    }
    ctx->pc = 0x1989E0u;
    {
        const bool branch_taken_0x1989e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1989E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1989E0u;
        // 0x1989e4: 0x30620007  andi        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1989e0) {
            ctx->pc = 0x198A18u;
            goto label_198a18;
        }
    }
    ctx->pc = 0x1989E8u;
label_1989e8:
    // 0x1989e8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_1989ec:
    if (ctx->pc == 0x1989ECu) {
        ctx->pc = 0x1989ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1989E8u;
        // 0x1989ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1989F0u;
        goto label_1989f0;
    }
    ctx->pc = 0x1989E8u;
    {
        const bool branch_taken_0x1989e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1989ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1989E8u;
        // 0x1989ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1989e8) {
            ctx->pc = 0x198A1Cu;
            goto label_198a1c;
        }
    }
    ctx->pc = 0x1989F0u;
label_1989f0:
    // 0x1989f0: 0x315c2  srl         $v0, $v1, 23
    ctx->pc = 0x1989f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 23));
label_1989f4:
    // 0x1989f4: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1989f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1989f8:
    // 0x1989f8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1989f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_1989fc:
    // 0x1989fc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1989fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_198a00:
    // 0x198a00: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x198a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_198a04:
    // 0x198a04: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
label_198a08:
    if (ctx->pc == 0x198A08u) {
        ctx->pc = 0x198A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A04u;
        // 0x198a08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198A0Cu;
        goto label_198a0c;
    }
    ctx->pc = 0x198A04u;
    {
        const bool branch_taken_0x198a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x198A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A04u;
        // 0x198a08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198a04) {
            ctx->pc = 0x198A10u;
            goto label_198a10;
        }
    }
    ctx->pc = 0x198A0Cu;
label_198a0c:
    // 0x198a0c: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x198a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_198a10:
    // 0x198a10: 0x10000002  b           . + 4 + (0x2 << 2)
label_198a14:
    if (ctx->pc == 0x198A14u) {
        ctx->pc = 0x198A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A10u;
        // 0x198a14: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198A18u;
        goto label_198a18;
    }
    ctx->pc = 0x198A10u;
    {
        const bool branch_taken_0x198a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A10u;
        // 0x198a14: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198a10) {
            ctx->pc = 0x198A1Cu;
            goto label_198a1c;
        }
    }
    ctx->pc = 0x198A18u;
label_198a18:
    // 0x198a18: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x198a18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_198a1c:
    // 0x198a1c: 0x52000014  beql        $s0, $zero, . + 4 + (0x14 << 2)
label_198a20:
    if (ctx->pc == 0x198A20u) {
        ctx->pc = 0x198A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A1Cu;
        // 0x198a20: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198A24u;
        goto label_198a24;
    }
    ctx->pc = 0x198A1Cu;
    {
        const bool branch_taken_0x198a1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x198a1c) {
            ctx->pc = 0x198A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198A1Cu;
            // 0x198a20: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x198A70u;
            goto label_198a70;
        }
    }
    ctx->pc = 0x198A24u;
label_198a24:
    // 0x198a24: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x198a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_198a28:
    // 0x198a28: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x198a28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_198a2c:
    // 0x198a2c: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x198a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_198a30:
    // 0x198a30: 0x40f809  jalr        $v0
label_198a34:
    if (ctx->pc == 0x198A34u) {
        ctx->pc = 0x198A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A30u;
        // 0x198a34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198A38u;
        goto label_198a38;
    }
    ctx->pc = 0x198A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x198A38u);
        ctx->pc = 0x198A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A30u;
        // 0x198a34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198A30u, 0x198A38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x198A38u;
label_198a38:
    // 0x198a38: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x198a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
label_198a3c:
    // 0x198a3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x198a3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_198a40:
    // 0x198a40: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x198a40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_198a44:
    // 0x198a44: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x198a44u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_198a48:
    // 0x198a48: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x198a48u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_198a4c:
    // 0x198a4c: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x198a4cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198a50:
    // 0x198a50: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x198a50u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198a54:
    // 0x198a54: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x198a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_198a58:
    // 0x198a58: 0xd8420050  lqc2        $vf2, 0x50($v0)
    ctx->pc = 0x198a58u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 80)));
label_198a5c:
    // 0x198a5c: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x198a5cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198a60:
    // 0x198a60: 0xdba20110  lqc2        $vf2, 0x110($sp)
    ctx->pc = 0x198a60u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_198a64:
    // 0x198a64: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x198a64u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198a68:
    // 0x198a68: 0x10000007  b           . + 4 + (0x7 << 2)
label_198a6c:
    if (ctx->pc == 0x198A6Cu) {
        ctx->pc = 0x198A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A68u;
        // 0x198a6c: 0xfba10100  sqc2        $vf1, 0x100($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198A70u;
        goto label_198a70;
    }
    ctx->pc = 0x198A68u;
    {
        const bool branch_taken_0x198a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A68u;
        // 0x198a6c: 0xfba10100  sqc2        $vf1, 0x100($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198a68) {
            ctx->pc = 0x198A88u;
            goto label_198a88;
        }
    }
    ctx->pc = 0x198A70u;
label_198a70:
    // 0x198a70: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x198a70u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198a74:
    // 0x198a74: 0xd8420040  lqc2        $vf2, 0x40($v0)
    ctx->pc = 0x198a74u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 64)));
label_198a78:
    // 0x198a78: 0xfba200e0  sqc2        $vf2, 0xE0($sp)
    ctx->pc = 0x198a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[2]));
label_198a7c:
    // 0x198a7c: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x198a7cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198a80:
    // 0x198a80: 0xfba10100  sqc2        $vf1, 0x100($sp)
    ctx->pc = 0x198a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[1]));
label_198a84:
    // 0x198a84: 0x0  nop
    ctx->pc = 0x198a84u;
    // NOP
label_198a88:
    // 0x198a88: 0xdba10100  lqc2        $vf1, 0x100($sp)
    ctx->pc = 0x198a88u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_198a8c:
    // 0x198a8c: 0x4be108ea  vmul.xyzw   $vf3, $vf1, $vf1
    ctx->pc = 0x198a8cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_198a90:
    // 0x198a90: 0x4b031881  vaddy.x     $vf2, $vf3, $vf3y
    ctx->pc = 0x198a90u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_198a94:
    // 0x198a94: 0x4b031082  vaddz.x     $vf2, $vf2, $vf3z
    ctx->pc = 0x198a94u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_198a98:
    // 0x198a98: 0x4a6203be  vrsqrt      $Q, $vf0w, $vf2x
    ctx->pc = 0x198a98u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_198a9c:
    // 0x198a9c: 0x4a0003bf  vwaitq
    ctx->pc = 0x198a9cu;
    // VWAITQ (Q already resolved in this runtime)
label_198aa0:
    // 0x198aa0: 0x4bc0085c  vmulq.xyz   $vf1, $vf1, $Q
    ctx->pc = 0x198aa0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198aa4:
    // 0x198aa4: 0x4a0002ff  vnop
    ctx->pc = 0x198aa4u;
    // NOP operation, no action needed for VU0
label_198aa8:
    // 0x198aa8: 0x4a0002ff  vnop
    ctx->pc = 0x198aa8u;
    // NOP operation, no action needed for VU0
label_198aac:
    // 0x198aac: 0xfba10100  sqc2        $vf1, 0x100($sp)
    ctx->pc = 0x198aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[1]));
label_198ab0:
    // 0x198ab0: 0x12a00025  beqz        $s5, . + 4 + (0x25 << 2)
label_198ab4:
    if (ctx->pc == 0x198AB4u) {
        ctx->pc = 0x198AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198AB0u;
        // 0x198ab4: 0xfba10040  sqc2        $vf1, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198AB8u;
        goto label_198ab8;
    }
    ctx->pc = 0x198AB0u;
    {
        const bool branch_taken_0x198ab0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x198AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198AB0u;
        // 0x198ab4: 0xfba10040  sqc2        $vf1, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198ab0) {
            ctx->pc = 0x198B48u;
            goto label_198b48;
        }
    }
    ctx->pc = 0x198AB8u;
label_198ab8:
    // 0x198ab8: 0x8eb0000c  lw          $s0, 0xC($s5)
    ctx->pc = 0x198ab8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_198abc:
    // 0x198abc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x198abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_198ac0:
    // 0x198ac0: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x198ac0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_198ac4:
    // 0x198ac4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_198ac8:
    if (ctx->pc == 0x198AC8u) {
        ctx->pc = 0x198AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198AC4u;
        // 0x198ac8: 0xdee5bdf8  ld          $a1, -0x4208($s7) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 23), 4294950392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198ACCu;
        goto label_198acc;
    }
    ctx->pc = 0x198AC4u;
    {
        const bool branch_taken_0x198ac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x198AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198AC4u;
        // 0x198ac8: 0xdee5bdf8  ld          $a1, -0x4208($s7) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 23), 4294950392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198ac4) {
            ctx->pc = 0x198AD8u;
            goto label_198ad8;
        }
    }
    ctx->pc = 0x198ACCu;
label_198acc:
    // 0x198acc: 0x10000008  b           . + 4 + (0x8 << 2)
label_198ad0:
    if (ctx->pc == 0x198AD0u) {
        ctx->pc = 0x198AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198ACCu;
        // 0x198ad0: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198AD4u;
        goto label_198ad4;
    }
    ctx->pc = 0x198ACCu;
    {
        const bool branch_taken_0x198acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198ACCu;
        // 0x198ad0: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198acc) {
            ctx->pc = 0x198AF0u;
            goto label_198af0;
        }
    }
    ctx->pc = 0x198AD4u;
label_198ad4:
    // 0x198ad4: 0x0  nop
    ctx->pc = 0x198ad4u;
    // NOP
label_198ad8:
    // 0x198ad8: 0xde020068  ld          $v0, 0x68($s0)
    ctx->pc = 0x198ad8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_198adc:
    // 0x198adc: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
label_198ae0:
    if (ctx->pc == 0x198AE0u) {
        ctx->pc = 0x198AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198ADCu;
        // 0x198ae0: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198AE4u;
        goto label_198ae4;
    }
    ctx->pc = 0x198ADCu;
    {
        const bool branch_taken_0x198adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x198AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198ADCu;
        // 0x198ae0: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198adc) {
            ctx->pc = 0x198AF0u;
            goto label_198af0;
        }
    }
    ctx->pc = 0x198AE4u;
label_198ae4:
    // 0x198ae4: 0xc04c0f4  jal         func_1303D0
label_198ae8:
    if (ctx->pc == 0x198AE8u) {
        ctx->pc = 0x198AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198AE4u;
        // 0x198ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198AECu;
        goto label_198aec;
    }
    ctx->pc = 0x198AE4u;
    SET_GPR_U32(ctx, 31, 0x198AECu);
    ctx->pc = 0x198AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198AE4u;
    // 0x198ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x198AE4u, 0x198AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198AECu;
label_198aec:
    // 0x198aec: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x198aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_198af0:
    // 0x198af0: 0xd8810020  lqc2        $vf1, 0x20($a0)
    ctx->pc = 0x198af0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
label_198af4:
    // 0x198af4: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x198af4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_198af8:
    // 0x198af8: 0xfba100f0  sqc2        $vf1, 0xF0($sp)
    ctx->pc = 0x198af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[1]));
label_198afc:
    // 0x198afc: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x198afcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_198b00:
    // 0x198b00: 0xdba10100  lqc2        $vf1, 0x100($sp)
    ctx->pc = 0x198b00u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_198b04:
    // 0x198b04: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x198b04u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198b08:
    // 0x198b08: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x198b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_198b0c:
    // 0x198b0c: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x198b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_198b10:
    // 0x198b10: 0x48a41800  qmtc2.ni    $a0, $vf3
    ctx->pc = 0x198b10u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_198b14:
    // 0x198b14: 0x4be30858  vmulx.xyzw  $vf1, $vf1, $vf3x
    ctx->pc = 0x198b14u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198b18:
    // 0x198b18: 0x4be110a8  vadd.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x198b18u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_198b1c:
    // 0x198b1c: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x198b1cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_198b20:
    // 0x198b20: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x198b20u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198b24:
    // 0x198b24: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x198b24u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198b28:
    // 0x198b28: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x198b28u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_198b2c:
    // 0x198b2c: 0x4a0003bf  vwaitq
    ctx->pc = 0x198b2cu;
    // VWAITQ (Q already resolved in this runtime)
label_198b30:
    // 0x198b30: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x198b30u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_198b34:
    // 0x198b34: 0x4a0002ff  vnop
    ctx->pc = 0x198b34u;
    // NOP operation, no action needed for VU0
label_198b38:
    // 0x198b38: 0x4a0002ff  vnop
    ctx->pc = 0x198b38u;
    // NOP operation, no action needed for VU0
label_198b3c:
    // 0x198b3c: 0xfba20100  sqc2        $vf2, 0x100($sp)
    ctx->pc = 0x198b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[2]));
label_198b40:
    // 0x198b40: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x198b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
label_198b44:
    // 0x198b44: 0x0  nop
    ctx->pc = 0x198b44u;
    // NOP
label_198b48:
    // 0x198b48: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x198b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_198b4c:
    // 0x198b4c: 0x27b70100  addiu       $s7, $sp, 0x100
    ctx->pc = 0x198b4cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_198b50:
    // 0x198b50: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x198b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
label_198b54:
    // 0x198b54: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x198b54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_198b58:
    // 0x198b58: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x198b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_198b5c:
    // 0x198b5c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x198b5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_198b60:
    // 0x198b60: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x198b60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_198b64:
    // 0x198b64: 0x48a50800  qmtc2.ni    $a1, $vf1
    ctx->pc = 0x198b64u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
label_198b68:
    // 0x198b68: 0xdba20100  lqc2        $vf2, 0x100($sp)
    ctx->pc = 0x198b68u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_198b6c:
    // 0x198b6c: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x198b6cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_198b70:
    // 0x198b70: 0xdba10110  lqc2        $vf1, 0x110($sp)
    ctx->pc = 0x198b70u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_198b74:
    // 0x198b74: 0x4be208a8  vadd.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x198b74u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_198b78:
    // 0x198b78: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x198b78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_198b7c:
    // 0x198b7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x198b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_198b80:
    // 0x198b80: 0xc090e12  jal         func_243848
label_198b84:
    if (ctx->pc == 0x198B84u) {
        ctx->pc = 0x198B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198B80u;
        // 0x198b84: 0xfba20130  sqc2        $vf2, 0x130($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 304), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198B88u;
        goto label_198b88;
    }
    ctx->pc = 0x198B80u;
    SET_GPR_U32(ctx, 31, 0x198B88u);
    ctx->pc = 0x198B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198B80u;
    // 0x198b84: 0xfba20130  sqc2        $vf2, 0x130($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), _mm_castps_si128(ctx->vu0_vf[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243848u, 0x198B80u, 0x198B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198B88u;
label_198b88:
    // 0x198b88: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x198b88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_198b8c:
    // 0x198b8c: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x198b8cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_198b90:
    // 0x198b90: 0x3c090033  lui         $t1, 0x33
    ctx->pc = 0x198b90u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)51 << 16));
label_198b94:
    // 0x198b94: 0x7ba40110  lq          $a0, 0x110($sp)
    ctx->pc = 0x198b94u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_198b98:
    // 0x198b98: 0x3c060008  lui         $a2, 0x8
    ctx->pc = 0x198b98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8 << 16));
label_198b9c:
    // 0x198b9c: 0x7ba50110  lq          $a1, 0x110($sp)
    ctx->pc = 0x198b9cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_198ba0:
    // 0x198ba0: 0x3c030019  lui         $v1, 0x19
    ctx->pc = 0x198ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25 << 16));
label_198ba4:
    // 0x198ba4: 0xc6600014  lwc1        $f0, 0x14($s3)
    ctx->pc = 0x198ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_198ba8:
    // 0x198ba8: 0x24635ad8  addiu       $v1, $v1, 0x5AD8
    ctx->pc = 0x198ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23256));
label_198bac:
    // 0x198bac: 0x7fa40080  sq          $a0, 0x80($sp)
    ctx->pc = 0x198bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 4));
label_198bb0:
    // 0x198bb0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x198bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_198bb4:
    // 0x198bb4: 0x7fa20070  sq          $v0, 0x70($sp)
    ctx->pc = 0x198bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
label_198bb8:
    // 0x198bb8: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x198bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_198bbc:
    // 0x198bbc: 0x7fa50060  sq          $a1, 0x60($sp)
    ctx->pc = 0x198bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 5));
label_198bc0:
    // 0x198bc0: 0x2522f170  addiu       $v0, $t1, -0xE90
    ctx->pc = 0x198bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294963568));
label_198bc4:
    // 0x198bc4: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x198bc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
label_198bc8:
    // 0x198bc8: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x198bc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
label_198bcc:
    // 0x198bcc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x198bccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_198bd0:
    // 0x198bd0: 0x8e680000  lw          $t0, 0x0($s3)
    ctx->pc = 0x198bd0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_198bd4:
    // 0x198bd4: 0xdba20130  lqc2        $vf2, 0x130($sp)
    ctx->pc = 0x198bd4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_198bd8:
    // 0x198bd8: 0xc500001c  lwc1        $f0, 0x1C($t0)
    ctx->pc = 0x198bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_198bdc:
    // 0x198bdc: 0x8c84bcf8  lw          $a0, -0x4308($a0)
    ctx->pc = 0x198bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294950136)));
label_198be0:
    // 0x198be0: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x198be0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
label_198be4:
    // 0x198be4: 0xad26f170  sw          $a2, -0xE90($t1)
    ctx->pc = 0x198be4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4294963568), GPR_U32(ctx, 6));
label_198be8:
    // 0x198be8: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x198be8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_198bec:
    // 0x198bec: 0x48251000  qmfc2.ni    $a1, $vf2
    ctx->pc = 0x198becu;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
label_198bf0:
    // 0x198bf0: 0xac47000c  sw          $a3, 0xC($v0)
    ctx->pc = 0x198bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 7));
label_198bf4:
    // 0x198bf4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x198bf4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_198bf8:
    // 0x198bf8: 0xac560014  sw          $s6, 0x14($v0)
    ctx->pc = 0x198bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 22));
label_198bfc:
    // 0x198bfc: 0xac500020  sw          $s0, 0x20($v0)
    ctx->pc = 0x198bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 16));
label_198c00:
    // 0x198c00: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x198c00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
label_198c04:
    // 0x198c04: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x198c04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
label_198c08:
    // 0x198c08: 0xa7a00098  sh          $zero, 0x98($sp)
    ctx->pc = 0x198c08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 0));
label_198c0c:
    // 0x198c0c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x198c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_198c10:
    // 0x198c10: 0xc50c001c  lwc1        $f12, 0x1C($t0)
    ctx->pc = 0x198c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_198c14:
    // 0x198c14: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x198c14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
label_198c18:
    // 0x198c18: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x198c18u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
label_198c1c:
    // 0x198c1c: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x198c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_198c20:
    // 0x198c20: 0xc047a34  jal         func_11E8D0
label_198c24:
    if (ctx->pc == 0x198C24u) {
        ctx->pc = 0x198C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C20u;
        // 0x198c24: 0xac40001c  sw          $zero, 0x1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198C28u;
        goto label_198c28;
    }
    ctx->pc = 0x198C20u;
    SET_GPR_U32(ctx, 31, 0x198C28u);
    ctx->pc = 0x198C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198C20u;
    // 0x198c24: 0xac40001c  sw          $zero, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E8D0u, 0x198C20u, 0x198C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198C28u;
label_198c28:
    // 0x198c28: 0x87a20098  lh          $v0, 0x98($sp)
    ctx->pc = 0x198c28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
label_198c2c:
    // 0x198c2c: 0x1840004c  blez        $v0, . + 4 + (0x4C << 2)
label_198c30:
    if (ctx->pc == 0x198C30u) {
        ctx->pc = 0x198C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C2Cu;
        // 0x198c30: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198C34u;
        goto label_198c34;
    }
    ctx->pc = 0x198C2Cu;
    {
        const bool branch_taken_0x198c2c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x198C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C2Cu;
        // 0x198c30: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198c2c) {
            ctx->pc = 0x198D60u;
            goto label_198d60;
        }
    }
    ctx->pc = 0x198C34u;
label_198c34:
    // 0x198c34: 0x0  nop
    ctx->pc = 0x198c34u;
    // NOP
label_198c38:
    // 0x198c38: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x198c38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_198c3c:
    // 0x198c3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x198c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_198c40:
    // 0x198c40: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x198c40u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_198c44:
    // 0x198c44: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x198c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_198c48:
    // 0x198c48: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x198c48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_198c4c:
    // 0x198c4c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x198c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_198c50:
    // 0x198c50: 0x40f809  jalr        $v0
label_198c54:
    if (ctx->pc == 0x198C54u) {
        ctx->pc = 0x198C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C50u;
        // 0x198c54: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198C58u;
        goto label_198c58;
    }
    ctx->pc = 0x198C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x198C58u);
        ctx->pc = 0x198C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C50u;
        // 0x198c54: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198C50u, 0x198C58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x198C58u;
label_198c58:
    // 0x198c58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x198c58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_198c5c:
    // 0x198c5c: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x198c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_198c60:
    // 0x198c60: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_198c64:
    if (ctx->pc == 0x198C64u) {
        ctx->pc = 0x198C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C60u;
        // 0x198c64: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198C68u;
        goto label_198c68;
    }
    ctx->pc = 0x198C60u;
    {
        const bool branch_taken_0x198c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x198C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C60u;
        // 0x198c64: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198c60) {
            ctx->pc = 0x198C84u;
            goto label_198c84;
        }
    }
    ctx->pc = 0x198C68u;
label_198c68:
    // 0x198c68: 0x8e030098  lw          $v1, 0x98($s0)
    ctx->pc = 0x198c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
label_198c6c:
    // 0x198c6c: 0x8c42ed58  lw          $v0, -0x12A8($v0)
    ctx->pc = 0x198c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962520)));
label_198c70:
    // 0x198c70: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_198c74:
    if (ctx->pc == 0x198C74u) {
        ctx->pc = 0x198C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C70u;
        // 0x198c74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198C78u;
        goto label_198c78;
    }
    ctx->pc = 0x198C70u;
    {
        const bool branch_taken_0x198c70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x198C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C70u;
        // 0x198c74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198c70) {
            ctx->pc = 0x198C88u;
            goto label_198c88;
        }
    }
    ctx->pc = 0x198C78u;
label_198c78:
    // 0x198c78: 0xae020098  sw          $v0, 0x98($s0)
    ctx->pc = 0x198c78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2));
label_198c7c:
    // 0x198c7c: 0xc081522  jal         func_205488
label_198c80:
    if (ctx->pc == 0x198C80u) {
        ctx->pc = 0x198C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C7Cu;
        // 0x198c80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198C84u;
        goto label_198c84;
    }
    ctx->pc = 0x198C7Cu;
    SET_GPR_U32(ctx, 31, 0x198C84u);
    ctx->pc = 0x198C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198C7Cu;
    // 0x198c80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205488u, 0x198C7Cu, 0x198C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198C84u;
label_198c84:
    // 0x198c84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x198c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_198c88:
    // 0x198c88: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x198c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_198c8c:
    // 0x198c8c: 0xc090d5c  jal         func_243570
label_198c90:
    if (ctx->pc == 0x198C90u) {
        ctx->pc = 0x198C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C8Cu;
        // 0x198c90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198C94u;
        goto label_198c94;
    }
    ctx->pc = 0x198C8Cu;
    SET_GPR_U32(ctx, 31, 0x198C94u);
    ctx->pc = 0x198C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198C8Cu;
    // 0x198c90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243570u, 0x198C8Cu, 0x198C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198C94u;
label_198c94:
    // 0x198c94: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_198c98:
    if (ctx->pc == 0x198C98u) {
        ctx->pc = 0x198C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C94u;
        // 0x198c98: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198C9Cu;
        goto label_198c9c;
    }
    ctx->pc = 0x198C94u;
    {
        const bool branch_taken_0x198c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x198c94) {
            ctx->pc = 0x198C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198C94u;
            // 0x198c98: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x198CACu;
            goto label_198cac;
        }
    }
    ctx->pc = 0x198C9Cu;
label_198c9c:
    // 0x198c9c: 0xc06f9e8  jal         func_1BE7A0
label_198ca0:
    if (ctx->pc == 0x198CA0u) {
        ctx->pc = 0x198CA4u;
        goto label_198ca4;
    }
    ctx->pc = 0x198C9Cu;
    SET_GPR_U32(ctx, 31, 0x198CA4u);
    ctx->pc = 0x1BE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE7A0u, 0x198C9Cu, 0x198CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198CA4u;
label_198ca4:
    // 0x198ca4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_198ca8:
    if (ctx->pc == 0x198CA8u) {
        ctx->pc = 0x198CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198CA4u;
        // 0x198ca8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198CACu;
        goto label_198cac;
    }
    ctx->pc = 0x198CA4u;
    {
        const bool branch_taken_0x198ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x198ca4) {
            ctx->pc = 0x198CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198CA4u;
            // 0x198ca8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x198CACu;
            goto label_198cac;
        }
    }
    ctx->pc = 0x198CACu;
label_198cac:
    // 0x198cac: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
label_198cb0:
    if (ctx->pc == 0x198CB0u) {
        ctx->pc = 0x198CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198CACu;
        // 0x198cb0: 0x87a20098  lh          $v0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198CB4u;
        goto label_198cb4;
    }
    ctx->pc = 0x198CACu;
    {
        const bool branch_taken_0x198cac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x198CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198CACu;
        // 0x198cb0: 0x87a20098  lh          $v0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198cac) {
            ctx->pc = 0x198D50u;
            goto label_198d50;
        }
    }
    ctx->pc = 0x198CB4u;
label_198cb4:
    // 0x198cb4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x198cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_198cb8:
    // 0x198cb8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x198cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_198cbc:
    // 0x198cbc: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x198cbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_198cc0:
    // 0x198cc0: 0x78630050  lq          $v1, 0x50($v1)
    ctx->pc = 0x198cc0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 80)));
label_198cc4:
    // 0x198cc4: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x198cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_198cc8:
    // 0x198cc8: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x198cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_198ccc:
    // 0x198ccc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x198cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_198cd0:
    // 0x198cd0: 0x40f809  jalr        $v0
label_198cd4:
    if (ctx->pc == 0x198CD4u) {
        ctx->pc = 0x198CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198CD0u;
        // 0x198cd4: 0x7fa30120  sq          $v1, 0x120($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198CD8u;
        goto label_198cd8;
    }
    ctx->pc = 0x198CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x198CD8u);
        ctx->pc = 0x198CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198CD0u;
        // 0x198cd4: 0x7fa30120  sq          $v1, 0x120($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198CD0u, 0x198CD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x198CD8u;
label_198cd8:
    // 0x198cd8: 0x3c014166  lui         $at, 0x4166
    ctx->pc = 0x198cd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16742 << 16));
label_198cdc:
    // 0x198cdc: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x198cdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
label_198ce0:
    // 0x198ce0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x198ce0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_198ce4:
    // 0x198ce4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x198ce4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_198ce8:
    // 0x198ce8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x198ce8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_198cec:
    // 0x198cec: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x198cecu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_198cf0:
    // 0x198cf0: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x198cf0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198cf4:
    // 0x198cf4: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x198cf4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198cf8:
    // 0x198cf8: 0x701024a9  por         $a0, $zero, $s0
    ctx->pc = 0x198cf8u;
    SET_GPR_VEC(ctx, 4, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
label_198cfc:
    // 0x198cfc: 0xdba20120  lqc2        $vf2, 0x120($sp)
    ctx->pc = 0x198cfcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_198d00:
    // 0x198d00: 0x4be110a8  vadd.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x198d00u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_198d04:
    // 0x198d04: 0xc06562c  jal         func_1958B0
label_198d08:
    if (ctx->pc == 0x198D08u) {
        ctx->pc = 0x198D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D04u;
        // 0x198d08: 0x48251000  qmfc2.ni    $a1, $vf2 (Delay Slot)
        SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198D0Cu;
        goto label_198d0c;
    }
    ctx->pc = 0x198D04u;
    SET_GPR_U32(ctx, 31, 0x198D0Cu);
    ctx->pc = 0x198D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198D04u;
    // 0x198d08: 0x48251000  qmfc2.ni    $a1, $vf2 (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1958B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1958B0u, 0x198D04u, 0x198D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D0Cu;
label_198d0c:
    // 0x198d0c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_198d10:
    if (ctx->pc == 0x198D10u) {
        ctx->pc = 0x198D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D0Cu;
        // 0x198d10: 0x87a20098  lh          $v0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198D14u;
        goto label_198d14;
    }
    ctx->pc = 0x198D0Cu;
    {
        const bool branch_taken_0x198d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D0Cu;
        // 0x198d10: 0x87a20098  lh          $v0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198d0c) {
            ctx->pc = 0x198D50u;
            goto label_198d50;
        }
    }
    ctx->pc = 0x198D14u;
label_198d14:
    // 0x198d14: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x198d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_198d18:
    // 0x198d18: 0x9442002c  lhu         $v0, 0x2C($v0)
    ctx->pc = 0x198d18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
label_198d1c:
    // 0x198d1c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x198d1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_198d20:
    // 0x198d20: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x198d20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_198d24:
    // 0x198d24: 0xc0782f0  jal         func_1E0BC0
label_198d28:
    if (ctx->pc == 0x198D28u) {
        ctx->pc = 0x198D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D24u;
        // 0x198d28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198D2Cu;
        goto label_198d2c;
    }
    ctx->pc = 0x198D24u;
    SET_GPR_U32(ctx, 31, 0x198D2Cu);
    ctx->pc = 0x198D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198D24u;
    // 0x198d28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0BC0u, 0x198D24u, 0x198D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D2Cu;
label_198d2c:
    // 0x198d2c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x198d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_198d30:
    // 0x198d30: 0x8c43cd58  lw          $v1, -0x32A8($v0)
    ctx->pc = 0x198d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_198d34:
    // 0x198d34: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x198d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_198d38:
    // 0x198d38: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
label_198d3c:
    if (ctx->pc == 0x198D3Cu) {
        ctx->pc = 0x198D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D38u;
        // 0x198d3c: 0x87a20098  lh          $v0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198D40u;
        goto label_198d40;
    }
    ctx->pc = 0x198D38u;
    {
        const bool branch_taken_0x198d38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x198D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D38u;
        // 0x198d3c: 0x87a20098  lh          $v0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198d38) {
            ctx->pc = 0x198D50u;
            goto label_198d50;
        }
    }
    ctx->pc = 0x198D40u;
label_198d40:
    // 0x198d40: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x198d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_198d44:
    // 0x198d44: 0x9442002e  lhu         $v0, 0x2E($v0)
    ctx->pc = 0x198d44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
label_198d48:
    // 0x198d48: 0xa4620072  sh          $v0, 0x72($v1)
    ctx->pc = 0x198d48u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 114), (uint16_t)GPR_U32(ctx, 2));
label_198d4c:
    // 0x198d4c: 0x87a20098  lh          $v0, 0x98($sp)
    ctx->pc = 0x198d4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
label_198d50:
    // 0x198d50: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x198d50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_198d54:
    // 0x198d54: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x198d54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_198d58:
    // 0x198d58: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
label_198d5c:
    if (ctx->pc == 0x198D5Cu) {
        ctx->pc = 0x198D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D58u;
        // 0x198d5c: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198D60u;
        goto label_198d60;
    }
    ctx->pc = 0x198D58u;
    {
        const bool branch_taken_0x198d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D58u;
        // 0x198d5c: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198d58) {
            ctx->pc = 0x198C38u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_198c38;
        }
    }
    ctx->pc = 0x198D60u;
label_198d60:
    // 0x198d60: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x198d60u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198d64:
    // 0x198d64: 0xdae20000  lqc2        $vf2, 0x0($s7)
    ctx->pc = 0x198d64u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 23), 0)));
label_198d68:
    // 0x198d68: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x198d68u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_198d6c:
    // 0x198d6c: 0xfba20020  sqc2        $vf2, 0x20($sp)
    ctx->pc = 0x198d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
label_198d70:
    // 0x198d70: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x198d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_198d74:
    // 0x198d74: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x198d74u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_198d78:
    // 0x198d78: 0x4a830840  vaddx.y     $vf1, $vf1, $vf3x
    ctx->pc = 0x198d78u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198d7c:
    // 0x198d7c: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    ctx->pc = 0x198d7cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
label_198d80:
    // 0x198d80: 0x4bc1106e  vopmsub.xyz $vf1, $vf2, $vf1
    ctx->pc = 0x198d80u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198d84:
    // 0x198d84: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x198d84u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_198d88:
    // 0x198d88: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x198d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_198d8c:
    // 0x198d8c: 0x4bc112fe  vopmula.xyz $ACC, $vf2, $vf1
    ctx->pc = 0x198d8cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
label_198d90:
    // 0x198d90: 0x4bc208ae  vopmsub.xyz $vf2, $vf1, $vf2
    ctx->pc = 0x198d90u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_198d94:
    // 0x198d94: 0x4a2210ac  vsub.w      $vf2, $vf2, $vf2
    ctx->pc = 0x198d94u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_198d98:
    // 0x198d98: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x198d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_198d9c:
    // 0x198d9c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x198d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_198da0:
    // 0x198da0: 0xc06149c  jal         func_185270
label_198da4:
    if (ctx->pc == 0x198DA4u) {
        ctx->pc = 0x198DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198DA0u;
        // 0x198da4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198DA8u;
        goto label_198da8;
    }
    ctx->pc = 0x198DA0u;
    SET_GPR_U32(ctx, 31, 0x198DA8u);
    ctx->pc = 0x198DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198DA0u;
    // 0x198da4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185270u, 0x198DA0u, 0x198DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198DA8u;
label_198da8:
    // 0x198da8: 0x12a00013  beqz        $s5, . + 4 + (0x13 << 2)
label_198dac:
    if (ctx->pc == 0x198DACu) {
        ctx->pc = 0x198DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198DA8u;
        // 0x198dac: 0x3c06002a  lui         $a2, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198DB0u;
        goto label_198db0;
    }
    ctx->pc = 0x198DA8u;
    {
        const bool branch_taken_0x198da8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x198DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198DA8u;
        // 0x198dac: 0x3c06002a  lui         $a2, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198da8) {
            ctx->pc = 0x198DF8u;
            goto label_198df8;
        }
    }
    ctx->pc = 0x198DB0u;
label_198db0:
    // 0x198db0: 0x8ea4000c  lw          $a0, 0xC($s5)
    ctx->pc = 0x198db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_198db4:
    // 0x198db4: 0x7ba20000  lq          $v0, 0x0($sp)
    ctx->pc = 0x198db4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_198db8:
    // 0x198db8: 0xdcc5bdf8  ld          $a1, -0x4208($a2)
    ctx->pc = 0x198db8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 4294950392)));
label_198dbc:
    // 0x198dbc: 0x7c820020  sq          $v0, 0x20($a0)
    ctx->pc = 0x198dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 2));
label_198dc0:
    // 0x198dc0: 0x84830060  lh          $v1, 0x60($a0)
    ctx->pc = 0x198dc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 96)));
label_198dc4:
    // 0x198dc4: 0x64a50001  daddiu      $a1, $a1, 0x1
    ctx->pc = 0x198dc4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)1);
label_198dc8:
    // 0x198dc8: 0x7ba20010  lq          $v0, 0x10($sp)
    ctx->pc = 0x198dc8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_198dcc:
    // 0x198dcc: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x198dccu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_198dd0:
    // 0x198dd0: 0x7c820030  sq          $v0, 0x30($a0)
    ctx->pc = 0x198dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 2));
label_198dd4:
    // 0x198dd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x198dd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_198dd8:
    // 0x198dd8: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x198dd8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_198ddc:
    // 0x198ddc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x198ddcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_198de0:
    // 0x198de0: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x198de0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_198de4:
    // 0x198de4: 0x7c820040  sq          $v0, 0x40($a0)
    ctx->pc = 0x198de4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 64), GPR_VEC(ctx, 2));
label_198de8:
    // 0x198de8: 0x7ba20030  lq          $v0, 0x30($sp)
    ctx->pc = 0x198de8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_198dec:
    // 0x198dec: 0x7c820050  sq          $v0, 0x50($a0)
    ctx->pc = 0x198decu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 80), GPR_VEC(ctx, 2));
label_198df0:
    // 0x198df0: 0xfcc5bdf8  sd          $a1, -0x4208($a2)
    ctx->pc = 0x198df0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 4294950392), GPR_U64(ctx, 5));
label_198df4:
    // 0x198df4: 0xfc830068  sd          $v1, 0x68($a0)
    ctx->pc = 0x198df4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 104), GPR_U64(ctx, 3));
label_198df8:
    // 0x198df8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x198df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_198dfc:
    // 0x198dfc: 0xc6610018  lwc1        $f1, 0x18($s3)
    ctx->pc = 0x198dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_198e00:
    // 0x198e00: 0xc440c658  lwc1        $f0, -0x39A8($v0)
    ctx->pc = 0x198e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_198e04:
    // 0x198e04: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x198e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_198e08:
    // 0x198e08: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x198e08u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_198e0c:
    // 0x198e0c: 0xe6610018  swc1        $f1, 0x18($s3)
    ctx->pc = 0x198e0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
label_198e10:
    // 0x198e10: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x198e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_198e14:
    // 0x198e14: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x198e14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_198e18:
    // 0x198e18: 0x0  nop
    ctx->pc = 0x198e18u;
    // NOP
label_198e1c:
    // 0x198e1c: 0x45010010  bc1t        . + 4 + (0x10 << 2)
label_198e20:
    if (ctx->pc == 0x198E20u) {
        ctx->pc = 0x198E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E1Cu;
        // 0x198e20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198E24u;
        goto label_198e24;
    }
    ctx->pc = 0x198E1Cu;
    {
        const bool branch_taken_0x198e1c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x198E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E1Cu;
        // 0x198e20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198e1c) {
            ctx->pc = 0x198E60u;
            goto label_198e60;
        }
    }
    ctx->pc = 0x198E24u;
label_198e24:
    // 0x198e24: 0xc081c1e  jal         func_207078
label_198e28:
    if (ctx->pc == 0x198E28u) {
        ctx->pc = 0x198E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E24u;
        // 0x198e28: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198E2Cu;
        goto label_198e2c;
    }
    ctx->pc = 0x198E24u;
    SET_GPR_U32(ctx, 31, 0x198E2Cu);
    ctx->pc = 0x198E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198E24u;
    // 0x198e28: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207078u, 0x198E24u, 0x198E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198E2Cu;
label_198e2c:
    // 0x198e2c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_198e30:
    if (ctx->pc == 0x198E30u) {
        ctx->pc = 0x198E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E2Cu;
        // 0x198e30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198E34u;
        goto label_198e34;
    }
    ctx->pc = 0x198E2Cu;
    {
        const bool branch_taken_0x198e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x198e2c) {
            ctx->pc = 0x198E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198E2Cu;
            // 0x198e30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x198E60u;
            goto label_198e60;
        }
    }
    ctx->pc = 0x198E34u;
label_198e34:
    // 0x198e34: 0xc081c1e  jal         func_207078
label_198e38:
    if (ctx->pc == 0x198E38u) {
        ctx->pc = 0x198E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E34u;
        // 0x198e38: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198E3Cu;
        goto label_198e3c;
    }
    ctx->pc = 0x198E34u;
    SET_GPR_U32(ctx, 31, 0x198E3Cu);
    ctx->pc = 0x198E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198E34u;
    // 0x198e38: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207078u, 0x198E34u, 0x198E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198E3Cu;
label_198e3c:
    // 0x198e3c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x198e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_198e40:
    // 0x198e40: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x198e40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_198e44:
    // 0x198e44: 0x8c6300d4  lw          $v1, 0xD4($v1)
    ctx->pc = 0x198e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_198e48:
    // 0x198e48: 0x60f809  jalr        $v1
label_198e4c:
    if (ctx->pc == 0x198E4Cu) {
        ctx->pc = 0x198E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E48u;
        // 0x198e4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198E50u;
        goto label_198e50;
    }
    ctx->pc = 0x198E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x198E50u);
        ctx->pc = 0x198E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E48u;
        // 0x198e4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198E48u, 0x198E50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x198E50u;
label_198e50:
    // 0x198e50: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x198e50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_198e54:
    // 0x198e54: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
label_198e58:
    if (ctx->pc == 0x198E58u) {
        ctx->pc = 0x198E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E54u;
        // 0x198e58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198E5Cu;
        goto label_198e5c;
    }
    ctx->pc = 0x198E54u;
    {
        const bool branch_taken_0x198e54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x198E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E54u;
        // 0x198e58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198e54) {
            ctx->pc = 0x198E60u;
            goto label_198e60;
        }
    }
    ctx->pc = 0x198E5Cu;
label_198e5c:
    // 0x198e5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x198e5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_198e60:
    // 0x198e60: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x198e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_198e64:
    // 0x198e64: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x198e64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_198e68:
    // 0x198e68: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x198e68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_198e6c:
    // 0x198e6c: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x198e6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_198e70:
    // 0x198e70: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x198e70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_198e74:
    // 0x198e74: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x198e74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_198e78:
    // 0x198e78: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x198e78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_198e7c:
    // 0x198e7c: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x198e7cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_198e80:
    // 0x198e80: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x198e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
label_198e84:
    // 0x198e84: 0xc7b401d0  lwc1        $f20, 0x1D0($sp)
    ctx->pc = 0x198e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_198e88:
    // 0x198e88: 0x3e00008  jr          $ra
label_198e8c:
    if (ctx->pc == 0x198E8Cu) {
        ctx->pc = 0x198E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E88u;
        // 0x198e8c: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198E90u;
        goto label_fallthrough_0x198e88;
    }
    ctx->pc = 0x198E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E88u;
        // 0x198e8c: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x198e88:
    ctx->pc = 0x198E90u;
}
