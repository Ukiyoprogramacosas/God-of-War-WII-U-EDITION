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

// Function: func_00191DF0
// Address: 0x191df0 - 0x192110
void func_00191DF0_0x191df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00191DF0_0x191df0");
#endif

    switch (ctx->pc) {
        case 0x191df0u: goto label_191df0;
        case 0x191df4u: goto label_191df4;
        case 0x191df8u: goto label_191df8;
        case 0x191dfcu: goto label_191dfc;
        case 0x191e00u: goto label_191e00;
        case 0x191e04u: goto label_191e04;
        case 0x191e08u: goto label_191e08;
        case 0x191e0cu: goto label_191e0c;
        case 0x191e10u: goto label_191e10;
        case 0x191e14u: goto label_191e14;
        case 0x191e18u: goto label_191e18;
        case 0x191e1cu: goto label_191e1c;
        case 0x191e20u: goto label_191e20;
        case 0x191e24u: goto label_191e24;
        case 0x191e28u: goto label_191e28;
        case 0x191e2cu: goto label_191e2c;
        case 0x191e30u: goto label_191e30;
        case 0x191e34u: goto label_191e34;
        case 0x191e38u: goto label_191e38;
        case 0x191e3cu: goto label_191e3c;
        case 0x191e40u: goto label_191e40;
        case 0x191e44u: goto label_191e44;
        case 0x191e48u: goto label_191e48;
        case 0x191e4cu: goto label_191e4c;
        case 0x191e50u: goto label_191e50;
        case 0x191e54u: goto label_191e54;
        case 0x191e58u: goto label_191e58;
        case 0x191e5cu: goto label_191e5c;
        case 0x191e60u: goto label_191e60;
        case 0x191e64u: goto label_191e64;
        case 0x191e68u: goto label_191e68;
        case 0x191e6cu: goto label_191e6c;
        case 0x191e70u: goto label_191e70;
        case 0x191e74u: goto label_191e74;
        case 0x191e78u: goto label_191e78;
        case 0x191e7cu: goto label_191e7c;
        case 0x191e80u: goto label_191e80;
        case 0x191e84u: goto label_191e84;
        case 0x191e88u: goto label_191e88;
        case 0x191e8cu: goto label_191e8c;
        case 0x191e90u: goto label_191e90;
        case 0x191e94u: goto label_191e94;
        case 0x191e98u: goto label_191e98;
        case 0x191e9cu: goto label_191e9c;
        case 0x191ea0u: goto label_191ea0;
        case 0x191ea4u: goto label_191ea4;
        case 0x191ea8u: goto label_191ea8;
        case 0x191eacu: goto label_191eac;
        case 0x191eb0u: goto label_191eb0;
        case 0x191eb4u: goto label_191eb4;
        case 0x191eb8u: goto label_191eb8;
        case 0x191ebcu: goto label_191ebc;
        case 0x191ec0u: goto label_191ec0;
        case 0x191ec4u: goto label_191ec4;
        case 0x191ec8u: goto label_191ec8;
        case 0x191eccu: goto label_191ecc;
        case 0x191ed0u: goto label_191ed0;
        case 0x191ed4u: goto label_191ed4;
        case 0x191ed8u: goto label_191ed8;
        case 0x191edcu: goto label_191edc;
        case 0x191ee0u: goto label_191ee0;
        case 0x191ee4u: goto label_191ee4;
        case 0x191ee8u: goto label_191ee8;
        case 0x191eecu: goto label_191eec;
        case 0x191ef0u: goto label_191ef0;
        case 0x191ef4u: goto label_191ef4;
        case 0x191ef8u: goto label_191ef8;
        case 0x191efcu: goto label_191efc;
        case 0x191f00u: goto label_191f00;
        case 0x191f04u: goto label_191f04;
        case 0x191f08u: goto label_191f08;
        case 0x191f0cu: goto label_191f0c;
        case 0x191f10u: goto label_191f10;
        case 0x191f14u: goto label_191f14;
        case 0x191f18u: goto label_191f18;
        case 0x191f1cu: goto label_191f1c;
        case 0x191f20u: goto label_191f20;
        case 0x191f24u: goto label_191f24;
        case 0x191f28u: goto label_191f28;
        case 0x191f2cu: goto label_191f2c;
        case 0x191f30u: goto label_191f30;
        case 0x191f34u: goto label_191f34;
        case 0x191f38u: goto label_191f38;
        case 0x191f3cu: goto label_191f3c;
        case 0x191f40u: goto label_191f40;
        case 0x191f44u: goto label_191f44;
        case 0x191f48u: goto label_191f48;
        case 0x191f4cu: goto label_191f4c;
        case 0x191f50u: goto label_191f50;
        case 0x191f54u: goto label_191f54;
        case 0x191f58u: goto label_191f58;
        case 0x191f5cu: goto label_191f5c;
        case 0x191f60u: goto label_191f60;
        case 0x191f64u: goto label_191f64;
        case 0x191f68u: goto label_191f68;
        case 0x191f6cu: goto label_191f6c;
        case 0x191f70u: goto label_191f70;
        case 0x191f74u: goto label_191f74;
        case 0x191f78u: goto label_191f78;
        case 0x191f7cu: goto label_191f7c;
        case 0x191f80u: goto label_191f80;
        case 0x191f84u: goto label_191f84;
        case 0x191f88u: goto label_191f88;
        case 0x191f8cu: goto label_191f8c;
        case 0x191f90u: goto label_191f90;
        case 0x191f94u: goto label_191f94;
        case 0x191f98u: goto label_191f98;
        case 0x191f9cu: goto label_191f9c;
        case 0x191fa0u: goto label_191fa0;
        case 0x191fa4u: goto label_191fa4;
        case 0x191fa8u: goto label_191fa8;
        case 0x191facu: goto label_191fac;
        case 0x191fb0u: goto label_191fb0;
        case 0x191fb4u: goto label_191fb4;
        case 0x191fb8u: goto label_191fb8;
        case 0x191fbcu: goto label_191fbc;
        case 0x191fc0u: goto label_191fc0;
        case 0x191fc4u: goto label_191fc4;
        case 0x191fc8u: goto label_191fc8;
        case 0x191fccu: goto label_191fcc;
        case 0x191fd0u: goto label_191fd0;
        case 0x191fd4u: goto label_191fd4;
        case 0x191fd8u: goto label_191fd8;
        case 0x191fdcu: goto label_191fdc;
        case 0x191fe0u: goto label_191fe0;
        case 0x191fe4u: goto label_191fe4;
        case 0x191fe8u: goto label_191fe8;
        case 0x191fecu: goto label_191fec;
        case 0x191ff0u: goto label_191ff0;
        case 0x191ff4u: goto label_191ff4;
        case 0x191ff8u: goto label_191ff8;
        case 0x191ffcu: goto label_191ffc;
        case 0x192000u: goto label_192000;
        case 0x192004u: goto label_192004;
        case 0x192008u: goto label_192008;
        case 0x19200cu: goto label_19200c;
        case 0x192010u: goto label_192010;
        case 0x192014u: goto label_192014;
        case 0x192018u: goto label_192018;
        case 0x19201cu: goto label_19201c;
        case 0x192020u: goto label_192020;
        case 0x192024u: goto label_192024;
        case 0x192028u: goto label_192028;
        case 0x19202cu: goto label_19202c;
        case 0x192030u: goto label_192030;
        case 0x192034u: goto label_192034;
        case 0x192038u: goto label_192038;
        case 0x19203cu: goto label_19203c;
        case 0x192040u: goto label_192040;
        case 0x192044u: goto label_192044;
        case 0x192048u: goto label_192048;
        case 0x19204cu: goto label_19204c;
        case 0x192050u: goto label_192050;
        case 0x192054u: goto label_192054;
        case 0x192058u: goto label_192058;
        case 0x19205cu: goto label_19205c;
        case 0x192060u: goto label_192060;
        case 0x192064u: goto label_192064;
        case 0x192068u: goto label_192068;
        case 0x19206cu: goto label_19206c;
        case 0x192070u: goto label_192070;
        case 0x192074u: goto label_192074;
        case 0x192078u: goto label_192078;
        case 0x19207cu: goto label_19207c;
        case 0x192080u: goto label_192080;
        case 0x192084u: goto label_192084;
        case 0x192088u: goto label_192088;
        case 0x19208cu: goto label_19208c;
        case 0x192090u: goto label_192090;
        case 0x192094u: goto label_192094;
        case 0x192098u: goto label_192098;
        case 0x19209cu: goto label_19209c;
        case 0x1920a0u: goto label_1920a0;
        case 0x1920a4u: goto label_1920a4;
        case 0x1920a8u: goto label_1920a8;
        case 0x1920acu: goto label_1920ac;
        case 0x1920b0u: goto label_1920b0;
        case 0x1920b4u: goto label_1920b4;
        case 0x1920b8u: goto label_1920b8;
        case 0x1920bcu: goto label_1920bc;
        case 0x1920c0u: goto label_1920c0;
        case 0x1920c4u: goto label_1920c4;
        case 0x1920c8u: goto label_1920c8;
        case 0x1920ccu: goto label_1920cc;
        case 0x1920d0u: goto label_1920d0;
        case 0x1920d4u: goto label_1920d4;
        case 0x1920d8u: goto label_1920d8;
        case 0x1920dcu: goto label_1920dc;
        case 0x1920e0u: goto label_1920e0;
        case 0x1920e4u: goto label_1920e4;
        case 0x1920e8u: goto label_1920e8;
        case 0x1920ecu: goto label_1920ec;
        case 0x1920f0u: goto label_1920f0;
        case 0x1920f4u: goto label_1920f4;
        case 0x1920f8u: goto label_1920f8;
        case 0x1920fcu: goto label_1920fc;
        case 0x192100u: goto label_192100;
        case 0x192104u: goto label_192104;
        case 0x192108u: goto label_192108;
        case 0x19210cu: goto label_19210c;
        default: break;
    }

    ctx->pc = 0x191df0u;

label_191df0:
    // 0x191df0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x191df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_191df4:
    // 0x191df4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x191df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_191df8:
    // 0x191df8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x191df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_191dfc:
    // 0x191dfc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x191dfcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_191e00:
    // 0x191e00: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x191e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_191e04:
    // 0x191e04: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x191e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_191e08:
    // 0x191e08: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x191e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_191e0c:
    // 0x191e0c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x191e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_191e10:
    // 0x191e10: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x191e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_191e14:
    // 0x191e14: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x191e14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_191e18:
    // 0x191e18: 0x8ea50060  lw          $a1, 0x60($s5)
    ctx->pc = 0x191e18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
label_191e1c:
    // 0x191e1c: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x191e1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_191e20:
    // 0x191e20: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_191e24:
    if (ctx->pc == 0x191E24u) {
        ctx->pc = 0x191E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E20u;
        // 0x191e24: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191E28u;
        goto label_191e28;
    }
    ctx->pc = 0x191E20u;
    {
        const bool branch_taken_0x191e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x191E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E20u;
        // 0x191e24: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191e20) {
            ctx->pc = 0x191E5Cu;
            goto label_191e5c;
        }
    }
    ctx->pc = 0x191E28u;
label_191e28:
    // 0x191e28: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x191e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_191e2c:
    // 0x191e2c: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x191e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_191e30:
    // 0x191e30: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x191e30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_191e34:
    // 0x191e34: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x191e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_191e38:
    // 0x191e38: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x191e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_191e3c:
    // 0x191e3c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x191e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_191e40:
    // 0x191e40: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x191e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_191e44:
    // 0x191e44: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x191e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_191e48:
    // 0x191e48: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_191e4c:
    if (ctx->pc == 0x191E4Cu) {
        ctx->pc = 0x191E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E48u;
        // 0x191e4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191E50u;
        goto label_191e50;
    }
    ctx->pc = 0x191E48u;
    {
        const bool branch_taken_0x191e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x191E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E48u;
        // 0x191e4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191e48) {
            ctx->pc = 0x191E58u;
            goto label_191e58;
        }
    }
    ctx->pc = 0x191E50u;
label_191e50:
    // 0x191e50: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x191e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_191e54:
    // 0x191e54: 0x0  nop
    ctx->pc = 0x191e54u;
    // NOP
label_191e58:
    // 0x191e58: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x191e58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_191e5c:
    // 0x191e5c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x191e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_191e60:
    // 0x191e60: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x191e60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_191e64:
    // 0x191e64: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x191e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_191e68:
    // 0x191e68: 0x40f809  jalr        $v0
label_191e6c:
    if (ctx->pc == 0x191E6Cu) {
        ctx->pc = 0x191E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E68u;
        // 0x191e6c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191E70u;
        goto label_191e70;
    }
    ctx->pc = 0x191E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191E70u);
        ctx->pc = 0x191E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E68u;
        // 0x191e6c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191E68u, 0x191E70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191E70u;
label_191e70:
    // 0x191e70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x191e70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_191e74:
    // 0x191e74: 0x8e050084  lw          $a1, 0x84($s0)
    ctx->pc = 0x191e74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_191e78:
    // 0x191e78: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x191e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_191e7c:
    // 0x191e7c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_191e80:
    if (ctx->pc == 0x191E80u) {
        ctx->pc = 0x191E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E7Cu;
        // 0x191e80: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191E84u;
        goto label_191e84;
    }
    ctx->pc = 0x191E7Cu;
    {
        const bool branch_taken_0x191e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x191E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191E7Cu;
        // 0x191e80: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191e7c) {
            ctx->pc = 0x191EB4u;
            goto label_191eb4;
        }
    }
    ctx->pc = 0x191E84u;
label_191e84:
    // 0x191e84: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x191e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_191e88:
    // 0x191e88: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x191e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_191e8c:
    // 0x191e8c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x191e8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_191e90:
    // 0x191e90: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x191e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_191e94:
    // 0x191e94: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x191e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_191e98:
    // 0x191e98: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x191e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_191e9c:
    // 0x191e9c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x191e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_191ea0:
    // 0x191ea0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x191ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_191ea4:
    // 0x191ea4: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_191ea8:
    if (ctx->pc == 0x191EA8u) {
        ctx->pc = 0x191EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191EA4u;
        // 0x191ea8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191EACu;
        goto label_191eac;
    }
    ctx->pc = 0x191EA4u;
    {
        const bool branch_taken_0x191ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x191EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191EA4u;
        // 0x191ea8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191ea4) {
            ctx->pc = 0x191EB0u;
            goto label_191eb0;
        }
    }
    ctx->pc = 0x191EACu;
label_191eac:
    // 0x191eac: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x191eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_191eb0:
    // 0x191eb0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x191eb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_191eb4:
    // 0x191eb4: 0x5240008c  beql        $s2, $zero, . + 4 + (0x8C << 2)
label_191eb8:
    if (ctx->pc == 0x191EB8u) {
        ctx->pc = 0x191EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191EB4u;
        // 0x191eb8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191EBCu;
        goto label_191ebc;
    }
    ctx->pc = 0x191EB4u;
    {
        const bool branch_taken_0x191eb4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x191eb4) {
            ctx->pc = 0x191EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x191EB4u;
            // 0x191eb8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1920E8u;
            goto label_1920e8;
        }
    }
    ctx->pc = 0x191EBCu;
label_191ebc:
    // 0x191ebc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x191ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_191ec0:
    // 0x191ec0: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x191ec0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_191ec4:
    // 0x191ec4: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x191ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_191ec8:
    // 0x191ec8: 0x40f809  jalr        $v0
label_191ecc:
    if (ctx->pc == 0x191ECCu) {
        ctx->pc = 0x191ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191EC8u;
        // 0x191ecc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191ED0u;
        goto label_191ed0;
    }
    ctx->pc = 0x191EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191ED0u);
        ctx->pc = 0x191ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191EC8u;
        // 0x191ecc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191EC8u, 0x191ED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191ED0u;
label_191ed0:
    // 0x191ed0: 0x8c450084  lw          $a1, 0x84($v0)
    ctx->pc = 0x191ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_191ed4:
    // 0x191ed4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x191ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_191ed8:
    // 0x191ed8: 0x8c4300fc  lw          $v1, 0xFC($v0)
    ctx->pc = 0x191ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 252)));
label_191edc:
    // 0x191edc: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_191ee0:
    if (ctx->pc == 0x191EE0u) {
        ctx->pc = 0x191EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191EDCu;
        // 0x191ee0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191EE4u;
        goto label_191ee4;
    }
    ctx->pc = 0x191EDCu;
    {
        const bool branch_taken_0x191edc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x191EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191EDCu;
        // 0x191ee0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191edc) {
            ctx->pc = 0x191F20u;
            goto label_191f20;
        }
    }
    ctx->pc = 0x191EE4u;
label_191ee4:
    // 0x191ee4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x191ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_191ee8:
    // 0x191ee8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x191ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_191eec:
    // 0x191eec: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_191ef0:
    if (ctx->pc == 0x191EF0u) {
        ctx->pc = 0x191EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191EECu;
        // 0x191ef0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191EF4u;
        goto label_191ef4;
    }
    ctx->pc = 0x191EECu;
    {
        const bool branch_taken_0x191eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x191EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191EECu;
        // 0x191ef0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191eec) {
            ctx->pc = 0x191F1Cu;
            goto label_191f1c;
        }
    }
    ctx->pc = 0x191EF4u;
label_191ef4:
    // 0x191ef4: 0x0  nop
    ctx->pc = 0x191ef4u;
    // NOP
label_191ef8:
    // 0x191ef8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x191ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_191efc:
    // 0x191efc: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x191efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_191f00:
    // 0x191f00: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x191f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_191f04:
    // 0x191f04: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_191f08:
    if (ctx->pc == 0x191F08u) {
        ctx->pc = 0x191F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F04u;
        // 0x191f08: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191F0Cu;
        goto label_191f0c;
    }
    ctx->pc = 0x191F04u;
    {
        const bool branch_taken_0x191f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F04u;
        // 0x191f08: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191f04) {
            ctx->pc = 0x191F20u;
            goto label_191f20;
        }
    }
    ctx->pc = 0x191F0Cu;
label_191f0c:
    // 0x191f0c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x191f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_191f10:
    // 0x191f10: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x191f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_191f14:
    // 0x191f14: 0x1443fff8  bne         $v0, $v1, . + 4 + (-0x8 << 2)
label_191f18:
    if (ctx->pc == 0x191F18u) {
        ctx->pc = 0x191F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F14u;
        // 0x191f18: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191F1Cu;
        goto label_191f1c;
    }
    ctx->pc = 0x191F14u;
    {
        const bool branch_taken_0x191f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x191F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F14u;
        // 0x191f18: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191f14) {
            ctx->pc = 0x191EF8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_191ef8;
        }
    }
    ctx->pc = 0x191F1Cu;
label_191f1c:
    // 0x191f1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x191f1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_191f20:
    // 0x191f20: 0x54a20071  bnel        $a1, $v0, . + 4 + (0x71 << 2)
label_191f24:
    if (ctx->pc == 0x191F24u) {
        ctx->pc = 0x191F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F20u;
        // 0x191f24: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191F28u;
        goto label_191f28;
    }
    ctx->pc = 0x191F20u;
    {
        const bool branch_taken_0x191f20 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x191f20) {
            ctx->pc = 0x191F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x191F20u;
            // 0x191f24: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1920E8u;
            goto label_1920e8;
        }
    }
    ctx->pc = 0x191F28u;
label_191f28:
    // 0x191f28: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x191f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_191f2c:
    // 0x191f2c: 0x8ea50068  lw          $a1, 0x68($s5)
    ctx->pc = 0x191f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 104)));
label_191f30:
    // 0x191f30: 0x8c44c900  lw          $a0, -0x3700($v0)
    ctx->pc = 0x191f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953216)));
label_191f34:
    // 0x191f34: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x191f34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_191f38:
    // 0x191f38: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x191f38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_191f3c:
    // 0x191f3c: 0xc060af6  jal         func_182BD8
label_191f40:
    if (ctx->pc == 0x191F40u) {
        ctx->pc = 0x191F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F3Cu;
        // 0x191f40: 0x3c140030  lui         $s4, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191F44u;
        goto label_191f44;
    }
    ctx->pc = 0x191F3Cu;
    SET_GPR_U32(ctx, 31, 0x191F44u);
    ctx->pc = 0x191F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191F3Cu;
    // 0x191f40: 0x3c140030  lui         $s4, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)48 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x191F3Cu, 0x191F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F44u;
label_191f44:
    // 0x191f44: 0x2691de90  addiu       $s1, $s4, -0x2170
    ctx->pc = 0x191f44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4294958736));
label_191f48:
    // 0x191f48: 0xae82de90  sw          $v0, -0x2170($s4)
    ctx->pc = 0x191f48u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294958736), GPR_U32(ctx, 2));
label_191f4c:
    // 0x191f4c: 0xe6340004  swc1        $f20, 0x4($s1)
    ctx->pc = 0x191f4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_191f50:
    // 0x191f50: 0xe6340008  swc1        $f20, 0x8($s1)
    ctx->pc = 0x191f50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_191f54:
    // 0x191f54: 0xe634000c  swc1        $f20, 0xC($s1)
    ctx->pc = 0x191f54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
label_191f58:
    // 0x191f58: 0xe6340010  swc1        $f20, 0x10($s1)
    ctx->pc = 0x191f58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
label_191f5c:
    // 0x191f5c: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x191f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_191f60:
    // 0x191f60: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x191f60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
label_191f64:
    // 0x191f64: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x191f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_191f68:
    // 0x191f68: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x191f68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_191f6c:
    // 0x191f6c: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x191f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_191f70:
    // 0x191f70: 0x40f809  jalr        $v0
label_191f74:
    if (ctx->pc == 0x191F74u) {
        ctx->pc = 0x191F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F70u;
        // 0x191f74: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191F78u;
        goto label_191f78;
    }
    ctx->pc = 0x191F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191F78u);
        ctx->pc = 0x191F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F70u;
        // 0x191f74: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191F70u, 0x191F78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191F78u;
label_191f78:
    // 0x191f78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x191f78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_191f7c:
    // 0x191f7c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x191f7cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_191f80:
    // 0x191f80: 0x8e0200bc  lw          $v0, 0xBC($s0)
    ctx->pc = 0x191f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
label_191f84:
    // 0x191f84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x191f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_191f88:
    // 0x191f88: 0xc07d8fa  jal         func_1F63E8
label_191f8c:
    if (ctx->pc == 0x191F8Cu) {
        ctx->pc = 0x191F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F88u;
        // 0x191f8c: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191F90u;
        goto label_191f90;
    }
    ctx->pc = 0x191F88u;
    SET_GPR_U32(ctx, 31, 0x191F90u);
    ctx->pc = 0x191F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191F88u;
    // 0x191f8c: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F63E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F63E8u, 0x191F88u, 0x191F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F90u;
label_191f90:
    // 0x191f90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x191f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_191f94:
    // 0x191f94: 0xc07d8ea  jal         func_1F63A8
label_191f98:
    if (ctx->pc == 0x191F98u) {
        ctx->pc = 0x191F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191F94u;
        // 0x191f98: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x191F9Cu;
        goto label_191f9c;
    }
    ctx->pc = 0x191F94u;
    SET_GPR_U32(ctx, 31, 0x191F9Cu);
    ctx->pc = 0x191F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191F94u;
    // 0x191f98: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F63A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F63A8u, 0x191F94u, 0x191F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F9Cu;
label_191f9c:
    // 0x191f9c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x191f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_191fa0:
    // 0x191fa0: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x191fa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_191fa4:
    // 0x191fa4: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x191fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_191fa8:
    // 0x191fa8: 0x40f809  jalr        $v0
label_191fac:
    if (ctx->pc == 0x191FACu) {
        ctx->pc = 0x191FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191FA8u;
        // 0x191fac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191FB0u;
        goto label_191fb0;
    }
    ctx->pc = 0x191FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191FB0u);
        ctx->pc = 0x191FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191FA8u;
        // 0x191fac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191FA8u, 0x191FB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191FB0u;
label_191fb0:
    // 0x191fb0: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x191fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_191fb4:
    // 0x191fb4: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x191fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_191fb8:
    // 0x191fb8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_191fbc:
    if (ctx->pc == 0x191FBCu) {
        ctx->pc = 0x191FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191FB8u;
        // 0x191fbc: 0xc4400008  lwc1        $f0, 0x8($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x191FC0u;
        goto label_191fc0;
    }
    ctx->pc = 0x191FB8u;
    {
        const bool branch_taken_0x191fb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x191FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191FB8u;
        // 0x191fbc: 0xc4400008  lwc1        $f0, 0x8($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x191fb8) {
            ctx->pc = 0x191FC8u;
            goto label_191fc8;
        }
    }
    ctx->pc = 0x191FC0u;
label_191fc0:
    // 0x191fc0: 0x10000002  b           . + 4 + (0x2 << 2)
label_191fc4:
    if (ctx->pc == 0x191FC4u) {
        ctx->pc = 0x191FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191FC0u;
        // 0x191fc4: 0xc46c001c  lwc1        $f12, 0x1C($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x191FC8u;
        goto label_191fc8;
    }
    ctx->pc = 0x191FC0u;
    {
        const bool branch_taken_0x191fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191FC0u;
        // 0x191fc4: 0xc46c001c  lwc1        $f12, 0x1C($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x191fc0) {
            ctx->pc = 0x191FCCu;
            goto label_191fcc;
        }
    }
    ctx->pc = 0x191FC8u;
label_191fc8:
    // 0x191fc8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x191fc8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_191fcc:
    // 0x191fcc: 0x460c0003  div.s       $f0, $f0, $f12
    ctx->pc = 0x191fccu;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[12]);
label_191fd0:
    // 0x191fd0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x191fd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_191fd4:
    // 0x191fd4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x191fd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_191fd8:
    // 0x191fd8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x191fd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_191fdc:
    // 0x191fdc: 0x46140028  max.s       $f0, $f0, $f20
    ctx->pc = 0x191fdcu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[20]);
label_191fe0:
    // 0x191fe0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x191fe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_191fe4:
    // 0x191fe4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x191fe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_191fe8:
    // 0x191fe8: 0x46020029  min.s       $f0, $f0, $f2
    ctx->pc = 0x191fe8u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[2]);
label_191fec:
    // 0x191fec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x191fecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_191ff0:
    // 0x191ff0: 0x0  nop
    ctx->pc = 0x191ff0u;
    // NOP
label_191ff4:
    // 0x191ff4: 0x4500003c  bc1f        . + 4 + (0x3C << 2)
label_191ff8:
    if (ctx->pc == 0x191FF8u) {
        ctx->pc = 0x191FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191FF4u;
        // 0x191ff8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191FFCu;
        goto label_191ffc;
    }
    ctx->pc = 0x191FF4u;
    {
        const bool branch_taken_0x191ff4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x191FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191FF4u;
        // 0x191ff8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191ff4) {
            ctx->pc = 0x1920E8u;
            goto label_1920e8;
        }
    }
    ctx->pc = 0x191FFCu;
label_191ffc:
    // 0x191ffc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x191ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_192000:
    // 0x192000: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x192000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_192004:
    // 0x192004: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x192004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_192008:
    // 0x192008: 0x40f809  jalr        $v0
label_19200c:
    if (ctx->pc == 0x19200Cu) {
        ctx->pc = 0x19200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192008u;
        // 0x19200c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x192010u;
        goto label_192010;
    }
    ctx->pc = 0x192008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x192010u);
        ctx->pc = 0x19200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192008u;
        // 0x19200c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192008u, 0x192010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x192010u;
label_192010:
    // 0x192010: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x192010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_192014:
    // 0x192014: 0x2683de90  addiu       $v1, $s4, -0x2170
    ctx->pc = 0x192014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294958736));
label_192018:
    // 0x192018: 0x8e0200bc  lw          $v0, 0xBC($s0)
    ctx->pc = 0x192018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
label_19201c:
    // 0x19201c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19201cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_192020:
    // 0x192020: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x192020u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_192024:
    // 0x192024: 0xc07d8fa  jal         func_1F63E8
label_192028:
    if (ctx->pc == 0x192028u) {
        ctx->pc = 0x192028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192024u;
        // 0x192028: 0xac620018  sw          $v0, 0x18($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19202Cu;
        goto label_19202c;
    }
    ctx->pc = 0x192024u;
    SET_GPR_U32(ctx, 31, 0x19202Cu);
    ctx->pc = 0x192028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192024u;
    // 0x192028: 0xac620018  sw          $v0, 0x18($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F63E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F63E8u, 0x192024u, 0x19202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19202Cu;
label_19202c:
    // 0x19202c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19202cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_192030:
    // 0x192030: 0xc07d8ea  jal         func_1F63A8
label_192034:
    if (ctx->pc == 0x192034u) {
        ctx->pc = 0x192034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192030u;
        // 0x192034: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x192038u;
        goto label_192038;
    }
    ctx->pc = 0x192030u;
    SET_GPR_U32(ctx, 31, 0x192038u);
    ctx->pc = 0x192034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192030u;
    // 0x192034: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F63A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F63A8u, 0x192030u, 0x192038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192038u;
label_192038:
    // 0x192038: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x192038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_19203c:
    // 0x19203c: 0x3c030019  lui         $v1, 0x19
    ctx->pc = 0x19203cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25 << 16));
label_192040:
    // 0x192040: 0x24421a60  addiu       $v0, $v0, 0x1A60
    ctx->pc = 0x192040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6752));
label_192044:
    // 0x192044: 0x24631960  addiu       $v1, $v1, 0x1960
    ctx->pc = 0x192044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6496));
label_192048:
    // 0x192048: 0xaea2002c  sw          $v0, 0x2C($s5)
    ctx->pc = 0x192048u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 44), GPR_U32(ctx, 2));
label_19204c:
    // 0x19204c: 0x8e82de90  lw          $v0, -0x2170($s4)
    ctx->pc = 0x19204cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294958736)));
label_192050:
    // 0x192050: 0xaea30030  sw          $v1, 0x30($s5)
    ctx->pc = 0x192050u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 48), GPR_U32(ctx, 3));
label_192054:
    // 0x192054: 0x2451003a  addiu       $s1, $v0, 0x3A
    ctx->pc = 0x192054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 58));
label_192058:
    // 0x192058: 0x8042003a  lb          $v0, 0x3A($v0)
    ctx->pc = 0x192058u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 58)));
label_19205c:
    // 0x19205c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_192060:
    if (ctx->pc == 0x192060u) {
        ctx->pc = 0x192060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19205Cu;
        // 0x192060: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x192064u;
        goto label_192064;
    }
    ctx->pc = 0x19205Cu;
    {
        const bool branch_taken_0x19205c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19205Cu;
        // 0x192060: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19205c) {
            ctx->pc = 0x1920E8u;
            goto label_1920e8;
        }
    }
    ctx->pc = 0x192064u;
label_192064:
    // 0x192064: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x192064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_192068:
    // 0x192068: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x192068u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_19206c:
    // 0x19206c: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x19206cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_192070:
    // 0x192070: 0x40f809  jalr        $v0
label_192074:
    if (ctx->pc == 0x192074u) {
        ctx->pc = 0x192074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192070u;
        // 0x192074: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x192078u;
        goto label_192078;
    }
    ctx->pc = 0x192070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x192078u);
        ctx->pc = 0x192074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192070u;
        // 0x192074: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192070u, 0x192078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x192078u;
label_192078:
    // 0x192078: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x192078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19207c:
    // 0x19207c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x19207cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_192080:
    // 0x192080: 0x27a20018  addiu       $v0, $sp, 0x18
    ctx->pc = 0x192080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_192084:
    // 0x192084: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x192084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_192088:
    // 0x192088: 0xc090ed4  jal         func_243B50
label_19208c:
    if (ctx->pc == 0x19208Cu) {
        ctx->pc = 0x19208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192088u;
        // 0x19208c: 0xac420004  sw          $v0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x192090u;
        goto label_192090;
    }
    ctx->pc = 0x192088u;
    SET_GPR_U32(ctx, 31, 0x192090u);
    ctx->pc = 0x19208Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192088u;
    // 0x19208c: 0xac420004  sw          $v0, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243B50u, 0x192088u, 0x192090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192090u;
label_192090:
    // 0x192090: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x192090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_192094:
    // 0x192094: 0xc05d5e0  jal         func_175780
label_192098:
    if (ctx->pc == 0x192098u) {
        ctx->pc = 0x192098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192094u;
        // 0x192098: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19209Cu;
        goto label_19209c;
    }
    ctx->pc = 0x192094u;
    SET_GPR_U32(ctx, 31, 0x19209Cu);
    ctx->pc = 0x192098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192094u;
    // 0x192098: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x192094u, 0x19209Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19209Cu;
label_19209c:
    // 0x19209c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19209cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1920a0:
    // 0x1920a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1920a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1920a4:
    // 0x1920a4: 0xc07dbf8  jal         func_1F6FE0
label_1920a8:
    if (ctx->pc == 0x1920A8u) {
        ctx->pc = 0x1920A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1920A4u;
        // 0x1920a8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1920ACu;
        goto label_1920ac;
    }
    ctx->pc = 0x1920A4u;
    SET_GPR_U32(ctx, 31, 0x1920ACu);
    ctx->pc = 0x1920A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1920A4u;
    // 0x1920a8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6FE0u, 0x1920A4u, 0x1920ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1920ACu;
label_1920ac:
    // 0x1920ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1920acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1920b0:
    // 0x1920b0: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x1920b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1920b4:
    // 0x1920b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1920b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1920b8:
    // 0x1920b8: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
label_1920bc:
    if (ctx->pc == 0x1920BCu) {
        ctx->pc = 0x1920BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1920B8u;
        // 0x1920bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1920C0u;
        goto label_1920c0;
    }
    ctx->pc = 0x1920B8u;
    {
        const bool branch_taken_0x1920b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1920BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1920B8u;
        // 0x1920bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1920b8) {
            ctx->pc = 0x1920D8u;
            goto label_1920d8;
        }
    }
    ctx->pc = 0x1920C0u;
label_1920c0:
    // 0x1920c0: 0x8e0400ac  lw          $a0, 0xAC($s0)
    ctx->pc = 0x1920c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
label_1920c4:
    // 0x1920c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1920c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1920c8:
    // 0x1920c8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1920c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1920cc:
    // 0x1920cc: 0xc0401f2  jal         func_1007C8
label_1920d0:
    if (ctx->pc == 0x1920D0u) {
        ctx->pc = 0x1920D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1920CCu;
        // 0x1920d0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1920D4u;
        goto label_1920d4;
    }
    ctx->pc = 0x1920CCu;
    SET_GPR_U32(ctx, 31, 0x1920D4u);
    ctx->pc = 0x1920D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1920CCu;
    // 0x1920d0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1007C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1007C8u, 0x1920CCu, 0x1920D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1920D4u;
label_1920d4:
    // 0x1920d4: 0x0  nop
    ctx->pc = 0x1920d4u;
    // NOP
label_1920d8:
    // 0x1920d8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1920d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1920dc:
    // 0x1920dc: 0xc062ec0  jal         func_18BB00
label_1920e0:
    if (ctx->pc == 0x1920E0u) {
        ctx->pc = 0x1920E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1920DCu;
        // 0x1920e0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1920E4u;
        goto label_1920e4;
    }
    ctx->pc = 0x1920DCu;
    SET_GPR_U32(ctx, 31, 0x1920E4u);
    ctx->pc = 0x1920E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1920DCu;
    // 0x1920e0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB00u, 0x1920DCu, 0x1920E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1920E4u;
label_1920e4:
    // 0x1920e4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1920e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1920e8:
    // 0x1920e8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1920e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1920ec:
    // 0x1920ec: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1920ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1920f0:
    // 0x1920f0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1920f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1920f4:
    // 0x1920f4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1920f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1920f8:
    // 0x1920f8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1920f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1920fc:
    // 0x1920fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1920fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_192100:
    // 0x192100: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x192100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_192104:
    // 0x192104: 0x3e00008  jr          $ra
label_192108:
    if (ctx->pc == 0x192108u) {
        ctx->pc = 0x192108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192104u;
        // 0x192108: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19210Cu;
        goto label_19210c;
    }
    ctx->pc = 0x192104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192104u;
        // 0x192108: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19210Cu;
label_19210c:
    // 0x19210c: 0x0  nop
    ctx->pc = 0x19210cu;
    // NOP
    ctx->pc = 0x192110u;
}
