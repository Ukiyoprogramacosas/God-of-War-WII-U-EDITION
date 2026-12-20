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

// Function: func_00187DC8
// Address: 0x187dc8 - 0x187e50
void func_00187DC8_0x187dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00187DC8_0x187dc8");
#endif

    switch (ctx->pc) {
        case 0x187dc8u: goto label_187dc8;
        case 0x187dccu: goto label_187dcc;
        case 0x187dd0u: goto label_187dd0;
        case 0x187dd4u: goto label_187dd4;
        case 0x187dd8u: goto label_187dd8;
        case 0x187ddcu: goto label_187ddc;
        case 0x187de0u: goto label_187de0;
        case 0x187de4u: goto label_187de4;
        case 0x187de8u: goto label_187de8;
        case 0x187decu: goto label_187dec;
        case 0x187df0u: goto label_187df0;
        case 0x187df4u: goto label_187df4;
        case 0x187df8u: goto label_187df8;
        case 0x187dfcu: goto label_187dfc;
        case 0x187e00u: goto label_187e00;
        case 0x187e04u: goto label_187e04;
        case 0x187e08u: goto label_187e08;
        case 0x187e0cu: goto label_187e0c;
        case 0x187e10u: goto label_187e10;
        case 0x187e14u: goto label_187e14;
        case 0x187e18u: goto label_187e18;
        case 0x187e1cu: goto label_187e1c;
        case 0x187e20u: goto label_187e20;
        case 0x187e24u: goto label_187e24;
        case 0x187e28u: goto label_187e28;
        case 0x187e2cu: goto label_187e2c;
        case 0x187e30u: goto label_187e30;
        case 0x187e34u: goto label_187e34;
        case 0x187e38u: goto label_187e38;
        case 0x187e3cu: goto label_187e3c;
        case 0x187e40u: goto label_187e40;
        case 0x187e44u: goto label_187e44;
        case 0x187e48u: goto label_187e48;
        case 0x187e4cu: goto label_187e4c;
        default: break;
    }

    ctx->pc = 0x187dc8u;

label_187dc8:
    // 0x187dc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x187dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_187dcc:
    // 0x187dcc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x187dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_187dd0:
    // 0x187dd0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x187dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_187dd4:
    // 0x187dd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x187dd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_187dd8:
    // 0x187dd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x187dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_187ddc:
    // 0x187ddc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x187ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_187de0:
    // 0x187de0: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x187de0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_187de4:
    // 0x187de4: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
label_187de8:
    if (ctx->pc == 0x187DE8u) {
        ctx->pc = 0x187DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187DE4u;
        // 0x187de8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187DECu;
        goto label_187dec;
    }
    ctx->pc = 0x187DE4u;
    {
        const bool branch_taken_0x187de4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x187de4) {
            ctx->pc = 0x187DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x187DE4u;
            // 0x187de8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x187E3Cu;
            goto label_187e3c;
        }
    }
    ctx->pc = 0x187DECu;
label_187dec:
    // 0x187dec: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x187decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_187df0:
    // 0x187df0: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x187df0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_187df4:
    // 0x187df4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x187df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_187df8:
    // 0x187df8: 0x50280b  movn        $a1, $v0, $s0
    ctx->pc = 0x187df8u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_187dfc:
    // 0x187dfc: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x187dfcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_187e00:
    // 0x187e00: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x187e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_187e04:
    // 0x187e04: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_187e08:
    if (ctx->pc == 0x187E08u) {
        ctx->pc = 0x187E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187E04u;
        // 0x187e08: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187E0Cu;
        goto label_187e0c;
    }
    ctx->pc = 0x187E04u;
    {
        const bool branch_taken_0x187e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x187E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187E04u;
        // 0x187e08: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187e04) {
            ctx->pc = 0x187E30u;
            goto label_187e30;
        }
    }
    ctx->pc = 0x187E0Cu;
label_187e0c:
    // 0x187e0c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x187e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_187e10:
    // 0x187e10: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_187e14:
    if (ctx->pc == 0x187E14u) {
        ctx->pc = 0x187E18u;
        goto label_187e18;
    }
    ctx->pc = 0x187E10u;
    {
        const bool branch_taken_0x187e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x187e10) {
            ctx->pc = 0x187E30u;
            goto label_187e30;
        }
    }
    ctx->pc = 0x187E18u;
label_187e18:
    // 0x187e18: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x187e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_187e1c:
    // 0x187e1c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x187e1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_187e20:
    // 0x187e20: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x187e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_187e24:
    // 0x187e24: 0x40f809  jalr        $v0
label_187e28:
    if (ctx->pc == 0x187E28u) {
        ctx->pc = 0x187E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187E24u;
        // 0x187e28: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187E2Cu;
        goto label_187e2c;
    }
    ctx->pc = 0x187E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x187E2Cu);
        ctx->pc = 0x187E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187E24u;
        // 0x187e28: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187E24u, 0x187E2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x187E2Cu;
label_187e2c:
    // 0x187e2c: 0x0  nop
    ctx->pc = 0x187e2cu;
    // NOP
label_187e30:
    // 0x187e30: 0x1640ffef  bnez        $s2, . + 4 + (-0x11 << 2)
label_187e34:
    if (ctx->pc == 0x187E34u) {
        ctx->pc = 0x187E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187E30u;
        // 0x187e34: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187E38u;
        goto label_187e38;
    }
    ctx->pc = 0x187E30u;
    {
        const bool branch_taken_0x187e30 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x187E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187E30u;
        // 0x187e34: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187e30) {
            ctx->pc = 0x187DF0u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_187df0;
        }
    }
    ctx->pc = 0x187E38u;
label_187e38:
    // 0x187e38: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x187e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_187e3c:
    // 0x187e3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x187e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_187e40:
    // 0x187e40: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x187e40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_187e44:
    // 0x187e44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x187e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_187e48:
    // 0x187e48: 0x3e00008  jr          $ra
label_187e4c:
    if (ctx->pc == 0x187E4Cu) {
        ctx->pc = 0x187E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187E48u;
        // 0x187e4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187E50u;
        goto label_fallthrough_0x187e48;
    }
    ctx->pc = 0x187E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187E48u;
        // 0x187e4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x187e48:
    ctx->pc = 0x187E50u;
}
