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

// Function: func_00152E28
// Address: 0x152e28 - 0x153250
void func_00152E28_0x152e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00152E28_0x152e28");
#endif

    switch (ctx->pc) {
        case 0x152e28u: goto label_152e28;
        case 0x152e2cu: goto label_152e2c;
        case 0x152e30u: goto label_152e30;
        case 0x152e34u: goto label_152e34;
        case 0x152e38u: goto label_152e38;
        case 0x152e3cu: goto label_152e3c;
        case 0x152e40u: goto label_152e40;
        case 0x152e44u: goto label_152e44;
        case 0x152e48u: goto label_152e48;
        case 0x152e4cu: goto label_152e4c;
        case 0x152e50u: goto label_152e50;
        case 0x152e54u: goto label_152e54;
        case 0x152e58u: goto label_152e58;
        case 0x152e5cu: goto label_152e5c;
        case 0x152e60u: goto label_152e60;
        case 0x152e64u: goto label_152e64;
        case 0x152e68u: goto label_152e68;
        case 0x152e6cu: goto label_152e6c;
        case 0x152e70u: goto label_152e70;
        case 0x152e74u: goto label_152e74;
        case 0x152e78u: goto label_152e78;
        case 0x152e7cu: goto label_152e7c;
        case 0x152e80u: goto label_152e80;
        case 0x152e84u: goto label_152e84;
        case 0x152e88u: goto label_152e88;
        case 0x152e8cu: goto label_152e8c;
        case 0x152e90u: goto label_152e90;
        case 0x152e94u: goto label_152e94;
        case 0x152e98u: goto label_152e98;
        case 0x152e9cu: goto label_152e9c;
        case 0x152ea0u: goto label_152ea0;
        case 0x152ea4u: goto label_152ea4;
        case 0x152ea8u: goto label_152ea8;
        case 0x152eacu: goto label_152eac;
        case 0x152eb0u: goto label_152eb0;
        case 0x152eb4u: goto label_152eb4;
        case 0x152eb8u: goto label_152eb8;
        case 0x152ebcu: goto label_152ebc;
        case 0x152ec0u: goto label_152ec0;
        case 0x152ec4u: goto label_152ec4;
        case 0x152ec8u: goto label_152ec8;
        case 0x152eccu: goto label_152ecc;
        case 0x152ed0u: goto label_152ed0;
        case 0x152ed4u: goto label_152ed4;
        case 0x152ed8u: goto label_152ed8;
        case 0x152edcu: goto label_152edc;
        case 0x152ee0u: goto label_152ee0;
        case 0x152ee4u: goto label_152ee4;
        case 0x152ee8u: goto label_152ee8;
        case 0x152eecu: goto label_152eec;
        case 0x152ef0u: goto label_152ef0;
        case 0x152ef4u: goto label_152ef4;
        case 0x152ef8u: goto label_152ef8;
        case 0x152efcu: goto label_152efc;
        case 0x152f00u: goto label_152f00;
        case 0x152f04u: goto label_152f04;
        case 0x152f08u: goto label_152f08;
        case 0x152f0cu: goto label_152f0c;
        case 0x152f10u: goto label_152f10;
        case 0x152f14u: goto label_152f14;
        case 0x152f18u: goto label_152f18;
        case 0x152f1cu: goto label_152f1c;
        case 0x152f20u: goto label_152f20;
        case 0x152f24u: goto label_152f24;
        case 0x152f28u: goto label_152f28;
        case 0x152f2cu: goto label_152f2c;
        case 0x152f30u: goto label_152f30;
        case 0x152f34u: goto label_152f34;
        case 0x152f38u: goto label_152f38;
        case 0x152f3cu: goto label_152f3c;
        case 0x152f40u: goto label_152f40;
        case 0x152f44u: goto label_152f44;
        case 0x152f48u: goto label_152f48;
        case 0x152f4cu: goto label_152f4c;
        case 0x152f50u: goto label_152f50;
        case 0x152f54u: goto label_152f54;
        case 0x152f58u: goto label_152f58;
        case 0x152f5cu: goto label_152f5c;
        case 0x152f60u: goto label_152f60;
        case 0x152f64u: goto label_152f64;
        case 0x152f68u: goto label_152f68;
        case 0x152f6cu: goto label_152f6c;
        case 0x152f70u: goto label_152f70;
        case 0x152f74u: goto label_152f74;
        case 0x152f78u: goto label_152f78;
        case 0x152f7cu: goto label_152f7c;
        case 0x152f80u: goto label_152f80;
        case 0x152f84u: goto label_152f84;
        case 0x152f88u: goto label_152f88;
        case 0x152f8cu: goto label_152f8c;
        case 0x152f90u: goto label_152f90;
        case 0x152f94u: goto label_152f94;
        case 0x152f98u: goto label_152f98;
        case 0x152f9cu: goto label_152f9c;
        case 0x152fa0u: goto label_152fa0;
        case 0x152fa4u: goto label_152fa4;
        case 0x152fa8u: goto label_152fa8;
        case 0x152facu: goto label_152fac;
        case 0x152fb0u: goto label_152fb0;
        case 0x152fb4u: goto label_152fb4;
        case 0x152fb8u: goto label_152fb8;
        case 0x152fbcu: goto label_152fbc;
        case 0x152fc0u: goto label_152fc0;
        case 0x152fc4u: goto label_152fc4;
        case 0x152fc8u: goto label_152fc8;
        case 0x152fccu: goto label_152fcc;
        case 0x152fd0u: goto label_152fd0;
        case 0x152fd4u: goto label_152fd4;
        case 0x152fd8u: goto label_152fd8;
        case 0x152fdcu: goto label_152fdc;
        case 0x152fe0u: goto label_152fe0;
        case 0x152fe4u: goto label_152fe4;
        case 0x152fe8u: goto label_152fe8;
        case 0x152fecu: goto label_152fec;
        case 0x152ff0u: goto label_152ff0;
        case 0x152ff4u: goto label_152ff4;
        case 0x152ff8u: goto label_152ff8;
        case 0x152ffcu: goto label_152ffc;
        case 0x153000u: goto label_153000;
        case 0x153004u: goto label_153004;
        case 0x153008u: goto label_153008;
        case 0x15300cu: goto label_15300c;
        case 0x153010u: goto label_153010;
        case 0x153014u: goto label_153014;
        case 0x153018u: goto label_153018;
        case 0x15301cu: goto label_15301c;
        case 0x153020u: goto label_153020;
        case 0x153024u: goto label_153024;
        case 0x153028u: goto label_153028;
        case 0x15302cu: goto label_15302c;
        case 0x153030u: goto label_153030;
        case 0x153034u: goto label_153034;
        case 0x153038u: goto label_153038;
        case 0x15303cu: goto label_15303c;
        case 0x153040u: goto label_153040;
        case 0x153044u: goto label_153044;
        case 0x153048u: goto label_153048;
        case 0x15304cu: goto label_15304c;
        case 0x153050u: goto label_153050;
        case 0x153054u: goto label_153054;
        case 0x153058u: goto label_153058;
        case 0x15305cu: goto label_15305c;
        case 0x153060u: goto label_153060;
        case 0x153064u: goto label_153064;
        case 0x153068u: goto label_153068;
        case 0x15306cu: goto label_15306c;
        case 0x153070u: goto label_153070;
        case 0x153074u: goto label_153074;
        case 0x153078u: goto label_153078;
        case 0x15307cu: goto label_15307c;
        case 0x153080u: goto label_153080;
        case 0x153084u: goto label_153084;
        case 0x153088u: goto label_153088;
        case 0x15308cu: goto label_15308c;
        case 0x153090u: goto label_153090;
        case 0x153094u: goto label_153094;
        case 0x153098u: goto label_153098;
        case 0x15309cu: goto label_15309c;
        case 0x1530a0u: goto label_1530a0;
        case 0x1530a4u: goto label_1530a4;
        case 0x1530a8u: goto label_1530a8;
        case 0x1530acu: goto label_1530ac;
        case 0x1530b0u: goto label_1530b0;
        case 0x1530b4u: goto label_1530b4;
        case 0x1530b8u: goto label_1530b8;
        case 0x1530bcu: goto label_1530bc;
        case 0x1530c0u: goto label_1530c0;
        case 0x1530c4u: goto label_1530c4;
        case 0x1530c8u: goto label_1530c8;
        case 0x1530ccu: goto label_1530cc;
        case 0x1530d0u: goto label_1530d0;
        case 0x1530d4u: goto label_1530d4;
        case 0x1530d8u: goto label_1530d8;
        case 0x1530dcu: goto label_1530dc;
        case 0x1530e0u: goto label_1530e0;
        case 0x1530e4u: goto label_1530e4;
        case 0x1530e8u: goto label_1530e8;
        case 0x1530ecu: goto label_1530ec;
        case 0x1530f0u: goto label_1530f0;
        case 0x1530f4u: goto label_1530f4;
        case 0x1530f8u: goto label_1530f8;
        case 0x1530fcu: goto label_1530fc;
        case 0x153100u: goto label_153100;
        case 0x153104u: goto label_153104;
        case 0x153108u: goto label_153108;
        case 0x15310cu: goto label_15310c;
        case 0x153110u: goto label_153110;
        case 0x153114u: goto label_153114;
        case 0x153118u: goto label_153118;
        case 0x15311cu: goto label_15311c;
        case 0x153120u: goto label_153120;
        case 0x153124u: goto label_153124;
        case 0x153128u: goto label_153128;
        case 0x15312cu: goto label_15312c;
        case 0x153130u: goto label_153130;
        case 0x153134u: goto label_153134;
        case 0x153138u: goto label_153138;
        case 0x15313cu: goto label_15313c;
        case 0x153140u: goto label_153140;
        case 0x153144u: goto label_153144;
        case 0x153148u: goto label_153148;
        case 0x15314cu: goto label_15314c;
        case 0x153150u: goto label_153150;
        case 0x153154u: goto label_153154;
        case 0x153158u: goto label_153158;
        case 0x15315cu: goto label_15315c;
        case 0x153160u: goto label_153160;
        case 0x153164u: goto label_153164;
        case 0x153168u: goto label_153168;
        case 0x15316cu: goto label_15316c;
        case 0x153170u: goto label_153170;
        case 0x153174u: goto label_153174;
        case 0x153178u: goto label_153178;
        case 0x15317cu: goto label_15317c;
        case 0x153180u: goto label_153180;
        case 0x153184u: goto label_153184;
        case 0x153188u: goto label_153188;
        case 0x15318cu: goto label_15318c;
        case 0x153190u: goto label_153190;
        case 0x153194u: goto label_153194;
        case 0x153198u: goto label_153198;
        case 0x15319cu: goto label_15319c;
        case 0x1531a0u: goto label_1531a0;
        case 0x1531a4u: goto label_1531a4;
        case 0x1531a8u: goto label_1531a8;
        case 0x1531acu: goto label_1531ac;
        case 0x1531b0u: goto label_1531b0;
        case 0x1531b4u: goto label_1531b4;
        case 0x1531b8u: goto label_1531b8;
        case 0x1531bcu: goto label_1531bc;
        case 0x1531c0u: goto label_1531c0;
        case 0x1531c4u: goto label_1531c4;
        case 0x1531c8u: goto label_1531c8;
        case 0x1531ccu: goto label_1531cc;
        case 0x1531d0u: goto label_1531d0;
        case 0x1531d4u: goto label_1531d4;
        case 0x1531d8u: goto label_1531d8;
        case 0x1531dcu: goto label_1531dc;
        case 0x1531e0u: goto label_1531e0;
        case 0x1531e4u: goto label_1531e4;
        case 0x1531e8u: goto label_1531e8;
        case 0x1531ecu: goto label_1531ec;
        case 0x1531f0u: goto label_1531f0;
        case 0x1531f4u: goto label_1531f4;
        case 0x1531f8u: goto label_1531f8;
        case 0x1531fcu: goto label_1531fc;
        case 0x153200u: goto label_153200;
        case 0x153204u: goto label_153204;
        case 0x153208u: goto label_153208;
        case 0x15320cu: goto label_15320c;
        case 0x153210u: goto label_153210;
        case 0x153214u: goto label_153214;
        case 0x153218u: goto label_153218;
        case 0x15321cu: goto label_15321c;
        case 0x153220u: goto label_153220;
        case 0x153224u: goto label_153224;
        case 0x153228u: goto label_153228;
        case 0x15322cu: goto label_15322c;
        case 0x153230u: goto label_153230;
        case 0x153234u: goto label_153234;
        case 0x153238u: goto label_153238;
        case 0x15323cu: goto label_15323c;
        case 0x153240u: goto label_153240;
        case 0x153244u: goto label_153244;
        case 0x153248u: goto label_153248;
        case 0x15324cu: goto label_15324c;
        default: break;
    }

    ctx->pc = 0x152e28u;

label_152e28:
    // 0x152e28: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x152e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_152e2c:
    // 0x152e2c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x152e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_152e30:
    // 0x152e30: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x152e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_152e34:
    // 0x152e34: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x152e34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_152e38:
    // 0x152e38: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x152e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_152e3c:
    // 0x152e3c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x152e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_152e40:
    // 0x152e40: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x152e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_152e44:
    // 0x152e44: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x152e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_152e48:
    // 0x152e48: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x152e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_152e4c:
    // 0x152e4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x152e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_152e50:
    // 0x152e50: 0xc053d24  jal         func_14F490
label_152e54:
    if (ctx->pc == 0x152E54u) {
        ctx->pc = 0x152E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E50u;
        // 0x152e54: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x152E58u;
        goto label_152e58;
    }
    ctx->pc = 0x152E50u;
    SET_GPR_U32(ctx, 31, 0x152E58u);
    ctx->pc = 0x152E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152E50u;
    // 0x152e54: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F490u, 0x152E50u, 0x152E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152E58u;
label_152e58:
    // 0x152e58: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x152e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_152e5c:
    // 0x152e5c: 0x8c44c088  lw          $a0, -0x3F78($v0)
    ctx->pc = 0x152e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294951048)));
label_152e60:
    // 0x152e60: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_152e64:
    if (ctx->pc == 0x152E64u) {
        ctx->pc = 0x152E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E60u;
        // 0x152e64: 0x2450c088  addiu       $s0, $v0, -0x3F78 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152E68u;
        goto label_152e68;
    }
    ctx->pc = 0x152E60u;
    {
        const bool branch_taken_0x152e60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x152E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E60u;
        // 0x152e64: 0x2450c088  addiu       $s0, $v0, -0x3F78 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152e60) {
            ctx->pc = 0x152E70u;
            goto label_152e70;
        }
    }
    ctx->pc = 0x152E68u;
label_152e68:
    // 0x152e68: 0xc04a9b2  jal         func_12A6C8
label_152e6c:
    if (ctx->pc == 0x152E6Cu) {
        ctx->pc = 0x152E70u;
        goto label_152e70;
    }
    ctx->pc = 0x152E68u;
    SET_GPR_U32(ctx, 31, 0x152E70u);
    ctx->pc = 0x12A6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12A6C8u, 0x152E68u, 0x152E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152E70u;
label_152e70:
    // 0x152e70: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x152e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_152e74:
    // 0x152e74: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_152e78:
    if (ctx->pc == 0x152E78u) {
        ctx->pc = 0x152E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E74u;
        // 0x152e78: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152E7Cu;
        goto label_152e7c;
    }
    ctx->pc = 0x152E74u;
    {
        const bool branch_taken_0x152e74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x152E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E74u;
        // 0x152e78: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152e74) {
            ctx->pc = 0x152E88u;
            goto label_152e88;
        }
    }
    ctx->pc = 0x152E7Cu;
label_152e7c:
    // 0x152e7c: 0xc04a9b2  jal         func_12A6C8
label_152e80:
    if (ctx->pc == 0x152E80u) {
        ctx->pc = 0x152E84u;
        goto label_152e84;
    }
    ctx->pc = 0x152E7Cu;
    SET_GPR_U32(ctx, 31, 0x152E84u);
    ctx->pc = 0x12A6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12A6C8u, 0x152E7Cu, 0x152E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152E84u;
label_152e84:
    // 0x152e84: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x152e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_152e88:
    // 0x152e88: 0x3c14002d  lui         $s4, 0x2D
    ctx->pc = 0x152e88u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)45 << 16));
label_152e8c:
    // 0x152e8c: 0xc047bca  jal         func_11EF28
label_152e90:
    if (ctx->pc == 0x152E90u) {
        ctx->pc = 0x152E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E8Cu;
        // 0x152e90: 0x8c44bcf8  lw          $a0, -0x4308($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152E94u;
        goto label_152e94;
    }
    ctx->pc = 0x152E8Cu;
    SET_GPR_U32(ctx, 31, 0x152E94u);
    ctx->pc = 0x152E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152E8Cu;
    // 0x152e90: 0x8c44bcf8  lw          $a0, -0x4308($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF28u, 0x152E8Cu, 0x152E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152E94u;
label_152e94:
    // 0x152e94: 0x8e92bc78  lw          $s2, -0x4388($s4)
    ctx->pc = 0x152e94u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294950008)));
label_152e98:
    // 0x152e98: 0x2682bc78  addiu       $v0, $s4, -0x4388
    ctx->pc = 0x152e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294950008));
label_152e9c:
    // 0x152e9c: 0x12420027  beq         $s2, $v0, . + 4 + (0x27 << 2)
label_152ea0:
    if (ctx->pc == 0x152EA0u) {
        ctx->pc = 0x152EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E9Cu;
        // 0x152ea0: 0x3c16002a  lui         $s6, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152EA4u;
        goto label_152ea4;
    }
    ctx->pc = 0x152E9Cu;
    {
        const bool branch_taken_0x152e9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x152EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152E9Cu;
        // 0x152ea0: 0x3c16002a  lui         $s6, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152e9c) {
            ctx->pc = 0x152F3Cu;
            goto label_152f3c;
        }
    }
    ctx->pc = 0x152EA4u;
label_152ea4:
    // 0x152ea4: 0x8e510008  lw          $s1, 0x8($s2)
    ctx->pc = 0x152ea4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_152ea8:
    // 0x152ea8: 0x8e2203a4  lw          $v0, 0x3A4($s1)
    ctx->pc = 0x152ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 932)));
label_152eac:
    // 0x152eac: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_152eb0:
    if (ctx->pc == 0x152EB0u) {
        ctx->pc = 0x152EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EACu;
        // 0x152eb0: 0x26220360  addiu       $v0, $s1, 0x360 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152EB4u;
        goto label_152eb4;
    }
    ctx->pc = 0x152EACu;
    {
        const bool branch_taken_0x152eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x152EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EACu;
        // 0x152eb0: 0x26220360  addiu       $v0, $s1, 0x360 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152eac) {
            ctx->pc = 0x152F18u;
            goto label_152f18;
        }
    }
    ctx->pc = 0x152EB4u;
label_152eb4:
    // 0x152eb4: 0x8e240360  lw          $a0, 0x360($s1)
    ctx->pc = 0x152eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 864)));
label_152eb8:
    // 0x152eb8: 0x10820002  beq         $a0, $v0, . + 4 + (0x2 << 2)
label_152ebc:
    if (ctx->pc == 0x152EBCu) {
        ctx->pc = 0x152EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EB8u;
        // 0x152ebc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152EC0u;
        goto label_152ec0;
    }
    ctx->pc = 0x152EB8u;
    {
        const bool branch_taken_0x152eb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x152EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EB8u;
        // 0x152ebc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152eb8) {
            ctx->pc = 0x152EC4u;
            goto label_152ec4;
        }
    }
    ctx->pc = 0x152EC0u;
label_152ec0:
    // 0x152ec0: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x152ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_152ec4:
    // 0x152ec4: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
label_152ec8:
    if (ctx->pc == 0x152EC8u) {
        ctx->pc = 0x152EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EC4u;
        // 0x152ec8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152ECCu;
        goto label_152ecc;
    }
    ctx->pc = 0x152EC4u;
    {
        const bool branch_taken_0x152ec4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x152EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EC4u;
        // 0x152ec8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152ec4) {
            ctx->pc = 0x152F28u;
            goto label_152f28;
        }
    }
    ctx->pc = 0x152ECCu;
label_152ecc:
    // 0x152ecc: 0x86030060  lh          $v1, 0x60($s0)
    ctx->pc = 0x152eccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_152ed0:
    // 0x152ed0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_152ed4:
    if (ctx->pc == 0x152ED4u) {
        ctx->pc = 0x152ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152ED0u;
        // 0x152ed4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152ED8u;
        goto label_152ed8;
    }
    ctx->pc = 0x152ED0u;
    {
        const bool branch_taken_0x152ed0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x152ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152ED0u;
        // 0x152ed4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152ed0) {
            ctx->pc = 0x152EE0u;
            goto label_152ee0;
        }
    }
    ctx->pc = 0x152ED8u;
label_152ed8:
    // 0x152ed8: 0x10000008  b           . + 4 + (0x8 << 2)
label_152edc:
    if (ctx->pc == 0x152EDCu) {
        ctx->pc = 0x152EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152ED8u;
        // 0x152edc: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152EE0u;
        goto label_152ee0;
    }
    ctx->pc = 0x152ED8u;
    {
        const bool branch_taken_0x152ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152ED8u;
        // 0x152edc: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152ed8) {
            ctx->pc = 0x152EFCu;
            goto label_152efc;
        }
    }
    ctx->pc = 0x152EE0u;
label_152ee0:
    // 0x152ee0: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x152ee0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_152ee4:
    // 0x152ee4: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x152ee4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_152ee8:
    // 0x152ee8: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_152eec:
    if (ctx->pc == 0x152EECu) {
        ctx->pc = 0x152EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EE8u;
        // 0x152eec: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152EF0u;
        goto label_152ef0;
    }
    ctx->pc = 0x152EE8u;
    {
        const bool branch_taken_0x152ee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x152EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EE8u;
        // 0x152eec: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152ee8) {
            ctx->pc = 0x152EFCu;
            goto label_152efc;
        }
    }
    ctx->pc = 0x152EF0u;
label_152ef0:
    // 0x152ef0: 0xc04c0f4  jal         func_1303D0
label_152ef4:
    if (ctx->pc == 0x152EF4u) {
        ctx->pc = 0x152EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152EF0u;
        // 0x152ef4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152EF8u;
        goto label_152ef8;
    }
    ctx->pc = 0x152EF0u;
    SET_GPR_U32(ctx, 31, 0x152EF8u);
    ctx->pc = 0x152EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152EF0u;
    // 0x152ef4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x152EF0u, 0x152EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152EF8u;
label_152ef8:
    // 0x152ef8: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x152ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_152efc:
    // 0x152efc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x152efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_152f00:
    // 0x152f00: 0x78850030  lq          $a1, 0x30($a0)
    ctx->pc = 0x152f00u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_152f04:
    // 0x152f04: 0x8c44bcf8  lw          $a0, -0x4308($v0)
    ctx->pc = 0x152f04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950136)));
label_152f08:
    // 0x152f08: 0xc047c26  jal         func_11F098
label_152f0c:
    if (ctx->pc == 0x152F0Cu) {
        ctx->pc = 0x152F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F08u;
        // 0x152f0c: 0x8e2603ac  lw          $a2, 0x3AC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 940)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152F10u;
        goto label_152f10;
    }
    ctx->pc = 0x152F08u;
    SET_GPR_U32(ctx, 31, 0x152F10u);
    ctx->pc = 0x152F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152F08u;
    // 0x152f0c: 0x8e2603ac  lw          $a2, 0x3AC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 940)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F098u, 0x152F08u, 0x152F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152F10u;
label_152f10:
    // 0x152f10: 0x10000006  b           . + 4 + (0x6 << 2)
label_152f14:
    if (ctx->pc == 0x152F14u) {
        ctx->pc = 0x152F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F10u;
        // 0x152f14: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152F18u;
        goto label_152f18;
    }
    ctx->pc = 0x152F10u;
    {
        const bool branch_taken_0x152f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F10u;
        // 0x152f14: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152f10) {
            ctx->pc = 0x152F2Cu;
            goto label_152f2c;
        }
    }
    ctx->pc = 0x152F18u;
label_152f18:
    // 0x152f18: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x152f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_152f1c:
    // 0x152f1c: 0x8e2503ac  lw          $a1, 0x3AC($s1)
    ctx->pc = 0x152f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 940)));
label_152f20:
    // 0x152f20: 0xc047c06  jal         func_11F018
label_152f24:
    if (ctx->pc == 0x152F24u) {
        ctx->pc = 0x152F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F20u;
        // 0x152f24: 0x8c44bcf8  lw          $a0, -0x4308($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152F28u;
        goto label_152f28;
    }
    ctx->pc = 0x152F20u;
    SET_GPR_U32(ctx, 31, 0x152F28u);
    ctx->pc = 0x152F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152F20u;
    // 0x152f24: 0x8c44bcf8  lw          $a0, -0x4308($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F018u, 0x152F20u, 0x152F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152F28u;
label_152f28:
    // 0x152f28: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x152f28u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_152f2c:
    // 0x152f2c: 0x2682bc78  addiu       $v0, $s4, -0x4388
    ctx->pc = 0x152f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294950008));
label_152f30:
    // 0x152f30: 0x5642ffdd  bnel        $s2, $v0, . + 4 + (-0x23 << 2)
label_152f34:
    if (ctx->pc == 0x152F34u) {
        ctx->pc = 0x152F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F30u;
        // 0x152f34: 0x8e510008  lw          $s1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152F38u;
        goto label_152f38;
    }
    ctx->pc = 0x152F30u;
    {
        const bool branch_taken_0x152f30 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x152f30) {
            ctx->pc = 0x152F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152F30u;
            // 0x152f34: 0x8e510008  lw          $s1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152EA8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_152ea8;
        }
    }
    ctx->pc = 0x152F38u;
label_152f38:
    // 0x152f38: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x152f38u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
label_152f3c:
    // 0x152f3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x152f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_152f40:
    // 0x152f40: 0x8ec4bcf8  lw          $a0, -0x4308($s6)
    ctx->pc = 0x152f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294950136)));
label_152f44:
    // 0x152f44: 0xc047be6  jal         func_11EF98
label_152f48:
    if (ctx->pc == 0x152F48u) {
        ctx->pc = 0x152F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F44u;
        // 0x152f48: 0x3c14002a  lui         $s4, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152F4Cu;
        goto label_152f4c;
    }
    ctx->pc = 0x152F44u;
    SET_GPR_U32(ctx, 31, 0x152F4Cu);
    ctx->pc = 0x152F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152F44u;
    // 0x152f48: 0x3c14002a  lui         $s4, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF98u, 0x152F44u, 0x152F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152F4Cu;
label_152f4c:
    // 0x152f4c: 0x8e82bde0  lw          $v0, -0x4220($s4)
    ctx->pc = 0x152f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294950368)));
label_152f50:
    // 0x152f50: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
label_152f54:
    if (ctx->pc == 0x152F54u) {
        ctx->pc = 0x152F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F50u;
        // 0x152f54: 0x8e630040  lw          $v1, 0x40($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152F58u;
        goto label_152f58;
    }
    ctx->pc = 0x152F50u;
    {
        const bool branch_taken_0x152f50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x152f50) {
            ctx->pc = 0x152F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152F50u;
            // 0x152f54: 0x8e630040  lw          $v1, 0x40($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152FB0u;
            goto label_152fb0;
        }
    }
    ctx->pc = 0x152F58u;
label_152f58:
    // 0x152f58: 0x3c10002d  lui         $s0, 0x2D
    ctx->pc = 0x152f58u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)45 << 16));
label_152f5c:
    // 0x152f5c: 0x8c510008  lw          $s1, 0x8($v0)
    ctx->pc = 0x152f5cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_152f60:
    // 0x152f60: 0x8e12bc78  lw          $s2, -0x4388($s0)
    ctx->pc = 0x152f60u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950008)));
label_152f64:
    // 0x152f64: 0x2602bc78  addiu       $v0, $s0, -0x4388
    ctx->pc = 0x152f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950008));
label_152f68:
    // 0x152f68: 0x52420011  beql        $s2, $v0, . + 4 + (0x11 << 2)
label_152f6c:
    if (ctx->pc == 0x152F6Cu) {
        ctx->pc = 0x152F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F68u;
        // 0x152f6c: 0x8e630040  lw          $v1, 0x40($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152F70u;
        goto label_152f70;
    }
    ctx->pc = 0x152F68u;
    {
        const bool branch_taken_0x152f68 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x152f68) {
            ctx->pc = 0x152F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152F68u;
            // 0x152f6c: 0x8e630040  lw          $v1, 0x40($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152FB0u;
            goto label_152fb0;
        }
    }
    ctx->pc = 0x152F70u;
label_152f70:
    // 0x152f70: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x152f70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_152f74:
    // 0x152f74: 0x0  nop
    ctx->pc = 0x152f74u;
    // NOP
label_152f78:
    // 0x152f78: 0x8ca203a4  lw          $v0, 0x3A4($a1)
    ctx->pc = 0x152f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 932)));
label_152f7c:
    // 0x152f7c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_152f80:
    if (ctx->pc == 0x152F80u) {
        ctx->pc = 0x152F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F7Cu;
        // 0x152f80: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152F84u;
        goto label_152f84;
    }
    ctx->pc = 0x152F7Cu;
    {
        const bool branch_taken_0x152f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x152f7c) {
            ctx->pc = 0x152F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152F7Cu;
            // 0x152f80: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152FA0u;
            goto label_152fa0;
        }
    }
    ctx->pc = 0x152F84u;
label_152f84:
    // 0x152f84: 0x8ca203ac  lw          $v0, 0x3AC($a1)
    ctx->pc = 0x152f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 940)));
label_152f88:
    // 0x152f88: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x152f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_152f8c:
    // 0x152f8c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_152f90:
    if (ctx->pc == 0x152F90u) {
        ctx->pc = 0x152F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F8Cu;
        // 0x152f90: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152F94u;
        goto label_152f94;
    }
    ctx->pc = 0x152F8Cu;
    {
        const bool branch_taken_0x152f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x152f8c) {
            ctx->pc = 0x152F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152F8Cu;
            // 0x152f90: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152FA0u;
            goto label_152fa0;
        }
    }
    ctx->pc = 0x152F94u;
label_152f94:
    // 0x152f94: 0xc0496f8  jal         func_125BE0
label_152f98:
    if (ctx->pc == 0x152F98u) {
        ctx->pc = 0x152F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152F94u;
        // 0x152f98: 0x8e84bde0  lw          $a0, -0x4220($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294950368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152F9Cu;
        goto label_152f9c;
    }
    ctx->pc = 0x152F94u;
    SET_GPR_U32(ctx, 31, 0x152F9Cu);
    ctx->pc = 0x152F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152F94u;
    // 0x152f98: 0x8e84bde0  lw          $a0, -0x4220($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294950368)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125BE0u, 0x152F94u, 0x152F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152F9Cu;
label_152f9c:
    // 0x152f9c: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x152f9cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_152fa0:
    // 0x152fa0: 0x2602bc78  addiu       $v0, $s0, -0x4388
    ctx->pc = 0x152fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950008));
label_152fa4:
    // 0x152fa4: 0x5642fff4  bnel        $s2, $v0, . + 4 + (-0xC << 2)
label_152fa8:
    if (ctx->pc == 0x152FA8u) {
        ctx->pc = 0x152FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152FA4u;
        // 0x152fa8: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152FACu;
        goto label_152fac;
    }
    ctx->pc = 0x152FA4u;
    {
        const bool branch_taken_0x152fa4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x152fa4) {
            ctx->pc = 0x152FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152FA4u;
            // 0x152fa8: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152F78u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_152f78;
        }
    }
    ctx->pc = 0x152FACu;
label_152fac:
    // 0x152fac: 0x8e630040  lw          $v1, 0x40($s3)
    ctx->pc = 0x152facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_152fb0:
    // 0x152fb0: 0x3c15002d  lui         $s5, 0x2D
    ctx->pc = 0x152fb0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)45 << 16));
label_152fb4:
    // 0x152fb4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x152fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_152fb8:
    // 0x152fb8: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x152fb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_152fbc:
    // 0x152fbc: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x152fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_152fc0:
    // 0x152fc0: 0x40f809  jalr        $v0
label_152fc4:
    if (ctx->pc == 0x152FC4u) {
        ctx->pc = 0x152FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152FC0u;
        // 0x152fc4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152FC8u;
        goto label_152fc8;
    }
    ctx->pc = 0x152FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x152FC8u);
        ctx->pc = 0x152FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152FC0u;
        // 0x152fc4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152FC0u, 0x152FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152FC8u;
label_152fc8:
    // 0x152fc8: 0x8e63003c  lw          $v1, 0x3C($s3)
    ctx->pc = 0x152fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_152fcc:
    // 0x152fcc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x152fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_152fd0:
    // 0x152fd0: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x152fd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_152fd4:
    // 0x152fd4: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x152fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_152fd8:
    // 0x152fd8: 0x40f809  jalr        $v0
label_152fdc:
    if (ctx->pc == 0x152FDCu) {
        ctx->pc = 0x152FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152FD8u;
        // 0x152fdc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152FE0u;
        goto label_152fe0;
    }
    ctx->pc = 0x152FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x152FE0u);
        ctx->pc = 0x152FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152FD8u;
        // 0x152fdc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152FD8u, 0x152FE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152FE0u;
label_152fe0:
    // 0x152fe0: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x152fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_152fe4:
    // 0x152fe4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x152fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_152fe8:
    // 0x152fe8: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x152fe8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_152fec:
    // 0x152fec: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x152fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_152ff0:
    // 0x152ff0: 0x40f809  jalr        $v0
label_152ff4:
    if (ctx->pc == 0x152FF4u) {
        ctx->pc = 0x152FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152FF0u;
        // 0x152ff4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152FF8u;
        goto label_152ff8;
    }
    ctx->pc = 0x152FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x152FF8u);
        ctx->pc = 0x152FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152FF0u;
        // 0x152ff4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152FF0u, 0x152FF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152FF8u;
label_152ff8:
    // 0x152ff8: 0x8e630048  lw          $v1, 0x48($s3)
    ctx->pc = 0x152ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
label_152ffc:
    // 0x152ffc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x152ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_153000:
    // 0x153000: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x153000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_153004:
    // 0x153004: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x153004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_153008:
    // 0x153008: 0x40f809  jalr        $v0
label_15300c:
    if (ctx->pc == 0x15300Cu) {
        ctx->pc = 0x15300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153008u;
        // 0x15300c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153010u;
        goto label_153010;
    }
    ctx->pc = 0x153008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x153010u);
        ctx->pc = 0x15300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153008u;
        // 0x15300c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153008u, 0x153010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x153010u;
label_153010:
    // 0x153010: 0x8e630038  lw          $v1, 0x38($s3)
    ctx->pc = 0x153010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
label_153014:
    // 0x153014: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x153014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_153018:
    // 0x153018: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x153018u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_15301c:
    // 0x15301c: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x15301cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_153020:
    // 0x153020: 0x40f809  jalr        $v0
label_153024:
    if (ctx->pc == 0x153024u) {
        ctx->pc = 0x153024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153020u;
        // 0x153024: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153028u;
        goto label_153028;
    }
    ctx->pc = 0x153020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x153028u);
        ctx->pc = 0x153024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153020u;
        // 0x153024: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153020u, 0x153028u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x153028u;
label_153028:
    // 0x153028: 0x8eb2bc78  lw          $s2, -0x4388($s5)
    ctx->pc = 0x153028u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294950008)));
label_15302c:
    // 0x15302c: 0x26a2bc78  addiu       $v0, $s5, -0x4388
    ctx->pc = 0x15302cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294950008));
label_153030:
    // 0x153030: 0x52420053  beql        $s2, $v0, . + 4 + (0x53 << 2)
label_153034:
    if (ctx->pc == 0x153034u) {
        ctx->pc = 0x153034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153030u;
        // 0x153034: 0x8e630038  lw          $v1, 0x38($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153038u;
        goto label_153038;
    }
    ctx->pc = 0x153030u;
    {
        const bool branch_taken_0x153030 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x153030) {
            ctx->pc = 0x153034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153030u;
            // 0x153034: 0x8e630038  lw          $v1, 0x38($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153180u;
            goto label_153180;
        }
    }
    ctx->pc = 0x153038u;
label_153038:
    // 0x153038: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x153038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_15303c:
    // 0x15303c: 0x0  nop
    ctx->pc = 0x15303cu;
    // NOP
label_153040:
    // 0x153040: 0x3c140033  lui         $s4, 0x33
    ctx->pc = 0x153040u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
label_153044:
    // 0x153044: 0x8c8203a4  lw          $v0, 0x3A4($a0)
    ctx->pc = 0x153044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 932)));
label_153048:
    // 0x153048: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
label_15304c:
    if (ctx->pc == 0x15304Cu) {
        ctx->pc = 0x15304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153048u;
        // 0x15304c: 0xae84104c  sw          $a0, 0x104C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4172), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153050u;
        goto label_153050;
    }
    ctx->pc = 0x153048u;
    {
        const bool branch_taken_0x153048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153048u;
        // 0x15304c: 0xae84104c  sw          $a0, 0x104C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4172), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153048) {
            ctx->pc = 0x15316Cu;
            goto label_15316c;
        }
    }
    ctx->pc = 0x153050u;
label_153050:
    // 0x153050: 0xc05a75c  jal         func_169D70
label_153054:
    if (ctx->pc == 0x153054u) {
        ctx->pc = 0x153054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153050u;
        // 0x153054: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153058u;
        goto label_153058;
    }
    ctx->pc = 0x153050u;
    SET_GPR_U32(ctx, 31, 0x153058u);
    ctx->pc = 0x153054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153050u;
    // 0x153054: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169D70u, 0x153050u, 0x153058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153058u;
label_153058:
    // 0x153058: 0x8e83104c  lw          $v1, 0x104C($s4)
    ctx->pc = 0x153058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4172)));
label_15305c:
    // 0x15305c: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x15305cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_153060:
    // 0x153060: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x153060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
label_153064:
    // 0x153064: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x153064u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_153068:
    // 0x153068: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x153068u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_15306c:
    // 0x15306c: 0xc4740384  lwc1        $f20, 0x384($v1)
    ctx->pc = 0x15306cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 900)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_153070:
    // 0x153070: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x153070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_153074:
    // 0x153074: 0xae021068  sw          $v0, 0x1068($s0)
    ctx->pc = 0x153074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4200), GPR_U32(ctx, 2));
label_153078:
    // 0x153078: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x153078u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_15307c:
    // 0x15307c: 0x26101068  addiu       $s0, $s0, 0x1068
    ctx->pc = 0x15307cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4200));
label_153080:
    // 0x153080: 0xac6203b0  sw          $v0, 0x3B0($v1)
    ctx->pc = 0x153080u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 944), GPR_U32(ctx, 2));
label_153084:
    // 0x153084: 0xac71039c  sw          $s1, 0x39C($v1)
    ctx->pc = 0x153084u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 924), GPR_U32(ctx, 17));
label_153088:
    // 0x153088: 0xc05a75c  jal         func_169D70
label_15308c:
    if (ctx->pc == 0x15308Cu) {
        ctx->pc = 0x15308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153088u;
        // 0x15308c: 0xe4600384  swc1        $f0, 0x384($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 900), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x153090u;
        goto label_153090;
    }
    ctx->pc = 0x153088u;
    SET_GPR_U32(ctx, 31, 0x153090u);
    ctx->pc = 0x15308Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153088u;
    // 0x15308c: 0xe4600384  swc1        $f0, 0x384($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 900), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x169D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169D70u, 0x153088u, 0x153090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153090u;
label_153090:
    // 0x153090: 0x8e86104c  lw          $a2, 0x104C($s4)
    ctx->pc = 0x153090u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4172)));
label_153094:
    // 0x153094: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x153094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_153098:
    // 0x153098: 0x346300aa  ori         $v1, $v1, 0xAA
    ctx->pc = 0x153098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)170);
label_15309c:
    // 0x15309c: 0x8ec4bcf8  lw          $a0, -0x4308($s6)
    ctx->pc = 0x15309cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294950136)));
label_1530a0:
    // 0x1530a0: 0x8cc503ac  lw          $a1, 0x3AC($a2)
    ctx->pc = 0x1530a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 940)));
label_1530a4:
    // 0x1530a4: 0x3c070033  lui         $a3, 0x33
    ctx->pc = 0x1530a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)51 << 16));
label_1530a8:
    // 0x1530a8: 0xacd1039c  sw          $s1, 0x39C($a2)
    ctx->pc = 0x1530a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 924), GPR_U32(ctx, 17));
label_1530ac:
    // 0x1530ac: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1530acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
label_1530b0:
    // 0x1530b0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1530b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1530b4:
    // 0x1530b4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x1530b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1530b8:
    // 0x1530b8: 0xe4d40384  swc1        $f20, 0x384($a2)
    ctx->pc = 0x1530b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 900), bits); }
label_1530bc:
    // 0x1530bc: 0xc047be6  jal         func_11EF98
label_1530c0:
    if (ctx->pc == 0x1530C0u) {
        ctx->pc = 0x1530C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1530BCu;
        // 0x1530c0: 0xace31058  sw          $v1, 0x1058($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1530C4u;
        goto label_1530c4;
    }
    ctx->pc = 0x1530BCu;
    SET_GPR_U32(ctx, 31, 0x1530C4u);
    ctx->pc = 0x1530C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1530BCu;
    // 0x1530c0: 0xace31058  sw          $v1, 0x1058($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 4184), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF98u, 0x1530BCu, 0x1530C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1530C4u;
label_1530c4:
    // 0x1530c4: 0x8e630040  lw          $v1, 0x40($s3)
    ctx->pc = 0x1530c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_1530c8:
    // 0x1530c8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1530c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1530cc:
    // 0x1530cc: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x1530ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_1530d0:
    // 0x1530d0: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1530d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_1530d4:
    // 0x1530d4: 0x40f809  jalr        $v0
label_1530d8:
    if (ctx->pc == 0x1530D8u) {
        ctx->pc = 0x1530D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1530D4u;
        // 0x1530d8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1530DCu;
        goto label_1530dc;
    }
    ctx->pc = 0x1530D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1530DCu);
        ctx->pc = 0x1530D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1530D4u;
        // 0x1530d8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1530D4u, 0x1530DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1530DCu;
label_1530dc:
    // 0x1530dc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1530dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1530e0:
    // 0x1530e0: 0x8c42f1f0  lw          $v0, -0xE10($v0)
    ctx->pc = 0x1530e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963696)));
label_1530e4:
    // 0x1530e4: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
label_1530e8:
    if (ctx->pc == 0x1530E8u) {
        ctx->pc = 0x1530E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1530E4u;
        // 0x1530e8: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1530ECu;
        goto label_1530ec;
    }
    ctx->pc = 0x1530E4u;
    {
        const bool branch_taken_0x1530e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1530e4) {
            ctx->pc = 0x1530E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1530E4u;
            // 0x1530e8: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153170u;
            goto label_153170;
        }
    }
    ctx->pc = 0x1530ECu;
label_1530ec:
    // 0x1530ec: 0x8e63003c  lw          $v1, 0x3C($s3)
    ctx->pc = 0x1530ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_1530f0:
    // 0x1530f0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1530f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1530f4:
    // 0x1530f4: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x1530f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_1530f8:
    // 0x1530f8: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1530f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_1530fc:
    // 0x1530fc: 0x40f809  jalr        $v0
label_153100:
    if (ctx->pc == 0x153100u) {
        ctx->pc = 0x153100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1530FCu;
        // 0x153100: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153104u;
        goto label_153104;
    }
    ctx->pc = 0x1530FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x153104u);
        ctx->pc = 0x153100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1530FCu;
        // 0x153100: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1530FCu, 0x153104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x153104u;
label_153104:
    // 0x153104: 0x8e82104c  lw          $v0, 0x104C($s4)
    ctx->pc = 0x153104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4172)));
label_153108:
    // 0x153108: 0x8c430360  lw          $v1, 0x360($v0)
    ctx->pc = 0x153108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 864)));
label_15310c:
    // 0x15310c: 0x24420360  addiu       $v0, $v0, 0x360
    ctx->pc = 0x15310cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 864));
label_153110:
    // 0x153110: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
label_153114:
    if (ctx->pc == 0x153114u) {
        ctx->pc = 0x153114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153110u;
        // 0x153114: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153118u;
        goto label_153118;
    }
    ctx->pc = 0x153110u;
    {
        const bool branch_taken_0x153110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x153110) {
            ctx->pc = 0x153114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153110u;
            // 0x153114: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15311Cu;
            goto label_15311c;
        }
    }
    ctx->pc = 0x153118u;
label_153118:
    // 0x153118: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x153118u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15311c:
    // 0x15311c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_153120:
    if (ctx->pc == 0x153120u) {
        ctx->pc = 0x153120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15311Cu;
        // 0x153120: 0x8e630048  lw          $v1, 0x48($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153124u;
        goto label_153124;
    }
    ctx->pc = 0x15311Cu;
    {
        const bool branch_taken_0x15311c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15311c) {
            ctx->pc = 0x153120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15311Cu;
            // 0x153120: 0x8e630048  lw          $v1, 0x48($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153140u;
            goto label_153140;
        }
    }
    ctx->pc = 0x153124u;
label_153124:
    // 0x153124: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x153124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_153128:
    // 0x153128: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x153128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15312c:
    // 0x15312c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x15312cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_153130:
    // 0x153130: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x153130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_153134:
    // 0x153134: 0x40f809  jalr        $v0
label_153138:
    if (ctx->pc == 0x153138u) {
        ctx->pc = 0x153138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153134u;
        // 0x153138: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15313Cu;
        goto label_15313c;
    }
    ctx->pc = 0x153134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15313Cu);
        ctx->pc = 0x153138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153134u;
        // 0x153138: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153134u, 0x15313Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15313Cu;
label_15313c:
    // 0x15313c: 0x8e630048  lw          $v1, 0x48($s3)
    ctx->pc = 0x15313cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
label_153140:
    // 0x153140: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x153140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_153144:
    // 0x153144: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x153144u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_153148:
    // 0x153148: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x153148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_15314c:
    // 0x15314c: 0x40f809  jalr        $v0
label_153150:
    if (ctx->pc == 0x153150u) {
        ctx->pc = 0x153150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15314Cu;
        // 0x153150: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153154u;
        goto label_153154;
    }
    ctx->pc = 0x15314Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x153154u);
        ctx->pc = 0x153150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15314Cu;
        // 0x153150: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15314Cu, 0x153154u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x153154u;
label_153154:
    // 0x153154: 0x8e630038  lw          $v1, 0x38($s3)
    ctx->pc = 0x153154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
label_153158:
    // 0x153158: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x153158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15315c:
    // 0x15315c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x15315cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_153160:
    // 0x153160: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x153160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_153164:
    // 0x153164: 0x40f809  jalr        $v0
label_153168:
    if (ctx->pc == 0x153168u) {
        ctx->pc = 0x153168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153164u;
        // 0x153168: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15316Cu;
        goto label_15316c;
    }
    ctx->pc = 0x153164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15316Cu);
        ctx->pc = 0x153168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153164u;
        // 0x153168: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153164u, 0x15316Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15316Cu;
label_15316c:
    // 0x15316c: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x15316cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_153170:
    // 0x153170: 0x26a2bc78  addiu       $v0, $s5, -0x4388
    ctx->pc = 0x153170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294950008));
label_153174:
    // 0x153174: 0x5642ffb2  bnel        $s2, $v0, . + 4 + (-0x4E << 2)
label_153178:
    if (ctx->pc == 0x153178u) {
        ctx->pc = 0x153178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153174u;
        // 0x153178: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15317Cu;
        goto label_15317c;
    }
    ctx->pc = 0x153174u;
    {
        const bool branch_taken_0x153174 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x153174) {
            ctx->pc = 0x153178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x153174u;
            // 0x153178: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153040u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_153040;
        }
    }
    ctx->pc = 0x15317Cu;
label_15317c:
    // 0x15317c: 0x8e630038  lw          $v1, 0x38($s3)
    ctx->pc = 0x15317cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
label_153180:
    // 0x153180: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x153180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_153184:
    // 0x153184: 0xac40104c  sw          $zero, 0x104C($v0)
    ctx->pc = 0x153184u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4172), GPR_U32(ctx, 0));
label_153188:
    // 0x153188: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x153188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15318c:
    // 0x15318c: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x15318cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_153190:
    // 0x153190: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x153190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_153194:
    // 0x153194: 0x40f809  jalr        $v0
label_153198:
    if (ctx->pc == 0x153198u) {
        ctx->pc = 0x153198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153194u;
        // 0x153198: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15319Cu;
        goto label_15319c;
    }
    ctx->pc = 0x153194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15319Cu);
        ctx->pc = 0x153198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153194u;
        // 0x153198: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153194u, 0x15319Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15319Cu;
label_15319c:
    // 0x15319c: 0x8e630048  lw          $v1, 0x48($s3)
    ctx->pc = 0x15319cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
label_1531a0:
    // 0x1531a0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1531a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1531a4:
    // 0x1531a4: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x1531a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_1531a8:
    // 0x1531a8: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x1531a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_1531ac:
    // 0x1531ac: 0x40f809  jalr        $v0
label_1531b0:
    if (ctx->pc == 0x1531B0u) {
        ctx->pc = 0x1531B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1531ACu;
        // 0x1531b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1531B4u;
        goto label_1531b4;
    }
    ctx->pc = 0x1531ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1531B4u);
        ctx->pc = 0x1531B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1531ACu;
        // 0x1531b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1531ACu, 0x1531B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1531B4u;
label_1531b4:
    // 0x1531b4: 0x8e630040  lw          $v1, 0x40($s3)
    ctx->pc = 0x1531b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_1531b8:
    // 0x1531b8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1531b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1531bc:
    // 0x1531bc: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x1531bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_1531c0:
    // 0x1531c0: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x1531c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_1531c4:
    // 0x1531c4: 0x40f809  jalr        $v0
label_1531c8:
    if (ctx->pc == 0x1531C8u) {
        ctx->pc = 0x1531C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1531C4u;
        // 0x1531c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1531CCu;
        goto label_1531cc;
    }
    ctx->pc = 0x1531C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1531CCu);
        ctx->pc = 0x1531C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1531C4u;
        // 0x1531c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1531C4u, 0x1531CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1531CCu;
label_1531cc:
    // 0x1531cc: 0x8e63003c  lw          $v1, 0x3C($s3)
    ctx->pc = 0x1531ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_1531d0:
    // 0x1531d0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1531d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1531d4:
    // 0x1531d4: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x1531d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_1531d8:
    // 0x1531d8: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x1531d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_1531dc:
    // 0x1531dc: 0x40f809  jalr        $v0
label_1531e0:
    if (ctx->pc == 0x1531E0u) {
        ctx->pc = 0x1531E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1531DCu;
        // 0x1531e0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1531E4u;
        goto label_1531e4;
    }
    ctx->pc = 0x1531DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1531E4u);
        ctx->pc = 0x1531E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1531DCu;
        // 0x1531e0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1531DCu, 0x1531E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1531E4u;
label_1531e4:
    // 0x1531e4: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x1531e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_1531e8:
    // 0x1531e8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1531e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1531ec:
    // 0x1531ec: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x1531ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_1531f0:
    // 0x1531f0: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x1531f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_1531f4:
    // 0x1531f4: 0x40f809  jalr        $v0
label_1531f8:
    if (ctx->pc == 0x1531F8u) {
        ctx->pc = 0x1531F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1531F4u;
        // 0x1531f8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1531FCu;
        goto label_1531fc;
    }
    ctx->pc = 0x1531F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1531FCu);
        ctx->pc = 0x1531F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1531F4u;
        // 0x1531f8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1531F4u, 0x1531FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1531FCu;
label_1531fc:
    // 0x1531fc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1531fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_153200:
    // 0x153200: 0x8c42ec50  lw          $v0, -0x13B0($v0)
    ctx->pc = 0x153200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962256)));
label_153204:
    // 0x153204: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_153208:
    if (ctx->pc == 0x153208u) {
        ctx->pc = 0x153208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153204u;
        // 0x153208: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15320Cu;
        goto label_15320c;
    }
    ctx->pc = 0x153204u;
    {
        const bool branch_taken_0x153204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x153208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153204u;
        // 0x153208: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153204) {
            ctx->pc = 0x153220u;
            goto label_153220;
        }
    }
    ctx->pc = 0x15320Cu;
label_15320c:
    // 0x15320c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x15320cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_153210:
    // 0x153210: 0xc04623c  jal         func_1188F0
label_153214:
    if (ctx->pc == 0x153214u) {
        ctx->pc = 0x153214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153210u;
        // 0x153214: 0x8c44e854  lw          $a0, -0x17AC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961236)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153218u;
        goto label_153218;
    }
    ctx->pc = 0x153210u;
    SET_GPR_U32(ctx, 31, 0x153218u);
    ctx->pc = 0x153214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153210u;
    // 0x153214: 0x8c44e854  lw          $a0, -0x17AC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1188F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1188F0u, 0x153210u, 0x153218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153218u;
label_153218:
    // 0x153218: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x153218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_15321c:
    // 0x15321c: 0x0  nop
    ctx->pc = 0x15321cu;
    // NOP
label_153220:
    // 0x153220: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x153220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_153224:
    // 0x153224: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x153224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_153228:
    // 0x153228: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x153228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_15322c:
    // 0x15322c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x15322cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_153230:
    // 0x153230: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x153230u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_153234:
    // 0x153234: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x153234u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_153238:
    // 0x153238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x153238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15323c:
    // 0x15323c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x15323cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_153240:
    // 0x153240: 0x3e00008  jr          $ra
label_153244:
    if (ctx->pc == 0x153244u) {
        ctx->pc = 0x153244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153240u;
        // 0x153244: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x153248u;
        goto label_153248;
    }
    ctx->pc = 0x153240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153240u;
        // 0x153244: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153248u;
label_153248:
    // 0x153248: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x153248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_15324c:
    // 0x15324c: 0x0  nop
    ctx->pc = 0x15324cu;
    // NOP
    ctx->pc = 0x153250u;
}
