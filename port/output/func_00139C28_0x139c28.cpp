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

// Function: func_00139C28
// Address: 0x139c28 - 0x13a198
void func_00139C28_0x139c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00139C28_0x139c28");
#endif

    switch (ctx->pc) {
        case 0x139c28u: goto label_139c28;
        case 0x139c2cu: goto label_139c2c;
        case 0x139c30u: goto label_139c30;
        case 0x139c34u: goto label_139c34;
        case 0x139c38u: goto label_139c38;
        case 0x139c3cu: goto label_139c3c;
        case 0x139c40u: goto label_139c40;
        case 0x139c44u: goto label_139c44;
        case 0x139c48u: goto label_139c48;
        case 0x139c4cu: goto label_139c4c;
        case 0x139c50u: goto label_139c50;
        case 0x139c54u: goto label_139c54;
        case 0x139c58u: goto label_139c58;
        case 0x139c5cu: goto label_139c5c;
        case 0x139c60u: goto label_139c60;
        case 0x139c64u: goto label_139c64;
        case 0x139c68u: goto label_139c68;
        case 0x139c6cu: goto label_139c6c;
        case 0x139c70u: goto label_139c70;
        case 0x139c74u: goto label_139c74;
        case 0x139c78u: goto label_139c78;
        case 0x139c7cu: goto label_139c7c;
        case 0x139c80u: goto label_139c80;
        case 0x139c84u: goto label_139c84;
        case 0x139c88u: goto label_139c88;
        case 0x139c8cu: goto label_139c8c;
        case 0x139c90u: goto label_139c90;
        case 0x139c94u: goto label_139c94;
        case 0x139c98u: goto label_139c98;
        case 0x139c9cu: goto label_139c9c;
        case 0x139ca0u: goto label_139ca0;
        case 0x139ca4u: goto label_139ca4;
        case 0x139ca8u: goto label_139ca8;
        case 0x139cacu: goto label_139cac;
        case 0x139cb0u: goto label_139cb0;
        case 0x139cb4u: goto label_139cb4;
        case 0x139cb8u: goto label_139cb8;
        case 0x139cbcu: goto label_139cbc;
        case 0x139cc0u: goto label_139cc0;
        case 0x139cc4u: goto label_139cc4;
        case 0x139cc8u: goto label_139cc8;
        case 0x139cccu: goto label_139ccc;
        case 0x139cd0u: goto label_139cd0;
        case 0x139cd4u: goto label_139cd4;
        case 0x139cd8u: goto label_139cd8;
        case 0x139cdcu: goto label_139cdc;
        case 0x139ce0u: goto label_139ce0;
        case 0x139ce4u: goto label_139ce4;
        case 0x139ce8u: goto label_139ce8;
        case 0x139cecu: goto label_139cec;
        case 0x139cf0u: goto label_139cf0;
        case 0x139cf4u: goto label_139cf4;
        case 0x139cf8u: goto label_139cf8;
        case 0x139cfcu: goto label_139cfc;
        case 0x139d00u: goto label_139d00;
        case 0x139d04u: goto label_139d04;
        case 0x139d08u: goto label_139d08;
        case 0x139d0cu: goto label_139d0c;
        case 0x139d10u: goto label_139d10;
        case 0x139d14u: goto label_139d14;
        case 0x139d18u: goto label_139d18;
        case 0x139d1cu: goto label_139d1c;
        case 0x139d20u: goto label_139d20;
        case 0x139d24u: goto label_139d24;
        case 0x139d28u: goto label_139d28;
        case 0x139d2cu: goto label_139d2c;
        case 0x139d30u: goto label_139d30;
        case 0x139d34u: goto label_139d34;
        case 0x139d38u: goto label_139d38;
        case 0x139d3cu: goto label_139d3c;
        case 0x139d40u: goto label_139d40;
        case 0x139d44u: goto label_139d44;
        case 0x139d48u: goto label_139d48;
        case 0x139d4cu: goto label_139d4c;
        case 0x139d50u: goto label_139d50;
        case 0x139d54u: goto label_139d54;
        case 0x139d58u: goto label_139d58;
        case 0x139d5cu: goto label_139d5c;
        case 0x139d60u: goto label_139d60;
        case 0x139d64u: goto label_139d64;
        case 0x139d68u: goto label_139d68;
        case 0x139d6cu: goto label_139d6c;
        case 0x139d70u: goto label_139d70;
        case 0x139d74u: goto label_139d74;
        case 0x139d78u: goto label_139d78;
        case 0x139d7cu: goto label_139d7c;
        case 0x139d80u: goto label_139d80;
        case 0x139d84u: goto label_139d84;
        case 0x139d88u: goto label_139d88;
        case 0x139d8cu: goto label_139d8c;
        case 0x139d90u: goto label_139d90;
        case 0x139d94u: goto label_139d94;
        case 0x139d98u: goto label_139d98;
        case 0x139d9cu: goto label_139d9c;
        case 0x139da0u: goto label_139da0;
        case 0x139da4u: goto label_139da4;
        case 0x139da8u: goto label_139da8;
        case 0x139dacu: goto label_139dac;
        case 0x139db0u: goto label_139db0;
        case 0x139db4u: goto label_139db4;
        case 0x139db8u: goto label_139db8;
        case 0x139dbcu: goto label_139dbc;
        case 0x139dc0u: goto label_139dc0;
        case 0x139dc4u: goto label_139dc4;
        case 0x139dc8u: goto label_139dc8;
        case 0x139dccu: goto label_139dcc;
        case 0x139dd0u: goto label_139dd0;
        case 0x139dd4u: goto label_139dd4;
        case 0x139dd8u: goto label_139dd8;
        case 0x139ddcu: goto label_139ddc;
        case 0x139de0u: goto label_139de0;
        case 0x139de4u: goto label_139de4;
        case 0x139de8u: goto label_139de8;
        case 0x139decu: goto label_139dec;
        case 0x139df0u: goto label_139df0;
        case 0x139df4u: goto label_139df4;
        case 0x139df8u: goto label_139df8;
        case 0x139dfcu: goto label_139dfc;
        case 0x139e00u: goto label_139e00;
        case 0x139e04u: goto label_139e04;
        case 0x139e08u: goto label_139e08;
        case 0x139e0cu: goto label_139e0c;
        case 0x139e10u: goto label_139e10;
        case 0x139e14u: goto label_139e14;
        case 0x139e18u: goto label_139e18;
        case 0x139e1cu: goto label_139e1c;
        case 0x139e20u: goto label_139e20;
        case 0x139e24u: goto label_139e24;
        case 0x139e28u: goto label_139e28;
        case 0x139e2cu: goto label_139e2c;
        case 0x139e30u: goto label_139e30;
        case 0x139e34u: goto label_139e34;
        case 0x139e38u: goto label_139e38;
        case 0x139e3cu: goto label_139e3c;
        case 0x139e40u: goto label_139e40;
        case 0x139e44u: goto label_139e44;
        case 0x139e48u: goto label_139e48;
        case 0x139e4cu: goto label_139e4c;
        case 0x139e50u: goto label_139e50;
        case 0x139e54u: goto label_139e54;
        case 0x139e58u: goto label_139e58;
        case 0x139e5cu: goto label_139e5c;
        case 0x139e60u: goto label_139e60;
        case 0x139e64u: goto label_139e64;
        case 0x139e68u: goto label_139e68;
        case 0x139e6cu: goto label_139e6c;
        case 0x139e70u: goto label_139e70;
        case 0x139e74u: goto label_139e74;
        case 0x139e78u: goto label_139e78;
        case 0x139e7cu: goto label_139e7c;
        case 0x139e80u: goto label_139e80;
        case 0x139e84u: goto label_139e84;
        case 0x139e88u: goto label_139e88;
        case 0x139e8cu: goto label_139e8c;
        case 0x139e90u: goto label_139e90;
        case 0x139e94u: goto label_139e94;
        case 0x139e98u: goto label_139e98;
        case 0x139e9cu: goto label_139e9c;
        case 0x139ea0u: goto label_139ea0;
        case 0x139ea4u: goto label_139ea4;
        case 0x139ea8u: goto label_139ea8;
        case 0x139eacu: goto label_139eac;
        case 0x139eb0u: goto label_139eb0;
        case 0x139eb4u: goto label_139eb4;
        case 0x139eb8u: goto label_139eb8;
        case 0x139ebcu: goto label_139ebc;
        case 0x139ec0u: goto label_139ec0;
        case 0x139ec4u: goto label_139ec4;
        case 0x139ec8u: goto label_139ec8;
        case 0x139eccu: goto label_139ecc;
        case 0x139ed0u: goto label_139ed0;
        case 0x139ed4u: goto label_139ed4;
        case 0x139ed8u: goto label_139ed8;
        case 0x139edcu: goto label_139edc;
        case 0x139ee0u: goto label_139ee0;
        case 0x139ee4u: goto label_139ee4;
        case 0x139ee8u: goto label_139ee8;
        case 0x139eecu: goto label_139eec;
        case 0x139ef0u: goto label_139ef0;
        case 0x139ef4u: goto label_139ef4;
        case 0x139ef8u: goto label_139ef8;
        case 0x139efcu: goto label_139efc;
        case 0x139f00u: goto label_139f00;
        case 0x139f04u: goto label_139f04;
        case 0x139f08u: goto label_139f08;
        case 0x139f0cu: goto label_139f0c;
        case 0x139f10u: goto label_139f10;
        case 0x139f14u: goto label_139f14;
        case 0x139f18u: goto label_139f18;
        case 0x139f1cu: goto label_139f1c;
        case 0x139f20u: goto label_139f20;
        case 0x139f24u: goto label_139f24;
        case 0x139f28u: goto label_139f28;
        case 0x139f2cu: goto label_139f2c;
        case 0x139f30u: goto label_139f30;
        case 0x139f34u: goto label_139f34;
        case 0x139f38u: goto label_139f38;
        case 0x139f3cu: goto label_139f3c;
        case 0x139f40u: goto label_139f40;
        case 0x139f44u: goto label_139f44;
        case 0x139f48u: goto label_139f48;
        case 0x139f4cu: goto label_139f4c;
        case 0x139f50u: goto label_139f50;
        case 0x139f54u: goto label_139f54;
        case 0x139f58u: goto label_139f58;
        case 0x139f5cu: goto label_139f5c;
        case 0x139f60u: goto label_139f60;
        case 0x139f64u: goto label_139f64;
        case 0x139f68u: goto label_139f68;
        case 0x139f6cu: goto label_139f6c;
        case 0x139f70u: goto label_139f70;
        case 0x139f74u: goto label_139f74;
        case 0x139f78u: goto label_139f78;
        case 0x139f7cu: goto label_139f7c;
        case 0x139f80u: goto label_139f80;
        case 0x139f84u: goto label_139f84;
        case 0x139f88u: goto label_139f88;
        case 0x139f8cu: goto label_139f8c;
        case 0x139f90u: goto label_139f90;
        case 0x139f94u: goto label_139f94;
        case 0x139f98u: goto label_139f98;
        case 0x139f9cu: goto label_139f9c;
        case 0x139fa0u: goto label_139fa0;
        case 0x139fa4u: goto label_139fa4;
        case 0x139fa8u: goto label_139fa8;
        case 0x139facu: goto label_139fac;
        case 0x139fb0u: goto label_139fb0;
        case 0x139fb4u: goto label_139fb4;
        case 0x139fb8u: goto label_139fb8;
        case 0x139fbcu: goto label_139fbc;
        case 0x139fc0u: goto label_139fc0;
        case 0x139fc4u: goto label_139fc4;
        case 0x139fc8u: goto label_139fc8;
        case 0x139fccu: goto label_139fcc;
        case 0x139fd0u: goto label_139fd0;
        case 0x139fd4u: goto label_139fd4;
        case 0x139fd8u: goto label_139fd8;
        case 0x139fdcu: goto label_139fdc;
        case 0x139fe0u: goto label_139fe0;
        case 0x139fe4u: goto label_139fe4;
        case 0x139fe8u: goto label_139fe8;
        case 0x139fecu: goto label_139fec;
        case 0x139ff0u: goto label_139ff0;
        case 0x139ff4u: goto label_139ff4;
        case 0x139ff8u: goto label_139ff8;
        case 0x139ffcu: goto label_139ffc;
        case 0x13a000u: goto label_13a000;
        case 0x13a004u: goto label_13a004;
        case 0x13a008u: goto label_13a008;
        case 0x13a00cu: goto label_13a00c;
        case 0x13a010u: goto label_13a010;
        case 0x13a014u: goto label_13a014;
        case 0x13a018u: goto label_13a018;
        case 0x13a01cu: goto label_13a01c;
        case 0x13a020u: goto label_13a020;
        case 0x13a024u: goto label_13a024;
        case 0x13a028u: goto label_13a028;
        case 0x13a02cu: goto label_13a02c;
        case 0x13a030u: goto label_13a030;
        case 0x13a034u: goto label_13a034;
        case 0x13a038u: goto label_13a038;
        case 0x13a03cu: goto label_13a03c;
        case 0x13a040u: goto label_13a040;
        case 0x13a044u: goto label_13a044;
        case 0x13a048u: goto label_13a048;
        case 0x13a04cu: goto label_13a04c;
        case 0x13a050u: goto label_13a050;
        case 0x13a054u: goto label_13a054;
        case 0x13a058u: goto label_13a058;
        case 0x13a05cu: goto label_13a05c;
        case 0x13a060u: goto label_13a060;
        case 0x13a064u: goto label_13a064;
        case 0x13a068u: goto label_13a068;
        case 0x13a06cu: goto label_13a06c;
        case 0x13a070u: goto label_13a070;
        case 0x13a074u: goto label_13a074;
        case 0x13a078u: goto label_13a078;
        case 0x13a07cu: goto label_13a07c;
        case 0x13a080u: goto label_13a080;
        case 0x13a084u: goto label_13a084;
        case 0x13a088u: goto label_13a088;
        case 0x13a08cu: goto label_13a08c;
        case 0x13a090u: goto label_13a090;
        case 0x13a094u: goto label_13a094;
        case 0x13a098u: goto label_13a098;
        case 0x13a09cu: goto label_13a09c;
        case 0x13a0a0u: goto label_13a0a0;
        case 0x13a0a4u: goto label_13a0a4;
        case 0x13a0a8u: goto label_13a0a8;
        case 0x13a0acu: goto label_13a0ac;
        case 0x13a0b0u: goto label_13a0b0;
        case 0x13a0b4u: goto label_13a0b4;
        case 0x13a0b8u: goto label_13a0b8;
        case 0x13a0bcu: goto label_13a0bc;
        case 0x13a0c0u: goto label_13a0c0;
        case 0x13a0c4u: goto label_13a0c4;
        case 0x13a0c8u: goto label_13a0c8;
        case 0x13a0ccu: goto label_13a0cc;
        case 0x13a0d0u: goto label_13a0d0;
        case 0x13a0d4u: goto label_13a0d4;
        case 0x13a0d8u: goto label_13a0d8;
        case 0x13a0dcu: goto label_13a0dc;
        case 0x13a0e0u: goto label_13a0e0;
        case 0x13a0e4u: goto label_13a0e4;
        case 0x13a0e8u: goto label_13a0e8;
        case 0x13a0ecu: goto label_13a0ec;
        case 0x13a0f0u: goto label_13a0f0;
        case 0x13a0f4u: goto label_13a0f4;
        case 0x13a0f8u: goto label_13a0f8;
        case 0x13a0fcu: goto label_13a0fc;
        case 0x13a100u: goto label_13a100;
        case 0x13a104u: goto label_13a104;
        case 0x13a108u: goto label_13a108;
        case 0x13a10cu: goto label_13a10c;
        case 0x13a110u: goto label_13a110;
        case 0x13a114u: goto label_13a114;
        case 0x13a118u: goto label_13a118;
        case 0x13a11cu: goto label_13a11c;
        case 0x13a120u: goto label_13a120;
        case 0x13a124u: goto label_13a124;
        case 0x13a128u: goto label_13a128;
        case 0x13a12cu: goto label_13a12c;
        case 0x13a130u: goto label_13a130;
        case 0x13a134u: goto label_13a134;
        case 0x13a138u: goto label_13a138;
        case 0x13a13cu: goto label_13a13c;
        case 0x13a140u: goto label_13a140;
        case 0x13a144u: goto label_13a144;
        case 0x13a148u: goto label_13a148;
        case 0x13a14cu: goto label_13a14c;
        case 0x13a150u: goto label_13a150;
        case 0x13a154u: goto label_13a154;
        case 0x13a158u: goto label_13a158;
        case 0x13a15cu: goto label_13a15c;
        case 0x13a160u: goto label_13a160;
        case 0x13a164u: goto label_13a164;
        case 0x13a168u: goto label_13a168;
        case 0x13a16cu: goto label_13a16c;
        case 0x13a170u: goto label_13a170;
        case 0x13a174u: goto label_13a174;
        case 0x13a178u: goto label_13a178;
        case 0x13a17cu: goto label_13a17c;
        case 0x13a180u: goto label_13a180;
        case 0x13a184u: goto label_13a184;
        case 0x13a188u: goto label_13a188;
        case 0x13a18cu: goto label_13a18c;
        case 0x13a190u: goto label_13a190;
        case 0x13a194u: goto label_13a194;
        default: break;
    }

    ctx->pc = 0x139c28u;

label_139c28:
    // 0x139c28: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x139c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_139c2c:
    // 0x139c2c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x139c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_139c30:
    // 0x139c30: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x139c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_139c34:
    // 0x139c34: 0x2446f170  addiu       $a2, $v0, -0xE90
    ctx->pc = 0x139c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963568));
label_139c38:
    // 0x139c38: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x139c38u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
label_139c3c:
    // 0x139c3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x139c3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_139c40:
    // 0x139c40: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x139c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_139c44:
    // 0x139c44: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x139c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_139c48:
    // 0x139c48: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x139c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_139c4c:
    // 0x139c4c: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x139c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_139c50:
    // 0x139c50: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x139c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_139c54:
    // 0x139c54: 0x7fa50080  sq          $a1, 0x80($sp)
    ctx->pc = 0x139c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 5));
label_139c58:
    // 0x139c58: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x139c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_139c5c:
    // 0x139c5c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x139c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_139c60:
    // 0x139c60: 0x14400143  bnez        $v0, . + 4 + (0x143 << 2)
label_139c64:
    if (ctx->pc == 0x139C64u) {
        ctx->pc = 0x139C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C60u;
        // 0x139c64: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x139C68u;
        goto label_139c68;
    }
    ctx->pc = 0x139C60u;
    {
        const bool branch_taken_0x139c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x139C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C60u;
        // 0x139c64: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x139c60) {
            ctx->pc = 0x13A170u;
            goto label_13a170;
        }
    }
    ctx->pc = 0x139C68u;
label_139c68:
    // 0x139c68: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x139c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_139c6c:
    // 0x139c6c: 0x9232003c  lbu         $s2, 0x3C($s1)
    ctx->pc = 0x139c6cu;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
label_139c70:
    // 0x139c70: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x139c70u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_139c74:
    // 0x139c74: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x139c74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_139c78:
    // 0x139c78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x139c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_139c7c:
    // 0x139c7c: 0xde240080  ld          $a0, 0x80($s1)
    ctx->pc = 0x139c7cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 17), 128)));
label_139c80:
    // 0x139c80: 0xac62f400  sw          $v0, -0xC00($v1)
    ctx->pc = 0x139c80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294964224), GPR_U32(ctx, 2));
label_139c84:
    // 0x139c84: 0x8cd40008  lw          $s4, 0x8($a2)
    ctx->pc = 0x139c84u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_139c88:
    // 0x139c88: 0x10a40012  beq         $a1, $a0, . + 4 + (0x12 << 2)
label_139c8c:
    if (ctx->pc == 0x139C8Cu) {
        ctx->pc = 0x139C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C88u;
        // 0x139c8c: 0x8e330088  lw          $s3, 0x88($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139C90u;
        goto label_139c90;
    }
    ctx->pc = 0x139C88u;
    {
        const bool branch_taken_0x139c88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x139C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C88u;
        // 0x139c8c: 0x8e330088  lw          $s3, 0x88($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139c88) {
            ctx->pc = 0x139CD4u;
            goto label_139cd4;
        }
    }
    ctx->pc = 0x139C90u;
label_139c90:
    // 0x139c90: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x139c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_139c94:
    // 0x139c94: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x139c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_139c98:
    // 0x139c98: 0x8c500104  lw          $s0, 0x104($v0)
    ctx->pc = 0x139c98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
label_139c9c:
    // 0x139c9c: 0xde020040  ld          $v0, 0x40($s0)
    ctx->pc = 0x139c9cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_139ca0:
    // 0x139ca0: 0x50450005  beql        $v0, $a1, . + 4 + (0x5 << 2)
label_139ca4:
    if (ctx->pc == 0x139CA4u) {
        ctx->pc = 0x139CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139CA0u;
        // 0x139ca4: 0xde040040  ld          $a0, 0x40($s0) (Delay Slot)
        SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139CA8u;
        goto label_139ca8;
    }
    ctx->pc = 0x139CA0u;
    {
        const bool branch_taken_0x139ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x139ca0) {
            ctx->pc = 0x139CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139CA0u;
            // 0x139ca4: 0xde040040  ld          $a0, 0x40($s0) (Delay Slot)
            SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139CB8u;
            goto label_139cb8;
        }
    }
    ctx->pc = 0x139CA8u;
label_139ca8:
    // 0x139ca8: 0xc04da64  jal         func_136990
label_139cac:
    if (ctx->pc == 0x139CACu) {
        ctx->pc = 0x139CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139CA8u;
        // 0x139cac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139CB0u;
        goto label_139cb0;
    }
    ctx->pc = 0x139CA8u;
    SET_GPR_U32(ctx, 31, 0x139CB0u);
    ctx->pc = 0x139CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139CA8u;
    // 0x139cac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x139CA8u, 0x139CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139CB0u;
label_139cb0:
    // 0x139cb0: 0xde040040  ld          $a0, 0x40($s0)
    ctx->pc = 0x139cb0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_139cb4:
    // 0x139cb4: 0x0  nop
    ctx->pc = 0x139cb4u;
    // NOP
label_139cb8:
    // 0x139cb8: 0xde220080  ld          $v0, 0x80($s1)
    ctx->pc = 0x139cb8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 128)));
label_139cbc:
    // 0x139cbc: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x139cbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_139cc0:
    // 0x139cc0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_139cc4:
    if (ctx->pc == 0x139CC4u) {
        ctx->pc = 0x139CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139CC0u;
        // 0x139cc4: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139CC8u;
        goto label_139cc8;
    }
    ctx->pc = 0x139CC0u;
    {
        const bool branch_taken_0x139cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x139CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139CC0u;
        // 0x139cc4: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139cc0) {
            ctx->pc = 0x139CD8u;
            goto label_139cd8;
        }
    }
    ctx->pc = 0x139CC8u;
label_139cc8:
    // 0x139cc8: 0xfe240080  sd          $a0, 0x80($s1)
    ctx->pc = 0x139cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 128), GPR_U64(ctx, 4));
label_139ccc:
    // 0x139ccc: 0xc04ea9a  jal         func_13AA68
label_139cd0:
    if (ctx->pc == 0x139CD0u) {
        ctx->pc = 0x139CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139CCCu;
        // 0x139cd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139CD4u;
        goto label_139cd4;
    }
    ctx->pc = 0x139CCCu;
    SET_GPR_U32(ctx, 31, 0x139CD4u);
    ctx->pc = 0x139CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139CCCu;
    // 0x139cd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA68u, 0x139CCCu, 0x139CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139CD4u;
label_139cd4:
    // 0x139cd4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x139cd4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_139cd8:
    // 0x139cd8: 0x1240006b  beqz        $s2, . + 4 + (0x6B << 2)
label_139cdc:
    if (ctx->pc == 0x139CDCu) {
        ctx->pc = 0x139CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139CD8u;
        // 0x139cdc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139CE0u;
        goto label_139ce0;
    }
    ctx->pc = 0x139CD8u;
    {
        const bool branch_taken_0x139cd8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x139CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139CD8u;
        // 0x139cdc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139cd8) {
            ctx->pc = 0x139E88u;
            goto label_139e88;
        }
    }
    ctx->pc = 0x139CE0u;
label_139ce0:
    // 0x139ce0: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x139ce0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_139ce4:
    // 0x139ce4: 0x0  nop
    ctx->pc = 0x139ce4u;
    // NOP
label_139ce8:
    // 0x139ce8: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x139ce8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139cec:
    // 0x139cec: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x139cecu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_139cf0:
    // 0x139cf0: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x139cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
label_139cf4:
    // 0x139cf4: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x139cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_139cf8:
    // 0x139cf8: 0xd8630000  lqc2        $vf3, 0x0($v1)
    ctx->pc = 0x139cf8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_139cfc:
    // 0x139cfc: 0x48231800  qmfc2.ni    $v1, $vf3
    ctx->pc = 0x139cfcu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[3]));
label_139d00:
    // 0x139d00: 0x706210a8  pceqw       $v0, $v1, $v0
    ctx->pc = 0x139d00u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
label_139d04:
    // 0x139d04: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x139d04u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_139d08:
    // 0x139d08: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x139d08u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_139d0c:
    // 0x139d0c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x139d0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_139d10:
    // 0x139d10: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x139d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_139d14:
    // 0x139d14: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x139d14u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_139d18:
    // 0x139d18: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_139d1c:
    if (ctx->pc == 0x139D1Cu) {
        ctx->pc = 0x139D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D18u;
        // 0x139d1c: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139D20u;
        goto label_139d20;
    }
    ctx->pc = 0x139D18u;
    {
        const bool branch_taken_0x139d18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x139D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D18u;
        // 0x139d1c: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139d18) {
            ctx->pc = 0x139D38u;
            goto label_139d38;
        }
    }
    ctx->pc = 0x139D20u;
label_139d20:
    // 0x139d20: 0x8e220060  lw          $v0, 0x60($s1)
    ctx->pc = 0x139d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_139d24:
    // 0x139d24: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x139d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
label_139d28:
    // 0x139d28: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x139d28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_139d2c:
    // 0x139d2c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x139d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_139d30:
    // 0x139d30: 0x10000051  b           . + 4 + (0x51 << 2)
label_139d34:
    if (ctx->pc == 0x139D34u) {
        ctx->pc = 0x139D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D30u;
        // 0x139d34: 0x3047ffff  andi        $a3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x139D38u;
        goto label_139d38;
    }
    ctx->pc = 0x139D30u;
    {
        const bool branch_taken_0x139d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D30u;
        // 0x139d34: 0x3047ffff  andi        $a3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x139d30) {
            ctx->pc = 0x139E78u;
            goto label_139e78;
        }
    }
    ctx->pc = 0x139D38u;
label_139d38:
    // 0x139d38: 0xdba10080  lqc2        $vf1, 0x80($sp)
    ctx->pc = 0x139d38u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_139d3c:
    // 0x139d3c: 0x4be308ac  vsub.xyzw   $vf2, $vf1, $vf3
    ctx->pc = 0x139d3cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_139d40:
    // 0x139d40: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x139d40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_139d44:
    // 0x139d44: 0x4be210aa  vmul.xyzw   $vf2, $vf2, $vf2
    ctx->pc = 0x139d44u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_139d48:
    // 0x139d48: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x139d48u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139d4c:
    // 0x139d4c: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x139d4cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139d50:
    // 0x139d50: 0x4403a000  mfc1        $v1, $f20
    ctx->pc = 0x139d50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_139d54:
    // 0x139d54: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x139d54u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_139d58:
    // 0x139d58: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x139d58u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_139d5c:
    // 0x139d5c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x139d5cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_139d60:
    // 0x139d60: 0x4a221880  vaddx.w     $vf2, $vf3, $vf2x
    ctx->pc = 0x139d60u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_139d64:
    // 0x139d64: 0x4b020083  vaddw.x     $vf2, $vf0, $vf2w
    ctx->pc = 0x139d64u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_139d68:
    // 0x139d68: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x139d68u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
label_139d6c:
    // 0x139d6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x139d6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_139d70:
    // 0x139d70: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x139d70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
label_139d74:
    // 0x139d74: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x139d74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_139d78:
    // 0x139d78: 0x0  nop
    ctx->pc = 0x139d78u;
    // NOP
label_139d7c:
    // 0x139d7c: 0x4500003f  bc1f        . + 4 + (0x3F << 2)
label_139d80:
    if (ctx->pc == 0x139D80u) {
        ctx->pc = 0x139D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D7Cu;
        // 0x139d80: 0x25820001  addiu       $v0, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139D84u;
        goto label_139d84;
    }
    ctx->pc = 0x139D7Cu;
    {
        const bool branch_taken_0x139d7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x139D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139D7Cu;
        // 0x139d80: 0x25820001  addiu       $v0, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139d7c) {
            ctx->pc = 0x139E7Cu;
            goto label_139e7c;
        }
    }
    ctx->pc = 0x139D84u;
label_139d84:
    // 0x139d84: 0x46010004  c1          0x10004
    ctx->pc = 0x139d84u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[1]);
label_139d88:
    // 0x139d88: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x139d88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_139d8c:
    // 0x139d8c: 0x48a50800  qmtc2.ni    $a1, $vf1
    ctx->pc = 0x139d8cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
label_139d90:
    // 0x139d90: 0x4b030847  vsubw.x     $vf1, $vf1, $vf3w
    ctx->pc = 0x139d90u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_139d94:
    // 0x139d94: 0x48260800  qmfc2.ni    $a2, $vf1
    ctx->pc = 0x139d94u;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[1]));
label_139d98:
    // 0x139d98: 0xa7ac0004  sh          $t4, 0x4($sp)
    ctx->pc = 0x139d98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 12));
label_139d9c:
    // 0x139d9c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x139d9cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_139da0:
    // 0x139da0: 0x3a0582d  daddu       $t3, $sp, $zero
    ctx->pc = 0x139da0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_139da4:
    // 0x139da4: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x139da4u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_139da8:
    // 0x139da8: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x139da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_139dac:
    // 0x139dac: 0xa7a20006  sh          $v0, 0x6($sp)
    ctx->pc = 0x139dacu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 2));
label_139db0:
    // 0x139db0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x139db0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_139db4:
    // 0x139db4: 0x3c090033  lui         $t1, 0x33
    ctx->pc = 0x139db4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)51 << 16));
label_139db8:
    // 0x139db8: 0x8d23f400  lw          $v1, -0xC00($t1)
    ctx->pc = 0x139db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294964224)));
label_139dbc:
    // 0x139dbc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x139dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_139dc0:
    // 0x139dc0: 0x3c0d0033  lui         $t5, 0x33
    ctx->pc = 0x139dc0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)51 << 16));
label_139dc4:
    // 0x139dc4: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x139dc4u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_139dc8:
    // 0x139dc8: 0x661018  mult        $v0, $v1, $a2
    ctx->pc = 0x139dc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_139dcc:
    // 0x139dcc: 0x25a5f408  addiu       $a1, $t5, -0xBF8
    ctx->pc = 0x139dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 4294964232));
label_139dd0:
    // 0x139dd0: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x139dd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_139dd4:
    // 0x139dd4: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x139dd4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_139dd8:
    // 0x139dd8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x139dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_139ddc:
    // 0x139ddc: 0x6bae0007  ldl         $t6, 0x7($sp)
    ctx->pc = 0x139ddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
label_139de0:
    // 0x139de0: 0x6fae0000  ldr         $t6, 0x0($sp)
    ctx->pc = 0x139de0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
label_139de4:
    // 0x139de4: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x139de4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_139de8:
    // 0x139de8: 0xb04e0007  sdl         $t6, 0x7($v0)
    ctx->pc = 0x139de8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_139dec:
    // 0x139dec: 0xb44e0000  sdr         $t6, 0x0($v0)
    ctx->pc = 0x139decu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_139df0:
    // 0x139df0: 0x10000014  b           . + 4 + (0x14 << 2)
label_139df4:
    if (ctx->pc == 0x139DF4u) {
        ctx->pc = 0x139DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139DF0u;
        // 0x139df4: 0xac4f0008  sw          $t7, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139DF8u;
        goto label_139df8;
    }
    ctx->pc = 0x139DF0u;
    {
        const bool branch_taken_0x139df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139DF0u;
        // 0x139df4: 0xac4f0008  sw          $t7, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139df0) {
            ctx->pc = 0x139E44u;
            goto label_139e44;
        }
    }
    ctx->pc = 0x139DF8u;
label_139df8:
    // 0x139df8: 0x25a5f408  addiu       $a1, $t5, -0xBF8
    ctx->pc = 0x139df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 4294964232));
label_139dfc:
    // 0x139dfc: 0x1061018  mult        $v0, $t0, $a2
    ctx->pc = 0x139dfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_139e00:
    // 0x139e00: 0x864018  mult        $t0, $a0, $a2
    ctx->pc = 0x139e00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_139e04:
    // 0x139e04: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x139e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_139e08:
    // 0x139e08: 0x1051821  addu        $v1, $t0, $a1
    ctx->pc = 0x139e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_139e0c:
    // 0x139e0c: 0x686e0007  ldl         $t6, 0x7($v1)
    ctx->pc = 0x139e0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
label_139e10:
    // 0x139e10: 0x6c6e0000  ldr         $t6, 0x0($v1)
    ctx->pc = 0x139e10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
label_139e14:
    // 0x139e14: 0x8c6f0008  lw          $t7, 0x8($v1)
    ctx->pc = 0x139e14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_139e18:
    // 0x139e18: 0xb04e0007  sdl         $t6, 0x7($v0)
    ctx->pc = 0x139e18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_139e1c:
    // 0x139e1c: 0xb44e0000  sdr         $t6, 0x0($v0)
    ctx->pc = 0x139e1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_139e20:
    // 0x139e20: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x139e20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_139e24:
    // 0x139e24: 0xac4f0008  sw          $t7, 0x8($v0)
    ctx->pc = 0x139e24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 15));
label_139e28:
    // 0x139e28: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x139e28u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_139e2c:
    // 0x139e2c: 0x69620007  ldl         $v0, 0x7($t3)
    ctx->pc = 0x139e2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_139e30:
    // 0x139e30: 0x6d620000  ldr         $v0, 0x0($t3)
    ctx->pc = 0x139e30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_139e34:
    // 0x139e34: 0x8d6e0008  lw          $t6, 0x8($t3)
    ctx->pc = 0x139e34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
label_139e38:
    // 0x139e38: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x139e38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_139e3c:
    // 0x139e3c: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x139e3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_139e40:
    // 0x139e40: 0xac6e0008  sw          $t6, 0x8($v1)
    ctx->pc = 0x139e40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 14));
label_139e44:
    // 0x139e44: 0x18800009  blez        $a0, . + 4 + (0x9 << 2)
label_139e48:
    if (ctx->pc == 0x139E48u) {
        ctx->pc = 0x139E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E44u;
        // 0x139e48: 0x861818  mult        $v1, $a0, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x139E4Cu;
        goto label_139e4c;
    }
    ctx->pc = 0x139E44u;
    {
        const bool branch_taken_0x139e44 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x139E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E44u;
        // 0x139e48: 0x861818  mult        $v1, $a0, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x139e44) {
            ctx->pc = 0x139E6Cu;
            goto label_139e6c;
        }
    }
    ctx->pc = 0x139E4Cu;
label_139e4c:
    // 0x139e4c: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x139e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_139e50:
    // 0x139e50: 0x88450003  lwl         $a1, 0x3($v0)
    ctx->pc = 0x139e50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
label_139e54:
    // 0x139e54: 0x98450000  lwr         $a1, 0x0($v0)
    ctx->pc = 0x139e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
label_139e58:
    // 0x139e58: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x139e58u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_139e5c:
    // 0x139e5c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x139e5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_139e60:
    // 0x139e60: 0x0  nop
    ctx->pc = 0x139e60u;
    // NOP
label_139e64:
    // 0x139e64: 0x4502ffe4  bc1fl       . + 4 + (-0x1C << 2)
label_139e68:
    if (ctx->pc == 0x139E68u) {
        ctx->pc = 0x139E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E64u;
        // 0x139e68: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139E6Cu;
        goto label_139e6c;
    }
    ctx->pc = 0x139E64u;
    {
        const bool branch_taken_0x139e64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x139e64) {
            ctx->pc = 0x139E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139E64u;
            // 0x139e68: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139DF8u;
            if (runtime->eeCheckpointDue(29u)) {
                return;
            }
            goto label_139df8;
        }
    }
    ctx->pc = 0x139E6Cu;
label_139e6c:
    // 0x139e6c: 0x8d22f400  lw          $v0, -0xC00($t1)
    ctx->pc = 0x139e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294964224)));
label_139e70:
    // 0x139e70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x139e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_139e74:
    // 0x139e74: 0xad22f400  sw          $v0, -0xC00($t1)
    ctx->pc = 0x139e74u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4294964224), GPR_U32(ctx, 2));
label_139e78:
    // 0x139e78: 0x25820001  addiu       $v0, $t4, 0x1
    ctx->pc = 0x139e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_139e7c:
    // 0x139e7c: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x139e7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
label_139e80:
    // 0x139e80: 0x1540ff99  bnez        $t2, . + 4 + (-0x67 << 2)
label_139e84:
    if (ctx->pc == 0x139E84u) {
        ctx->pc = 0x139E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E80u;
        // 0x139e84: 0x304cffff  andi        $t4, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x139E88u;
        goto label_139e88;
    }
    ctx->pc = 0x139E80u;
    {
        const bool branch_taken_0x139e80 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x139E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E80u;
        // 0x139e84: 0x304cffff  andi        $t4, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x139e80) {
            ctx->pc = 0x139CE8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_139ce8;
        }
    }
    ctx->pc = 0x139E88u;
label_139e88:
    // 0x139e88: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x139e88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
label_139e8c:
    // 0x139e8c: 0x8cc3f400  lw          $v1, -0xC00($a2)
    ctx->pc = 0x139e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294964224)));
label_139e90:
    // 0x139e90: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x139e90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_139e94:
    // 0x139e94: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
label_139e98:
    if (ctx->pc == 0x139E98u) {
        ctx->pc = 0x139E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E94u;
        // 0x139e98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139E9Cu;
        goto label_139e9c;
    }
    ctx->pc = 0x139E94u;
    {
        const bool branch_taken_0x139e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x139E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139E94u;
        // 0x139e98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139e94) {
            ctx->pc = 0x13A014u;
            goto label_13a014;
        }
    }
    ctx->pc = 0x139E9Cu;
label_139e9c:
    // 0x139e9c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x139e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_139ea0:
    // 0x139ea0: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x139ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
label_139ea4:
    // 0x139ea4: 0xacc3f400  sw          $v1, -0xC00($a2)
    ctx->pc = 0x139ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294964224), GPR_U32(ctx, 3));
label_139ea8:
    // 0x139ea8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x139ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_139eac:
    // 0x139eac: 0x24a9f414  addiu       $t1, $a1, -0xBEC
    ctx->pc = 0x139eacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964244));
label_139eb0:
    // 0x139eb0: 0x69260007  ldl         $a2, 0x7($t1)
    ctx->pc = 0x139eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_139eb4:
    // 0x139eb4: 0x6d260000  ldr         $a2, 0x0($t1)
    ctx->pc = 0x139eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_139eb8:
    // 0x139eb8: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x139eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
label_139ebc:
    // 0x139ebc: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x139ebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_139ec0:
    // 0x139ec0: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x139ec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_139ec4:
    // 0x139ec4: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x139ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
label_139ec8:
    // 0x139ec8: 0x10620052  beq         $v1, $v0, . + 4 + (0x52 << 2)
label_139ecc:
    if (ctx->pc == 0x139ECCu) {
        ctx->pc = 0x139ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139EC8u;
        // 0x139ecc: 0x24a4f414  addiu       $a0, $a1, -0xBEC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964244));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139ED0u;
        goto label_139ed0;
    }
    ctx->pc = 0x139EC8u;
    {
        const bool branch_taken_0x139ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x139ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139EC8u;
        // 0x139ecc: 0x24a4f414  addiu       $a0, $a1, -0xBEC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139ec8) {
            ctx->pc = 0x13A014u;
            goto label_13a014;
        }
    }
    ctx->pc = 0x139ED0u;
label_139ed0:
    // 0x139ed0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x139ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_139ed4:
    // 0x139ed4: 0x2484fff4  addiu       $a0, $a0, -0xC
    ctx->pc = 0x139ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
label_139ed8:
    // 0x139ed8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x139ed8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_139edc:
    // 0x139edc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x139edcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_139ee0:
    // 0x139ee0: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x139ee0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_139ee4:
    // 0x139ee4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x139ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_139ee8:
    // 0x139ee8: 0x24b0f414  addiu       $s0, $a1, -0xBEC
    ctx->pc = 0x139ee8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964244));
label_139eec:
    // 0x139eec: 0x684a0007  ldl         $t2, 0x7($v0)
    ctx->pc = 0x139eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
label_139ef0:
    // 0x139ef0: 0x6c4a0000  ldr         $t2, 0x0($v0)
    ctx->pc = 0x139ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
label_139ef4:
    // 0x139ef4: 0x8c4e0008  lw          $t6, 0x8($v0)
    ctx->pc = 0x139ef4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_139ef8:
    // 0x139ef8: 0xb20a0007  sdl         $t2, 0x7($s0)
    ctx->pc = 0x139ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_139efc:
    // 0x139efc: 0xb60a0000  sdr         $t2, 0x0($s0)
    ctx->pc = 0x139efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_139f00:
    // 0x139f00: 0xae0e0008  sw          $t6, 0x8($s0)
    ctx->pc = 0x139f00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
label_139f04:
    // 0x139f04: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
label_139f08:
    if (ctx->pc == 0x139F08u) {
        ctx->pc = 0x139F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139F04u;
        // 0x139f08: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139F0Cu;
        goto label_139f0c;
    }
    ctx->pc = 0x139F04u;
    {
        const bool branch_taken_0x139f04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x139F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139F04u;
        // 0x139f08: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139f04) {
            ctx->pc = 0x13A010u;
            goto label_13a010;
        }
    }
    ctx->pc = 0x139F0Cu;
label_139f0c:
    // 0x139f0c: 0x3c080033  lui         $t0, 0x33
    ctx->pc = 0x139f0cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
label_139f10:
    // 0x139f10: 0x24c50001  addiu       $a1, $a2, 0x1
    ctx->pc = 0x139f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_139f14:
    // 0x139f14: 0x8d02f400  lw          $v0, -0xC00($t0)
    ctx->pc = 0x139f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294964224)));
label_139f18:
    // 0x139f18: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x139f18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_139f1c:
    // 0x139f1c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_139f20:
    if (ctx->pc == 0x139F20u) {
        ctx->pc = 0x139F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139F1Cu;
        // 0x139f20: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139F24u;
        goto label_139f24;
    }
    ctx->pc = 0x139F1Cu;
    {
        const bool branch_taken_0x139f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x139F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139F1Cu;
        // 0x139f20: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139f1c) {
            ctx->pc = 0x139F64u;
            goto label_139f64;
        }
    }
    ctx->pc = 0x139F24u;
label_139f24:
    // 0x139f24: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x139f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_139f28:
    // 0x139f28: 0xc41018  mult        $v0, $a2, $a0
    ctx->pc = 0x139f28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_139f2c:
    // 0x139f2c: 0xa44818  mult        $t1, $a1, $a0
    ctx->pc = 0x139f2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
label_139f30:
    // 0x139f30: 0x2463f408  addiu       $v1, $v1, -0xBF8
    ctx->pc = 0x139f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964232));
label_139f34:
    // 0x139f34: 0x1232021  addu        $a0, $t1, $v1
    ctx->pc = 0x139f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
label_139f38:
    // 0x139f38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x139f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_139f3c:
    // 0x139f3c: 0x884a0003  lwl         $t2, 0x3($v0)
    ctx->pc = 0x139f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
label_139f40:
    // 0x139f40: 0x984a0000  lwr         $t2, 0x0($v0)
    ctx->pc = 0x139f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
label_139f44:
    // 0x139f44: 0x888e0003  lwl         $t6, 0x3($a0)
    ctx->pc = 0x139f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 14) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 14, (int32_t)merged); }
label_139f48:
    // 0x139f48: 0x988e0000  lwr         $t6, 0x0($a0)
    ctx->pc = 0x139f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 14) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 14) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 14, merged64); }
label_139f4c:
    // 0x139f4c: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x139f4cu;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_139f50:
    // 0x139f50: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x139f50u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_139f54:
    // 0x139f54: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x139f54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_139f58:
    // 0x139f58: 0x0  nop
    ctx->pc = 0x139f58u;
    // NOP
label_139f5c:
    // 0x139f5c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_139f60:
    if (ctx->pc == 0x139F60u) {
        ctx->pc = 0x139F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139F5Cu;
        // 0x139f60: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139F64u;
        goto label_139f64;
    }
    ctx->pc = 0x139F5Cu;
    {
        const bool branch_taken_0x139f5c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x139F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139F5Cu;
        // 0x139f60: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139f5c) {
            ctx->pc = 0x139F6Cu;
            goto label_139f6c;
        }
    }
    ctx->pc = 0x139F64u;
label_139f64:
    // 0x139f64: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x139f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_139f68:
    // 0x139f68: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x139f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_139f6c:
    // 0x139f6c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x139f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_139f70:
    // 0x139f70: 0xe41818  mult        $v1, $a3, $a0
    ctx->pc = 0x139f70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_139f74:
    // 0x139f74: 0xa43018  mult        $a2, $a1, $a0
    ctx->pc = 0x139f74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_139f78:
    // 0x139f78: 0x2442f408  addiu       $v0, $v0, -0xBF8
    ctx->pc = 0x139f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964232));
label_139f7c:
    // 0x139f7c: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x139f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_139f80:
    // 0x139f80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x139f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_139f84:
    // 0x139f84: 0x88670003  lwl         $a3, 0x3($v1)
    ctx->pc = 0x139f84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_139f88:
    // 0x139f88: 0x98670000  lwr         $a3, 0x0($v1)
    ctx->pc = 0x139f88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_139f8c:
    // 0x139f8c: 0x88890003  lwl         $t1, 0x3($a0)
    ctx->pc = 0x139f8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_139f90:
    // 0x139f90: 0x98890000  lwr         $t1, 0x0($a0)
    ctx->pc = 0x139f90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_139f94:
    // 0x139f94: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x139f94u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_139f98:
    // 0x139f98: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x139f98u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_139f9c:
    // 0x139f9c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x139f9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_139fa0:
    // 0x139fa0: 0x0  nop
    ctx->pc = 0x139fa0u;
    // NOP
label_139fa4:
    // 0x139fa4: 0x4501001b  bc1t        . + 4 + (0x1B << 2)
label_139fa8:
    if (ctx->pc == 0x139FA8u) {
        ctx->pc = 0x139FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139FA4u;
        // 0x139fa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139FACu;
        goto label_139fac;
    }
    ctx->pc = 0x139FA4u;
    {
        const bool branch_taken_0x139fa4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x139FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139FA4u;
        // 0x139fa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139fa4) {
            ctx->pc = 0x13A014u;
            goto label_13a014;
        }
    }
    ctx->pc = 0x139FACu;
label_139fac:
    // 0x139fac: 0x688a0007  ldl         $t2, 0x7($a0)
    ctx->pc = 0x139facu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
label_139fb0:
    // 0x139fb0: 0x6c8a0000  ldr         $t2, 0x0($a0)
    ctx->pc = 0x139fb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
label_139fb4:
    // 0x139fb4: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x139fb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_139fb8:
    // 0x139fb8: 0xb3aa0037  sdl         $t2, 0x37($sp)
    ctx->pc = 0x139fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_139fbc:
    // 0x139fbc: 0xb7aa0030  sdr         $t2, 0x30($sp)
    ctx->pc = 0x139fbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_139fc0:
    // 0x139fc0: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x139fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
label_139fc4:
    // 0x139fc4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x139fc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_139fc8:
    // 0x139fc8: 0x68720007  ldl         $s2, 0x7($v1)
    ctx->pc = 0x139fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem << shift)); }
label_139fcc:
    // 0x139fcc: 0x6c720000  ldr         $s2, 0x0($v1)
    ctx->pc = 0x139fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem >> shift)); }
label_139fd0:
    // 0x139fd0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x139fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_139fd4:
    // 0x139fd4: 0xb0920007  sdl         $s2, 0x7($a0)
    ctx->pc = 0x139fd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 18); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_139fd8:
    // 0x139fd8: 0xb4920000  sdr         $s2, 0x0($a0)
    ctx->pc = 0x139fd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 18); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_139fdc:
    // 0x139fdc: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x139fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_139fe0:
    // 0x139fe0: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x139fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_139fe4:
    // 0x139fe4: 0x6ba90037  ldl         $t1, 0x37($sp)
    ctx->pc = 0x139fe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
label_139fe8:
    // 0x139fe8: 0x6fa90030  ldr         $t1, 0x30($sp)
    ctx->pc = 0x139fe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_139fec:
    // 0x139fec: 0x8faa0038  lw          $t2, 0x38($sp)
    ctx->pc = 0x139fecu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_139ff0:
    // 0x139ff0: 0xb0690007  sdl         $t1, 0x7($v1)
    ctx->pc = 0x139ff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_139ff4:
    // 0x139ff4: 0xb4690000  sdr         $t1, 0x0($v1)
    ctx->pc = 0x139ff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_139ff8:
    // 0x139ff8: 0xac6a0008  sw          $t2, 0x8($v1)
    ctx->pc = 0x139ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 10));
label_139ffc:
    // 0x139ffc: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_13a000:
    if (ctx->pc == 0x13A000u) {
        ctx->pc = 0x13A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139FFCu;
        // 0x13a000: 0x8d02f400  lw          $v0, -0xC00($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294964224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A004u;
        goto label_13a004;
    }
    ctx->pc = 0x139FFCu;
    {
        const bool branch_taken_0x139ffc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139FFCu;
        // 0x13a000: 0x8d02f400  lw          $v0, -0xC00($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294964224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139ffc) {
            ctx->pc = 0x13A010u;
            goto label_13a010;
        }
    }
    ctx->pc = 0x13A004u;
label_13a004:
    // 0x13a004: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x13a004u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_13a008:
    // 0x13a008: 0x5440ffc1  bnel        $v0, $zero, . + 4 + (-0x3F << 2)
label_13a00c:
    if (ctx->pc == 0x13A00Cu) {
        ctx->pc = 0x13A00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A008u;
        // 0x13a00c: 0x3c080033  lui         $t0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A010u;
        goto label_13a010;
    }
    ctx->pc = 0x13A008u;
    {
        const bool branch_taken_0x13a008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13a008) {
            ctx->pc = 0x13A00Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A008u;
            // 0x13a00c: 0x3c080033  lui         $t0, 0x33 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139F10u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_139f10;
        }
    }
    ctx->pc = 0x13A010u;
label_13a010:
    // 0x13a010: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13a010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13a014:
    // 0x13a014: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
label_13a018:
    if (ctx->pc == 0x13A018u) {
        ctx->pc = 0x13A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A014u;
        // 0x13a018: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A01Cu;
        goto label_13a01c;
    }
    ctx->pc = 0x13A014u;
    {
        const bool branch_taken_0x13a014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A014u;
        // 0x13a018: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a014) {
            ctx->pc = 0x13A174u;
            goto label_13a174;
        }
    }
    ctx->pc = 0x13A01Cu;
label_13a01c:
    // 0x13a01c: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x13a01cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_13a020:
    // 0x13a020: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_13a024:
    if (ctx->pc == 0x13A024u) {
        ctx->pc = 0x13A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A020u;
        // 0x13a024: 0x97a30006  lhu         $v1, 0x6($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A028u;
        goto label_13a028;
    }
    ctx->pc = 0x13A020u;
    {
        const bool branch_taken_0x13a020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A020u;
        // 0x13a024: 0x97a30006  lhu         $v1, 0x6($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a020) {
            ctx->pc = 0x13A030u;
            goto label_13a030;
        }
    }
    ctx->pc = 0x13A028u;
label_13a028:
    // 0x13a028: 0x10000009  b           . + 4 + (0x9 << 2)
label_13a02c:
    if (ctx->pc == 0x13A02Cu) {
        ctx->pc = 0x13A02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A028u;
        // 0x13a02c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A030u;
        goto label_13a030;
    }
    ctx->pc = 0x13A028u;
    {
        const bool branch_taken_0x13a028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A028u;
        // 0x13a02c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a028) {
            ctx->pc = 0x13A050u;
            goto label_13a050;
        }
    }
    ctx->pc = 0x13A030u;
label_13a030:
    // 0x13a030: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x13a030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_13a034:
    // 0x13a034: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x13a034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_13a038:
    // 0x13a038: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13a03c:
    // 0x13a03c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x13a03cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_13a040:
    // 0x13a040: 0x8e23004c  lw          $v1, 0x4C($s1)
    ctx->pc = 0x13a040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_13a044:
    // 0x13a044: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x13a044u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_13a048:
    // 0x13a048: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x13a048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_13a04c:
    // 0x13a04c: 0x0  nop
    ctx->pc = 0x13a04cu;
    // NOP
label_13a050:
    // 0x13a050: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
label_13a054:
    if (ctx->pc == 0x13A054u) {
        ctx->pc = 0x13A054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A050u;
        // 0x13a054: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A058u;
        goto label_13a058;
    }
    ctx->pc = 0x13A050u;
    {
        const bool branch_taken_0x13a050 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A050u;
        // 0x13a054: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a050) {
            ctx->pc = 0x13A078u;
            goto label_13a078;
        }
    }
    ctx->pc = 0x13A058u;
label_13a058:
    // 0x13a058: 0x8c42bcfc  lw          $v0, -0x4304($v0)
    ctx->pc = 0x13a058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950140)));
label_13a05c:
    // 0x13a05c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x13a05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_13a060:
    // 0x13a060: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x13a060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_13a064:
    // 0x13a064: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13a064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13a068:
    // 0x13a068: 0x8c63f174  lw          $v1, -0xE8C($v1)
    ctx->pc = 0x13a068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963572)));
label_13a06c:
    // 0x13a06c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x13a06cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_13a070:
    // 0x13a070: 0x5440ff86  bnel        $v0, $zero, . + 4 + (-0x7A << 2)
label_13a074:
    if (ctx->pc == 0x13A074u) {
        ctx->pc = 0x13A074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A070u;
        // 0x13a074: 0x3c060033  lui         $a2, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A078u;
        goto label_13a078;
    }
    ctx->pc = 0x13A070u;
    {
        const bool branch_taken_0x13a070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13a070) {
            ctx->pc = 0x13A074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A070u;
            // 0x13a074: 0x3c060033  lui         $a2, 0x33 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x139E8Cu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_139e8c;
        }
    }
    ctx->pc = 0x13A078u;
label_13a078:
    // 0x13a078: 0x97a20006  lhu         $v0, 0x6($sp)
    ctx->pc = 0x13a078u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
label_13a07c:
    // 0x13a07c: 0xdba10080  lqc2        $vf1, 0x80($sp)
    ctx->pc = 0x13a07cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_13a080:
    // 0x13a080: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13a080u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_13a084:
    // 0x13a084: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13a084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_13a088:
    // 0x13a088: 0xd8420000  lqc2        $vf2, 0x0($v0)
    ctx->pc = 0x13a088u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_13a08c:
    // 0x13a08c: 0x4be208ec  vsub.xyzw   $vf3, $vf1, $vf2
    ctx->pc = 0x13a08cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_13a090:
    // 0x13a090: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x13a090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_13a094:
    // 0x13a094: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x13a094u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
label_13a098:
    // 0x13a098: 0x4602a042  mul.s       $f1, $f20, $f2
    ctx->pc = 0x13a098u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
label_13a09c:
    // 0x13a09c: 0x24847790  addiu       $a0, $a0, 0x7790
    ctx->pc = 0x13a09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30608));
label_13a0a0:
    // 0x13a0a0: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x13a0a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_13a0a4:
    // 0x13a0a4: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x13a0a4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_13a0a8:
    // 0x13a0a8: 0x4a211080  vaddx.w     $vf2, $vf2, $vf1x
    ctx->pc = 0x13a0a8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_13a0ac:
    // 0x13a0ac: 0x4b020083  vaddw.x     $vf2, $vf0, $vf2w
    ctx->pc = 0x13a0acu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_13a0b0:
    // 0x13a0b0: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x13a0b0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
label_13a0b4:
    // 0x13a0b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13a0b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_13a0b8:
    // 0x13a0b8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x13a0b8u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_13a0bc:
    // 0x13a0bc: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x13a0bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_13a0c0:
    // 0x13a0c0: 0x48a50800  qmtc2.ni    $a1, $vf1
    ctx->pc = 0x13a0c0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
label_13a0c4:
    // 0x13a0c4: 0x4be11858  vmulx.xyzw  $vf1, $vf3, $vf1x
    ctx->pc = 0x13a0c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a0c8:
    // 0x13a0c8: 0xdba20080  lqc2        $vf2, 0x80($sp)
    ctx->pc = 0x13a0c8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_13a0cc:
    // 0x13a0cc: 0x4be1106c  vsub.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x13a0ccu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a0d0:
    // 0x13a0d0: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x13a0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_13a0d4:
    // 0x13a0d4: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x13a0d4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_13a0d8:
    // 0x13a0d8: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x13a0d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a0dc:
    // 0x13a0dc: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x13a0dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a0e0:
    // 0x13a0e0: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x13a0e0u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_13a0e4:
    // 0x13a0e4: 0x4a0003bf  vwaitq
    ctx->pc = 0x13a0e4u;
    // VWAITQ (Q already resolved in this runtime)
label_13a0e8:
    // 0x13a0e8: 0x4bc018dc  vmulq.xyz   $vf3, $vf3, $Q
    ctx->pc = 0x13a0e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_13a0ec:
    // 0x13a0ec: 0x4a0002ff  vnop
    ctx->pc = 0x13a0ecu;
    // NOP operation, no action needed for VU0
label_13a0f0:
    // 0x13a0f0: 0x4a0002ff  vnop
    ctx->pc = 0x13a0f0u;
    // NOP operation, no action needed for VU0
label_13a0f4:
    // 0x13a0f4: 0xf8830010  sqc2        $vf3, 0x10($a0)
    ctx->pc = 0x13a0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[3]));
label_13a0f8:
    // 0x13a0f8: 0xfba30040  sqc2        $vf3, 0x40($sp)
    ctx->pc = 0x13a0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[3]));
label_13a0fc:
    // 0x13a0fc: 0x4a2318ec  vsub.w      $vf3, $vf3, $vf3
    ctx->pc = 0x13a0fcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_13a100:
    // 0x13a100: 0xf8830010  sqc2        $vf3, 0x10($a0)
    ctx->pc = 0x13a100u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[3]));
label_13a104:
    // 0x13a104: 0xe4820020  swc1        $f2, 0x20($a0)
    ctx->pc = 0x13a104u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
label_13a108:
    // 0x13a108: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x13a108u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_13a10c:
    // 0x13a10c: 0x8e220050  lw          $v0, 0x50($s1)
    ctx->pc = 0x13a10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_13a110:
    // 0x13a110: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x13a110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_13a114:
    // 0x13a114: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_13a118:
    // 0x13a118: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x13a118u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_13a11c:
    // 0x13a11c: 0x8e230054  lw          $v1, 0x54($s1)
    ctx->pc = 0x13a11cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_13a120:
    // 0x13a120: 0xac86002c  sw          $a2, 0x2C($a0)
    ctx->pc = 0x13a120u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 6));
label_13a124:
    // 0x13a124: 0xa4820034  sh          $v0, 0x34($a0)
    ctx->pc = 0x13a124u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 2));
label_13a128:
    // 0x13a128: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13a128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_13a12c:
    // 0x13a12c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x13a12cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_13a130:
    // 0x13a130: 0x1280000d  beqz        $s4, . + 4 + (0xD << 2)
label_13a134:
    if (ctx->pc == 0x13A134u) {
        ctx->pc = 0x13A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A130u;
        // 0x13a134: 0xac820038  sw          $v0, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A138u;
        goto label_13a138;
    }
    ctx->pc = 0x13A130u;
    {
        const bool branch_taken_0x13a130 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A130u;
        // 0x13a134: 0xac820038  sw          $v0, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a130) {
            ctx->pc = 0x13A168u;
            goto label_13a168;
        }
    }
    ctx->pc = 0x13A138u;
label_13a138:
    // 0x13a138: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x13a138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_13a13c:
    // 0x13a13c: 0x8c42f178  lw          $v0, -0xE88($v0)
    ctx->pc = 0x13a13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963576)));
label_13a140:
    // 0x13a140: 0x40f809  jalr        $v0
label_13a144:
    if (ctx->pc == 0x13A144u) {
        ctx->pc = 0x13A148u;
        goto label_13a148;
    }
    ctx->pc = 0x13A140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13A148u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A140u, 0x13A148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A148u;
label_13a148:
    // 0x13a148: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13a148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a14c:
    // 0x13a14c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x13a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_13a150:
    // 0x13a150: 0x1082ff4e  beq         $a0, $v0, . + 4 + (-0xB2 << 2)
label_13a154:
    if (ctx->pc == 0x13A154u) {
        ctx->pc = 0x13A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A150u;
        // 0x13a154: 0x3c060033  lui         $a2, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A158u;
        goto label_13a158;
    }
    ctx->pc = 0x13A150u;
    {
        const bool branch_taken_0x13a150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x13A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A150u;
        // 0x13a154: 0x3c060033  lui         $a2, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a150) {
            ctx->pc = 0x139E8Cu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_139e8c;
        }
    }
    ctx->pc = 0x13A158u;
label_13a158:
    // 0x13a158: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x13a158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_13a15c:
    // 0x13a15c: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
label_13a160:
    if (ctx->pc == 0x13A160u) {
        ctx->pc = 0x13A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A15Cu;
        // 0x13a160: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A164u;
        goto label_13a164;
    }
    ctx->pc = 0x13A15Cu;
    {
        const bool branch_taken_0x13a15c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x13A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A15Cu;
        // 0x13a160: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a15c) {
            ctx->pc = 0x13A174u;
            goto label_13a174;
        }
    }
    ctx->pc = 0x13A164u;
label_13a164:
    // 0x13a164: 0x0  nop
    ctx->pc = 0x13a164u;
    // NOP
label_13a168:
    // 0x13a168: 0x10000002  b           . + 4 + (0x2 << 2)
label_13a16c:
    if (ctx->pc == 0x13A16Cu) {
        ctx->pc = 0x13A16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A168u;
        // 0x13a16c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A170u;
        goto label_13a170;
    }
    ctx->pc = 0x13A168u;
    {
        const bool branch_taken_0x13a168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A168u;
        // 0x13a16c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a168) {
            ctx->pc = 0x13A174u;
            goto label_13a174;
        }
    }
    ctx->pc = 0x13A170u;
label_13a170:
    // 0x13a170: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13a170u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13a174:
    // 0x13a174: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x13a174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_13a178:
    // 0x13a178: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x13a178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_13a17c:
    // 0x13a17c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x13a17cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_13a180:
    // 0x13a180: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x13a180u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_13a184:
    // 0x13a184: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x13a184u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_13a188:
    // 0x13a188: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x13a188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_13a18c:
    // 0x13a18c: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x13a18cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_13a190:
    // 0x13a190: 0x3e00008  jr          $ra
label_13a194:
    if (ctx->pc == 0x13A194u) {
        ctx->pc = 0x13A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A190u;
        // 0x13a194: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A198u;
        goto label_fallthrough_0x13a190;
    }
    ctx->pc = 0x13A190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A190u;
        // 0x13a194: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x13a190:
    ctx->pc = 0x13A198u;
}
