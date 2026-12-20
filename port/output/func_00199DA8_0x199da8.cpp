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

// Function: func_00199DA8
// Address: 0x199da8 - 0x19a028
void func_00199DA8_0x199da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00199DA8_0x199da8");
#endif

    switch (ctx->pc) {
        case 0x199da8u: goto label_199da8;
        case 0x199dacu: goto label_199dac;
        case 0x199db0u: goto label_199db0;
        case 0x199db4u: goto label_199db4;
        case 0x199db8u: goto label_199db8;
        case 0x199dbcu: goto label_199dbc;
        case 0x199dc0u: goto label_199dc0;
        case 0x199dc4u: goto label_199dc4;
        case 0x199dc8u: goto label_199dc8;
        case 0x199dccu: goto label_199dcc;
        case 0x199dd0u: goto label_199dd0;
        case 0x199dd4u: goto label_199dd4;
        case 0x199dd8u: goto label_199dd8;
        case 0x199ddcu: goto label_199ddc;
        case 0x199de0u: goto label_199de0;
        case 0x199de4u: goto label_199de4;
        case 0x199de8u: goto label_199de8;
        case 0x199decu: goto label_199dec;
        case 0x199df0u: goto label_199df0;
        case 0x199df4u: goto label_199df4;
        case 0x199df8u: goto label_199df8;
        case 0x199dfcu: goto label_199dfc;
        case 0x199e00u: goto label_199e00;
        case 0x199e04u: goto label_199e04;
        case 0x199e08u: goto label_199e08;
        case 0x199e0cu: goto label_199e0c;
        case 0x199e10u: goto label_199e10;
        case 0x199e14u: goto label_199e14;
        case 0x199e18u: goto label_199e18;
        case 0x199e1cu: goto label_199e1c;
        case 0x199e20u: goto label_199e20;
        case 0x199e24u: goto label_199e24;
        case 0x199e28u: goto label_199e28;
        case 0x199e2cu: goto label_199e2c;
        case 0x199e30u: goto label_199e30;
        case 0x199e34u: goto label_199e34;
        case 0x199e38u: goto label_199e38;
        case 0x199e3cu: goto label_199e3c;
        case 0x199e40u: goto label_199e40;
        case 0x199e44u: goto label_199e44;
        case 0x199e48u: goto label_199e48;
        case 0x199e4cu: goto label_199e4c;
        case 0x199e50u: goto label_199e50;
        case 0x199e54u: goto label_199e54;
        case 0x199e58u: goto label_199e58;
        case 0x199e5cu: goto label_199e5c;
        case 0x199e60u: goto label_199e60;
        case 0x199e64u: goto label_199e64;
        case 0x199e68u: goto label_199e68;
        case 0x199e6cu: goto label_199e6c;
        case 0x199e70u: goto label_199e70;
        case 0x199e74u: goto label_199e74;
        case 0x199e78u: goto label_199e78;
        case 0x199e7cu: goto label_199e7c;
        case 0x199e80u: goto label_199e80;
        case 0x199e84u: goto label_199e84;
        case 0x199e88u: goto label_199e88;
        case 0x199e8cu: goto label_199e8c;
        case 0x199e90u: goto label_199e90;
        case 0x199e94u: goto label_199e94;
        case 0x199e98u: goto label_199e98;
        case 0x199e9cu: goto label_199e9c;
        case 0x199ea0u: goto label_199ea0;
        case 0x199ea4u: goto label_199ea4;
        case 0x199ea8u: goto label_199ea8;
        case 0x199eacu: goto label_199eac;
        case 0x199eb0u: goto label_199eb0;
        case 0x199eb4u: goto label_199eb4;
        case 0x199eb8u: goto label_199eb8;
        case 0x199ebcu: goto label_199ebc;
        case 0x199ec0u: goto label_199ec0;
        case 0x199ec4u: goto label_199ec4;
        case 0x199ec8u: goto label_199ec8;
        case 0x199eccu: goto label_199ecc;
        case 0x199ed0u: goto label_199ed0;
        case 0x199ed4u: goto label_199ed4;
        case 0x199ed8u: goto label_199ed8;
        case 0x199edcu: goto label_199edc;
        case 0x199ee0u: goto label_199ee0;
        case 0x199ee4u: goto label_199ee4;
        case 0x199ee8u: goto label_199ee8;
        case 0x199eecu: goto label_199eec;
        case 0x199ef0u: goto label_199ef0;
        case 0x199ef4u: goto label_199ef4;
        case 0x199ef8u: goto label_199ef8;
        case 0x199efcu: goto label_199efc;
        case 0x199f00u: goto label_199f00;
        case 0x199f04u: goto label_199f04;
        case 0x199f08u: goto label_199f08;
        case 0x199f0cu: goto label_199f0c;
        case 0x199f10u: goto label_199f10;
        case 0x199f14u: goto label_199f14;
        case 0x199f18u: goto label_199f18;
        case 0x199f1cu: goto label_199f1c;
        case 0x199f20u: goto label_199f20;
        case 0x199f24u: goto label_199f24;
        case 0x199f28u: goto label_199f28;
        case 0x199f2cu: goto label_199f2c;
        case 0x199f30u: goto label_199f30;
        case 0x199f34u: goto label_199f34;
        case 0x199f38u: goto label_199f38;
        case 0x199f3cu: goto label_199f3c;
        case 0x199f40u: goto label_199f40;
        case 0x199f44u: goto label_199f44;
        case 0x199f48u: goto label_199f48;
        case 0x199f4cu: goto label_199f4c;
        case 0x199f50u: goto label_199f50;
        case 0x199f54u: goto label_199f54;
        case 0x199f58u: goto label_199f58;
        case 0x199f5cu: goto label_199f5c;
        case 0x199f60u: goto label_199f60;
        case 0x199f64u: goto label_199f64;
        case 0x199f68u: goto label_199f68;
        case 0x199f6cu: goto label_199f6c;
        case 0x199f70u: goto label_199f70;
        case 0x199f74u: goto label_199f74;
        case 0x199f78u: goto label_199f78;
        case 0x199f7cu: goto label_199f7c;
        case 0x199f80u: goto label_199f80;
        case 0x199f84u: goto label_199f84;
        case 0x199f88u: goto label_199f88;
        case 0x199f8cu: goto label_199f8c;
        case 0x199f90u: goto label_199f90;
        case 0x199f94u: goto label_199f94;
        case 0x199f98u: goto label_199f98;
        case 0x199f9cu: goto label_199f9c;
        case 0x199fa0u: goto label_199fa0;
        case 0x199fa4u: goto label_199fa4;
        case 0x199fa8u: goto label_199fa8;
        case 0x199facu: goto label_199fac;
        case 0x199fb0u: goto label_199fb0;
        case 0x199fb4u: goto label_199fb4;
        case 0x199fb8u: goto label_199fb8;
        case 0x199fbcu: goto label_199fbc;
        case 0x199fc0u: goto label_199fc0;
        case 0x199fc4u: goto label_199fc4;
        case 0x199fc8u: goto label_199fc8;
        case 0x199fccu: goto label_199fcc;
        case 0x199fd0u: goto label_199fd0;
        case 0x199fd4u: goto label_199fd4;
        case 0x199fd8u: goto label_199fd8;
        case 0x199fdcu: goto label_199fdc;
        case 0x199fe0u: goto label_199fe0;
        case 0x199fe4u: goto label_199fe4;
        case 0x199fe8u: goto label_199fe8;
        case 0x199fecu: goto label_199fec;
        case 0x199ff0u: goto label_199ff0;
        case 0x199ff4u: goto label_199ff4;
        case 0x199ff8u: goto label_199ff8;
        case 0x199ffcu: goto label_199ffc;
        case 0x19a000u: goto label_19a000;
        case 0x19a004u: goto label_19a004;
        case 0x19a008u: goto label_19a008;
        case 0x19a00cu: goto label_19a00c;
        case 0x19a010u: goto label_19a010;
        case 0x19a014u: goto label_19a014;
        case 0x19a018u: goto label_19a018;
        case 0x19a01cu: goto label_19a01c;
        case 0x19a020u: goto label_19a020;
        case 0x19a024u: goto label_19a024;
        default: break;
    }

    ctx->pc = 0x199da8u;

label_199da8:
    // 0x199da8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x199da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_199dac:
    // 0x199dac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x199dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_199db0:
    // 0x199db0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x199db0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_199db4:
    // 0x199db4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x199db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_199db8:
    // 0x199db8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x199db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_199dbc:
    // 0x199dbc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x199dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_199dc0:
    // 0x199dc0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x199dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_199dc4:
    // 0x199dc4: 0x8c44c9ac  lw          $a0, -0x3654($v0)
    ctx->pc = 0x199dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953388)));
label_199dc8:
    // 0x199dc8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x199dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_199dcc:
    // 0x199dcc: 0xc060af6  jal         func_182BD8
label_199dd0:
    if (ctx->pc == 0x199DD0u) {
        ctx->pc = 0x199DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DCCu;
        // 0x199dd0: 0x8e050068  lw          $a1, 0x68($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199DD4u;
        goto label_199dd4;
    }
    ctx->pc = 0x199DCCu;
    SET_GPR_U32(ctx, 31, 0x199DD4u);
    ctx->pc = 0x199DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199DCCu;
    // 0x199dd0: 0x8e050068  lw          $a1, 0x68($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x199DCCu, 0x199DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199DD4u;
label_199dd4:
    // 0x199dd4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x199dd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199dd8:
    // 0x199dd8: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x199dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_199ddc:
    // 0x199ddc: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x199ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_199de0:
    // 0x199de0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_199de4:
    if (ctx->pc == 0x199DE4u) {
        ctx->pc = 0x199DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DE0u;
        // 0x199de4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199DE8u;
        goto label_199de8;
    }
    ctx->pc = 0x199DE0u;
    {
        const bool branch_taken_0x199de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x199DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DE0u;
        // 0x199de4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199de0) {
            ctx->pc = 0x199E1Cu;
            goto label_199e1c;
        }
    }
    ctx->pc = 0x199DE8u;
label_199de8:
    // 0x199de8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x199de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_199dec:
    // 0x199dec: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x199decu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_199df0:
    // 0x199df0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x199df0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_199df4:
    // 0x199df4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x199df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_199df8:
    // 0x199df8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x199df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_199dfc:
    // 0x199dfc: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x199dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_199e00:
    // 0x199e00: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x199e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_199e04:
    // 0x199e04: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x199e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_199e08:
    // 0x199e08: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_199e0c:
    if (ctx->pc == 0x199E0Cu) {
        ctx->pc = 0x199E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E08u;
        // 0x199e0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E10u;
        goto label_199e10;
    }
    ctx->pc = 0x199E08u;
    {
        const bool branch_taken_0x199e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x199E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E08u;
        // 0x199e0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199e08) {
            ctx->pc = 0x199E18u;
            goto label_199e18;
        }
    }
    ctx->pc = 0x199E10u;
label_199e10:
    // 0x199e10: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x199e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_199e14:
    // 0x199e14: 0x0  nop
    ctx->pc = 0x199e14u;
    // NOP
label_199e18:
    // 0x199e18: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x199e18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_199e1c:
    // 0x199e1c: 0x50600013  beql        $v1, $zero, . + 4 + (0x13 << 2)
label_199e20:
    if (ctx->pc == 0x199E20u) {
        ctx->pc = 0x199E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E1Cu;
        // 0x199e20: 0x96460040  lhu         $a2, 0x40($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E24u;
        goto label_199e24;
    }
    ctx->pc = 0x199E1Cu;
    {
        const bool branch_taken_0x199e1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x199e1c) {
            ctx->pc = 0x199E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199E1Cu;
            // 0x199e20: 0x96460040  lhu         $a2, 0x40($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199E6Cu;
            goto label_199e6c;
        }
    }
    ctx->pc = 0x199E24u;
label_199e24:
    // 0x199e24: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x199e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_199e28:
    // 0x199e28: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x199e28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_199e2c:
    // 0x199e2c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x199e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_199e30:
    // 0x199e30: 0x40f809  jalr        $v0
label_199e34:
    if (ctx->pc == 0x199E34u) {
        ctx->pc = 0x199E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E30u;
        // 0x199e34: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E38u;
        goto label_199e38;
    }
    ctx->pc = 0x199E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x199E38u);
        ctx->pc = 0x199E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E30u;
        // 0x199e34: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199E30u, 0x199E38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x199E38u;
label_199e38:
    // 0x199e38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x199e38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199e3c:
    // 0x199e3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x199e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_199e40:
    // 0x199e40: 0xc081a5a  jal         func_206968
label_199e44:
    if (ctx->pc == 0x199E44u) {
        ctx->pc = 0x199E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E40u;
        // 0x199e44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E48u;
        goto label_199e48;
    }
    ctx->pc = 0x199E40u;
    SET_GPR_U32(ctx, 31, 0x199E48u);
    ctx->pc = 0x199E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199E40u;
    // 0x199e44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206968u, 0x199E40u, 0x199E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199E48u;
label_199e48:
    // 0x199e48: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x199e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_199e4c:
    // 0x199e4c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_199e50:
    if (ctx->pc == 0x199E50u) {
        ctx->pc = 0x199E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E4Cu;
        // 0x199e50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E54u;
        goto label_199e54;
    }
    ctx->pc = 0x199E4Cu;
    {
        const bool branch_taken_0x199e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E4Cu;
        // 0x199e50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199e4c) {
            ctx->pc = 0x199E68u;
            goto label_199e68;
        }
    }
    ctx->pc = 0x199E54u;
label_199e54:
    // 0x199e54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x199e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_199e58:
    // 0x199e58: 0xc081a18  jal         func_206860
label_199e5c:
    if (ctx->pc == 0x199E5Cu) {
        ctx->pc = 0x199E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E58u;
        // 0x199e5c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E60u;
        goto label_199e60;
    }
    ctx->pc = 0x199E58u;
    SET_GPR_U32(ctx, 31, 0x199E60u);
    ctx->pc = 0x199E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199E58u;
    // 0x199e5c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x199E58u, 0x199E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199E60u;
label_199e60:
    // 0x199e60: 0x5440006c  bnel        $v0, $zero, . + 4 + (0x6C << 2)
label_199e64:
    if (ctx->pc == 0x199E64u) {
        ctx->pc = 0x199E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E60u;
        // 0x199e64: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E68u;
        goto label_199e68;
    }
    ctx->pc = 0x199E60u;
    {
        const bool branch_taken_0x199e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x199e60) {
            ctx->pc = 0x199E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199E60u;
            // 0x199e64: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A014u;
            goto label_19a014;
        }
    }
    ctx->pc = 0x199E68u;
label_199e68:
    // 0x199e68: 0x96460040  lhu         $a2, 0x40($s2)
    ctx->pc = 0x199e68u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
label_199e6c:
    // 0x199e6c: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x199e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
label_199e70:
    // 0x199e70: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_199e74:
    if (ctx->pc == 0x199E74u) {
        ctx->pc = 0x199E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E70u;
        // 0x199e74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E78u;
        goto label_199e78;
    }
    ctx->pc = 0x199E70u;
    {
        const bool branch_taken_0x199e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E70u;
        // 0x199e74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199e70) {
            ctx->pc = 0x199EE8u;
            goto label_199ee8;
        }
    }
    ctx->pc = 0x199E78u;
label_199e78:
    // 0x199e78: 0x8e05006c  lw          $a1, 0x6C($s0)
    ctx->pc = 0x199e78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_199e7c:
    // 0x199e7c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x199e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_199e80:
    // 0x199e80: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x199e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_199e84:
    // 0x199e84: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x199e84u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_199e88:
    // 0x199e88: 0x8c63d2ac  lw          $v1, -0x2D54($v1)
    ctx->pc = 0x199e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
label_199e8c:
    // 0x199e8c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x199e8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_199e90:
    // 0x199e90: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x199e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_199e94:
    // 0x199e94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x199e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_199e98:
    // 0x199e98: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x199e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_199e9c:
    // 0x199e9c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_199ea0:
    if (ctx->pc == 0x199EA0u) {
        ctx->pc = 0x199EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E9Cu;
        // 0x199ea0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199EA4u;
        goto label_199ea4;
    }
    ctx->pc = 0x199E9Cu;
    {
        const bool branch_taken_0x199e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x199EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E9Cu;
        // 0x199ea0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199e9c) {
            ctx->pc = 0x199EA8u;
            goto label_199ea8;
        }
    }
    ctx->pc = 0x199EA4u;
label_199ea4:
    // 0x199ea4: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x199ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_199ea8:
    // 0x199ea8: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x199ea8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_199eac:
    // 0x199eac: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
label_199eb0:
    if (ctx->pc == 0x199EB0u) {
        ctx->pc = 0x199EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199EACu;
        // 0x199eb0: 0x30c4ffff  andi        $a0, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x199EB4u;
        goto label_199eb4;
    }
    ctx->pc = 0x199EACu;
    {
        const bool branch_taken_0x199eac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x199EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199EACu;
        // 0x199eb0: 0x30c4ffff  andi        $a0, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x199eac) {
            ctx->pc = 0x199F30u;
            goto label_199f30;
        }
    }
    ctx->pc = 0x199EB4u;
label_199eb4:
    // 0x199eb4: 0x41042  srl         $v0, $a0, 1
    ctx->pc = 0x199eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_199eb8:
    // 0x199eb8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x199eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_199ebc:
    // 0x199ebc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_199ec0:
    if (ctx->pc == 0x199EC0u) {
        ctx->pc = 0x199EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199EBCu;
        // 0x199ec0: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199EC4u;
        goto label_199ec4;
    }
    ctx->pc = 0x199EBCu;
    {
        const bool branch_taken_0x199ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x199ebc) {
            ctx->pc = 0x199EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199EBCu;
            // 0x199ec0: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199ED8u;
            goto label_199ed8;
        }
    }
    ctx->pc = 0x199EC4u;
label_199ec4:
    // 0x199ec4: 0x41082  srl         $v0, $a0, 2
    ctx->pc = 0x199ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 2));
label_199ec8:
    // 0x199ec8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x199ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_199ecc:
    // 0x199ecc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_199ed0:
    if (ctx->pc == 0x199ED0u) {
        ctx->pc = 0x199ED4u;
        goto label_199ed4;
    }
    ctx->pc = 0x199ECCu;
    {
        const bool branch_taken_0x199ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x199ecc) {
            ctx->pc = 0x199F30u;
            goto label_199f30;
        }
    }
    ctx->pc = 0x199ED4u;
label_199ed4:
    // 0x199ed4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x199ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_199ed8:
    // 0x199ed8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x199ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_199edc:
    // 0x199edc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x199edcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_199ee0:
    // 0x199ee0: 0x10000013  b           . + 4 + (0x13 << 2)
label_199ee4:
    if (ctx->pc == 0x199EE4u) {
        ctx->pc = 0x199EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199EE0u;
        // 0x199ee4: 0x8c71000c  lw          $s1, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199EE8u;
        goto label_199ee8;
    }
    ctx->pc = 0x199EE0u;
    {
        const bool branch_taken_0x199ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199EE0u;
        // 0x199ee4: 0x8c71000c  lw          $s1, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199ee0) {
            ctx->pc = 0x199F30u;
            goto label_199f30;
        }
    }
    ctx->pc = 0x199EE8u;
label_199ee8:
    // 0x199ee8: 0x8e05006c  lw          $a1, 0x6C($s0)
    ctx->pc = 0x199ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_199eec:
    // 0x199eec: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x199eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_199ef0:
    // 0x199ef0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x199ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_199ef4:
    // 0x199ef4: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x199ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_199ef8:
    // 0x199ef8: 0x8c63d2ac  lw          $v1, -0x2D54($v1)
    ctx->pc = 0x199ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
label_199efc:
    // 0x199efc: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x199efcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_199f00:
    // 0x199f00: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x199f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_199f04:
    // 0x199f04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x199f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_199f08:
    // 0x199f08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x199f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_199f0c:
    // 0x199f0c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_199f10:
    if (ctx->pc == 0x199F10u) {
        ctx->pc = 0x199F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F0Cu;
        // 0x199f10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F14u;
        goto label_199f14;
    }
    ctx->pc = 0x199F0Cu;
    {
        const bool branch_taken_0x199f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x199F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F0Cu;
        // 0x199f10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199f0c) {
            ctx->pc = 0x199F18u;
            goto label_199f18;
        }
    }
    ctx->pc = 0x199F14u;
label_199f14:
    // 0x199f14: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x199f14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_199f18:
    // 0x199f18: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_199f1c:
    if (ctx->pc == 0x199F1Cu) {
        ctx->pc = 0x199F20u;
        goto label_199f20;
    }
    ctx->pc = 0x199F18u;
    {
        const bool branch_taken_0x199f18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x199f18) {
            ctx->pc = 0x199F30u;
            goto label_199f30;
        }
    }
    ctx->pc = 0x199F20u;
label_199f20:
    // 0x199f20: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x199f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_199f24:
    // 0x199f24: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x199f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_199f28:
    // 0x199f28: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x199f28u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_199f2c:
    // 0x199f2c: 0x8cd1000c  lw          $s1, 0xC($a2)
    ctx->pc = 0x199f2cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_199f30:
    // 0x199f30: 0x12200038  beqz        $s1, . + 4 + (0x38 << 2)
label_199f34:
    if (ctx->pc == 0x199F34u) {
        ctx->pc = 0x199F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F30u;
        // 0x199f34: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F38u;
        goto label_199f38;
    }
    ctx->pc = 0x199F30u;
    {
        const bool branch_taken_0x199f30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x199F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F30u;
        // 0x199f34: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199f30) {
            ctx->pc = 0x19A014u;
            goto label_19a014;
        }
    }
    ctx->pc = 0x199F38u;
label_199f38:
    // 0x199f38: 0x96430040  lhu         $v1, 0x40($s2)
    ctx->pc = 0x199f38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 64)));
label_199f3c:
    // 0x199f3c: 0x310c2  srl         $v0, $v1, 3
    ctx->pc = 0x199f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
label_199f40:
    // 0x199f40: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x199f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_199f44:
    // 0x199f44: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_199f48:
    if (ctx->pc == 0x199F48u) {
        ctx->pc = 0x199F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F44u;
        // 0x199f48: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F4Cu;
        goto label_199f4c;
    }
    ctx->pc = 0x199F44u;
    {
        const bool branch_taken_0x199f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F44u;
        // 0x199f48: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x199f44) {
            ctx->pc = 0x19A014u;
            goto label_19a014;
        }
    }
    ctx->pc = 0x199F4Cu;
label_199f4c:
    // 0x199f4c: 0x54400032  bnel        $v0, $zero, . + 4 + (0x32 << 2)
label_199f50:
    if (ctx->pc == 0x199F50u) {
        ctx->pc = 0x199F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F4Cu;
        // 0x199f50: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F54u;
        goto label_199f54;
    }
    ctx->pc = 0x199F4Cu;
    {
        const bool branch_taken_0x199f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x199f4c) {
            ctx->pc = 0x199F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199F4Cu;
            // 0x199f50: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A018u;
            goto label_19a018;
        }
    }
    ctx->pc = 0x199F54u;
label_199f54:
    // 0x199f54: 0x8e3000b0  lw          $s0, 0xB0($s1)
    ctx->pc = 0x199f54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_199f58:
    // 0x199f58: 0x5200002e  beql        $s0, $zero, . + 4 + (0x2E << 2)
label_199f5c:
    if (ctx->pc == 0x199F5Cu) {
        ctx->pc = 0x199F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F58u;
        // 0x199f5c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F60u;
        goto label_199f60;
    }
    ctx->pc = 0x199F58u;
    {
        const bool branch_taken_0x199f58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x199f58) {
            ctx->pc = 0x199F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199F58u;
            // 0x199f5c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A014u;
            goto label_19a014;
        }
    }
    ctx->pc = 0x199F60u;
label_199f60:
    // 0x199f60: 0x8e0200b0  lw          $v0, 0xB0($s0)
    ctx->pc = 0x199f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
label_199f64:
    // 0x199f64: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_199f68:
    if (ctx->pc == 0x199F68u) {
        ctx->pc = 0x199F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F64u;
        // 0x199f68: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F6Cu;
        goto label_199f6c;
    }
    ctx->pc = 0x199F64u;
    {
        const bool branch_taken_0x199f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F64u;
        // 0x199f68: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199f64) {
            ctx->pc = 0x19A010u;
            goto label_19a010;
        }
    }
    ctx->pc = 0x199F6Cu;
label_199f6c:
    // 0x199f6c: 0x86230060  lh          $v1, 0x60($s1)
    ctx->pc = 0x199f6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 96)));
label_199f70:
    // 0x199f70: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_199f74:
    if (ctx->pc == 0x199F74u) {
        ctx->pc = 0x199F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F70u;
        // 0x199f74: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F78u;
        goto label_199f78;
    }
    ctx->pc = 0x199F70u;
    {
        const bool branch_taken_0x199f70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x199F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F70u;
        // 0x199f74: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199f70) {
            ctx->pc = 0x199F80u;
            goto label_199f80;
        }
    }
    ctx->pc = 0x199F78u;
label_199f78:
    // 0x199f78: 0x10000008  b           . + 4 + (0x8 << 2)
label_199f7c:
    if (ctx->pc == 0x199F7Cu) {
        ctx->pc = 0x199F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F78u;
        // 0x199f7c: 0x26230020  addiu       $v1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F80u;
        goto label_199f80;
    }
    ctx->pc = 0x199F78u;
    {
        const bool branch_taken_0x199f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F78u;
        // 0x199f7c: 0x26230020  addiu       $v1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199f78) {
            ctx->pc = 0x199F9Cu;
            goto label_199f9c;
        }
    }
    ctx->pc = 0x199F80u;
label_199f80:
    // 0x199f80: 0xde230068  ld          $v1, 0x68($s1)
    ctx->pc = 0x199f80u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 104)));
label_199f84:
    // 0x199f84: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x199f84u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_199f88:
    // 0x199f88: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_199f8c:
    if (ctx->pc == 0x199F8Cu) {
        ctx->pc = 0x199F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F88u;
        // 0x199f8c: 0x26230070  addiu       $v1, $s1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F90u;
        goto label_199f90;
    }
    ctx->pc = 0x199F88u;
    {
        const bool branch_taken_0x199f88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x199F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F88u;
        // 0x199f8c: 0x26230070  addiu       $v1, $s1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199f88) {
            ctx->pc = 0x199F9Cu;
            goto label_199f9c;
        }
    }
    ctx->pc = 0x199F90u;
label_199f90:
    // 0x199f90: 0xc04c0f4  jal         func_1303D0
label_199f94:
    if (ctx->pc == 0x199F94u) {
        ctx->pc = 0x199F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F90u;
        // 0x199f94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F98u;
        goto label_199f98;
    }
    ctx->pc = 0x199F90u;
    SET_GPR_U32(ctx, 31, 0x199F98u);
    ctx->pc = 0x199F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199F90u;
    // 0x199f94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x199F90u, 0x199F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199F98u;
label_199f98:
    // 0x199f98: 0x26230070  addiu       $v1, $s1, 0x70
    ctx->pc = 0x199f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
label_199f9c:
    // 0x199f9c: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x199f9cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_199fa0:
    // 0x199fa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_199fa4:
    // 0x199fa4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x199fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_199fa8:
    // 0x199fa8: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x199fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_199fac:
    // 0x199fac: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x199facu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_199fb0:
    // 0x199fb0: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x199fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_199fb4:
    // 0x199fb4: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x199fb4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_199fb8:
    // 0x199fb8: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x199fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_199fbc:
    // 0x199fbc: 0x78620030  lq          $v0, 0x30($v1)
    ctx->pc = 0x199fbcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_199fc0:
    // 0x199fc0: 0xc04c55c  jal         func_131570
label_199fc4:
    if (ctx->pc == 0x199FC4u) {
        ctx->pc = 0x199FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199FC0u;
        // 0x199fc4: 0x7fa20030  sq          $v0, 0x30($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199FC8u;
        goto label_199fc8;
    }
    ctx->pc = 0x199FC0u;
    SET_GPR_U32(ctx, 31, 0x199FC8u);
    ctx->pc = 0x199FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199FC0u;
    // 0x199fc4: 0x7fa20030  sq          $v0, 0x30($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131570u, 0x199FC0u, 0x199FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199FC8u;
label_199fc8:
    // 0x199fc8: 0x7ba20000  lq          $v0, 0x0($sp)
    ctx->pc = 0x199fc8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_199fcc:
    // 0x199fcc: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x199fccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_199fd0:
    // 0x199fd0: 0xdca4bdf8  ld          $a0, -0x4208($a1)
    ctx->pc = 0x199fd0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 4294950392)));
label_199fd4:
    // 0x199fd4: 0x7e220020  sq          $v0, 0x20($s1)
    ctx->pc = 0x199fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 2));
label_199fd8:
    // 0x199fd8: 0x86230060  lh          $v1, 0x60($s1)
    ctx->pc = 0x199fd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 96)));
label_199fdc:
    // 0x199fdc: 0x64840001  daddiu      $a0, $a0, 0x1
    ctx->pc = 0x199fdcu;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)1);
label_199fe0:
    // 0x199fe0: 0x7ba20010  lq          $v0, 0x10($sp)
    ctx->pc = 0x199fe0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_199fe4:
    // 0x199fe4: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x199fe4u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_199fe8:
    // 0x199fe8: 0x7e220030  sq          $v0, 0x30($s1)
    ctx->pc = 0x199fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 2));
label_199fec:
    // 0x199fec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x199fecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199ff0:
    // 0x199ff0: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x199ff0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_199ff4:
    // 0x199ff4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x199ff4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199ff8:
    // 0x199ff8: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x199ff8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_199ffc:
    // 0x199ffc: 0x7e220040  sq          $v0, 0x40($s1)
    ctx->pc = 0x199ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 2));
label_19a000:
    // 0x19a000: 0x7ba20030  lq          $v0, 0x30($sp)
    ctx->pc = 0x19a000u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_19a004:
    // 0x19a004: 0x7e220050  sq          $v0, 0x50($s1)
    ctx->pc = 0x19a004u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 80), GPR_VEC(ctx, 2));
label_19a008:
    // 0x19a008: 0xfca4bdf8  sd          $a0, -0x4208($a1)
    ctx->pc = 0x19a008u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 4294950392), GPR_U64(ctx, 4));
label_19a00c:
    // 0x19a00c: 0xfe230068  sd          $v1, 0x68($s1)
    ctx->pc = 0x19a00cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 104), GPR_U64(ctx, 3));
label_19a010:
    // 0x19a010: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x19a010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_19a014:
    // 0x19a014: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x19a014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_19a018:
    // 0x19a018: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x19a018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_19a01c:
    // 0x19a01c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19a01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19a020:
    // 0x19a020: 0x3e00008  jr          $ra
label_19a024:
    if (ctx->pc == 0x19A024u) {
        ctx->pc = 0x19A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A020u;
        // 0x19a024: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19A028u;
        goto label_fallthrough_0x19a020;
    }
    ctx->pc = 0x19A020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A020u;
        // 0x19a024: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19a020:
    ctx->pc = 0x19A028u;
}
