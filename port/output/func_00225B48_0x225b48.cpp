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

// Function: func_00225B48
// Address: 0x225b48 - 0x226078
void func_00225B48_0x225b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00225B48_0x225b48");
#endif

    switch (ctx->pc) {
        case 0x225b48u: goto label_225b48;
        case 0x225b4cu: goto label_225b4c;
        case 0x225b50u: goto label_225b50;
        case 0x225b54u: goto label_225b54;
        case 0x225b58u: goto label_225b58;
        case 0x225b5cu: goto label_225b5c;
        case 0x225b60u: goto label_225b60;
        case 0x225b64u: goto label_225b64;
        case 0x225b68u: goto label_225b68;
        case 0x225b6cu: goto label_225b6c;
        case 0x225b70u: goto label_225b70;
        case 0x225b74u: goto label_225b74;
        case 0x225b78u: goto label_225b78;
        case 0x225b7cu: goto label_225b7c;
        case 0x225b80u: goto label_225b80;
        case 0x225b84u: goto label_225b84;
        case 0x225b88u: goto label_225b88;
        case 0x225b8cu: goto label_225b8c;
        case 0x225b90u: goto label_225b90;
        case 0x225b94u: goto label_225b94;
        case 0x225b98u: goto label_225b98;
        case 0x225b9cu: goto label_225b9c;
        case 0x225ba0u: goto label_225ba0;
        case 0x225ba4u: goto label_225ba4;
        case 0x225ba8u: goto label_225ba8;
        case 0x225bacu: goto label_225bac;
        case 0x225bb0u: goto label_225bb0;
        case 0x225bb4u: goto label_225bb4;
        case 0x225bb8u: goto label_225bb8;
        case 0x225bbcu: goto label_225bbc;
        case 0x225bc0u: goto label_225bc0;
        case 0x225bc4u: goto label_225bc4;
        case 0x225bc8u: goto label_225bc8;
        case 0x225bccu: goto label_225bcc;
        case 0x225bd0u: goto label_225bd0;
        case 0x225bd4u: goto label_225bd4;
        case 0x225bd8u: goto label_225bd8;
        case 0x225bdcu: goto label_225bdc;
        case 0x225be0u: goto label_225be0;
        case 0x225be4u: goto label_225be4;
        case 0x225be8u: goto label_225be8;
        case 0x225becu: goto label_225bec;
        case 0x225bf0u: goto label_225bf0;
        case 0x225bf4u: goto label_225bf4;
        case 0x225bf8u: goto label_225bf8;
        case 0x225bfcu: goto label_225bfc;
        case 0x225c00u: goto label_225c00;
        case 0x225c04u: goto label_225c04;
        case 0x225c08u: goto label_225c08;
        case 0x225c0cu: goto label_225c0c;
        case 0x225c10u: goto label_225c10;
        case 0x225c14u: goto label_225c14;
        case 0x225c18u: goto label_225c18;
        case 0x225c1cu: goto label_225c1c;
        case 0x225c20u: goto label_225c20;
        case 0x225c24u: goto label_225c24;
        case 0x225c28u: goto label_225c28;
        case 0x225c2cu: goto label_225c2c;
        case 0x225c30u: goto label_225c30;
        case 0x225c34u: goto label_225c34;
        case 0x225c38u: goto label_225c38;
        case 0x225c3cu: goto label_225c3c;
        case 0x225c40u: goto label_225c40;
        case 0x225c44u: goto label_225c44;
        case 0x225c48u: goto label_225c48;
        case 0x225c4cu: goto label_225c4c;
        case 0x225c50u: goto label_225c50;
        case 0x225c54u: goto label_225c54;
        case 0x225c58u: goto label_225c58;
        case 0x225c5cu: goto label_225c5c;
        case 0x225c60u: goto label_225c60;
        case 0x225c64u: goto label_225c64;
        case 0x225c68u: goto label_225c68;
        case 0x225c6cu: goto label_225c6c;
        case 0x225c70u: goto label_225c70;
        case 0x225c74u: goto label_225c74;
        case 0x225c78u: goto label_225c78;
        case 0x225c7cu: goto label_225c7c;
        case 0x225c80u: goto label_225c80;
        case 0x225c84u: goto label_225c84;
        case 0x225c88u: goto label_225c88;
        case 0x225c8cu: goto label_225c8c;
        case 0x225c90u: goto label_225c90;
        case 0x225c94u: goto label_225c94;
        case 0x225c98u: goto label_225c98;
        case 0x225c9cu: goto label_225c9c;
        case 0x225ca0u: goto label_225ca0;
        case 0x225ca4u: goto label_225ca4;
        case 0x225ca8u: goto label_225ca8;
        case 0x225cacu: goto label_225cac;
        case 0x225cb0u: goto label_225cb0;
        case 0x225cb4u: goto label_225cb4;
        case 0x225cb8u: goto label_225cb8;
        case 0x225cbcu: goto label_225cbc;
        case 0x225cc0u: goto label_225cc0;
        case 0x225cc4u: goto label_225cc4;
        case 0x225cc8u: goto label_225cc8;
        case 0x225cccu: goto label_225ccc;
        case 0x225cd0u: goto label_225cd0;
        case 0x225cd4u: goto label_225cd4;
        case 0x225cd8u: goto label_225cd8;
        case 0x225cdcu: goto label_225cdc;
        case 0x225ce0u: goto label_225ce0;
        case 0x225ce4u: goto label_225ce4;
        case 0x225ce8u: goto label_225ce8;
        case 0x225cecu: goto label_225cec;
        case 0x225cf0u: goto label_225cf0;
        case 0x225cf4u: goto label_225cf4;
        case 0x225cf8u: goto label_225cf8;
        case 0x225cfcu: goto label_225cfc;
        case 0x225d00u: goto label_225d00;
        case 0x225d04u: goto label_225d04;
        case 0x225d08u: goto label_225d08;
        case 0x225d0cu: goto label_225d0c;
        case 0x225d10u: goto label_225d10;
        case 0x225d14u: goto label_225d14;
        case 0x225d18u: goto label_225d18;
        case 0x225d1cu: goto label_225d1c;
        case 0x225d20u: goto label_225d20;
        case 0x225d24u: goto label_225d24;
        case 0x225d28u: goto label_225d28;
        case 0x225d2cu: goto label_225d2c;
        case 0x225d30u: goto label_225d30;
        case 0x225d34u: goto label_225d34;
        case 0x225d38u: goto label_225d38;
        case 0x225d3cu: goto label_225d3c;
        case 0x225d40u: goto label_225d40;
        case 0x225d44u: goto label_225d44;
        case 0x225d48u: goto label_225d48;
        case 0x225d4cu: goto label_225d4c;
        case 0x225d50u: goto label_225d50;
        case 0x225d54u: goto label_225d54;
        case 0x225d58u: goto label_225d58;
        case 0x225d5cu: goto label_225d5c;
        case 0x225d60u: goto label_225d60;
        case 0x225d64u: goto label_225d64;
        case 0x225d68u: goto label_225d68;
        case 0x225d6cu: goto label_225d6c;
        case 0x225d70u: goto label_225d70;
        case 0x225d74u: goto label_225d74;
        case 0x225d78u: goto label_225d78;
        case 0x225d7cu: goto label_225d7c;
        case 0x225d80u: goto label_225d80;
        case 0x225d84u: goto label_225d84;
        case 0x225d88u: goto label_225d88;
        case 0x225d8cu: goto label_225d8c;
        case 0x225d90u: goto label_225d90;
        case 0x225d94u: goto label_225d94;
        case 0x225d98u: goto label_225d98;
        case 0x225d9cu: goto label_225d9c;
        case 0x225da0u: goto label_225da0;
        case 0x225da4u: goto label_225da4;
        case 0x225da8u: goto label_225da8;
        case 0x225dacu: goto label_225dac;
        case 0x225db0u: goto label_225db0;
        case 0x225db4u: goto label_225db4;
        case 0x225db8u: goto label_225db8;
        case 0x225dbcu: goto label_225dbc;
        case 0x225dc0u: goto label_225dc0;
        case 0x225dc4u: goto label_225dc4;
        case 0x225dc8u: goto label_225dc8;
        case 0x225dccu: goto label_225dcc;
        case 0x225dd0u: goto label_225dd0;
        case 0x225dd4u: goto label_225dd4;
        case 0x225dd8u: goto label_225dd8;
        case 0x225ddcu: goto label_225ddc;
        case 0x225de0u: goto label_225de0;
        case 0x225de4u: goto label_225de4;
        case 0x225de8u: goto label_225de8;
        case 0x225decu: goto label_225dec;
        case 0x225df0u: goto label_225df0;
        case 0x225df4u: goto label_225df4;
        case 0x225df8u: goto label_225df8;
        case 0x225dfcu: goto label_225dfc;
        case 0x225e00u: goto label_225e00;
        case 0x225e04u: goto label_225e04;
        case 0x225e08u: goto label_225e08;
        case 0x225e0cu: goto label_225e0c;
        case 0x225e10u: goto label_225e10;
        case 0x225e14u: goto label_225e14;
        case 0x225e18u: goto label_225e18;
        case 0x225e1cu: goto label_225e1c;
        case 0x225e20u: goto label_225e20;
        case 0x225e24u: goto label_225e24;
        case 0x225e28u: goto label_225e28;
        case 0x225e2cu: goto label_225e2c;
        case 0x225e30u: goto label_225e30;
        case 0x225e34u: goto label_225e34;
        case 0x225e38u: goto label_225e38;
        case 0x225e3cu: goto label_225e3c;
        case 0x225e40u: goto label_225e40;
        case 0x225e44u: goto label_225e44;
        case 0x225e48u: goto label_225e48;
        case 0x225e4cu: goto label_225e4c;
        case 0x225e50u: goto label_225e50;
        case 0x225e54u: goto label_225e54;
        case 0x225e58u: goto label_225e58;
        case 0x225e5cu: goto label_225e5c;
        case 0x225e60u: goto label_225e60;
        case 0x225e64u: goto label_225e64;
        case 0x225e68u: goto label_225e68;
        case 0x225e6cu: goto label_225e6c;
        case 0x225e70u: goto label_225e70;
        case 0x225e74u: goto label_225e74;
        case 0x225e78u: goto label_225e78;
        case 0x225e7cu: goto label_225e7c;
        case 0x225e80u: goto label_225e80;
        case 0x225e84u: goto label_225e84;
        case 0x225e88u: goto label_225e88;
        case 0x225e8cu: goto label_225e8c;
        case 0x225e90u: goto label_225e90;
        case 0x225e94u: goto label_225e94;
        case 0x225e98u: goto label_225e98;
        case 0x225e9cu: goto label_225e9c;
        case 0x225ea0u: goto label_225ea0;
        case 0x225ea4u: goto label_225ea4;
        case 0x225ea8u: goto label_225ea8;
        case 0x225eacu: goto label_225eac;
        case 0x225eb0u: goto label_225eb0;
        case 0x225eb4u: goto label_225eb4;
        case 0x225eb8u: goto label_225eb8;
        case 0x225ebcu: goto label_225ebc;
        case 0x225ec0u: goto label_225ec0;
        case 0x225ec4u: goto label_225ec4;
        case 0x225ec8u: goto label_225ec8;
        case 0x225eccu: goto label_225ecc;
        case 0x225ed0u: goto label_225ed0;
        case 0x225ed4u: goto label_225ed4;
        case 0x225ed8u: goto label_225ed8;
        case 0x225edcu: goto label_225edc;
        case 0x225ee0u: goto label_225ee0;
        case 0x225ee4u: goto label_225ee4;
        case 0x225ee8u: goto label_225ee8;
        case 0x225eecu: goto label_225eec;
        case 0x225ef0u: goto label_225ef0;
        case 0x225ef4u: goto label_225ef4;
        case 0x225ef8u: goto label_225ef8;
        case 0x225efcu: goto label_225efc;
        case 0x225f00u: goto label_225f00;
        case 0x225f04u: goto label_225f04;
        case 0x225f08u: goto label_225f08;
        case 0x225f0cu: goto label_225f0c;
        case 0x225f10u: goto label_225f10;
        case 0x225f14u: goto label_225f14;
        case 0x225f18u: goto label_225f18;
        case 0x225f1cu: goto label_225f1c;
        case 0x225f20u: goto label_225f20;
        case 0x225f24u: goto label_225f24;
        case 0x225f28u: goto label_225f28;
        case 0x225f2cu: goto label_225f2c;
        case 0x225f30u: goto label_225f30;
        case 0x225f34u: goto label_225f34;
        case 0x225f38u: goto label_225f38;
        case 0x225f3cu: goto label_225f3c;
        case 0x225f40u: goto label_225f40;
        case 0x225f44u: goto label_225f44;
        case 0x225f48u: goto label_225f48;
        case 0x225f4cu: goto label_225f4c;
        case 0x225f50u: goto label_225f50;
        case 0x225f54u: goto label_225f54;
        case 0x225f58u: goto label_225f58;
        case 0x225f5cu: goto label_225f5c;
        case 0x225f60u: goto label_225f60;
        case 0x225f64u: goto label_225f64;
        case 0x225f68u: goto label_225f68;
        case 0x225f6cu: goto label_225f6c;
        case 0x225f70u: goto label_225f70;
        case 0x225f74u: goto label_225f74;
        case 0x225f78u: goto label_225f78;
        case 0x225f7cu: goto label_225f7c;
        case 0x225f80u: goto label_225f80;
        case 0x225f84u: goto label_225f84;
        case 0x225f88u: goto label_225f88;
        case 0x225f8cu: goto label_225f8c;
        case 0x225f90u: goto label_225f90;
        case 0x225f94u: goto label_225f94;
        case 0x225f98u: goto label_225f98;
        case 0x225f9cu: goto label_225f9c;
        case 0x225fa0u: goto label_225fa0;
        case 0x225fa4u: goto label_225fa4;
        case 0x225fa8u: goto label_225fa8;
        case 0x225facu: goto label_225fac;
        case 0x225fb0u: goto label_225fb0;
        case 0x225fb4u: goto label_225fb4;
        case 0x225fb8u: goto label_225fb8;
        case 0x225fbcu: goto label_225fbc;
        case 0x225fc0u: goto label_225fc0;
        case 0x225fc4u: goto label_225fc4;
        case 0x225fc8u: goto label_225fc8;
        case 0x225fccu: goto label_225fcc;
        case 0x225fd0u: goto label_225fd0;
        case 0x225fd4u: goto label_225fd4;
        case 0x225fd8u: goto label_225fd8;
        case 0x225fdcu: goto label_225fdc;
        case 0x225fe0u: goto label_225fe0;
        case 0x225fe4u: goto label_225fe4;
        case 0x225fe8u: goto label_225fe8;
        case 0x225fecu: goto label_225fec;
        case 0x225ff0u: goto label_225ff0;
        case 0x225ff4u: goto label_225ff4;
        case 0x225ff8u: goto label_225ff8;
        case 0x225ffcu: goto label_225ffc;
        case 0x226000u: goto label_226000;
        case 0x226004u: goto label_226004;
        case 0x226008u: goto label_226008;
        case 0x22600cu: goto label_22600c;
        case 0x226010u: goto label_226010;
        case 0x226014u: goto label_226014;
        case 0x226018u: goto label_226018;
        case 0x22601cu: goto label_22601c;
        case 0x226020u: goto label_226020;
        case 0x226024u: goto label_226024;
        case 0x226028u: goto label_226028;
        case 0x22602cu: goto label_22602c;
        case 0x226030u: goto label_226030;
        case 0x226034u: goto label_226034;
        case 0x226038u: goto label_226038;
        case 0x22603cu: goto label_22603c;
        case 0x226040u: goto label_226040;
        case 0x226044u: goto label_226044;
        case 0x226048u: goto label_226048;
        case 0x22604cu: goto label_22604c;
        case 0x226050u: goto label_226050;
        case 0x226054u: goto label_226054;
        case 0x226058u: goto label_226058;
        case 0x22605cu: goto label_22605c;
        case 0x226060u: goto label_226060;
        case 0x226064u: goto label_226064;
        case 0x226068u: goto label_226068;
        case 0x22606cu: goto label_22606c;
        case 0x226070u: goto label_226070;
        case 0x226074u: goto label_226074;
        default: break;
    }

    ctx->pc = 0x225b48u;

label_225b48:
    // 0x225b48: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x225b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_225b4c:
    // 0x225b4c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x225b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_225b50:
    // 0x225b50: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x225b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_225b54:
    // 0x225b54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x225b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_225b58:
    // 0x225b58: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x225b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_225b5c:
    // 0x225b5c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x225b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_225b60:
    // 0x225b60: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x225b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_225b64:
    // 0x225b64: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x225b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_225b68:
    // 0x225b68: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x225b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_225b6c:
    // 0x225b6c: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x225b6cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
label_225b70:
    // 0x225b70: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x225b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_225b74:
    // 0x225b74: 0x50400136  beql        $v0, $zero, . + 4 + (0x136 << 2)
label_225b78:
    if (ctx->pc == 0x225B78u) {
        ctx->pc = 0x225B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225B74u;
        // 0x225b78: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225B7Cu;
        goto label_225b7c;
    }
    ctx->pc = 0x225B74u;
    {
        const bool branch_taken_0x225b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x225b74) {
            ctx->pc = 0x225B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225B74u;
            // 0x225b78: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226050u;
            goto label_226050;
        }
    }
    ctx->pc = 0x225B7Cu;
label_225b7c:
    // 0x225b7c: 0xc06f9e8  jal         func_1BE7A0
label_225b80:
    if (ctx->pc == 0x225B80u) {
        ctx->pc = 0x225B84u;
        goto label_225b84;
    }
    ctx->pc = 0x225B7Cu;
    SET_GPR_U32(ctx, 31, 0x225B84u);
    ctx->pc = 0x1BE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE7A0u, 0x225B7Cu, 0x225B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225B84u;
label_225b84:
    // 0x225b84: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_225b88:
    if (ctx->pc == 0x225B88u) {
        ctx->pc = 0x225B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225B84u;
        // 0x225b88: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225B8Cu;
        goto label_225b8c;
    }
    ctx->pc = 0x225B84u;
    {
        const bool branch_taken_0x225b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x225B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225B84u;
        // 0x225b88: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225b84) {
            ctx->pc = 0x225BA8u;
            goto label_225ba8;
        }
    }
    ctx->pc = 0x225B8Cu;
label_225b8c:
    // 0x225b8c: 0xc6010068  lwc1        $f1, 0x68($s0)
    ctx->pc = 0x225b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_225b90:
    // 0x225b90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x225b90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_225b94:
    // 0x225b94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x225b94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_225b98:
    // 0x225b98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x225b98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_225b9c:
    // 0x225b9c: 0x0  nop
    ctx->pc = 0x225b9cu;
    // NOP
label_225ba0:
    // 0x225ba0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_225ba4:
    if (ctx->pc == 0x225BA4u) {
        ctx->pc = 0x225BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225BA0u;
        // 0x225ba4: 0x3c04002a  lui         $a0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225BA8u;
        goto label_225ba8;
    }
    ctx->pc = 0x225BA0u;
    {
        const bool branch_taken_0x225ba0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x225BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225BA0u;
        // 0x225ba4: 0x3c04002a  lui         $a0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225ba0) {
            ctx->pc = 0x225BBCu;
            goto label_225bbc;
        }
    }
    ctx->pc = 0x225BA8u;
label_225ba8:
    // 0x225ba8: 0xc6000060  lwc1        $f0, 0x60($s0)
    ctx->pc = 0x225ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_225bac:
    // 0x225bac: 0xc441c658  lwc1        $f1, -0x39A8($v0)
    ctx->pc = 0x225bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_225bb0:
    // 0x225bb0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x225bb0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_225bb4:
    // 0x225bb4: 0xe6000060  swc1        $f0, 0x60($s0)
    ctx->pc = 0x225bb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
label_225bb8:
    // 0x225bb8: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x225bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_225bbc:
    // 0x225bbc: 0xc6000058  lwc1        $f0, 0x58($s0)
    ctx->pc = 0x225bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_225bc0:
    // 0x225bc0: 0xc481c658  lwc1        $f1, -0x39A8($a0)
    ctx->pc = 0x225bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_225bc4:
    // 0x225bc4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x225bc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_225bc8:
    // 0x225bc8: 0xe6000058  swc1        $f0, 0x58($s0)
    ctx->pc = 0x225bc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
label_225bcc:
    // 0x225bcc: 0xc6010060  lwc1        $f1, 0x60($s0)
    ctx->pc = 0x225bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_225bd0:
    // 0x225bd0: 0xc600005c  lwc1        $f0, 0x5C($s0)
    ctx->pc = 0x225bd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_225bd4:
    // 0x225bd4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x225bd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_225bd8:
    // 0x225bd8: 0x0  nop
    ctx->pc = 0x225bd8u;
    // NOP
label_225bdc:
    // 0x225bdc: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
label_225be0:
    if (ctx->pc == 0x225BE0u) {
        ctx->pc = 0x225BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225BDCu;
        // 0x225be0: 0xc6020054  lwc1        $f2, 0x54($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x225BE4u;
        goto label_225be4;
    }
    ctx->pc = 0x225BDCu;
    {
        const bool branch_taken_0x225bdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x225bdc) {
            ctx->pc = 0x225BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225BDCu;
            // 0x225be0: 0xc6020054  lwc1        $f2, 0x54($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x225BF8u;
            goto label_225bf8;
        }
    }
    ctx->pc = 0x225BE4u;
label_225be4:
    // 0x225be4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x225be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_225be8:
    // 0x225be8: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x225be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_225bec:
    // 0x225bec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x225becu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_225bf0:
    // 0x225bf0: 0xc6020054  lwc1        $f2, 0x54($s0)
    ctx->pc = 0x225bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_225bf4:
    // 0x225bf4: 0x0  nop
    ctx->pc = 0x225bf4u;
    // NOP
label_225bf8:
    // 0x225bf8: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x225bf8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
label_225bfc:
    // 0x225bfc: 0xc6000058  lwc1        $f0, 0x58($s0)
    ctx->pc = 0x225bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_225c00:
    // 0x225c00: 0xc6a1c64c  lwc1        $f1, -0x39B4($s5)
    ctx->pc = 0x225c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4294952524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_225c04:
    // 0x225c04: 0x46001141  sub.s       $f5, $f2, $f0
    ctx->pc = 0x225c04u;
    ctx->f[5] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_225c08:
    // 0x225c08: 0x46050834  c.lt.s      $f1, $f5
    ctx->pc = 0x225c08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_225c0c:
    // 0x225c0c: 0x0  nop
    ctx->pc = 0x225c0cu;
    // NOP
label_225c10:
    // 0x225c10: 0x45020033  bc1fl       . + 4 + (0x33 << 2)
label_225c14:
    if (ctx->pc == 0x225C14u) {
        ctx->pc = 0x225C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225C10u;
        // 0x225c14: 0x8e020078  lw          $v0, 0x78($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225C18u;
        goto label_225c18;
    }
    ctx->pc = 0x225C10u;
    {
        const bool branch_taken_0x225c10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x225c10) {
            ctx->pc = 0x225C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225C10u;
            // 0x225c14: 0x8e020078  lw          $v0, 0x78($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225CE0u;
            goto label_225ce0;
        }
    }
    ctx->pc = 0x225C18u;
label_225c18:
    // 0x225c18: 0xda050010  lqc2        $vf5, 0x10($s0)
    ctx->pc = 0x225c18u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
label_225c1c:
    // 0x225c1c: 0xda030030  lqc2        $vf3, 0x30($s0)
    ctx->pc = 0x225c1cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
label_225c20:
    // 0x225c20: 0x4be5186c  vsub.xyzw   $vf1, $vf3, $vf5
    ctx->pc = 0x225c20u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_225c24:
    // 0x225c24: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x225c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_225c28:
    // 0x225c28: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x225c28u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_225c2c:
    // 0x225c2c: 0x700317c9  prot3w      $v0, $v1
    ctx->pc = 0x225c2cu;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 3)));
label_225c30:
    // 0x225c30: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x225c30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_225c34:
    // 0x225c34: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x225c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_225c38:
    // 0x225c38: 0x48a22000  qmtc2.ni    $v0, $vf4
    ctx->pc = 0x225c38u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_225c3c:
    // 0x225c3c: 0x4a840040  vaddx.y     $vf1, $vf0, $vf4x
    ctx->pc = 0x225c3cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_225c40:
    // 0x225c40: 0xda020040  lqc2        $vf2, 0x40($s0)
    ctx->pc = 0x225c40u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 64)));
label_225c44:
    // 0x225c44: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x225c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_225c48:
    // 0x225c48: 0x4be218ac  vsub.xyzw   $vf2, $vf3, $vf2
    ctx->pc = 0x225c48u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_225c4c:
    // 0x225c4c: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x225c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_225c50:
    // 0x225c50: 0x4a840080  vaddx.y     $vf2, $vf0, $vf4x
    ctx->pc = 0x225c50u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_225c54:
    // 0x225c54: 0x46022803  div.s       $f0, $f5, $f2
    ctx->pc = 0x225c54u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[5], ctx->f[2]);
label_225c58:
    // 0x225c58: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x225c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_225c5c:
    // 0x225c5c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x225c5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_225c60:
    // 0x225c60: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x225c60u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_225c64:
    // 0x225c64: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x225c64u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_225c68:
    // 0x225c68: 0x4be218ec  vsub.xyzw   $vf3, $vf3, $vf2
    ctx->pc = 0x225c68u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_225c6c:
    // 0x225c6c: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x225c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_225c70:
    // 0x225c70: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x225c70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_225c74:
    // 0x225c74: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x225c74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_225c78:
    // 0x225c78: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x225c78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_225c7c:
    // 0x225c7c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x225c7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_225c80:
    // 0x225c80: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x225c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_225c84:
    // 0x225c84: 0x46050843  div.s       $f1, $f1, $f5
    ctx->pc = 0x225c84u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[5]);
label_225c88:
    // 0x225c88: 0xc483c658  lwc1        $f3, -0x39A8($a0)
    ctx->pc = 0x225c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_225c8c:
    // 0x225c8c: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x225c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_225c90:
    // 0x225c90: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x225c90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
label_225c94:
    // 0x225c94: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x225c94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
label_225c98:
    // 0x225c98: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x225c98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_225c9c:
    // 0x225c9c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x225c9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_225ca0:
    // 0x225ca0: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x225ca0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_225ca4:
    // 0x225ca4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x225ca4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_225ca8:
    // 0x225ca8: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x225ca8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_225cac:
    // 0x225cac: 0x4a812940  vaddx.y     $vf5, $vf5, $vf1x
    ctx->pc = 0x225cacu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_225cb0:
    // 0x225cb0: 0x4b050041  vaddy.x     $vf1, $vf0, $vf5y
    ctx->pc = 0x225cb0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_225cb4:
    // 0x225cb4: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x225cb4u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_225cb8:
    // 0x225cb8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x225cb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_225cbc:
    // 0x225cbc: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x225cbcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_225cc0:
    // 0x225cc0: 0x4a8100c0  vaddx.y     $vf3, $vf0, $vf1x
    ctx->pc = 0x225cc0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_225cc4:
    // 0x225cc4: 0x4be11b3c  vmove.xyzw  $vf1, $vf3
    ctx->pc = 0x225cc4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
label_225cc8:
    // 0x225cc8: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x225cc8u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_225ccc:
    // 0x225ccc: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x225cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_225cd0:
    // 0x225cd0: 0xfba10020  sqc2        $vf1, 0x20($sp)
    ctx->pc = 0x225cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
label_225cd4:
    // 0x225cd4: 0xfa010010  sqc2        $vf1, 0x10($s0)
    ctx->pc = 0x225cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_225cd8:
    // 0x225cd8: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x225cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_225cdc:
    // 0x225cdc: 0x0  nop
    ctx->pc = 0x225cdcu;
    // NOP
label_225ce0:
    // 0x225ce0: 0xc480c658  lwc1        $f0, -0x39A8($a0)
    ctx->pc = 0x225ce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_225ce4:
    // 0x225ce4: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x225ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_225ce8:
    // 0x225ce8: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x225ce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
label_225cec:
    // 0x225cec: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x225cecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
label_225cf0:
    // 0x225cf0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x225cf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_225cf4:
    // 0x225cf4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x225cf4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_225cf8:
    // 0x225cf8: 0x3c0140c9  lui         $at, 0x40C9
    ctx->pc = 0x225cf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16585 << 16));
label_225cfc:
    // 0x225cfc: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x225cfcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
label_225d00:
    // 0x225d00: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x225d00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_225d04:
    // 0x225d04: 0xc6010050  lwc1        $f1, 0x50($s0)
    ctx->pc = 0x225d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_225d08:
    // 0x225d08: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x225d08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_225d0c:
    // 0x225d0c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x225d0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_225d10:
    // 0x225d10: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x225d10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_225d14:
    // 0x225d14: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x225d14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_225d18:
    // 0x225d18: 0x0  nop
    ctx->pc = 0x225d18u;
    // NOP
label_225d1c:
    // 0x225d1c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_225d20:
    if (ctx->pc == 0x225D20u) {
        ctx->pc = 0x225D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D1Cu;
        // 0x225d20: 0xe6000050  swc1        $f0, 0x50($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x225D24u;
        goto label_225d24;
    }
    ctx->pc = 0x225D1Cu;
    {
        const bool branch_taken_0x225d1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x225D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D1Cu;
        // 0x225d20: 0xe6000050  swc1        $f0, 0x50($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x225d1c) {
            ctx->pc = 0x225D2Cu;
            goto label_225d2c;
        }
    }
    ctx->pc = 0x225D24u;
label_225d24:
    // 0x225d24: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x225d24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
label_225d28:
    // 0x225d28: 0xe6000050  swc1        $f0, 0x50($s0)
    ctx->pc = 0x225d28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
label_225d2c:
    // 0x225d2c: 0xc060e80  jal         func_183A00
label_225d30:
    if (ctx->pc == 0x225D30u) {
        ctx->pc = 0x225D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D2Cu;
        // 0x225d30: 0xc60c0050  lwc1        $f12, 0x50($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x225D34u;
        goto label_225d34;
    }
    ctx->pc = 0x225D2Cu;
    SET_GPR_U32(ctx, 31, 0x225D34u);
    ctx->pc = 0x225D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225D2Cu;
    // 0x225d30: 0xc60c0050  lwc1        $f12, 0x50($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x183A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183A00u, 0x225D2Cu, 0x225D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225D34u;
label_225d34:
    // 0x225d34: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x225d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_225d38:
    // 0x225d38: 0xda010010  lqc2        $vf1, 0x10($s0)
    ctx->pc = 0x225d38u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
label_225d3c:
    // 0x225d3c: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x225d3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_225d40:
    // 0x225d40: 0xc4420020  lwc1        $f2, 0x20($v0)
    ctx->pc = 0x225d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_225d44:
    // 0x225d44: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x225d44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_225d48:
    // 0x225d48: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x225d48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_225d4c:
    // 0x225d4c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x225d4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_225d50:
    // 0x225d50: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x225d50u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_225d54:
    // 0x225d54: 0x700317c9  prot3w      $v0, $v1
    ctx->pc = 0x225d54u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 3)));
label_225d58:
    // 0x225d58: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x225d58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_225d5c:
    // 0x225d5c: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x225d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
label_225d60:
    // 0x225d60: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x225d60u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_225d64:
    // 0x225d64: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x225d64u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
label_225d68:
    // 0x225d68: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x225d68u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_225d6c:
    // 0x225d6c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x225d6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_225d70:
    // 0x225d70: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x225d70u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_225d74:
    // 0x225d74: 0x4a820040  vaddx.y     $vf1, $vf0, $vf2x
    ctx->pc = 0x225d74u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_225d78:
    // 0x225d78: 0x7a060020  lq          $a2, 0x20($s0)
    ctx->pc = 0x225d78u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 16), 32)));
label_225d7c:
    // 0x225d7c: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x225d7cu;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
label_225d80:
    // 0x225d80: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x225d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
label_225d84:
    // 0x225d84: 0xc08981e  jal         func_226078
label_225d88:
    if (ctx->pc == 0x225D88u) {
        ctx->pc = 0x225D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D84u;
        // 0x225d88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225D8Cu;
        goto label_225d8c;
    }
    ctx->pc = 0x225D84u;
    SET_GPR_U32(ctx, 31, 0x225D8Cu);
    ctx->pc = 0x225D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225D84u;
    // 0x225d88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226078u, 0x225D84u, 0x225D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225D8Cu;
label_225d8c:
    // 0x225d8c: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x225d8cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
label_225d90:
    // 0x225d90: 0x7ba20030  lq          $v0, 0x30($sp)
    ctx->pc = 0x225d90u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_225d94:
    // 0x225d94: 0x8e83cd58  lw          $v1, -0x32A8($s4)
    ctx->pc = 0x225d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294954328)));
label_225d98:
    // 0x225d98: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x225d98u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
label_225d9c:
    // 0x225d9c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x225d9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_225da0:
    // 0x225da0: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x225da0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_225da4:
    // 0x225da4: 0xc6200178  lwc1        $f0, 0x178($s1)
    ctx->pc = 0x225da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_225da8:
    // 0x225da8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x225da8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_225dac:
    // 0x225dac: 0x0  nop
    ctx->pc = 0x225dacu;
    // NOP
label_225db0:
    // 0x225db0: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
label_225db4:
    if (ctx->pc == 0x225DB4u) {
        ctx->pc = 0x225DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DB0u;
        // 0x225db4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225DB8u;
        goto label_225db8;
    }
    ctx->pc = 0x225DB0u;
    {
        const bool branch_taken_0x225db0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x225DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DB0u;
        // 0x225db4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225db0) {
            ctx->pc = 0x225E20u;
            goto label_225e20;
        }
    }
    ctx->pc = 0x225DB8u;
label_225db8:
    // 0x225db8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x225db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_225dbc:
    // 0x225dbc: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x225dbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_225dc0:
    // 0x225dc0: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x225dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_225dc4:
    // 0x225dc4: 0x40f809  jalr        $v0
label_225dc8:
    if (ctx->pc == 0x225DC8u) {
        ctx->pc = 0x225DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DC4u;
        // 0x225dc8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225DCCu;
        goto label_225dcc;
    }
    ctx->pc = 0x225DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x225DCCu);
        ctx->pc = 0x225DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DC4u;
        // 0x225dc8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225DC4u, 0x225DCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x225DCCu;
label_225dcc:
    // 0x225dcc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_225dd0:
    if (ctx->pc == 0x225DD0u) {
        ctx->pc = 0x225DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DCCu;
        // 0x225dd0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225DD4u;
        goto label_225dd4;
    }
    ctx->pc = 0x225DCCu;
    {
        const bool branch_taken_0x225dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x225DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DCCu;
        // 0x225dd0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225dcc) {
            ctx->pc = 0x225E24u;
            goto label_225e24;
        }
    }
    ctx->pc = 0x225DD4u;
label_225dd4:
    // 0x225dd4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x225dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_225dd8:
    // 0x225dd8: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x225dd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_225ddc:
    // 0x225ddc: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x225ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_225de0:
    // 0x225de0: 0x40f809  jalr        $v0
label_225de4:
    if (ctx->pc == 0x225DE4u) {
        ctx->pc = 0x225DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DE0u;
        // 0x225de4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225DE8u;
        goto label_225de8;
    }
    ctx->pc = 0x225DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x225DE8u);
        ctx->pc = 0x225DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DE0u;
        // 0x225de4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225DE0u, 0x225DE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x225DE8u;
label_225de8:
    // 0x225de8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x225de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_225dec:
    // 0x225dec: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x225decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_225df0:
    // 0x225df0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_225df4:
    if (ctx->pc == 0x225DF4u) {
        ctx->pc = 0x225DF8u;
        goto label_225df8;
    }
    ctx->pc = 0x225DF0u;
    {
        const bool branch_taken_0x225df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x225df0) {
            ctx->pc = 0x225E18u;
            goto label_225e18;
        }
    }
    ctx->pc = 0x225DF8u;
label_225df8:
    // 0x225df8: 0xc090d58  jal         func_243560
label_225dfc:
    if (ctx->pc == 0x225DFCu) {
        ctx->pc = 0x225E00u;
        goto label_225e00;
    }
    ctx->pc = 0x225DF8u;
    SET_GPR_U32(ctx, 31, 0x225E00u);
    ctx->pc = 0x243560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243560u, 0x225DF8u, 0x225E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225E00u;
label_225e00:
    // 0x225e00: 0xc4400178  lwc1        $f0, 0x178($v0)
    ctx->pc = 0x225e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_225e04:
    // 0x225e04: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x225e04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_225e08:
    // 0x225e08: 0x0  nop
    ctx->pc = 0x225e08u;
    // NOP
label_225e0c:
    // 0x225e0c: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
label_225e10:
    if (ctx->pc == 0x225E10u) {
        ctx->pc = 0x225E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225E0Cu;
        // 0x225e10: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225E14u;
        goto label_225e14;
    }
    ctx->pc = 0x225E0Cu;
    {
        const bool branch_taken_0x225e0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x225e0c) {
            ctx->pc = 0x225E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225E0Cu;
            // 0x225e10: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225E18u;
            goto label_225e18;
        }
    }
    ctx->pc = 0x225E14u;
label_225e14:
    // 0x225e14: 0x0  nop
    ctx->pc = 0x225e14u;
    // NOP
label_225e18:
    // 0x225e18: 0x52400003  beql        $s2, $zero, . + 4 + (0x3 << 2)
label_225e1c:
    if (ctx->pc == 0x225E1Cu) {
        ctx->pc = 0x225E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225E18u;
        // 0x225e1c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225E20u;
        goto label_225e20;
    }
    ctx->pc = 0x225E18u;
    {
        const bool branch_taken_0x225e18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x225e18) {
            ctx->pc = 0x225E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225E18u;
            // 0x225e1c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225E28u;
            goto label_225e28;
        }
    }
    ctx->pc = 0x225E20u;
label_225e20:
    // 0x225e20: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x225e20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_225e24:
    // 0x225e24: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x225e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_225e28:
    // 0x225e28: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x225e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_225e2c:
    // 0x225e2c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_225e30:
    if (ctx->pc == 0x225E30u) {
        ctx->pc = 0x225E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225E2Cu;
        // 0x225e30: 0xc6a2c64c  lwc1        $f2, -0x39B4($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4294952524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x225E34u;
        goto label_225e34;
    }
    ctx->pc = 0x225E2Cu;
    {
        const bool branch_taken_0x225e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x225E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225E2Cu;
        // 0x225e30: 0xc6a2c64c  lwc1        $f2, -0x39B4($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4294952524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x225e2c) {
            ctx->pc = 0x225E60u;
            goto label_225e60;
        }
    }
    ctx->pc = 0x225E34u;
label_225e34:
    // 0x225e34: 0xc6000054  lwc1        $f0, 0x54($s0)
    ctx->pc = 0x225e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_225e38:
    // 0x225e38: 0xc6010058  lwc1        $f1, 0x58($s0)
    ctx->pc = 0x225e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_225e3c:
    // 0x225e3c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x225e3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_225e40:
    // 0x225e40: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x225e40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_225e44:
    // 0x225e44: 0x0  nop
    ctx->pc = 0x225e44u;
    // NOP
label_225e48:
    // 0x225e48: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_225e4c:
    if (ctx->pc == 0x225E4Cu) {
        ctx->pc = 0x225E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225E48u;
        // 0x225e4c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225E50u;
        goto label_225e50;
    }
    ctx->pc = 0x225E48u;
    {
        const bool branch_taken_0x225e48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x225E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225E48u;
        // 0x225e4c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225e48) {
            ctx->pc = 0x225E60u;
            goto label_225e60;
        }
    }
    ctx->pc = 0x225E50u;
label_225e50:
    // 0x225e50: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x225e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_225e54:
    // 0x225e54: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x225e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_225e58:
    // 0x225e58: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x225e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_225e5c:
    // 0x225e5c: 0x0  nop
    ctx->pc = 0x225e5cu;
    // NOP
label_225e60:
    // 0x225e60: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x225e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_225e64:
    // 0x225e64: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x225e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_225e68:
    // 0x225e68: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
label_225e6c:
    if (ctx->pc == 0x225E6Cu) {
        ctx->pc = 0x225E70u;
        goto label_225e70;
    }
    ctx->pc = 0x225E68u;
    {
        const bool branch_taken_0x225e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x225e68) {
            ctx->pc = 0x225F60u;
            goto label_225f60;
        }
    }
    ctx->pc = 0x225E70u;
label_225e70:
    // 0x225e70: 0xc0909c4  jal         func_242710
label_225e74:
    if (ctx->pc == 0x225E74u) {
        ctx->pc = 0x225E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225E70u;
        // 0x225e74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225E78u;
        goto label_225e78;
    }
    ctx->pc = 0x225E70u;
    SET_GPR_U32(ctx, 31, 0x225E78u);
    ctx->pc = 0x225E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225E70u;
    // 0x225e74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x225E70u, 0x225E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225E78u;
label_225e78:
    // 0x225e78: 0xd8420030  lqc2        $vf2, 0x30($v0)
    ctx->pc = 0x225e78u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_225e7c:
    // 0x225e7c: 0xda010010  lqc2        $vf1, 0x10($s0)
    ctx->pc = 0x225e7cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
label_225e80:
    // 0x225e80: 0x4be1106c  vsub.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x225e80u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_225e84:
    // 0x225e84: 0x5660002d  bnel        $s3, $zero, . + 4 + (0x2D << 2)
label_225e88:
    if (ctx->pc == 0x225E88u) {
        ctx->pc = 0x225E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225E84u;
        // 0x225e88: 0xc6010060  lwc1        $f1, 0x60($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x225E8Cu;
        goto label_225e8c;
    }
    ctx->pc = 0x225E84u;
    {
        const bool branch_taken_0x225e84 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x225e84) {
            ctx->pc = 0x225E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225E84u;
            // 0x225e88: 0xc6010060  lwc1        $f1, 0x60($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x225F3Cu;
            goto label_225f3c;
        }
    }
    ctx->pc = 0x225E8Cu;
label_225e8c:
    // 0x225e8c: 0x4be108aa  vmul.xyzw   $vf2, $vf1, $vf1
    ctx->pc = 0x225e8cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_225e90:
    // 0x225e90: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x225e90u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_225e94:
    // 0x225e94: 0x8e040078  lw          $a0, 0x78($s0)
    ctx->pc = 0x225e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_225e98:
    // 0x225e98: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x225e98u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_225e9c:
    // 0x225e9c: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x225e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_225ea0:
    // 0x225ea0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x225ea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_225ea4:
    // 0x225ea4: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x225ea4u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_225ea8:
    // 0x225ea8: 0xc480002c  lwc1        $f0, 0x2C($a0)
    ctx->pc = 0x225ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_225eac:
    // 0x225eac: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x225eacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_225eb0:
    // 0x225eb0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x225eb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_225eb4:
    // 0x225eb4: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x225eb4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
label_225eb8:
    // 0x225eb8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x225eb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_225ebc:
    // 0x225ebc: 0x0  nop
    ctx->pc = 0x225ebcu;
    // NOP
label_225ec0:
    // 0x225ec0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_225ec4:
    if (ctx->pc == 0x225EC4u) {
        ctx->pc = 0x225EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225EC0u;
        // 0x225ec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225EC8u;
        goto label_225ec8;
    }
    ctx->pc = 0x225EC0u;
    {
        const bool branch_taken_0x225ec0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x225EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225EC0u;
        // 0x225ec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225ec0) {
            ctx->pc = 0x225ED0u;
            goto label_225ed0;
        }
    }
    ctx->pc = 0x225EC8u;
label_225ec8:
    // 0x225ec8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x225ec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_225ecc:
    // 0x225ecc: 0x0  nop
    ctx->pc = 0x225eccu;
    // NOP
label_225ed0:
    // 0x225ed0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_225ed4:
    if (ctx->pc == 0x225ED4u) {
        ctx->pc = 0x225ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225ED0u;
        // 0x225ed4: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225ED8u;
        goto label_225ed8;
    }
    ctx->pc = 0x225ED0u;
    {
        const bool branch_taken_0x225ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x225ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225ED0u;
        // 0x225ed4: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225ed0) {
            ctx->pc = 0x225F38u;
            goto label_225f38;
        }
    }
    ctx->pc = 0x225ED8u;
label_225ed8:
    // 0x225ed8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x225ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_225edc:
    // 0x225edc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x225edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_225ee0:
    // 0x225ee0: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x225ee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
label_225ee4:
    // 0x225ee4: 0x8e82cd58  lw          $v0, -0x32A8($s4)
    ctx->pc = 0x225ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294954328)));
label_225ee8:
    // 0x225ee8: 0xc4800030  lwc1        $f0, 0x30($a0)
    ctx->pc = 0x225ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_225eec:
    // 0x225eec: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x225eecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_225ef0:
    // 0x225ef0: 0x7a020030  lq          $v0, 0x30($s0)
    ctx->pc = 0x225ef0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 48)));
label_225ef4:
    // 0x225ef4: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x225ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
label_225ef8:
    // 0x225ef8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x225ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_225efc:
    // 0x225efc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x225efcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_225f00:
    // 0x225f00: 0xe6000054  swc1        $f0, 0x54($s0)
    ctx->pc = 0x225f00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
label_225f04:
    // 0x225f04: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x225f04u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
label_225f08:
    // 0x225f08: 0xc0909c4  jal         func_242710
label_225f0c:
    if (ctx->pc == 0x225F0Cu) {
        ctx->pc = 0x225F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F08u;
        // 0x225f0c: 0x7e020040  sq          $v0, 0x40($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225F10u;
        goto label_225f10;
    }
    ctx->pc = 0x225F08u;
    SET_GPR_U32(ctx, 31, 0x225F10u);
    ctx->pc = 0x225F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225F08u;
    // 0x225f0c: 0x7e020040  sq          $v0, 0x40($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x225F08u, 0x225F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225F10u;
label_225f10:
    // 0x225f10: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x225f10u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_225f14:
    // 0x225f14: 0x8e040078  lw          $a0, 0x78($s0)
    ctx->pc = 0x225f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_225f18:
    // 0x225f18: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x225f18u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
label_225f1c:
    // 0x225f1c: 0xc05e996  jal         func_17A658
label_225f20:
    if (ctx->pc == 0x225F20u) {
        ctx->pc = 0x225F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F1Cu;
        // 0x225f20: 0x24840058  addiu       $a0, $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225F24u;
        goto label_225f24;
    }
    ctx->pc = 0x225F1Cu;
    SET_GPR_U32(ctx, 31, 0x225F24u);
    ctx->pc = 0x225F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225F1Cu;
    // 0x225f20: 0x24840058  addiu       $a0, $a0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x225F1Cu, 0x225F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225F24u;
label_225f24:
    // 0x225f24: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_225f28:
    if (ctx->pc == 0x225F28u) {
        ctx->pc = 0x225F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F24u;
        // 0x225f28: 0xc6010060  lwc1        $f1, 0x60($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x225F2Cu;
        goto label_225f2c;
    }
    ctx->pc = 0x225F24u;
    {
        const bool branch_taken_0x225f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x225f24) {
            ctx->pc = 0x225F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225F24u;
            // 0x225f28: 0xc6010060  lwc1        $f1, 0x60($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x225F3Cu;
            goto label_225f3c;
        }
    }
    ctx->pc = 0x225F2Cu;
label_225f2c:
    // 0x225f2c: 0x8e2401a0  lw          $a0, 0x1A0($s1)
    ctx->pc = 0x225f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 416)));
label_225f30:
    // 0x225f30: 0xc05c294  jal         func_170A50
label_225f34:
    if (ctx->pc == 0x225F34u) {
        ctx->pc = 0x225F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F30u;
        // 0x225f34: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225F38u;
        goto label_225f38;
    }
    ctx->pc = 0x225F30u;
    SET_GPR_U32(ctx, 31, 0x225F38u);
    ctx->pc = 0x225F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225F30u;
    // 0x225f34: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x225F30u, 0x225F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225F38u;
label_225f38:
    // 0x225f38: 0xc6010060  lwc1        $f1, 0x60($s0)
    ctx->pc = 0x225f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_225f3c:
    // 0x225f3c: 0xc600005c  lwc1        $f0, 0x5C($s0)
    ctx->pc = 0x225f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_225f40:
    // 0x225f40: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x225f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_225f44:
    // 0x225f44: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x225f44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_225f48:
    // 0x225f48: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x225f48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_225f4c:
    // 0x225f4c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x225f4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_225f50:
    // 0x225f50: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x225f50u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_225f54:
    // 0x225f54: 0x46020029  min.s       $f0, $f0, $f2
    ctx->pc = 0x225f54u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[2]);
label_225f58:
    // 0x225f58: 0xe6000068  swc1        $f0, 0x68($s0)
    ctx->pc = 0x225f58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
label_225f5c:
    // 0x225f5c: 0x0  nop
    ctx->pc = 0x225f5cu;
    // NOP
label_225f60:
    // 0x225f60: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_225f64:
    if (ctx->pc == 0x225F64u) {
        ctx->pc = 0x225F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F60u;
        // 0x225f64: 0x2403fff9  addiu       $v1, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225F68u;
        goto label_225f68;
    }
    ctx->pc = 0x225F60u;
    {
        const bool branch_taken_0x225f60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x225F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F60u;
        // 0x225f64: 0x2403fff9  addiu       $v1, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225f60) {
            ctx->pc = 0x225F78u;
            goto label_225f78;
        }
    }
    ctx->pc = 0x225F68u;
label_225f68:
    // 0x225f68: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x225f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_225f6c:
    // 0x225f6c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x225f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_225f70:
    // 0x225f70: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x225f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_225f74:
    // 0x225f74: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x225f74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_225f78:
    // 0x225f78: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x225f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_225f7c:
    // 0x225f7c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x225f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_225f80:
    // 0x225f80: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_225f84:
    if (ctx->pc == 0x225F84u) {
        ctx->pc = 0x225F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F80u;
        // 0x225f84: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225F88u;
        goto label_225f88;
    }
    ctx->pc = 0x225F80u;
    {
        const bool branch_taken_0x225f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x225F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F80u;
        // 0x225f84: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225f80) {
            ctx->pc = 0x226028u;
            goto label_226028;
        }
    }
    ctx->pc = 0x225F88u;
label_225f88:
    // 0x225f88: 0x8e22cd58  lw          $v0, -0x32A8($s1)
    ctx->pc = 0x225f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294954328)));
label_225f8c:
    // 0x225f8c: 0xc0909c4  jal         func_242710
label_225f90:
    if (ctx->pc == 0x225F90u) {
        ctx->pc = 0x225F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F8Cu;
        // 0x225f90: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225F94u;
        goto label_225f94;
    }
    ctx->pc = 0x225F8Cu;
    SET_GPR_U32(ctx, 31, 0x225F94u);
    ctx->pc = 0x225F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225F8Cu;
    // 0x225f90: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x225F8Cu, 0x225F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225F94u;
label_225f94:
    // 0x225f94: 0xd8420030  lqc2        $vf2, 0x30($v0)
    ctx->pc = 0x225f94u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_225f98:
    // 0x225f98: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x225f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
label_225f9c:
    // 0x225f9c: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x225f9cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_225fa0:
    // 0x225fa0: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x225fa0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_225fa4:
    // 0x225fa4: 0x4a830840  vaddx.y     $vf1, $vf1, $vf3x
    ctx->pc = 0x225fa4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_225fa8:
    // 0x225fa8: 0x4be110a8  vadd.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x225fa8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_225fac:
    // 0x225fac: 0xfa020030  sqc2        $vf2, 0x30($s0)
    ctx->pc = 0x225facu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[2]));
label_225fb0:
    // 0x225fb0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x225fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_225fb4:
    // 0x225fb4: 0xc442c64c  lwc1        $f2, -0x39B4($v0)
    ctx->pc = 0x225fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_225fb8:
    // 0x225fb8: 0xc6000054  lwc1        $f0, 0x54($s0)
    ctx->pc = 0x225fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_225fbc:
    // 0x225fbc: 0xc6010058  lwc1        $f1, 0x58($s0)
    ctx->pc = 0x225fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_225fc0:
    // 0x225fc0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x225fc0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_225fc4:
    // 0x225fc4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x225fc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_225fc8:
    // 0x225fc8: 0x0  nop
    ctx->pc = 0x225fc8u;
    // NOP
label_225fcc:
    // 0x225fcc: 0x45020018  bc1fl       . + 4 + (0x18 << 2)
label_225fd0:
    if (ctx->pc == 0x225FD0u) {
        ctx->pc = 0x225FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225FCCu;
        // 0x225fd0: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225FD4u;
        goto label_225fd4;
    }
    ctx->pc = 0x225FCCu;
    {
        const bool branch_taken_0x225fcc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x225fcc) {
            ctx->pc = 0x225FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225FCCu;
            // 0x225fd0: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226030u;
            goto label_226030;
        }
    }
    ctx->pc = 0x225FD4u;
label_225fd4:
    // 0x225fd4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x225fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_225fd8:
    // 0x225fd8: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x225fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_225fdc:
    // 0x225fdc: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_225fe0:
    if (ctx->pc == 0x225FE0u) {
        ctx->pc = 0x225FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225FDCu;
        // 0x225fe0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225FE4u;
        goto label_225fe4;
    }
    ctx->pc = 0x225FDCu;
    {
        const bool branch_taken_0x225fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x225fdc) {
            ctx->pc = 0x225FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225FDCu;
            // 0x225fe0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226020u;
            goto label_226020;
        }
    }
    ctx->pc = 0x225FE4u;
label_225fe4:
    // 0x225fe4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x225fe4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_225fe8:
    // 0x225fe8: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x225fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_225fec:
    // 0x225fec: 0x8e040078  lw          $a0, 0x78($s0)
    ctx->pc = 0x225fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_225ff0:
    // 0x225ff0: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x225ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_225ff4:
    // 0x225ff4: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x225ff4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_225ff8:
    // 0x225ff8: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x225ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
label_225ffc:
    // 0x225ffc: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x225ffcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_226000:
    // 0x226000: 0xc089626  jal         func_225898
label_226004:
    if (ctx->pc == 0x226004u) {
        ctx->pc = 0x226004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226000u;
        // 0x226004: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x226008u;
        goto label_226008;
    }
    ctx->pc = 0x226000u;
    SET_GPR_U32(ctx, 31, 0x226008u);
    ctx->pc = 0x226004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226000u;
    // 0x226004: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x225898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225898u, 0x226000u, 0x226008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226008u;
label_226008:
    // 0x226008: 0x8e24cd58  lw          $a0, -0x32A8($s1)
    ctx->pc = 0x226008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294954328)));
label_22600c:
    // 0x22600c: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x22600cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_226010:
    // 0x226010: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x226010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_226014:
    // 0x226014: 0xc075afc  jal         func_1D6BF0
label_226018:
    if (ctx->pc == 0x226018u) {
        ctx->pc = 0x226018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226014u;
        // 0x226018: 0xc7ae0048  lwc1        $f14, 0x48($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x22601Cu;
        goto label_22601c;
    }
    ctx->pc = 0x226014u;
    SET_GPR_U32(ctx, 31, 0x22601Cu);
    ctx->pc = 0x226018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226014u;
    // 0x226018: 0xc7ae0048  lwc1        $f14, 0x48($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6BF0u, 0x226014u, 0x22601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22601Cu;
label_22601c:
    // 0x22601c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x22601cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_226020:
    // 0x226020: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x226020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_226024:
    // 0x226024: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x226024u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_226028:
    // 0x226028: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x226028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_22602c:
    // 0x22602c: 0x0  nop
    ctx->pc = 0x22602cu;
    // NOP
label_226030:
    // 0x226030: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x226030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_226034:
    // 0x226034: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_226038:
    if (ctx->pc == 0x226038u) {
        ctx->pc = 0x226038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226034u;
        // 0x226038: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22603Cu;
        goto label_22603c;
    }
    ctx->pc = 0x226034u;
    {
        const bool branch_taken_0x226034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x226034) {
            ctx->pc = 0x226038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226034u;
            // 0x226038: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226050u;
            goto label_226050;
        }
    }
    ctx->pc = 0x22603Cu;
label_22603c:
    // 0x22603c: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x22603cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
label_226040:
    // 0x226040: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x226040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_226044:
    // 0x226044: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x226044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_226048:
    // 0x226048: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x226048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_22604c:
    // 0x22604c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x22604cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_226050:
    // 0x226050: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x226050u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_226054:
    // 0x226054: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x226054u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_226058:
    // 0x226058: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x226058u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_22605c:
    // 0x22605c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x22605cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_226060:
    // 0x226060: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x226060u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_226064:
    // 0x226064: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x226064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_226068:
    // 0x226068: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x226068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_22606c:
    // 0x22606c: 0x3e00008  jr          $ra
label_226070:
    if (ctx->pc == 0x226070u) {
        ctx->pc = 0x226070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22606Cu;
        // 0x226070: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226074u;
        goto label_226074;
    }
    ctx->pc = 0x22606Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22606Cu;
        // 0x226070: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22606Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226074u;
label_226074:
    // 0x226074: 0x0  nop
    ctx->pc = 0x226074u;
    // NOP
    ctx->pc = 0x226078u;
}
