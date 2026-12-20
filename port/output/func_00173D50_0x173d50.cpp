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

// Function: func_00173D50
// Address: 0x173d50 - 0x173e30
void func_00173D50_0x173d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00173D50_0x173d50");
#endif

    switch (ctx->pc) {
        case 0x173d80u: goto label_173d80;
        case 0x173d9cu: goto label_173d9c;
        case 0x173e0cu: goto label_173e0c;
        default: break;
    }

    ctx->pc = 0x173d50u;

    // 0x173d50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x173d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x173d54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x173d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x173d58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173d5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x173d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173d60: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x173d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x173d64: 0x5040002d  beql        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x173D64u;
    {
        const bool branch_taken_0x173d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x173d64) {
            ctx->pc = 0x173D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173D64u;
            // 0x173d68: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173E1Cu;
            goto label_173e1c;
        }
    }
    ctx->pc = 0x173D6Cu;
    // 0x173d6c: 0x92020019  lbu         $v0, 0x19($s0)
    ctx->pc = 0x173d6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x173d70: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x173D70u;
    {
        const bool branch_taken_0x173d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x173d70) {
            ctx->pc = 0x173D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173D70u;
            // 0x173d74: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173DB0u;
            goto label_173db0;
        }
    }
    ctx->pc = 0x173D78u;
    // 0x173d78: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x173d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x173d7c: 0x0  nop
    ctx->pc = 0x173d7cu;
    // NOP
label_173d80:
    // 0x173d80: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x173d80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x173d84: 0x8c44c3ac  lw          $a0, -0x3C54($v0)
    ctx->pc = 0x173d84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294951852)));
    // 0x173d88: 0x8c62c3b0  lw          $v0, -0x3C50($v1)
    ctx->pc = 0x173d88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29C3B0u));
    // 0x173d8c: 0x50820008  beql        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x173D8Cu;
    {
        const bool branch_taken_0x173d8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x173d8c) {
            ctx->pc = 0x173D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173D8Cu;
            // 0x173d90: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173DB0u;
            goto label_173db0;
        }
    }
    ctx->pc = 0x173D94u;
    // 0x173d94: 0xc09ae46  jal         func_26B918
    ctx->pc = 0x173D94u;
    SET_GPR_U32(ctx, 31, 0x173D9Cu);
    ctx->pc = 0x26B918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B918u, 0x173D94u, 0x173D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173D9Cu;
label_173d9c:
    // 0x173d9c: 0x92020019  lbu         $v0, 0x19($s0)
    ctx->pc = 0x173d9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x173da0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x173DA0u;
    {
        const bool branch_taken_0x173da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x173DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173DA0u;
        // 0x173da4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173da0) {
            ctx->pc = 0x173D80u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_173d80;
        }
    }
    ctx->pc = 0x173DA8u;
    // 0x173da8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x173da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x173dac: 0x0  nop
    ctx->pc = 0x173dacu;
    // NOP
label_173db0:
    // 0x173db0: 0x216c2  srl         $v0, $v0, 27
    ctx->pc = 0x173db0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 27));
    // 0x173db4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x173db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x173db8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x173DB8u;
    {
        const bool branch_taken_0x173db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x173DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173DB8u;
        // 0x173dbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173db8) {
            ctx->pc = 0x173DE0u;
            goto label_173de0;
        }
    }
    ctx->pc = 0x173DC0u;
    // 0x173dc0: 0x82030018  lb          $v1, 0x18($s0)
    ctx->pc = 0x173dc0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x173dc4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x173dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x173dc8: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x173DC8u;
    {
        const bool branch_taken_0x173dc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x173dc8) {
            ctx->pc = 0x173DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173DC8u;
            // 0x173dcc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173DE4u;
            goto label_173de4;
        }
    }
    ctx->pc = 0x173DD0u;
    // 0x173dd0: 0x9602001a  lhu         $v0, 0x1A($s0)
    ctx->pc = 0x173dd0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x173dd4: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x173dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x173dd8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x173DD8u;
    {
        const bool branch_taken_0x173dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x173dd8) {
            ctx->pc = 0x173DE4u;
            goto label_173de4;
        }
    }
    ctx->pc = 0x173DE0u;
label_173de0:
    // 0x173de0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x173de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_173de4:
    // 0x173de4: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x173DE4u;
    {
        const bool branch_taken_0x173de4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x173DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173DE4u;
        // 0x173de8: 0x3c04534d  lui         $a0, 0x534D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21325 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173de4) {
            ctx->pc = 0x173E10u;
            goto label_173e10;
        }
    }
    ctx->pc = 0x173DECu;
    // 0x173dec: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x173decu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x173df0: 0x34845044  ori         $a0, $a0, 0x5044
    ctx->pc = 0x173df0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20548);
    // 0x173df4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x173df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x173df8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x173df8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173dfc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x173dfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173e00: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x173e00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173e04: 0xc09b260  jal         func_26C980
    ctx->pc = 0x173E04u;
    SET_GPR_U32(ctx, 31, 0x173E0Cu);
    ctx->pc = 0x173E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173E04u;
    // 0x173e08: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C980u, 0x173E04u, 0x173E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173E0Cu;
label_173e0c:
    // 0x173e0c: 0x0  nop
    ctx->pc = 0x173e0cu;
    // NOP
label_173e10:
    // 0x173e10: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x173e10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x173e14: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x173e14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x173e18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x173e18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_173e1c:
    // 0x173e1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x173e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x173e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173e24: 0x3e00008  jr          $ra
    ctx->pc = 0x173E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173E24u;
        // 0x173e28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173E2Cu;
    // 0x173e2c: 0x0  nop
    ctx->pc = 0x173e2cu;
    // NOP
    ctx->pc = 0x173e30u;
}
