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

// Function: func_0011CBD0
// Address: 0x11cbd0 - 0x11cc58
void func_0011CBD0_0x11cbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011CBD0_0x11cbd0");
#endif

    switch (ctx->pc) {
        case 0x11cbd0u: goto label_11cbd0;
        case 0x11cbd4u: goto label_11cbd4;
        case 0x11cbd8u: goto label_11cbd8;
        case 0x11cbdcu: goto label_11cbdc;
        case 0x11cbe0u: goto label_11cbe0;
        case 0x11cbe4u: goto label_11cbe4;
        case 0x11cbe8u: goto label_11cbe8;
        case 0x11cbecu: goto label_11cbec;
        case 0x11cbf0u: goto label_11cbf0;
        case 0x11cbf4u: goto label_11cbf4;
        case 0x11cbf8u: goto label_11cbf8;
        case 0x11cbfcu: goto label_11cbfc;
        case 0x11cc00u: goto label_11cc00;
        case 0x11cc04u: goto label_11cc04;
        case 0x11cc08u: goto label_11cc08;
        case 0x11cc0cu: goto label_11cc0c;
        case 0x11cc10u: goto label_11cc10;
        case 0x11cc14u: goto label_11cc14;
        case 0x11cc18u: goto label_11cc18;
        case 0x11cc1cu: goto label_11cc1c;
        case 0x11cc20u: goto label_11cc20;
        case 0x11cc24u: goto label_11cc24;
        case 0x11cc28u: goto label_11cc28;
        case 0x11cc2cu: goto label_11cc2c;
        case 0x11cc30u: goto label_11cc30;
        case 0x11cc34u: goto label_11cc34;
        case 0x11cc38u: goto label_11cc38;
        case 0x11cc3cu: goto label_11cc3c;
        case 0x11cc40u: goto label_11cc40;
        case 0x11cc44u: goto label_11cc44;
        case 0x11cc48u: goto label_11cc48;
        case 0x11cc4cu: goto label_11cc4c;
        case 0x11cc50u: goto label_11cc50;
        case 0x11cc54u: goto label_11cc54;
        default: break;
    }

    ctx->pc = 0x11cbd0u;

label_11cbd0:
    // 0x11cbd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11cbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_11cbd4:
    // 0x11cbd4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x11cbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_11cbd8:
    // 0x11cbd8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x11cbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_11cbdc:
    // 0x11cbdc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11cbdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_11cbe0:
    // 0x11cbe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11cbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11cbe4:
    // 0x11cbe4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x11cbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_11cbe8:
    // 0x11cbe8: 0x8c900024  lw          $s0, 0x24($a0)
    ctx->pc = 0x11cbe8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_11cbec:
    // 0x11cbec: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
label_11cbf0:
    if (ctx->pc == 0x11CBF0u) {
        ctx->pc = 0x11CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CBECu;
        // 0x11cbf0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CBF4u;
        goto label_11cbf4;
    }
    ctx->pc = 0x11CBECu;
    {
        const bool branch_taken_0x11cbec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CBECu;
        // 0x11cbf0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cbec) {
            ctx->pc = 0x11CC38u;
            goto label_11cc38;
        }
    }
    ctx->pc = 0x11CBF4u;
label_11cbf4:
    // 0x11cbf4: 0x3c12002a  lui         $s2, 0x2A
    ctx->pc = 0x11cbf4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
label_11cbf8:
    // 0x11cbf8: 0x2603fff8  addiu       $v1, $s0, -0x8
    ctx->pc = 0x11cbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_11cbfc:
    // 0x11cbfc: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_11cc00:
    if (ctx->pc == 0x11CC00u) {
        ctx->pc = 0x11CC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CBFCu;
        // 0x11cc00: 0x8e51bcf0  lw          $s1, -0x4310($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294950128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CC04u;
        goto label_11cc04;
    }
    ctx->pc = 0x11CBFCu;
    {
        const bool branch_taken_0x11cbfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CBFCu;
        // 0x11cc00: 0x8e51bcf0  lw          $s1, -0x4310($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294950128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cbfc) {
            ctx->pc = 0x11CC38u;
            goto label_11cc38;
        }
    }
    ctx->pc = 0x11CC04u;
label_11cc04:
    // 0x11cc04: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x11cc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_11cc08:
    // 0x11cc08: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11cc08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_11cc0c:
    // 0x11cc0c: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x11cc0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_11cc10:
    // 0x11cc10: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x11cc10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_11cc14:
    // 0x11cc14: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x11cc14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_11cc18:
    // 0x11cc18: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x11cc18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_11cc1c:
    // 0x11cc1c: 0x40f809  jalr        $v0
label_11cc20:
    if (ctx->pc == 0x11CC20u) {
        ctx->pc = 0x11CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC1Cu;
        // 0x11cc20: 0xae43bcf0  sw          $v1, -0x4310($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294950128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CC24u;
        goto label_11cc24;
    }
    ctx->pc = 0x11CC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11CC24u);
        ctx->pc = 0x11CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC1Cu;
        // 0x11cc20: 0xae43bcf0  sw          $v1, -0x4310($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294950128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CC1Cu, 0x11CC24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11CC24u;
label_11cc24:
    // 0x11cc24: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_11cc28:
    if (ctx->pc == 0x11CC28u) {
        ctx->pc = 0x11CC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC24u;
        // 0x11cc28: 0xae51bcf0  sw          $s1, -0x4310($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294950128), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CC2Cu;
        goto label_11cc2c;
    }
    ctx->pc = 0x11CC24u;
    {
        const bool branch_taken_0x11cc24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC24u;
        // 0x11cc28: 0xae51bcf0  sw          $s1, -0x4310($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294950128), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cc24) {
            ctx->pc = 0x11CC38u;
            goto label_11cc38;
        }
    }
    ctx->pc = 0x11CC2Cu;
label_11cc2c:
    // 0x11cc2c: 0x2603fff8  addiu       $v1, $s0, -0x8
    ctx->pc = 0x11cc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_11cc30:
    // 0x11cc30: 0x5460fff5  bnel        $v1, $zero, . + 4 + (-0xB << 2)
label_11cc34:
    if (ctx->pc == 0x11CC34u) {
        ctx->pc = 0x11CC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC30u;
        // 0x11cc34: 0x8c62002c  lw          $v0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CC38u;
        goto label_11cc38;
    }
    ctx->pc = 0x11CC30u;
    {
        const bool branch_taken_0x11cc30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x11cc30) {
            ctx->pc = 0x11CC34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CC30u;
            // 0x11cc34: 0x8c62002c  lw          $v0, 0x2C($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CC08u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_11cc08;
        }
    }
    ctx->pc = 0x11CC38u;
label_11cc38:
    // 0x11cc38: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x11cc38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11cc3c:
    // 0x11cc3c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x11cc3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11cc40:
    // 0x11cc40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11cc40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11cc44:
    // 0x11cc44: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x11cc44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11cc48:
    // 0x11cc48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11cc48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11cc4c:
    // 0x11cc4c: 0x3e00008  jr          $ra
label_11cc50:
    if (ctx->pc == 0x11CC50u) {
        ctx->pc = 0x11CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC4Cu;
        // 0x11cc50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CC54u;
        goto label_11cc54;
    }
    ctx->pc = 0x11CC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC4Cu;
        // 0x11cc50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CC54u;
label_11cc54:
    // 0x11cc54: 0x0  nop
    ctx->pc = 0x11cc54u;
    // NOP
    ctx->pc = 0x11cc58u;
}
