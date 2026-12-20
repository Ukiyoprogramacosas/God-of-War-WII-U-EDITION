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

// Function: func_001A6C90
// Address: 0x1a6c90 - 0x1a7090
void func_001A6C90_0x1a6c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A6C90_0x1a6c90");
#endif

    switch (ctx->pc) {
        case 0x1a6c90u: goto label_1a6c90;
        case 0x1a6c94u: goto label_1a6c94;
        case 0x1a6c98u: goto label_1a6c98;
        case 0x1a6c9cu: goto label_1a6c9c;
        case 0x1a6ca0u: goto label_1a6ca0;
        case 0x1a6ca4u: goto label_1a6ca4;
        case 0x1a6ca8u: goto label_1a6ca8;
        case 0x1a6cacu: goto label_1a6cac;
        case 0x1a6cb0u: goto label_1a6cb0;
        case 0x1a6cb4u: goto label_1a6cb4;
        case 0x1a6cb8u: goto label_1a6cb8;
        case 0x1a6cbcu: goto label_1a6cbc;
        case 0x1a6cc0u: goto label_1a6cc0;
        case 0x1a6cc4u: goto label_1a6cc4;
        case 0x1a6cc8u: goto label_1a6cc8;
        case 0x1a6cccu: goto label_1a6ccc;
        case 0x1a6cd0u: goto label_1a6cd0;
        case 0x1a6cd4u: goto label_1a6cd4;
        case 0x1a6cd8u: goto label_1a6cd8;
        case 0x1a6cdcu: goto label_1a6cdc;
        case 0x1a6ce0u: goto label_1a6ce0;
        case 0x1a6ce4u: goto label_1a6ce4;
        case 0x1a6ce8u: goto label_1a6ce8;
        case 0x1a6cecu: goto label_1a6cec;
        case 0x1a6cf0u: goto label_1a6cf0;
        case 0x1a6cf4u: goto label_1a6cf4;
        case 0x1a6cf8u: goto label_1a6cf8;
        case 0x1a6cfcu: goto label_1a6cfc;
        case 0x1a6d00u: goto label_1a6d00;
        case 0x1a6d04u: goto label_1a6d04;
        case 0x1a6d08u: goto label_1a6d08;
        case 0x1a6d0cu: goto label_1a6d0c;
        case 0x1a6d10u: goto label_1a6d10;
        case 0x1a6d14u: goto label_1a6d14;
        case 0x1a6d18u: goto label_1a6d18;
        case 0x1a6d1cu: goto label_1a6d1c;
        case 0x1a6d20u: goto label_1a6d20;
        case 0x1a6d24u: goto label_1a6d24;
        case 0x1a6d28u: goto label_1a6d28;
        case 0x1a6d2cu: goto label_1a6d2c;
        case 0x1a6d30u: goto label_1a6d30;
        case 0x1a6d34u: goto label_1a6d34;
        case 0x1a6d38u: goto label_1a6d38;
        case 0x1a6d3cu: goto label_1a6d3c;
        case 0x1a6d40u: goto label_1a6d40;
        case 0x1a6d44u: goto label_1a6d44;
        case 0x1a6d48u: goto label_1a6d48;
        case 0x1a6d4cu: goto label_1a6d4c;
        case 0x1a6d50u: goto label_1a6d50;
        case 0x1a6d54u: goto label_1a6d54;
        case 0x1a6d58u: goto label_1a6d58;
        case 0x1a6d5cu: goto label_1a6d5c;
        case 0x1a6d60u: goto label_1a6d60;
        case 0x1a6d64u: goto label_1a6d64;
        case 0x1a6d68u: goto label_1a6d68;
        case 0x1a6d6cu: goto label_1a6d6c;
        case 0x1a6d70u: goto label_1a6d70;
        case 0x1a6d74u: goto label_1a6d74;
        case 0x1a6d78u: goto label_1a6d78;
        case 0x1a6d7cu: goto label_1a6d7c;
        case 0x1a6d80u: goto label_1a6d80;
        case 0x1a6d84u: goto label_1a6d84;
        case 0x1a6d88u: goto label_1a6d88;
        case 0x1a6d8cu: goto label_1a6d8c;
        case 0x1a6d90u: goto label_1a6d90;
        case 0x1a6d94u: goto label_1a6d94;
        case 0x1a6d98u: goto label_1a6d98;
        case 0x1a6d9cu: goto label_1a6d9c;
        case 0x1a6da0u: goto label_1a6da0;
        case 0x1a6da4u: goto label_1a6da4;
        case 0x1a6da8u: goto label_1a6da8;
        case 0x1a6dacu: goto label_1a6dac;
        case 0x1a6db0u: goto label_1a6db0;
        case 0x1a6db4u: goto label_1a6db4;
        case 0x1a6db8u: goto label_1a6db8;
        case 0x1a6dbcu: goto label_1a6dbc;
        case 0x1a6dc0u: goto label_1a6dc0;
        case 0x1a6dc4u: goto label_1a6dc4;
        case 0x1a6dc8u: goto label_1a6dc8;
        case 0x1a6dccu: goto label_1a6dcc;
        case 0x1a6dd0u: goto label_1a6dd0;
        case 0x1a6dd4u: goto label_1a6dd4;
        case 0x1a6dd8u: goto label_1a6dd8;
        case 0x1a6ddcu: goto label_1a6ddc;
        case 0x1a6de0u: goto label_1a6de0;
        case 0x1a6de4u: goto label_1a6de4;
        case 0x1a6de8u: goto label_1a6de8;
        case 0x1a6decu: goto label_1a6dec;
        case 0x1a6df0u: goto label_1a6df0;
        case 0x1a6df4u: goto label_1a6df4;
        case 0x1a6df8u: goto label_1a6df8;
        case 0x1a6dfcu: goto label_1a6dfc;
        case 0x1a6e00u: goto label_1a6e00;
        case 0x1a6e04u: goto label_1a6e04;
        case 0x1a6e08u: goto label_1a6e08;
        case 0x1a6e0cu: goto label_1a6e0c;
        case 0x1a6e10u: goto label_1a6e10;
        case 0x1a6e14u: goto label_1a6e14;
        case 0x1a6e18u: goto label_1a6e18;
        case 0x1a6e1cu: goto label_1a6e1c;
        case 0x1a6e20u: goto label_1a6e20;
        case 0x1a6e24u: goto label_1a6e24;
        case 0x1a6e28u: goto label_1a6e28;
        case 0x1a6e2cu: goto label_1a6e2c;
        case 0x1a6e30u: goto label_1a6e30;
        case 0x1a6e34u: goto label_1a6e34;
        case 0x1a6e38u: goto label_1a6e38;
        case 0x1a6e3cu: goto label_1a6e3c;
        case 0x1a6e40u: goto label_1a6e40;
        case 0x1a6e44u: goto label_1a6e44;
        case 0x1a6e48u: goto label_1a6e48;
        case 0x1a6e4cu: goto label_1a6e4c;
        case 0x1a6e50u: goto label_1a6e50;
        case 0x1a6e54u: goto label_1a6e54;
        case 0x1a6e58u: goto label_1a6e58;
        case 0x1a6e5cu: goto label_1a6e5c;
        case 0x1a6e60u: goto label_1a6e60;
        case 0x1a6e64u: goto label_1a6e64;
        case 0x1a6e68u: goto label_1a6e68;
        case 0x1a6e6cu: goto label_1a6e6c;
        case 0x1a6e70u: goto label_1a6e70;
        case 0x1a6e74u: goto label_1a6e74;
        case 0x1a6e78u: goto label_1a6e78;
        case 0x1a6e7cu: goto label_1a6e7c;
        case 0x1a6e80u: goto label_1a6e80;
        case 0x1a6e84u: goto label_1a6e84;
        case 0x1a6e88u: goto label_1a6e88;
        case 0x1a6e8cu: goto label_1a6e8c;
        case 0x1a6e90u: goto label_1a6e90;
        case 0x1a6e94u: goto label_1a6e94;
        case 0x1a6e98u: goto label_1a6e98;
        case 0x1a6e9cu: goto label_1a6e9c;
        case 0x1a6ea0u: goto label_1a6ea0;
        case 0x1a6ea4u: goto label_1a6ea4;
        case 0x1a6ea8u: goto label_1a6ea8;
        case 0x1a6eacu: goto label_1a6eac;
        case 0x1a6eb0u: goto label_1a6eb0;
        case 0x1a6eb4u: goto label_1a6eb4;
        case 0x1a6eb8u: goto label_1a6eb8;
        case 0x1a6ebcu: goto label_1a6ebc;
        case 0x1a6ec0u: goto label_1a6ec0;
        case 0x1a6ec4u: goto label_1a6ec4;
        case 0x1a6ec8u: goto label_1a6ec8;
        case 0x1a6eccu: goto label_1a6ecc;
        case 0x1a6ed0u: goto label_1a6ed0;
        case 0x1a6ed4u: goto label_1a6ed4;
        case 0x1a6ed8u: goto label_1a6ed8;
        case 0x1a6edcu: goto label_1a6edc;
        case 0x1a6ee0u: goto label_1a6ee0;
        case 0x1a6ee4u: goto label_1a6ee4;
        case 0x1a6ee8u: goto label_1a6ee8;
        case 0x1a6eecu: goto label_1a6eec;
        case 0x1a6ef0u: goto label_1a6ef0;
        case 0x1a6ef4u: goto label_1a6ef4;
        case 0x1a6ef8u: goto label_1a6ef8;
        case 0x1a6efcu: goto label_1a6efc;
        case 0x1a6f00u: goto label_1a6f00;
        case 0x1a6f04u: goto label_1a6f04;
        case 0x1a6f08u: goto label_1a6f08;
        case 0x1a6f0cu: goto label_1a6f0c;
        case 0x1a6f10u: goto label_1a6f10;
        case 0x1a6f14u: goto label_1a6f14;
        case 0x1a6f18u: goto label_1a6f18;
        case 0x1a6f1cu: goto label_1a6f1c;
        case 0x1a6f20u: goto label_1a6f20;
        case 0x1a6f24u: goto label_1a6f24;
        case 0x1a6f28u: goto label_1a6f28;
        case 0x1a6f2cu: goto label_1a6f2c;
        case 0x1a6f30u: goto label_1a6f30;
        case 0x1a6f34u: goto label_1a6f34;
        case 0x1a6f38u: goto label_1a6f38;
        case 0x1a6f3cu: goto label_1a6f3c;
        case 0x1a6f40u: goto label_1a6f40;
        case 0x1a6f44u: goto label_1a6f44;
        case 0x1a6f48u: goto label_1a6f48;
        case 0x1a6f4cu: goto label_1a6f4c;
        case 0x1a6f50u: goto label_1a6f50;
        case 0x1a6f54u: goto label_1a6f54;
        case 0x1a6f58u: goto label_1a6f58;
        case 0x1a6f5cu: goto label_1a6f5c;
        case 0x1a6f60u: goto label_1a6f60;
        case 0x1a6f64u: goto label_1a6f64;
        case 0x1a6f68u: goto label_1a6f68;
        case 0x1a6f6cu: goto label_1a6f6c;
        case 0x1a6f70u: goto label_1a6f70;
        case 0x1a6f74u: goto label_1a6f74;
        case 0x1a6f78u: goto label_1a6f78;
        case 0x1a6f7cu: goto label_1a6f7c;
        case 0x1a6f80u: goto label_1a6f80;
        case 0x1a6f84u: goto label_1a6f84;
        case 0x1a6f88u: goto label_1a6f88;
        case 0x1a6f8cu: goto label_1a6f8c;
        case 0x1a6f90u: goto label_1a6f90;
        case 0x1a6f94u: goto label_1a6f94;
        case 0x1a6f98u: goto label_1a6f98;
        case 0x1a6f9cu: goto label_1a6f9c;
        case 0x1a6fa0u: goto label_1a6fa0;
        case 0x1a6fa4u: goto label_1a6fa4;
        case 0x1a6fa8u: goto label_1a6fa8;
        case 0x1a6facu: goto label_1a6fac;
        case 0x1a6fb0u: goto label_1a6fb0;
        case 0x1a6fb4u: goto label_1a6fb4;
        case 0x1a6fb8u: goto label_1a6fb8;
        case 0x1a6fbcu: goto label_1a6fbc;
        case 0x1a6fc0u: goto label_1a6fc0;
        case 0x1a6fc4u: goto label_1a6fc4;
        case 0x1a6fc8u: goto label_1a6fc8;
        case 0x1a6fccu: goto label_1a6fcc;
        case 0x1a6fd0u: goto label_1a6fd0;
        case 0x1a6fd4u: goto label_1a6fd4;
        case 0x1a6fd8u: goto label_1a6fd8;
        case 0x1a6fdcu: goto label_1a6fdc;
        case 0x1a6fe0u: goto label_1a6fe0;
        case 0x1a6fe4u: goto label_1a6fe4;
        case 0x1a6fe8u: goto label_1a6fe8;
        case 0x1a6fecu: goto label_1a6fec;
        case 0x1a6ff0u: goto label_1a6ff0;
        case 0x1a6ff4u: goto label_1a6ff4;
        case 0x1a6ff8u: goto label_1a6ff8;
        case 0x1a6ffcu: goto label_1a6ffc;
        case 0x1a7000u: goto label_1a7000;
        case 0x1a7004u: goto label_1a7004;
        case 0x1a7008u: goto label_1a7008;
        case 0x1a700cu: goto label_1a700c;
        case 0x1a7010u: goto label_1a7010;
        case 0x1a7014u: goto label_1a7014;
        case 0x1a7018u: goto label_1a7018;
        case 0x1a701cu: goto label_1a701c;
        case 0x1a7020u: goto label_1a7020;
        case 0x1a7024u: goto label_1a7024;
        case 0x1a7028u: goto label_1a7028;
        case 0x1a702cu: goto label_1a702c;
        case 0x1a7030u: goto label_1a7030;
        case 0x1a7034u: goto label_1a7034;
        case 0x1a7038u: goto label_1a7038;
        case 0x1a703cu: goto label_1a703c;
        case 0x1a7040u: goto label_1a7040;
        case 0x1a7044u: goto label_1a7044;
        case 0x1a7048u: goto label_1a7048;
        case 0x1a704cu: goto label_1a704c;
        case 0x1a7050u: goto label_1a7050;
        case 0x1a7054u: goto label_1a7054;
        case 0x1a7058u: goto label_1a7058;
        case 0x1a705cu: goto label_1a705c;
        case 0x1a7060u: goto label_1a7060;
        case 0x1a7064u: goto label_1a7064;
        case 0x1a7068u: goto label_1a7068;
        case 0x1a706cu: goto label_1a706c;
        case 0x1a7070u: goto label_1a7070;
        case 0x1a7074u: goto label_1a7074;
        case 0x1a7078u: goto label_1a7078;
        case 0x1a707cu: goto label_1a707c;
        case 0x1a7080u: goto label_1a7080;
        case 0x1a7084u: goto label_1a7084;
        case 0x1a7088u: goto label_1a7088;
        case 0x1a708cu: goto label_1a708c;
        default: break;
    }

    ctx->pc = 0x1a6c90u;

label_1a6c90:
    // 0x1a6c90: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1a6c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_1a6c94:
    // 0x1a6c94: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1a6c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
label_1a6c98:
    // 0x1a6c98: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1a6c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
label_1a6c9c:
    // 0x1a6c9c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1a6c9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a6ca0:
    // 0x1a6ca0: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1a6ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
label_1a6ca4:
    // 0x1a6ca4: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1a6ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
label_1a6ca8:
    // 0x1a6ca8: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1a6ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
label_1a6cac:
    // 0x1a6cac: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1a6cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
label_1a6cb0:
    // 0x1a6cb0: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1a6cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
label_1a6cb4:
    // 0x1a6cb4: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1a6cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
label_1a6cb8:
    // 0x1a6cb8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1a6cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_1a6cbc:
    // 0x1a6cbc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1a6cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_1a6cc0:
    // 0x1a6cc0: 0x8e970018  lw          $s7, 0x18($s4)
    ctx->pc = 0x1a6cc0u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_1a6cc4:
    // 0x1a6cc4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a6cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a6cc8:
    // 0x1a6cc8: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x1a6cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1a6ccc:
    // 0x1a6ccc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1a6cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1a6cd0:
    // 0x1a6cd0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1a6cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1a6cd4:
    // 0x1a6cd4: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1a6cd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1a6cd8:
    // 0x1a6cd8: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1a6cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1a6cdc:
    // 0x1a6cdc: 0x40f809  jalr        $v0
label_1a6ce0:
    if (ctx->pc == 0x1A6CE0u) {
        ctx->pc = 0x1A6CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6CDCu;
        // 0x1a6ce0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6CE4u;
        goto label_1a6ce4;
    }
    ctx->pc = 0x1A6CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A6CE4u);
        ctx->pc = 0x1A6CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6CDCu;
        // 0x1a6ce0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6CDCu, 0x1A6CE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A6CE4u;
label_1a6ce4:
    // 0x1a6ce4: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x1a6ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_1a6ce8:
    // 0x1a6ce8: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1a6ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1a6cec:
    // 0x1a6cec: 0x248440e0  addiu       $a0, $a0, 0x40E0
    ctx->pc = 0x1a6cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16608));
label_1a6cf0:
    // 0x1a6cf0: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1a6cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1a6cf4:
    // 0x1a6cf4: 0xc05e962  jal         func_17A588
label_1a6cf8:
    if (ctx->pc == 0x1A6CF8u) {
        ctx->pc = 0x1A6CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6CF4u;
        // 0x1a6cf8: 0x8c500088  lw          $s0, 0x88($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6CFCu;
        goto label_1a6cfc;
    }
    ctx->pc = 0x1A6CF4u;
    SET_GPR_U32(ctx, 31, 0x1A6CFCu);
    ctx->pc = 0x1A6CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6CF4u;
    // 0x1a6cf8: 0x8c500088  lw          $s0, 0x88($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A588u, 0x1A6CF4u, 0x1A6CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6CFCu;
label_1a6cfc:
    // 0x1a6cfc: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1a6cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_1a6d00:
    // 0x1a6d00: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a6d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1a6d04:
    // 0x1a6d04: 0xac40cacc  sw          $zero, -0x3534($v0)
    ctx->pc = 0x1a6d04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953676), GPR_U32(ctx, 0));
label_1a6d08:
    // 0x1a6d08: 0xc06cd0c  jal         func_1B3430
label_1a6d0c:
    if (ctx->pc == 0x1A6D0Cu) {
        ctx->pc = 0x1A6D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D08u;
        // 0x1a6d0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6D10u;
        goto label_1a6d10;
    }
    ctx->pc = 0x1A6D08u;
    SET_GPR_U32(ctx, 31, 0x1A6D10u);
    ctx->pc = 0x1A6D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6D08u;
    // 0x1a6d0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3430u, 0x1A6D08u, 0x1A6D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6D10u;
label_1a6d10:
    // 0x1a6d10: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1a6d10u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a6d14:
    // 0x1a6d14: 0xae80004c  sw          $zero, 0x4C($s4)
    ctx->pc = 0x1a6d14u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 0));
label_1a6d18:
    // 0x1a6d18: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a6d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1a6d1c:
    // 0x1a6d1c: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1a6d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
label_1a6d20:
    // 0x1a6d20: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x1a6d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_1a6d24:
    // 0x1a6d24: 0x8e820058  lw          $v0, 0x58($s4)
    ctx->pc = 0x1a6d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 88)));
label_1a6d28:
    // 0x1a6d28: 0x8e840050  lw          $a0, 0x50($s4)
    ctx->pc = 0x1a6d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
label_1a6d2c:
    // 0x1a6d2c: 0x8e830054  lw          $v1, 0x54($s4)
    ctx->pc = 0x1a6d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 84)));
label_1a6d30:
    // 0x1a6d30: 0x829021  addu        $s2, $a0, $v0
    ctx->pc = 0x1a6d30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1a6d34:
    // 0x1a6d34: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1a6d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_1a6d38:
    // 0x1a6d38: 0x243102b  sltu        $v0, $s2, $v1
    ctx->pc = 0x1a6d38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1a6d3c:
    // 0x1a6d3c: 0x104000ae  beqz        $v0, . + 4 + (0xAE << 2)
label_1a6d40:
    if (ctx->pc == 0x1A6D40u) {
        ctx->pc = 0x1A6D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D3Cu;
        // 0x1a6d40: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6D44u;
        goto label_1a6d44;
    }
    ctx->pc = 0x1A6D3Cu;
    {
        const bool branch_taken_0x1a6d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6D3Cu;
        // 0x1a6d40: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6d3c) {
            ctx->pc = 0x1A6FF8u;
            goto label_1a6ff8;
        }
    }
    ctx->pc = 0x1A6D44u;
label_1a6d44:
    // 0x1a6d44: 0x0  nop
    ctx->pc = 0x1a6d44u;
    // NOP
label_1a6d48:
    // 0x1a6d48: 0x6a430007  ldl         $v1, 0x7($s2)
    ctx->pc = 0x1a6d48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_1a6d4c:
    // 0x1a6d4c: 0x6e430000  ldr         $v1, 0x0($s2)
    ctx->pc = 0x1a6d4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_1a6d50:
    // 0x1a6d50: 0x6a44000f  ldl         $a0, 0xF($s2)
    ctx->pc = 0x1a6d50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_1a6d54:
    // 0x1a6d54: 0x6e440008  ldr         $a0, 0x8($s2)
    ctx->pc = 0x1a6d54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_1a6d58:
    // 0x1a6d58: 0x6a450017  ldl         $a1, 0x17($s2)
    ctx->pc = 0x1a6d58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_1a6d5c:
    // 0x1a6d5c: 0x6e450010  ldr         $a1, 0x10($s2)
    ctx->pc = 0x1a6d5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_1a6d60:
    // 0x1a6d60: 0x6a42001f  ldl         $v0, 0x1F($s2)
    ctx->pc = 0x1a6d60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_1a6d64:
    // 0x1a6d64: 0x6e420018  ldr         $v0, 0x18($s2)
    ctx->pc = 0x1a6d64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_1a6d68:
    // 0x1a6d68: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x1a6d68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1a6d6c:
    // 0x1a6d6c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x1a6d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1a6d70:
    // 0x1a6d70: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x1a6d70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1a6d74:
    // 0x1a6d74: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x1a6d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1a6d78:
    // 0x1a6d78: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x1a6d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1a6d7c:
    // 0x1a6d7c: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x1a6d7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1a6d80:
    // 0x1a6d80: 0xb3a2001f  sdl         $v0, 0x1F($sp)
    ctx->pc = 0x1a6d80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1a6d84:
    // 0x1a6d84: 0xb7a20018  sdr         $v0, 0x18($sp)
    ctx->pc = 0x1a6d84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1a6d88:
    // 0x1a6d88: 0x6a430027  ldl         $v1, 0x27($s2)
    ctx->pc = 0x1a6d88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_1a6d8c:
    // 0x1a6d8c: 0x6e430020  ldr         $v1, 0x20($s2)
    ctx->pc = 0x1a6d8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_1a6d90:
    // 0x1a6d90: 0x6a44002f  ldl         $a0, 0x2F($s2)
    ctx->pc = 0x1a6d90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_1a6d94:
    // 0x1a6d94: 0x6e440028  ldr         $a0, 0x28($s2)
    ctx->pc = 0x1a6d94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_1a6d98:
    // 0x1a6d98: 0x6a450037  ldl         $a1, 0x37($s2)
    ctx->pc = 0x1a6d98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_1a6d9c:
    // 0x1a6d9c: 0x6e450030  ldr         $a1, 0x30($s2)
    ctx->pc = 0x1a6d9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_1a6da0:
    // 0x1a6da0: 0x6a42003f  ldl         $v0, 0x3F($s2)
    ctx->pc = 0x1a6da0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_1a6da4:
    // 0x1a6da4: 0x6e420038  ldr         $v0, 0x38($s2)
    ctx->pc = 0x1a6da4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_1a6da8:
    // 0x1a6da8: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x1a6da8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1a6dac:
    // 0x1a6dac: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x1a6dacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1a6db0:
    // 0x1a6db0: 0xb3a4002f  sdl         $a0, 0x2F($sp)
    ctx->pc = 0x1a6db0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1a6db4:
    // 0x1a6db4: 0xb7a40028  sdr         $a0, 0x28($sp)
    ctx->pc = 0x1a6db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1a6db8:
    // 0x1a6db8: 0xb3a50037  sdl         $a1, 0x37($sp)
    ctx->pc = 0x1a6db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1a6dbc:
    // 0x1a6dbc: 0xb7a50030  sdr         $a1, 0x30($sp)
    ctx->pc = 0x1a6dbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1a6dc0:
    // 0x1a6dc0: 0xb3a2003f  sdl         $v0, 0x3F($sp)
    ctx->pc = 0x1a6dc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1a6dc4:
    // 0x1a6dc4: 0x26510054  addiu       $s1, $s2, 0x54
    ctx->pc = 0x1a6dc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
label_1a6dc8:
    // 0x1a6dc8: 0xb7a20038  sdr         $v0, 0x38($sp)
    ctx->pc = 0x1a6dc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1a6dcc:
    // 0x1a6dcc: 0x96430050  lhu         $v1, 0x50($s2)
    ctx->pc = 0x1a6dccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 80)));
label_1a6dd0:
    // 0x1a6dd0: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x1a6dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_1a6dd4:
    // 0x1a6dd4: 0x9647004e  lhu         $a3, 0x4E($s2)
    ctx->pc = 0x1a6dd4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 78)));
label_1a6dd8:
    // 0x1a6dd8: 0x96440052  lhu         $a0, 0x52($s2)
    ctx->pc = 0x1a6dd8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 82)));
label_1a6ddc:
    // 0x1a6ddc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1a6ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1a6de0:
    // 0x1a6de0: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1a6de0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1a6de4:
    // 0x1a6de4: 0x96460046  lhu         $a2, 0x46($s2)
    ctx->pc = 0x1a6de4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
label_1a6de8:
    // 0x1a6de8: 0x222f021  addu        $fp, $s1, $v0
    ctx->pc = 0x1a6de8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_1a6dec:
    // 0x1a6dec: 0x3c39821  addu        $s3, $fp, $v1
    ctx->pc = 0x1a6decu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
label_1a6df0:
    // 0x1a6df0: 0x8ca2caa0  lw          $v0, -0x3560($a1)
    ctx->pc = 0x1a6df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294953632)));
label_1a6df4:
    // 0x1a6df4: 0x14c20021  bne         $a2, $v0, . + 4 + (0x21 << 2)
label_1a6df8:
    if (ctx->pc == 0x1A6DF8u) {
        ctx->pc = 0x1A6DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6DF4u;
        // 0x1a6df8: 0x264a821  addu        $s5, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6DFCu;
        goto label_1a6dfc;
    }
    ctx->pc = 0x1A6DF4u;
    {
        const bool branch_taken_0x1a6df4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A6DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6DF4u;
        // 0x1a6df8: 0x264a821  addu        $s5, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6df4) {
            ctx->pc = 0x1A6E7Cu;
            goto label_1a6e7c;
        }
    }
    ctx->pc = 0x1A6DFCu;
label_1a6dfc:
    // 0x1a6dfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a6dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a6e00:
    // 0x1a6e00: 0x14e2000f  bne         $a3, $v0, . + 4 + (0xF << 2)
label_1a6e04:
    if (ctx->pc == 0x1A6E04u) {
        ctx->pc = 0x1A6E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E00u;
        // 0x1a6e04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6E08u;
        goto label_1a6e08;
    }
    ctx->pc = 0x1A6E00u;
    {
        const bool branch_taken_0x1a6e00 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A6E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E00u;
        // 0x1a6e04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6e00) {
            ctx->pc = 0x1A6E40u;
            goto label_1a6e40;
        }
    }
    ctx->pc = 0x1A6E08u;
label_1a6e08:
    // 0x1a6e08: 0x96310002  lhu         $s1, 0x2($s1)
    ctx->pc = 0x1a6e08u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_1a6e0c:
    // 0x1a6e0c: 0x27b00044  addiu       $s0, $sp, 0x44
    ctx->pc = 0x1a6e0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_1a6e10:
    // 0x1a6e10: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1a6e10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1a6e14:
    // 0x1a6e14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a6e18:
    // 0x1a6e18: 0xc05bc58  jal         func_16F160
label_1a6e1c:
    if (ctx->pc == 0x1A6E1Cu) {
        ctx->pc = 0x1A6E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E18u;
        // 0x1a6e1c: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6E20u;
        goto label_1a6e20;
    }
    ctx->pc = 0x1A6E18u;
    SET_GPR_U32(ctx, 31, 0x1A6E20u);
    ctx->pc = 0x1A6E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E18u;
    // 0x1a6e1c: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F160u, 0x1A6E18u, 0x1A6E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E20u;
label_1a6e20:
    // 0x1a6e20: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1a6e20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_1a6e24:
    // 0x1a6e24: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a6e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1a6e28:
    // 0x1a6e28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a6e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a6e2c:
    // 0x1a6e2c: 0xac40cac8  sw          $zero, -0x3538($v0)
    ctx->pc = 0x1a6e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 0));
label_1a6e30:
    // 0x1a6e30: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x1a6e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
label_1a6e34:
    // 0x1a6e34: 0xc05bc76  jal         func_16F1D8
label_1a6e38:
    if (ctx->pc == 0x1A6E38u) {
        ctx->pc = 0x1A6E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E34u;
        // 0x1a6e38: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6E3Cu;
        goto label_1a6e3c;
    }
    ctx->pc = 0x1A6E34u;
    SET_GPR_U32(ctx, 31, 0x1A6E3Cu);
    ctx->pc = 0x1A6E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E34u;
    // 0x1a6e38: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1A6E34u, 0x1A6E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E3Cu;
label_1a6e3c:
    // 0x1a6e3c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1a6e3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a6e40:
    // 0x1a6e40: 0xc06993e  jal         func_1A64F8
label_1a6e44:
    if (ctx->pc == 0x1A6E44u) {
        ctx->pc = 0x1A6E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E40u;
        // 0x1a6e44: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6E48u;
        goto label_1a6e48;
    }
    ctx->pc = 0x1A6E40u;
    SET_GPR_U32(ctx, 31, 0x1A6E48u);
    ctx->pc = 0x1A6E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E40u;
    // 0x1a6e44: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A64F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A64F8u, 0x1A6E40u, 0x1A6E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E48u;
label_1a6e48:
    // 0x1a6e48: 0xc069780  jal         func_1A5E00
label_1a6e4c:
    if (ctx->pc == 0x1A6E4Cu) {
        ctx->pc = 0x1A6E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E48u;
        // 0x1a6e4c: 0x240400b0  addiu       $a0, $zero, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6E50u;
        goto label_1a6e50;
    }
    ctx->pc = 0x1A6E48u;
    SET_GPR_U32(ctx, 31, 0x1A6E50u);
    ctx->pc = 0x1A6E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E48u;
    // 0x1a6e4c: 0x240400b0  addiu       $a0, $zero, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5E00u, 0x1A6E48u, 0x1A6E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E50u;
label_1a6e50:
    // 0x1a6e50: 0x96470040  lhu         $a3, 0x40($s2)
    ctx->pc = 0x1a6e50u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
label_1a6e54:
    // 0x1a6e54: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1a6e54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a6e58:
    // 0x1a6e58: 0x7ba60030  lq          $a2, 0x30($sp)
    ctx->pc = 0x1a6e58u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1a6e5c:
    // 0x1a6e5c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a6e5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a6e60:
    // 0x1a6e60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a6e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a6e64:
    // 0x1a6e64: 0xc0695c8  jal         func_1A5720
label_1a6e68:
    if (ctx->pc == 0x1A6E68u) {
        ctx->pc = 0x1A6E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E64u;
        // 0x1a6e68: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6E6Cu;
        goto label_1a6e6c;
    }
    ctx->pc = 0x1A6E64u;
    SET_GPR_U32(ctx, 31, 0x1A6E6Cu);
    ctx->pc = 0x1A6E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E64u;
    // 0x1a6e68: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5720u, 0x1A6E64u, 0x1A6E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E6Cu;
label_1a6e6c:
    // 0x1a6e6c: 0xc0697ac  jal         func_1A5EB0
label_1a6e70:
    if (ctx->pc == 0x1A6E70u) {
        ctx->pc = 0x1A6E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E6Cu;
        // 0x1a6e70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6E74u;
        goto label_1a6e74;
    }
    ctx->pc = 0x1A6E6Cu;
    SET_GPR_U32(ctx, 31, 0x1A6E74u);
    ctx->pc = 0x1A6E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6E6Cu;
    // 0x1a6e70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5EB0u, 0x1A6E6Cu, 0x1A6E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6E74u;
label_1a6e74:
    // 0x1a6e74: 0x1000005b  b           . + 4 + (0x5B << 2)
label_1a6e78:
    if (ctx->pc == 0x1A6E78u) {
        ctx->pc = 0x1A6E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E74u;
        // 0x1a6e78: 0x96420044  lhu         $v0, 0x44($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6E7Cu;
        goto label_1a6e7c;
    }
    ctx->pc = 0x1A6E74u;
    {
        const bool branch_taken_0x1a6e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E74u;
        // 0x1a6e78: 0x96420044  lhu         $v0, 0x44($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6e74) {
            ctx->pc = 0x1A6FE4u;
            goto label_1a6fe4;
        }
    }
    ctx->pc = 0x1A6E7Cu;
label_1a6e7c:
    // 0x1a6e7c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a6e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a6e80:
    // 0x1a6e80: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x1a6e80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1a6e84:
    // 0x1a6e84: 0x24425240  addiu       $v0, $v0, 0x5240
    ctx->pc = 0x1a6e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21056));
label_1a6e88:
    // 0x1a6e88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a6e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1a6e8c:
    // 0x1a6e8c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a6e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a6e90:
    // 0x1a6e90: 0x40f809  jalr        $v0
label_1a6e94:
    if (ctx->pc == 0x1A6E94u) {
        ctx->pc = 0x1A6E98u;
        goto label_1a6e98;
    }
    ctx->pc = 0x1A6E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A6E98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6E90u, 0x1A6E98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A6E98u;
label_1a6e98:
    // 0x1a6e98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a6e98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a6e9c:
    // 0x1a6e9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a6e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a6ea0:
    // 0x1a6ea0: 0x96420048  lhu         $v0, 0x48($s2)
    ctx->pc = 0x1a6ea0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 72)));
label_1a6ea4:
    // 0x1a6ea4: 0xae150050  sw          $s5, 0x50($s0)
    ctx->pc = 0x1a6ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 21));
label_1a6ea8:
    // 0x1a6ea8: 0xa6020042  sh          $v0, 0x42($s0)
    ctx->pc = 0x1a6ea8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 66), (uint16_t)GPR_U32(ctx, 2));
label_1a6eac:
    // 0x1a6eac: 0x2403006c  addiu       $v1, $zero, 0x6C
    ctx->pc = 0x1a6eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
label_1a6eb0:
    // 0x1a6eb0: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1a6eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1a6eb4:
    // 0x1a6eb4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x1a6eb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1a6eb8:
    // 0x1a6eb8: 0x24422668  addiu       $v0, $v0, 0x2668
    ctx->pc = 0x1a6eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9832));
label_1a6ebc:
    // 0x1a6ebc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a6ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1a6ec0:
    // 0x1a6ec0: 0x10760007  beq         $v1, $s6, . + 4 + (0x7 << 2)
label_1a6ec4:
    if (ctx->pc == 0x1A6EC4u) {
        ctx->pc = 0x1A6EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6EC0u;
        // 0x1a6ec4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6EC8u;
        goto label_1a6ec8;
    }
    ctx->pc = 0x1A6EC0u;
    {
        const bool branch_taken_0x1a6ec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x1A6EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6EC0u;
        // 0x1a6ec4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ec0) {
            ctx->pc = 0x1A6EE0u;
            goto label_1a6ee0;
        }
    }
    ctx->pc = 0x1A6EC8u;
label_1a6ec8:
    // 0x1a6ec8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1a6ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1a6ecc:
    // 0x1a6ecc: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x1a6eccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
label_1a6ed0:
    // 0x1a6ed0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_1a6ed4:
    if (ctx->pc == 0x1A6ED4u) {
        ctx->pc = 0x1A6ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6ED0u;
        // 0x1a6ed4: 0x2403006c  addiu       $v1, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6ED8u;
        goto label_1a6ed8;
    }
    ctx->pc = 0x1A6ED0u;
    {
        const bool branch_taken_0x1a6ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6ED0u;
        // 0x1a6ed4: 0x2403006c  addiu       $v1, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ed0) {
            ctx->pc = 0x1A6EB0u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_1a6eb0;
        }
    }
    ctx->pc = 0x1A6ED8u;
label_1a6ed8:
    // 0x1a6ed8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a6ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1a6edc:
    // 0x1a6edc: 0x0  nop
    ctx->pc = 0x1a6edcu;
    // NOP
label_1a6ee0:
    // 0x1a6ee0: 0xa6020048  sh          $v0, 0x48($s0)
    ctx->pc = 0x1a6ee0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 2));
label_1a6ee4:
    // 0x1a6ee4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1a6ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1a6ee8:
    // 0x1a6ee8: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1a6ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
label_1a6eec:
    // 0x1a6eec: 0x7ba20000  lq          $v0, 0x0($sp)
    ctx->pc = 0x1a6eecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a6ef0:
    // 0x1a6ef0: 0x96430040  lhu         $v1, 0x40($s2)
    ctx->pc = 0x1a6ef0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
label_1a6ef4:
    // 0x1a6ef4: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x1a6ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
label_1a6ef8:
    // 0x1a6ef8: 0x7ba20010  lq          $v0, 0x10($sp)
    ctx->pc = 0x1a6ef8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a6efc:
    // 0x1a6efc: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x1a6efcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
label_1a6f00:
    // 0x1a6f00: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x1a6f00u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a6f04:
    // 0x1a6f04: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x1a6f04u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
label_1a6f08:
    // 0x1a6f08: 0x7ba20030  lq          $v0, 0x30($sp)
    ctx->pc = 0x1a6f08u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1a6f0c:
    // 0x1a6f0c: 0xa6030040  sh          $v1, 0x40($s0)
    ctx->pc = 0x1a6f0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 3));
label_1a6f10:
    // 0x1a6f10: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x1a6f10u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
label_1a6f14:
    // 0x1a6f14: 0xae170054  sw          $s7, 0x54($s0)
    ctx->pc = 0x1a6f14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 23));
label_1a6f18:
    // 0x1a6f18: 0x8642004a  lh          $v0, 0x4A($s2)
    ctx->pc = 0x1a6f18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 74)));
label_1a6f1c:
    // 0x1a6f1c: 0xa6020044  sh          $v0, 0x44($s0)
    ctx->pc = 0x1a6f1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 2));
label_1a6f20:
    // 0x1a6f20: 0x9642004c  lhu         $v0, 0x4C($s2)
    ctx->pc = 0x1a6f20u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 76)));
label_1a6f24:
    // 0x1a6f24: 0xc05bc58  jal         func_16F160
label_1a6f28:
    if (ctx->pc == 0x1A6F28u) {
        ctx->pc = 0x1A6F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F24u;
        // 0x1a6f28: 0xa6020046  sh          $v0, 0x46($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 70), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6F2Cu;
        goto label_1a6f2c;
    }
    ctx->pc = 0x1A6F24u;
    SET_GPR_U32(ctx, 31, 0x1A6F2Cu);
    ctx->pc = 0x1A6F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6F24u;
    // 0x1a6f28: 0xa6020046  sh          $v0, 0x46($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 70), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F160u, 0x1A6F24u, 0x1A6F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F2Cu;
label_1a6f2c:
    // 0x1a6f2c: 0x96420050  lhu         $v0, 0x50($s2)
    ctx->pc = 0x1a6f2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 80)));
label_1a6f30:
    // 0x1a6f30: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a6f30u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a6f34:
    // 0x1a6f34: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_1a6f38:
    if (ctx->pc == 0x1A6F38u) {
        ctx->pc = 0x1A6F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F34u;
        // 0x1a6f38: 0xa602004a  sh          $v0, 0x4A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6F3Cu;
        goto label_1a6f3c;
    }
    ctx->pc = 0x1A6F34u;
    {
        const bool branch_taken_0x1a6f34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F34u;
        // 0x1a6f38: 0xa602004a  sh          $v0, 0x4A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6f34) {
            ctx->pc = 0x1A6F40u;
            goto label_1a6f40;
        }
    }
    ctx->pc = 0x1A6F3Cu;
label_1a6f3c:
    // 0x1a6f3c: 0xae1e004c  sw          $fp, 0x4C($s0)
    ctx->pc = 0x1a6f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 30));
label_1a6f40:
    // 0x1a6f40: 0x8e0200a4  lw          $v0, 0xA4($s0)
    ctx->pc = 0x1a6f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
label_1a6f44:
    // 0x1a6f44: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1a6f44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1a6f48:
    // 0x1a6f48: 0x9646004e  lhu         $a2, 0x4E($s2)
    ctx->pc = 0x1a6f48u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 78)));
label_1a6f4c:
    // 0x1a6f4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a6f4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a6f50:
    // 0x1a6f50: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x1a6f50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_1a6f54:
    // 0x1a6f54: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1a6f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_1a6f58:
    // 0x1a6f58: 0xac70cac8  sw          $s0, -0x3538($v1)
    ctx->pc = 0x1a6f58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953672), GPR_U32(ctx, 16));
label_1a6f5c:
    // 0x1a6f5c: 0x40f809  jalr        $v0
label_1a6f60:
    if (ctx->pc == 0x1A6F60u) {
        ctx->pc = 0x1A6F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F5Cu;
        // 0x1a6f60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6F64u;
        goto label_1a6f64;
    }
    ctx->pc = 0x1A6F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A6F64u);
        ctx->pc = 0x1A6F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F5Cu;
        // 0x1a6f60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6F5Cu, 0x1A6F64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A6F64u;
label_1a6f64:
    // 0x1a6f64: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x1a6f64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1a6f68:
    // 0x1a6f68: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1a6f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1a6f6c:
    // 0x1a6f6c: 0xc06cc34  jal         func_1B30D0
label_1a6f70:
    if (ctx->pc == 0x1A6F70u) {
        ctx->pc = 0x1A6F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F6Cu;
        // 0x1a6f70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6F74u;
        goto label_1a6f74;
    }
    ctx->pc = 0x1A6F6Cu;
    SET_GPR_U32(ctx, 31, 0x1A6F74u);
    ctx->pc = 0x1A6F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6F6Cu;
    // 0x1a6f70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B30D0u, 0x1A6F6Cu, 0x1A6F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F74u;
label_1a6f74:
    // 0x1a6f74: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x1a6f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1a6f78:
    // 0x1a6f78: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x1a6f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1a6f7c:
    // 0x1a6f7c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1a6f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1a6f80:
    // 0x1a6f80: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a6f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a6f84:
    // 0x1a6f84: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
label_1a6f88:
    if (ctx->pc == 0x1A6F88u) {
        ctx->pc = 0x1A6F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F84u;
        // 0x1a6f88: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6F8Cu;
        goto label_1a6f8c;
    }
    ctx->pc = 0x1A6F84u;
    {
        const bool branch_taken_0x1a6f84 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1A6F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F84u;
        // 0x1a6f88: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6f84) {
            ctx->pc = 0x1A6F94u;
            goto label_1a6f94;
        }
    }
    ctx->pc = 0x1A6F8Cu;
label_1a6f8c:
    // 0x1a6f8c: 0x86050042  lh          $a1, 0x42($s0)
    ctx->pc = 0x1a6f8cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
label_1a6f90:
    // 0x1a6f90: 0xafa50054  sw          $a1, 0x54($sp)
    ctx->pc = 0x1a6f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 5));
label_1a6f94:
    // 0x1a6f94: 0xc0a268a  jal         func_289A28
label_1a6f98:
    if (ctx->pc == 0x1A6F98u) {
        ctx->pc = 0x1A6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F94u;
        // 0x1a6f98: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6F9Cu;
        goto label_1a6f9c;
    }
    ctx->pc = 0x1A6F94u;
    SET_GPR_U32(ctx, 31, 0x1A6F9Cu);
    ctx->pc = 0x1A6F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6F94u;
    // 0x1a6f98: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289A28u, 0x1A6F94u, 0x1A6F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6F9Cu;
label_1a6f9c:
    // 0x1a6f9c: 0x8e0300a4  lw          $v1, 0xA4($s0)
    ctx->pc = 0x1a6f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
label_1a6fa0:
    // 0x1a6fa0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1a6fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_1a6fa4:
    // 0x1a6fa4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a6fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1a6fa8:
    // 0x1a6fa8: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x1a6fa8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
label_1a6fac:
    // 0x1a6fac: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x1a6facu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_1a6fb0:
    // 0x1a6fb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a6fb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a6fb4:
    // 0x1a6fb4: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x1a6fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1a6fb8:
    // 0x1a6fb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a6fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a6fbc:
    // 0x1a6fbc: 0xace2cad0  sw          $v0, -0x3530($a3)
    ctx->pc = 0x1a6fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294953680), GPR_U32(ctx, 2));
label_1a6fc0:
    // 0x1a6fc0: 0x60f809  jalr        $v1
label_1a6fc4:
    if (ctx->pc == 0x1A6FC4u) {
        ctx->pc = 0x1A6FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6FC0u;
        // 0x1a6fc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6FC8u;
        goto label_1a6fc8;
    }
    ctx->pc = 0x1A6FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1A6FC8u);
        ctx->pc = 0x1A6FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6FC0u;
        // 0x1a6fc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6FC0u, 0x1A6FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A6FC8u;
label_1a6fc8:
    // 0x1a6fc8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1a6fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1a6fcc:
    // 0x1a6fcc: 0xc06c712  jal         func_1B1C48
label_1a6fd0:
    if (ctx->pc == 0x1A6FD0u) {
        ctx->pc = 0x1A6FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6FCCu;
        // 0x1a6fd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6FD4u;
        goto label_1a6fd4;
    }
    ctx->pc = 0x1A6FCCu;
    SET_GPR_U32(ctx, 31, 0x1A6FD4u);
    ctx->pc = 0x1A6FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6FCCu;
    // 0x1a6fd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1C48u, 0x1A6FCCu, 0x1A6FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6FD4u;
label_1a6fd4:
    // 0x1a6fd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a6fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a6fd8:
    // 0x1a6fd8: 0xc06c4ea  jal         func_1B13A8
label_1a6fdc:
    if (ctx->pc == 0x1A6FDCu) {
        ctx->pc = 0x1A6FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6FD8u;
        // 0x1a6fdc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6FE0u;
        goto label_1a6fe0;
    }
    ctx->pc = 0x1A6FD8u;
    SET_GPR_U32(ctx, 31, 0x1A6FE0u);
    ctx->pc = 0x1A6FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6FD8u;
    // 0x1a6fdc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B13A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B13A8u, 0x1A6FD8u, 0x1A6FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6FE0u;
label_1a6fe0:
    // 0x1a6fe0: 0x96420044  lhu         $v0, 0x44($s2)
    ctx->pc = 0x1a6fe0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
label_1a6fe4:
    // 0x1a6fe4: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x1a6fe4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_1a6fe8:
    // 0x1a6fe8: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x1a6fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1a6fec:
    // 0x1a6fec: 0x243102b  sltu        $v0, $s2, $v1
    ctx->pc = 0x1a6fecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1a6ff0:
    // 0x1a6ff0: 0x1440ff55  bnez        $v0, . + 4 + (-0xAB << 2)
label_1a6ff4:
    if (ctx->pc == 0x1A6FF4u) {
        ctx->pc = 0x1A6FF8u;
        goto label_1a6ff8;
    }
    ctx->pc = 0x1A6FF0u;
    {
        const bool branch_taken_0x1a6ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6ff0) {
            ctx->pc = 0x1A6D48u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1a6d48;
        }
    }
    ctx->pc = 0x1A6FF8u;
label_1a6ff8:
    // 0x1a6ff8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a6ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1a6ffc:
    // 0x1a6ffc: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x1a6ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1a7000:
    // 0x1a7000: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
label_1a7004:
    if (ctx->pc == 0x1A7004u) {
        ctx->pc = 0x1A7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7000u;
        // 0x1a7004: 0xac40cac8  sw          $zero, -0x3538($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7008u;
        goto label_1a7008;
    }
    ctx->pc = 0x1A7000u;
    {
        const bool branch_taken_0x1a7000 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7000u;
        // 0x1a7004: 0xac40cac8  sw          $zero, -0x3538($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7000) {
            ctx->pc = 0x1A7044u;
            goto label_1a7044;
        }
    }
    ctx->pc = 0x1A7008u;
label_1a7008:
    // 0x1a7008: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x1a7008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1a700c:
    // 0x1a700c: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x1a700cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_1a7010:
    // 0x1a7010: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x1a7010u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
label_1a7014:
    // 0x1a7014: 0x3c03001a  lui         $v1, 0x1A
    ctx->pc = 0x1a7014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26 << 16));
label_1a7018:
    // 0x1a7018: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1a7018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_1a701c:
    // 0x1a701c: 0x24c671a8  addiu       $a2, $a2, 0x71A8
    ctx->pc = 0x1a701cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29096));
label_1a7020:
    // 0x1a7020: 0x24637100  addiu       $v1, $v1, 0x7100
    ctx->pc = 0x1a7020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28928));
label_1a7024:
    // 0x1a7024: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a7024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
label_1a7028:
    // 0x1a7028: 0xae860030  sw          $a2, 0x30($s4)
    ctx->pc = 0x1a7028u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 6));
label_1a702c:
    // 0x1a702c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1a702cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1a7030:
    // 0x1a7030: 0xae82004c  sw          $v0, 0x4C($s4)
    ctx->pc = 0x1a7030u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 2));
label_1a7034:
    // 0x1a7034: 0x24a57090  addiu       $a1, $a1, 0x7090
    ctx->pc = 0x1a7034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28816));
label_1a7038:
    // 0x1a7038: 0xae830034  sw          $v1, 0x34($s4)
    ctx->pc = 0x1a7038u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 3));
label_1a703c:
    // 0x1a703c: 0xc04c572  jal         func_1315C8
label_1a7040:
    if (ctx->pc == 0x1A7040u) {
        ctx->pc = 0x1A7040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A703Cu;
        // 0x1a7040: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7044u;
        goto label_1a7044;
    }
    ctx->pc = 0x1A703Cu;
    SET_GPR_U32(ctx, 31, 0x1A7044u);
    ctx->pc = 0x1A7040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A703Cu;
    // 0x1a7040: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315C8u, 0x1A703Cu, 0x1A7044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7044u;
label_1a7044:
    // 0x1a7044: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a7044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1a7048:
    // 0x1a7048: 0xa682002a  sh          $v0, 0x2A($s4)
    ctx->pc = 0x1a7048u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 42), (uint16_t)GPR_U32(ctx, 2));
label_1a704c:
    // 0x1a704c: 0x96820004  lhu         $v0, 0x4($s4)
    ctx->pc = 0x1a704cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_1a7050:
    // 0x1a7050: 0xae80002c  sw          $zero, 0x2C($s4)
    ctx->pc = 0x1a7050u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 0));
label_1a7054:
    // 0x1a7054: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1a7054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_1a7058:
    // 0x1a7058: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1a7058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1a705c:
    // 0x1a705c: 0xa6820004  sh          $v0, 0x4($s4)
    ctx->pc = 0x1a705cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
label_1a7060:
    // 0x1a7060: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1a7060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1a7064:
    // 0x1a7064: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1a7064u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1a7068:
    // 0x1a7068: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1a7068u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1a706c:
    // 0x1a706c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1a706cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1a7070:
    // 0x1a7070: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1a7070u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1a7074:
    // 0x1a7074: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1a7074u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1a7078:
    // 0x1a7078: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1a7078u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1a707c:
    // 0x1a707c: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1a707cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1a7080:
    // 0x1a7080: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1a7080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1a7084:
    // 0x1a7084: 0x3e00008  jr          $ra
label_1a7088:
    if (ctx->pc == 0x1A7088u) {
        ctx->pc = 0x1A7088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7084u;
        // 0x1a7088: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A708Cu;
        goto label_1a708c;
    }
    ctx->pc = 0x1A7084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7084u;
        // 0x1a7088: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A708Cu;
label_1a708c:
    // 0x1a708c: 0x0  nop
    ctx->pc = 0x1a708cu;
    // NOP
    ctx->pc = 0x1a7090u;
}
