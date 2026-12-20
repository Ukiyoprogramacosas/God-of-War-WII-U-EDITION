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

// Function: func_00174D30
// Address: 0x174d30 - 0x175148
void func_00174D30_0x174d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00174D30_0x174d30");
#endif

    switch (ctx->pc) {
        case 0x174d30u: goto label_174d30;
        case 0x174d34u: goto label_174d34;
        case 0x174d38u: goto label_174d38;
        case 0x174d3cu: goto label_174d3c;
        case 0x174d40u: goto label_174d40;
        case 0x174d44u: goto label_174d44;
        case 0x174d48u: goto label_174d48;
        case 0x174d4cu: goto label_174d4c;
        case 0x174d50u: goto label_174d50;
        case 0x174d54u: goto label_174d54;
        case 0x174d58u: goto label_174d58;
        case 0x174d5cu: goto label_174d5c;
        case 0x174d60u: goto label_174d60;
        case 0x174d64u: goto label_174d64;
        case 0x174d68u: goto label_174d68;
        case 0x174d6cu: goto label_174d6c;
        case 0x174d70u: goto label_174d70;
        case 0x174d74u: goto label_174d74;
        case 0x174d78u: goto label_174d78;
        case 0x174d7cu: goto label_174d7c;
        case 0x174d80u: goto label_174d80;
        case 0x174d84u: goto label_174d84;
        case 0x174d88u: goto label_174d88;
        case 0x174d8cu: goto label_174d8c;
        case 0x174d90u: goto label_174d90;
        case 0x174d94u: goto label_174d94;
        case 0x174d98u: goto label_174d98;
        case 0x174d9cu: goto label_174d9c;
        case 0x174da0u: goto label_174da0;
        case 0x174da4u: goto label_174da4;
        case 0x174da8u: goto label_174da8;
        case 0x174dacu: goto label_174dac;
        case 0x174db0u: goto label_174db0;
        case 0x174db4u: goto label_174db4;
        case 0x174db8u: goto label_174db8;
        case 0x174dbcu: goto label_174dbc;
        case 0x174dc0u: goto label_174dc0;
        case 0x174dc4u: goto label_174dc4;
        case 0x174dc8u: goto label_174dc8;
        case 0x174dccu: goto label_174dcc;
        case 0x174dd0u: goto label_174dd0;
        case 0x174dd4u: goto label_174dd4;
        case 0x174dd8u: goto label_174dd8;
        case 0x174ddcu: goto label_174ddc;
        case 0x174de0u: goto label_174de0;
        case 0x174de4u: goto label_174de4;
        case 0x174de8u: goto label_174de8;
        case 0x174decu: goto label_174dec;
        case 0x174df0u: goto label_174df0;
        case 0x174df4u: goto label_174df4;
        case 0x174df8u: goto label_174df8;
        case 0x174dfcu: goto label_174dfc;
        case 0x174e00u: goto label_174e00;
        case 0x174e04u: goto label_174e04;
        case 0x174e08u: goto label_174e08;
        case 0x174e0cu: goto label_174e0c;
        case 0x174e10u: goto label_174e10;
        case 0x174e14u: goto label_174e14;
        case 0x174e18u: goto label_174e18;
        case 0x174e1cu: goto label_174e1c;
        case 0x174e20u: goto label_174e20;
        case 0x174e24u: goto label_174e24;
        case 0x174e28u: goto label_174e28;
        case 0x174e2cu: goto label_174e2c;
        case 0x174e30u: goto label_174e30;
        case 0x174e34u: goto label_174e34;
        case 0x174e38u: goto label_174e38;
        case 0x174e3cu: goto label_174e3c;
        case 0x174e40u: goto label_174e40;
        case 0x174e44u: goto label_174e44;
        case 0x174e48u: goto label_174e48;
        case 0x174e4cu: goto label_174e4c;
        case 0x174e50u: goto label_174e50;
        case 0x174e54u: goto label_174e54;
        case 0x174e58u: goto label_174e58;
        case 0x174e5cu: goto label_174e5c;
        case 0x174e60u: goto label_174e60;
        case 0x174e64u: goto label_174e64;
        case 0x174e68u: goto label_174e68;
        case 0x174e6cu: goto label_174e6c;
        case 0x174e70u: goto label_174e70;
        case 0x174e74u: goto label_174e74;
        case 0x174e78u: goto label_174e78;
        case 0x174e7cu: goto label_174e7c;
        case 0x174e80u: goto label_174e80;
        case 0x174e84u: goto label_174e84;
        case 0x174e88u: goto label_174e88;
        case 0x174e8cu: goto label_174e8c;
        case 0x174e90u: goto label_174e90;
        case 0x174e94u: goto label_174e94;
        case 0x174e98u: goto label_174e98;
        case 0x174e9cu: goto label_174e9c;
        case 0x174ea0u: goto label_174ea0;
        case 0x174ea4u: goto label_174ea4;
        case 0x174ea8u: goto label_174ea8;
        case 0x174eacu: goto label_174eac;
        case 0x174eb0u: goto label_174eb0;
        case 0x174eb4u: goto label_174eb4;
        case 0x174eb8u: goto label_174eb8;
        case 0x174ebcu: goto label_174ebc;
        case 0x174ec0u: goto label_174ec0;
        case 0x174ec4u: goto label_174ec4;
        case 0x174ec8u: goto label_174ec8;
        case 0x174eccu: goto label_174ecc;
        case 0x174ed0u: goto label_174ed0;
        case 0x174ed4u: goto label_174ed4;
        case 0x174ed8u: goto label_174ed8;
        case 0x174edcu: goto label_174edc;
        case 0x174ee0u: goto label_174ee0;
        case 0x174ee4u: goto label_174ee4;
        case 0x174ee8u: goto label_174ee8;
        case 0x174eecu: goto label_174eec;
        case 0x174ef0u: goto label_174ef0;
        case 0x174ef4u: goto label_174ef4;
        case 0x174ef8u: goto label_174ef8;
        case 0x174efcu: goto label_174efc;
        case 0x174f00u: goto label_174f00;
        case 0x174f04u: goto label_174f04;
        case 0x174f08u: goto label_174f08;
        case 0x174f0cu: goto label_174f0c;
        case 0x174f10u: goto label_174f10;
        case 0x174f14u: goto label_174f14;
        case 0x174f18u: goto label_174f18;
        case 0x174f1cu: goto label_174f1c;
        case 0x174f20u: goto label_174f20;
        case 0x174f24u: goto label_174f24;
        case 0x174f28u: goto label_174f28;
        case 0x174f2cu: goto label_174f2c;
        case 0x174f30u: goto label_174f30;
        case 0x174f34u: goto label_174f34;
        case 0x174f38u: goto label_174f38;
        case 0x174f3cu: goto label_174f3c;
        case 0x174f40u: goto label_174f40;
        case 0x174f44u: goto label_174f44;
        case 0x174f48u: goto label_174f48;
        case 0x174f4cu: goto label_174f4c;
        case 0x174f50u: goto label_174f50;
        case 0x174f54u: goto label_174f54;
        case 0x174f58u: goto label_174f58;
        case 0x174f5cu: goto label_174f5c;
        case 0x174f60u: goto label_174f60;
        case 0x174f64u: goto label_174f64;
        case 0x174f68u: goto label_174f68;
        case 0x174f6cu: goto label_174f6c;
        case 0x174f70u: goto label_174f70;
        case 0x174f74u: goto label_174f74;
        case 0x174f78u: goto label_174f78;
        case 0x174f7cu: goto label_174f7c;
        case 0x174f80u: goto label_174f80;
        case 0x174f84u: goto label_174f84;
        case 0x174f88u: goto label_174f88;
        case 0x174f8cu: goto label_174f8c;
        case 0x174f90u: goto label_174f90;
        case 0x174f94u: goto label_174f94;
        case 0x174f98u: goto label_174f98;
        case 0x174f9cu: goto label_174f9c;
        case 0x174fa0u: goto label_174fa0;
        case 0x174fa4u: goto label_174fa4;
        case 0x174fa8u: goto label_174fa8;
        case 0x174facu: goto label_174fac;
        case 0x174fb0u: goto label_174fb0;
        case 0x174fb4u: goto label_174fb4;
        case 0x174fb8u: goto label_174fb8;
        case 0x174fbcu: goto label_174fbc;
        case 0x174fc0u: goto label_174fc0;
        case 0x174fc4u: goto label_174fc4;
        case 0x174fc8u: goto label_174fc8;
        case 0x174fccu: goto label_174fcc;
        case 0x174fd0u: goto label_174fd0;
        case 0x174fd4u: goto label_174fd4;
        case 0x174fd8u: goto label_174fd8;
        case 0x174fdcu: goto label_174fdc;
        case 0x174fe0u: goto label_174fe0;
        case 0x174fe4u: goto label_174fe4;
        case 0x174fe8u: goto label_174fe8;
        case 0x174fecu: goto label_174fec;
        case 0x174ff0u: goto label_174ff0;
        case 0x174ff4u: goto label_174ff4;
        case 0x174ff8u: goto label_174ff8;
        case 0x174ffcu: goto label_174ffc;
        case 0x175000u: goto label_175000;
        case 0x175004u: goto label_175004;
        case 0x175008u: goto label_175008;
        case 0x17500cu: goto label_17500c;
        case 0x175010u: goto label_175010;
        case 0x175014u: goto label_175014;
        case 0x175018u: goto label_175018;
        case 0x17501cu: goto label_17501c;
        case 0x175020u: goto label_175020;
        case 0x175024u: goto label_175024;
        case 0x175028u: goto label_175028;
        case 0x17502cu: goto label_17502c;
        case 0x175030u: goto label_175030;
        case 0x175034u: goto label_175034;
        case 0x175038u: goto label_175038;
        case 0x17503cu: goto label_17503c;
        case 0x175040u: goto label_175040;
        case 0x175044u: goto label_175044;
        case 0x175048u: goto label_175048;
        case 0x17504cu: goto label_17504c;
        case 0x175050u: goto label_175050;
        case 0x175054u: goto label_175054;
        case 0x175058u: goto label_175058;
        case 0x17505cu: goto label_17505c;
        case 0x175060u: goto label_175060;
        case 0x175064u: goto label_175064;
        case 0x175068u: goto label_175068;
        case 0x17506cu: goto label_17506c;
        case 0x175070u: goto label_175070;
        case 0x175074u: goto label_175074;
        case 0x175078u: goto label_175078;
        case 0x17507cu: goto label_17507c;
        case 0x175080u: goto label_175080;
        case 0x175084u: goto label_175084;
        case 0x175088u: goto label_175088;
        case 0x17508cu: goto label_17508c;
        case 0x175090u: goto label_175090;
        case 0x175094u: goto label_175094;
        case 0x175098u: goto label_175098;
        case 0x17509cu: goto label_17509c;
        case 0x1750a0u: goto label_1750a0;
        case 0x1750a4u: goto label_1750a4;
        case 0x1750a8u: goto label_1750a8;
        case 0x1750acu: goto label_1750ac;
        case 0x1750b0u: goto label_1750b0;
        case 0x1750b4u: goto label_1750b4;
        case 0x1750b8u: goto label_1750b8;
        case 0x1750bcu: goto label_1750bc;
        case 0x1750c0u: goto label_1750c0;
        case 0x1750c4u: goto label_1750c4;
        case 0x1750c8u: goto label_1750c8;
        case 0x1750ccu: goto label_1750cc;
        case 0x1750d0u: goto label_1750d0;
        case 0x1750d4u: goto label_1750d4;
        case 0x1750d8u: goto label_1750d8;
        case 0x1750dcu: goto label_1750dc;
        case 0x1750e0u: goto label_1750e0;
        case 0x1750e4u: goto label_1750e4;
        case 0x1750e8u: goto label_1750e8;
        case 0x1750ecu: goto label_1750ec;
        case 0x1750f0u: goto label_1750f0;
        case 0x1750f4u: goto label_1750f4;
        case 0x1750f8u: goto label_1750f8;
        case 0x1750fcu: goto label_1750fc;
        case 0x175100u: goto label_175100;
        case 0x175104u: goto label_175104;
        case 0x175108u: goto label_175108;
        case 0x17510cu: goto label_17510c;
        case 0x175110u: goto label_175110;
        case 0x175114u: goto label_175114;
        case 0x175118u: goto label_175118;
        case 0x17511cu: goto label_17511c;
        case 0x175120u: goto label_175120;
        case 0x175124u: goto label_175124;
        case 0x175128u: goto label_175128;
        case 0x17512cu: goto label_17512c;
        case 0x175130u: goto label_175130;
        case 0x175134u: goto label_175134;
        case 0x175138u: goto label_175138;
        case 0x17513cu: goto label_17513c;
        case 0x175140u: goto label_175140;
        case 0x175144u: goto label_175144;
        default: break;
    }

    ctx->pc = 0x174d30u;

label_174d30:
    // 0x174d30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x174d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_174d34:
    // 0x174d34: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x174d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_174d38:
    // 0x174d38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x174d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_174d3c:
    // 0x174d3c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x174d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_174d40:
    // 0x174d40: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x174d40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_174d44:
    // 0x174d44: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x174d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_174d48:
    // 0x174d48: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x174d48u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
label_174d4c:
    // 0x174d4c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x174d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_174d50:
    // 0x174d50: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x174d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_174d54:
    // 0x174d54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x174d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_174d58:
    // 0x174d58: 0xc09ae46  jal         func_26B918
label_174d5c:
    if (ctx->pc == 0x174D5Cu) {
        ctx->pc = 0x174D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174D58u;
        // 0x174d5c: 0xac40c3b4  sw          $zero, -0x3C4C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294951860), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174D60u;
        goto label_174d60;
    }
    ctx->pc = 0x174D58u;
    SET_GPR_U32(ctx, 31, 0x174D60u);
    ctx->pc = 0x174D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174D58u;
    // 0x174d5c: 0xac40c3b4  sw          $zero, -0x3C4C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294951860), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B918u, 0x174D58u, 0x174D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174D60u;
label_174d60:
    // 0x174d60: 0xc09b17a  jal         func_26C5E8
label_174d64:
    if (ctx->pc == 0x174D64u) {
        ctx->pc = 0x174D68u;
        goto label_174d68;
    }
    ctx->pc = 0x174D60u;
    SET_GPR_U32(ctx, 31, 0x174D68u);
    ctx->pc = 0x26C5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C5E8u, 0x174D60u, 0x174D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174D68u;
label_174d68:
    // 0x174d68: 0xc05cc24  jal         func_173090
label_174d6c:
    if (ctx->pc == 0x174D6Cu) {
        ctx->pc = 0x174D70u;
        goto label_174d70;
    }
    ctx->pc = 0x174D68u;
    SET_GPR_U32(ctx, 31, 0x174D70u);
    ctx->pc = 0x173090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173090u, 0x174D68u, 0x174D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174D70u;
label_174d70:
    // 0x174d70: 0x8e82c3a4  lw          $v0, -0x3C5C($s4)
    ctx->pc = 0x174d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951844)));
label_174d74:
    // 0x174d74: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x174d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_174d78:
    // 0x174d78: 0x2c430100  sltiu       $v1, $v0, 0x100
    ctx->pc = 0x174d78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_174d7c:
    // 0x174d7c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_174d80:
    if (ctx->pc == 0x174D80u) {
        ctx->pc = 0x174D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174D7Cu;
        // 0x174d80: 0xae82c3a4  sw          $v0, -0x3C5C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4294951844), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174D84u;
        goto label_174d84;
    }
    ctx->pc = 0x174D7Cu;
    {
        const bool branch_taken_0x174d7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x174D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174D7Cu;
        // 0x174d80: 0xae82c3a4  sw          $v0, -0x3C5C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4294951844), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174d7c) {
            ctx->pc = 0x174D8Cu;
            goto label_174d8c;
        }
    }
    ctx->pc = 0x174D84u;
label_174d84:
    // 0x174d84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x174d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_174d88:
    // 0x174d88: 0xae82c3a4  sw          $v0, -0x3C5C($s4)
    ctx->pc = 0x174d88u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294951844), GPR_U32(ctx, 2));
label_174d8c:
    // 0x174d8c: 0x8e86c3a4  lw          $a2, -0x3C5C($s4)
    ctx->pc = 0x174d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951844)));
label_174d90:
    // 0x174d90: 0x3c0b0017  lui         $t3, 0x17
    ctx->pc = 0x174d90u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)23 << 16));
label_174d94:
    // 0x174d94: 0x3c04534d  lui         $a0, 0x534D
    ctx->pc = 0x174d94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21325 << 16));
label_174d98:
    // 0x174d98: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x174d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_174d9c:
    // 0x174d9c: 0x34845044  ori         $a0, $a0, 0x5044
    ctx->pc = 0x174d9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20548);
label_174da0:
    // 0x174da0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x174da0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174da4:
    // 0x174da4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x174da4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174da8:
    // 0x174da8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x174da8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174dac:
    // 0x174dac: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x174dacu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174db0:
    // 0x174db0: 0x256b3480  addiu       $t3, $t3, 0x3480
    ctx->pc = 0x174db0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 13440));
label_174db4:
    // 0x174db4: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x174db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
label_174db8:
    // 0x174db8: 0xc09b272  jal         func_26C9C8
label_174dbc:
    if (ctx->pc == 0x174DBCu) {
        ctx->pc = 0x174DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DB8u;
        // 0x174dbc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174DC0u;
        goto label_174dc0;
    }
    ctx->pc = 0x174DB8u;
    SET_GPR_U32(ctx, 31, 0x174DC0u);
    ctx->pc = 0x174DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174DB8u;
    // 0x174dbc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C9C8u, 0x174DB8u, 0x174DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174DC0u;
label_174dc0:
    // 0x174dc0: 0xc05ccf6  jal         func_1733D8
label_174dc4:
    if (ctx->pc == 0x174DC4u) {
        ctx->pc = 0x174DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DC0u;
        // 0x174dc4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174DC8u;
        goto label_174dc8;
    }
    ctx->pc = 0x174DC0u;
    SET_GPR_U32(ctx, 31, 0x174DC8u);
    ctx->pc = 0x174DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174DC0u;
    // 0x174dc4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1733D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1733D8u, 0x174DC0u, 0x174DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174DC8u;
label_174dc8:
    // 0x174dc8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x174dc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174dcc:
    // 0x174dcc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x174dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_174dd0:
    // 0x174dd0: 0x3c04534d  lui         $a0, 0x534D
    ctx->pc = 0x174dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21325 << 16));
label_174dd4:
    // 0x174dd4: 0x8c46ed58  lw          $a2, -0x12A8($v0)
    ctx->pc = 0x174dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962520)));
label_174dd8:
    // 0x174dd8: 0x34845044  ori         $a0, $a0, 0x5044
    ctx->pc = 0x174dd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20548);
label_174ddc:
    // 0x174ddc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x174ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_174de0:
    // 0x174de0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x174de0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174de4:
    // 0x174de4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x174de4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174de8:
    // 0x174de8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x174de8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174dec:
    // 0x174dec: 0xc09b260  jal         func_26C980
label_174df0:
    if (ctx->pc == 0x174DF0u) {
        ctx->pc = 0x174DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DECu;
        // 0x174df0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174DF4u;
        goto label_174df4;
    }
    ctx->pc = 0x174DECu;
    SET_GPR_U32(ctx, 31, 0x174DF4u);
    ctx->pc = 0x174DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174DECu;
    // 0x174df0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C980u, 0x174DECu, 0x174DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174DF4u;
label_174df4:
    // 0x174df4: 0x0  nop
    ctx->pc = 0x174df4u;
    // NOP
label_174df8:
    // 0x174df8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x174df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_174dfc:
    // 0x174dfc: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x174dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_174e00:
    // 0x174e00: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x174e00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_174e04:
    // 0x174e04: 0x244249b0  addiu       $v0, $v0, 0x49B0
    ctx->pc = 0x174e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18864));
label_174e08:
    // 0x174e08: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x174e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
label_174e0c:
    // 0x174e0c: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x174e0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
label_174e10:
    // 0x174e10: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x174e10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_174e14:
    // 0x174e14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x174e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_174e18:
    // 0x174e18: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x174e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_174e1c:
    // 0x174e1c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x174e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_174e20:
    // 0x174e20: 0x1064000b  beq         $v1, $a0, . + 4 + (0xB << 2)
label_174e24:
    if (ctx->pc == 0x174E24u) {
        ctx->pc = 0x174E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E20u;
        // 0x174e24: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174E28u;
        goto label_174e28;
    }
    ctx->pc = 0x174E20u;
    {
        const bool branch_taken_0x174e20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x174E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E20u;
        // 0x174e24: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174e20) {
            ctx->pc = 0x174E50u;
            goto label_174e50;
        }
    }
    ctx->pc = 0x174E28u;
label_174e28:
    // 0x174e28: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x174e28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_174e2c:
    // 0x174e2c: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
label_174e30:
    if (ctx->pc == 0x174E30u) {
        ctx->pc = 0x174E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E2Cu;
        // 0x174e30: 0x3c040033  lui         $a0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174E34u;
        goto label_174e34;
    }
    ctx->pc = 0x174E2Cu;
    {
        const bool branch_taken_0x174e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x174e2c) {
            ctx->pc = 0x174E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x174E2Cu;
            // 0x174e30: 0x3c040033  lui         $a0, 0x33 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174EA8u;
            goto label_174ea8;
        }
    }
    ctx->pc = 0x174E34u;
label_174e34:
    // 0x174e34: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x174e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_174e38:
    // 0x174e38: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
label_174e3c:
    if (ctx->pc == 0x174E3Cu) {
        ctx->pc = 0x174E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E38u;
        // 0x174e3c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174E40u;
        goto label_174e40;
    }
    ctx->pc = 0x174E38u;
    {
        const bool branch_taken_0x174e38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x174E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E38u;
        // 0x174e3c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174e38) {
            ctx->pc = 0x174EA4u;
            goto label_174ea4;
        }
    }
    ctx->pc = 0x174E40u;
label_174e40:
    // 0x174e40: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_174e44:
    if (ctx->pc == 0x174E44u) {
        ctx->pc = 0x174E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E40u;
        // 0x174e44: 0x3c040033  lui         $a0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174E48u;
        goto label_174e48;
    }
    ctx->pc = 0x174E40u;
    {
        const bool branch_taken_0x174e40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x174E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E40u;
        // 0x174e44: 0x3c040033  lui         $a0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174e40) {
            ctx->pc = 0x174E80u;
            goto label_174e80;
        }
    }
    ctx->pc = 0x174E48u;
label_174e48:
    // 0x174e48: 0x10000018  b           . + 4 + (0x18 << 2)
label_174e4c:
    if (ctx->pc == 0x174E4Cu) {
        ctx->pc = 0x174E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E48u;
        // 0x174e4c: 0x24824e98  addiu       $v0, $a0, 0x4E98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 20120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174E50u;
        goto label_174e50;
    }
    ctx->pc = 0x174E48u;
    {
        const bool branch_taken_0x174e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E48u;
        // 0x174e4c: 0x24824e98  addiu       $v0, $a0, 0x4E98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 20120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174e48) {
            ctx->pc = 0x174EACu;
            goto label_174eac;
        }
    }
    ctx->pc = 0x174E50u;
label_174e50:
    // 0x174e50: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x174e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_174e54:
    // 0x174e54: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x174e54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_174e58:
    // 0x174e58: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x174e58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_174e5c:
    // 0x174e5c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x174e5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_174e60:
    // 0x174e60: 0x0  nop
    ctx->pc = 0x174e60u;
    // NOP
label_174e64:
    // 0x174e64: 0x4500000e  bc1f        . + 4 + (0xE << 2)
label_174e68:
    if (ctx->pc == 0x174E68u) {
        ctx->pc = 0x174E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E64u;
        // 0x174e68: 0xe4a00004  swc1        $f0, 0x4($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x174E6Cu;
        goto label_174e6c;
    }
    ctx->pc = 0x174E64u;
    {
        const bool branch_taken_0x174e64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x174E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E64u;
        // 0x174e68: 0xe4a00004  swc1        $f0, 0x4($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x174e64) {
            ctx->pc = 0x174EA0u;
            goto label_174ea0;
        }
    }
    ctx->pc = 0x174E6Cu;
label_174e6c:
    // 0x174e6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x174e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_174e70:
    // 0x174e70: 0x2231804  sllv        $v1, $v1, $s1
    ctx->pc = 0x174e70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
label_174e74:
    // 0x174e74: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x174e74u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_174e78:
    // 0x174e78: 0x10000009  b           . + 4 + (0x9 << 2)
label_174e7c:
    if (ctx->pc == 0x174E7Cu) {
        ctx->pc = 0x174E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E78u;
        // 0x174e7c: 0x2439025  or          $s2, $s2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174E80u;
        goto label_174e80;
    }
    ctx->pc = 0x174E78u;
    {
        const bool branch_taken_0x174e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E78u;
        // 0x174e7c: 0x2439025  or          $s2, $s2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174e78) {
            ctx->pc = 0x174EA0u;
            goto label_174ea0;
        }
    }
    ctx->pc = 0x174E80u;
label_174e80:
    // 0x174e80: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x174e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_174e84:
    // 0x174e84: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x174e84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_174e88:
    // 0x174e88: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x174e88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_174e8c:
    // 0x174e8c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x174e8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_174e90:
    // 0x174e90: 0x0  nop
    ctx->pc = 0x174e90u;
    // NOP
label_174e94:
    // 0x174e94: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_174e98:
    if (ctx->pc == 0x174E98u) {
        ctx->pc = 0x174E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E94u;
        // 0x174e98: 0xe4a00004  swc1        $f0, 0x4($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x174E9Cu;
        goto label_174e9c;
    }
    ctx->pc = 0x174E94u;
    {
        const bool branch_taken_0x174e94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x174E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E94u;
        // 0x174e98: 0xe4a00004  swc1        $f0, 0x4($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x174e94) {
            ctx->pc = 0x174EA0u;
            goto label_174ea0;
        }
    }
    ctx->pc = 0x174E9Cu;
label_174e9c:
    // 0x174e9c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x174e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_174ea0:
    // 0x174ea0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x174ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_174ea4:
    // 0x174ea4: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x174ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_174ea8:
    // 0x174ea8: 0x24824e98  addiu       $v0, $a0, 0x4E98
    ctx->pc = 0x174ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 20120));
label_174eac:
    // 0x174eac: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x174eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_174eb0:
    // 0x174eb0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x174eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_174eb4:
    // 0x174eb4: 0xc4600040  lwc1        $f0, 0x40($v1)
    ctx->pc = 0x174eb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_174eb8:
    // 0x174eb8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x174eb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_174ebc:
    // 0x174ebc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x174ebcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_174ec0:
    // 0x174ec0: 0x0  nop
    ctx->pc = 0x174ec0u;
    // NOP
label_174ec4:
    // 0x174ec4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_174ec8:
    if (ctx->pc == 0x174EC8u) {
        ctx->pc = 0x174EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174EC4u;
        // 0x174ec8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174ECCu;
        goto label_174ecc;
    }
    ctx->pc = 0x174EC4u;
    {
        const bool branch_taken_0x174ec4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x174EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174EC4u;
        // 0x174ec8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174ec4) {
            ctx->pc = 0x174EE0u;
            goto label_174ee0;
        }
    }
    ctx->pc = 0x174ECCu;
label_174ecc:
    // 0x174ecc: 0x8c42c48c  lw          $v0, -0x3B74($v0)
    ctx->pc = 0x174eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952076)));
label_174ed0:
    // 0x174ed0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_174ed4:
    if (ctx->pc == 0x174ED4u) {
        ctx->pc = 0x174ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174ED0u;
        // 0x174ed4: 0x24844e98  addiu       $a0, $a0, 0x4E98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174ED8u;
        goto label_174ed8;
    }
    ctx->pc = 0x174ED0u;
    {
        const bool branch_taken_0x174ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x174ed0) {
            ctx->pc = 0x174ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x174ED0u;
            // 0x174ed4: 0x24844e98  addiu       $a0, $a0, 0x4E98 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20120));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174EE4u;
            goto label_174ee4;
        }
    }
    ctx->pc = 0x174ED8u;
label_174ed8:
    // 0x174ed8: 0x50c00021  beql        $a2, $zero, . + 4 + (0x21 << 2)
label_174edc:
    if (ctx->pc == 0x174EDCu) {
        ctx->pc = 0x174EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174ED8u;
        // 0x174edc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174EE0u;
        goto label_174ee0;
    }
    ctx->pc = 0x174ED8u;
    {
        const bool branch_taken_0x174ed8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x174ed8) {
            ctx->pc = 0x174EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x174ED8u;
            // 0x174edc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174F60u;
            goto label_174f60;
        }
    }
    ctx->pc = 0x174EE0u;
label_174ee0:
    // 0x174ee0: 0x24844e98  addiu       $a0, $a0, 0x4E98
    ctx->pc = 0x174ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20120));
label_174ee4:
    // 0x174ee4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x174ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_174ee8:
    // 0x174ee8: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x174ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_174eec:
    // 0x174eec: 0x2442c3f8  addiu       $v0, $v0, -0x3C08
    ctx->pc = 0x174eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951928));
label_174ef0:
    // 0x174ef0: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x174ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_174ef4:
    // 0x174ef4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x174ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_174ef8:
    // 0x174ef8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x174ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_174efc:
    // 0x174efc: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x174efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_174f00:
    // 0x174f00: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x174f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_174f04:
    // 0x174f04: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x174f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_174f08:
    // 0x174f08: 0x24424f20  addiu       $v0, $v0, 0x4F20
    ctx->pc = 0x174f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20256));
label_174f0c:
    // 0x174f0c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x174f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_174f10:
    // 0x174f10: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x174f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_174f14:
    // 0x174f14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x174f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_174f18:
    // 0x174f18: 0x460010e4  .word       0x460010E4                   # cvt.w.s     $f3, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x174f18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
label_174f1c:
    // 0x174f1c: 0x44051800  mfc1        $a1, $f3
    ctx->pc = 0x174f1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_174f20:
    // 0x174f20: 0xe4820040  swc1        $f2, 0x40($a0)
    ctx->pc = 0x174f20u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 64), bits); }
label_174f24:
    // 0x174f24: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x174f24u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_174f28:
    // 0x174f28: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x174f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_174f2c:
    // 0x174f2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x174f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_174f30:
    // 0x174f30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x174f30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_174f34:
    // 0x174f34: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x174f34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_174f38:
    // 0x174f38: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x174f38u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_174f3c:
    // 0x174f3c: 0x22a83  sra         $a1, $v0, 10
    ctx->pc = 0x174f3cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 10));
label_174f40:
    // 0x174f40: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x174f40u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_174f44:
    // 0x174f44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x174f44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_174f48:
    // 0x174f48: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x174f48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_174f4c:
    // 0x174f4c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x174f4cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_174f50:
    // 0x174f50: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x174f50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_174f54:
    // 0x174f54: 0xc09af3c  jal         func_26BCF0
label_174f58:
    if (ctx->pc == 0x174F58u) {
        ctx->pc = 0x174F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F54u;
        // 0x174f58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174F5Cu;
        goto label_174f5c;
    }
    ctx->pc = 0x174F54u;
    SET_GPR_U32(ctx, 31, 0x174F5Cu);
    ctx->pc = 0x174F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174F54u;
    // 0x174f58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BCF0u, 0x174F54u, 0x174F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174F5Cu;
label_174f5c:
    // 0x174f5c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x174f5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_174f60:
    // 0x174f60: 0x2a22000f  slti        $v0, $s1, 0xF
    ctx->pc = 0x174f60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)15) ? 1 : 0);
label_174f64:
    // 0x174f64: 0x1440ffa4  bnez        $v0, . + 4 + (-0x5C << 2)
label_174f68:
    if (ctx->pc == 0x174F68u) {
        ctx->pc = 0x174F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F64u;
        // 0x174f68: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174F6Cu;
        goto label_174f6c;
    }
    ctx->pc = 0x174F64u;
    {
        const bool branch_taken_0x174f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F64u;
        // 0x174f68: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174f64) {
            ctx->pc = 0x174DF8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_174df8;
        }
    }
    ctx->pc = 0x174F6Cu;
label_174f6c:
    // 0x174f6c: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
label_174f70:
    if (ctx->pc == 0x174F70u) {
        ctx->pc = 0x174F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F6Cu;
        // 0x174f70: 0x3c04534d  lui         $a0, 0x534D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21325 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174F74u;
        goto label_174f74;
    }
    ctx->pc = 0x174F6Cu;
    {
        const bool branch_taken_0x174f6c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x174F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F6Cu;
        // 0x174f70: 0x3c04534d  lui         $a0, 0x534D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21325 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174f6c) {
            ctx->pc = 0x174FA8u;
            goto label_174fa8;
        }
    }
    ctx->pc = 0x174F74u;
label_174f74:
    // 0x174f74: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x174f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_174f78:
    // 0x174f78: 0x34845044  ori         $a0, $a0, 0x5044
    ctx->pc = 0x174f78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20548);
label_174f7c:
    // 0x174f7c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x174f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_174f80:
    // 0x174f80: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x174f80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_174f84:
    // 0x174f84: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x174f84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174f88:
    // 0x174f88: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x174f88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174f8c:
    // 0x174f8c: 0xc09b260  jal         func_26C980
label_174f90:
    if (ctx->pc == 0x174F90u) {
        ctx->pc = 0x174F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F8Cu;
        // 0x174f90: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174F94u;
        goto label_174f94;
    }
    ctx->pc = 0x174F8Cu;
    SET_GPR_U32(ctx, 31, 0x174F94u);
    ctx->pc = 0x174F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174F8Cu;
    // 0x174f90: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C980u, 0x174F8Cu, 0x174F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174F94u;
label_174f94:
    // 0x174f94: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x174f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_174f98:
    // 0x174f98: 0x8c62c4b0  lw          $v0, -0x3B50($v1)
    ctx->pc = 0x174f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952112)));
label_174f9c:
    // 0x174f9c: 0x521025  or          $v0, $v0, $s2
    ctx->pc = 0x174f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
label_174fa0:
    // 0x174fa0: 0xac62c4b0  sw          $v0, -0x3B50($v1)
    ctx->pc = 0x174fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294952112), GPR_U32(ctx, 2));
label_174fa4:
    // 0x174fa4: 0x0  nop
    ctx->pc = 0x174fa4u;
    // NOP
label_174fa8:
    // 0x174fa8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x174fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_174fac:
    // 0x174fac: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x174facu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_174fb0:
    // 0x174fb0: 0x8c42c4b0  lw          $v0, -0x3B50($v0)
    ctx->pc = 0x174fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952112)));
label_174fb4:
    // 0x174fb4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_174fb8:
    if (ctx->pc == 0x174FB8u) {
        ctx->pc = 0x174FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174FB4u;
        // 0x174fb8: 0xac60c48c  sw          $zero, -0x3B74($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294952076), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174FBCu;
        goto label_174fbc;
    }
    ctx->pc = 0x174FB4u;
    {
        const bool branch_taken_0x174fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174FB4u;
        // 0x174fb8: 0xac60c48c  sw          $zero, -0x3B74($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294952076), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174fb4) {
            ctx->pc = 0x174FE8u;
            goto label_174fe8;
        }
    }
    ctx->pc = 0x174FBCu;
label_174fbc:
    // 0x174fbc: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x174fbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_174fc0:
    // 0x174fc0: 0x26114f18  addiu       $s1, $s0, 0x4F18
    ctx->pc = 0x174fc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 20248));
label_174fc4:
    // 0x174fc4: 0x8e054f18  lw          $a1, 0x4F18($s0)
    ctx->pc = 0x174fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20248)));
label_174fc8:
    // 0x174fc8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x174fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_174fcc:
    // 0x174fcc: 0x50a20008  beql        $a1, $v0, . + 4 + (0x8 << 2)
label_174fd0:
    if (ctx->pc == 0x174FD0u) {
        ctx->pc = 0x174FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174FCCu;
        // 0x174fd0: 0x8e6400d4  lw          $a0, 0xD4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174FD4u;
        goto label_174fd4;
    }
    ctx->pc = 0x174FCCu;
    {
        const bool branch_taken_0x174fcc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x174fcc) {
            ctx->pc = 0x174FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x174FCCu;
            // 0x174fd0: 0x8e6400d4  lw          $a0, 0xD4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174FF0u;
            goto label_174ff0;
        }
    }
    ctx->pc = 0x174FD4u;
label_174fd4:
    // 0x174fd4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x174fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_174fd8:
    // 0x174fd8: 0xc09b1d8  jal         func_26C760
label_174fdc:
    if (ctx->pc == 0x174FDCu) {
        ctx->pc = 0x174FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174FD8u;
        // 0x174fdc: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174FE0u;
        goto label_174fe0;
    }
    ctx->pc = 0x174FD8u;
    SET_GPR_U32(ctx, 31, 0x174FE0u);
    ctx->pc = 0x174FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174FD8u;
    // 0x174fdc: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C760u, 0x174FD8u, 0x174FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174FE0u;
label_174fe0:
    // 0x174fe0: 0x8e024f18  lw          $v0, 0x4F18($s0)
    ctx->pc = 0x174fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20248)));
label_174fe4:
    // 0x174fe4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x174fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_174fe8:
    // 0x174fe8: 0x8e6400d4  lw          $a0, 0xD4($s3)
    ctx->pc = 0x174fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 212)));
label_174fec:
    // 0x174fec: 0x0  nop
    ctx->pc = 0x174fecu;
    // NOP
label_174ff0:
    // 0x174ff0: 0x8e630044  lw          $v1, 0x44($s3)
    ctx->pc = 0x174ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_174ff4:
    // 0x174ff4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x174ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_174ff8:
    // 0x174ff8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x174ff8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_174ffc:
    // 0x174ffc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x174ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_175000:
    // 0x175000: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x175000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_175004:
    // 0x175004: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x175004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_175008:
    // 0x175008: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x175008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_17500c:
    // 0x17500c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x17500cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_175010:
    // 0x175010: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x175010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_175014:
    // 0x175014: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x175014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_175018:
    // 0x175018: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x175018u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_17501c:
    // 0x17501c: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x17501cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_175020:
    // 0x175020: 0x40f809  jalr        $v0
label_175024:
    if (ctx->pc == 0x175024u) {
        ctx->pc = 0x175024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175020u;
        // 0x175024: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175028u;
        goto label_175028;
    }
    ctx->pc = 0x175020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x175028u);
        ctx->pc = 0x175024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175020u;
        // 0x175024: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175020u, 0x175028u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x175028u;
label_175028:
    // 0x175028: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x175028u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
label_17502c:
    // 0x17502c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x17502cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_175030:
    // 0x175030: 0x26104d10  addiu       $s0, $s0, 0x4D10
    ctx->pc = 0x175030u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19728));
label_175034:
    // 0x175034: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x175034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_175038:
    // 0x175038: 0xc09afbe  jal         func_26BEF8
label_17503c:
    if (ctx->pc == 0x17503Cu) {
        ctx->pc = 0x17503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175038u;
        // 0x17503c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175040u;
        goto label_175040;
    }
    ctx->pc = 0x175038u;
    SET_GPR_U32(ctx, 31, 0x175040u);
    ctx->pc = 0x17503Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175038u;
    // 0x17503c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BEF8u, 0x175038u, 0x175040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175040u;
label_175040:
    // 0x175040: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x175040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_175044:
    // 0x175044: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x175044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_175048:
    // 0x175048: 0xc09afbe  jal         func_26BEF8
label_17504c:
    if (ctx->pc == 0x17504Cu) {
        ctx->pc = 0x17504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175048u;
        // 0x17504c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175050u;
        goto label_175050;
    }
    ctx->pc = 0x175048u;
    SET_GPR_U32(ctx, 31, 0x175050u);
    ctx->pc = 0x17504Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175048u;
    // 0x17504c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BEF8u, 0x175048u, 0x175050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175050u;
label_175050:
    // 0x175050: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x175050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_175054:
    // 0x175054: 0xc09aeda  jal         func_26BB68
label_175058:
    if (ctx->pc == 0x175058u) {
        ctx->pc = 0x175058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175054u;
        // 0x175058: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17505Cu;
        goto label_17505c;
    }
    ctx->pc = 0x175054u;
    SET_GPR_U32(ctx, 31, 0x17505Cu);
    ctx->pc = 0x175058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175054u;
    // 0x175058: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BB68u, 0x175054u, 0x17505Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17505Cu;
label_17505c:
    // 0x17505c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17505cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_175060:
    // 0x175060: 0xc09b1f8  jal         func_26C7E0
label_175064:
    if (ctx->pc == 0x175064u) {
        ctx->pc = 0x175064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175060u;
        // 0x175064: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175068u;
        goto label_175068;
    }
    ctx->pc = 0x175060u;
    SET_GPR_U32(ctx, 31, 0x175068u);
    ctx->pc = 0x175064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175060u;
    // 0x175064: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C7E0u, 0x175060u, 0x175068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175068u;
label_175068:
    // 0x175068: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x175068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17506c:
    // 0x17506c: 0xc09b206  jal         func_26C818
label_175070:
    if (ctx->pc == 0x175070u) {
        ctx->pc = 0x175070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17506Cu;
        // 0x175070: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175074u;
        goto label_175074;
    }
    ctx->pc = 0x17506Cu;
    SET_GPR_U32(ctx, 31, 0x175074u);
    ctx->pc = 0x175070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17506Cu;
    // 0x175070: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C818u, 0x17506Cu, 0x175074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175074u;
label_175074:
    // 0x175074: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x175074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_175078:
    // 0x175078: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x175078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_17507c:
    // 0x17507c: 0x8444c448  lh          $a0, -0x3BB8($v0)
    ctx->pc = 0x17507cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294952008)));
label_175080:
    // 0x175080: 0x8c62c44c  lw          $v0, -0x3BB4($v1)
    ctx->pc = 0x175080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952012)));
label_175084:
    // 0x175084: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
label_175088:
    if (ctx->pc == 0x175088u) {
        ctx->pc = 0x175088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175084u;
        // 0x175088: 0x8e86c3a4  lw          $a2, -0x3C5C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951844)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17508Cu;
        goto label_17508c;
    }
    ctx->pc = 0x175084u;
    {
        const bool branch_taken_0x175084 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x175088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175084u;
        // 0x175088: 0x8e86c3a4  lw          $a2, -0x3C5C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951844)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175084) {
            ctx->pc = 0x175098u;
            goto label_175098;
        }
    }
    ctx->pc = 0x17508Cu;
label_17508c:
    // 0x17508c: 0xc05d1b6  jal         func_1746D8
label_175090:
    if (ctx->pc == 0x175090u) {
        ctx->pc = 0x175094u;
        goto label_175094;
    }
    ctx->pc = 0x17508Cu;
    SET_GPR_U32(ctx, 31, 0x175094u);
    ctx->pc = 0x1746D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1746D8u, 0x17508Cu, 0x175094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175094u;
label_175094:
    // 0x175094: 0x8e86c3a4  lw          $a2, -0x3C5C($s4)
    ctx->pc = 0x175094u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951844)));
label_175098:
    // 0x175098: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x175098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_17509c:
    // 0x17509c: 0x3c0b0017  lui         $t3, 0x17
    ctx->pc = 0x17509cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)23 << 16));
label_1750a0:
    // 0x1750a0: 0x3c04534d  lui         $a0, 0x534D
    ctx->pc = 0x1750a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21325 << 16));
label_1750a4:
    // 0x1750a4: 0xac46c3ac  sw          $a2, -0x3C54($v0)
    ctx->pc = 0x1750a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294951852), GPR_U32(ctx, 6));
label_1750a8:
    // 0x1750a8: 0x256b3490  addiu       $t3, $t3, 0x3490
    ctx->pc = 0x1750a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 13456));
label_1750ac:
    // 0x1750ac: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1750acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
label_1750b0:
    // 0x1750b0: 0x34845044  ori         $a0, $a0, 0x5044
    ctx->pc = 0x1750b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20548);
label_1750b4:
    // 0x1750b4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1750b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_1750b8:
    // 0x1750b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1750b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1750bc:
    // 0x1750bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1750bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1750c0:
    // 0x1750c0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1750c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1750c4:
    // 0x1750c4: 0xc09b272  jal         func_26C9C8
label_1750c8:
    if (ctx->pc == 0x1750C8u) {
        ctx->pc = 0x1750C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1750C4u;
        // 0x1750c8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1750CCu;
        goto label_1750cc;
    }
    ctx->pc = 0x1750C4u;
    SET_GPR_U32(ctx, 31, 0x1750CCu);
    ctx->pc = 0x1750C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1750C4u;
    // 0x1750c8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C9C8u, 0x1750C4u, 0x1750CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1750CCu;
label_1750cc:
    // 0x1750cc: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1750ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1750d0:
    // 0x1750d0: 0x2442d9c0  addiu       $v0, $v0, -0x2640
    ctx->pc = 0x1750d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
label_1750d4:
    // 0x1750d4: 0x244201c0  addiu       $v0, $v0, 0x1C0
    ctx->pc = 0x1750d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 448));
label_1750d8:
    // 0x1750d8: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x1750d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_1750dc:
    // 0x1750dc: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1750dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_1750e0:
    // 0x1750e0: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1750e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_1750e4:
    // 0x1750e4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1750e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1750e8:
    // 0x1750e8: 0x30620100  andi        $v0, $v1, 0x100
    ctx->pc = 0x1750e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
label_1750ec:
    // 0x1750ec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_1750f0:
    if (ctx->pc == 0x1750F0u) {
        ctx->pc = 0x1750F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1750ECu;
        // 0x1750f0: 0x3c04534d  lui         $a0, 0x534D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21325 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1750F4u;
        goto label_1750f4;
    }
    ctx->pc = 0x1750ECu;
    {
        const bool branch_taken_0x1750ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1750F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1750ECu;
        // 0x1750f0: 0x3c04534d  lui         $a0, 0x534D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21325 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1750ec) {
            ctx->pc = 0x175100u;
            goto label_175100;
        }
    }
    ctx->pc = 0x1750F4u;
label_1750f4:
    // 0x1750f4: 0x30620800  andi        $v0, $v1, 0x800
    ctx->pc = 0x1750f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
label_1750f8:
    // 0x1750f8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1750fc:
    if (ctx->pc == 0x1750FCu) {
        ctx->pc = 0x175100u;
        goto label_175100;
    }
    ctx->pc = 0x1750F8u;
    {
        const bool branch_taken_0x1750f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1750f8) {
            ctx->pc = 0x175120u;
            goto label_175120;
        }
    }
    ctx->pc = 0x175100u;
label_175100:
    // 0x175100: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x175100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_175104:
    // 0x175104: 0x34845044  ori         $a0, $a0, 0x5044
    ctx->pc = 0x175104u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20548);
label_175108:
    // 0x175108: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x175108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17510c:
    // 0x17510c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x17510cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_175110:
    // 0x175110: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x175110u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_175114:
    // 0x175114: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x175114u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_175118:
    // 0x175118: 0xc09b260  jal         func_26C980
label_17511c:
    if (ctx->pc == 0x17511Cu) {
        ctx->pc = 0x17511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175118u;
        // 0x17511c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175120u;
        goto label_175120;
    }
    ctx->pc = 0x175118u;
    SET_GPR_U32(ctx, 31, 0x175120u);
    ctx->pc = 0x17511Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175118u;
    // 0x17511c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C980u, 0x175118u, 0x175120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175120u;
label_175120:
    // 0x175120: 0xc09b17e  jal         func_26C5F8
label_175124:
    if (ctx->pc == 0x175124u) {
        ctx->pc = 0x175128u;
        goto label_175128;
    }
    ctx->pc = 0x175120u;
    SET_GPR_U32(ctx, 31, 0x175128u);
    ctx->pc = 0x26C5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C5F8u, 0x175120u, 0x175128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175128u;
label_175128:
    // 0x175128: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x175128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_17512c:
    // 0x17512c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x17512cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_175130:
    // 0x175130: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x175130u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_175134:
    // 0x175134: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x175134u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_175138:
    // 0x175138: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x175138u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_17513c:
    // 0x17513c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17513cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_175140:
    // 0x175140: 0x3e00008  jr          $ra
label_175144:
    if (ctx->pc == 0x175144u) {
        ctx->pc = 0x175144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175140u;
        // 0x175144: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x175148u;
        goto label_fallthrough_0x175140;
    }
    ctx->pc = 0x175140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175140u;
        // 0x175144: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x175140:
    ctx->pc = 0x175148u;
}
