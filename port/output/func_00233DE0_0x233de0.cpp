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

// Function: func_00233DE0
// Address: 0x233de0 - 0x233e70
void func_00233DE0_0x233de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00233DE0_0x233de0");
#endif

    switch (ctx->pc) {
        case 0x233de0u: goto label_233de0;
        case 0x233de4u: goto label_233de4;
        case 0x233de8u: goto label_233de8;
        case 0x233decu: goto label_233dec;
        case 0x233df0u: goto label_233df0;
        case 0x233df4u: goto label_233df4;
        case 0x233df8u: goto label_233df8;
        case 0x233dfcu: goto label_233dfc;
        case 0x233e00u: goto label_233e00;
        case 0x233e04u: goto label_233e04;
        case 0x233e08u: goto label_233e08;
        case 0x233e0cu: goto label_233e0c;
        case 0x233e10u: goto label_233e10;
        case 0x233e14u: goto label_233e14;
        case 0x233e18u: goto label_233e18;
        case 0x233e1cu: goto label_233e1c;
        case 0x233e20u: goto label_233e20;
        case 0x233e24u: goto label_233e24;
        case 0x233e28u: goto label_233e28;
        case 0x233e2cu: goto label_233e2c;
        case 0x233e30u: goto label_233e30;
        case 0x233e34u: goto label_233e34;
        case 0x233e38u: goto label_233e38;
        case 0x233e3cu: goto label_233e3c;
        case 0x233e40u: goto label_233e40;
        case 0x233e44u: goto label_233e44;
        case 0x233e48u: goto label_233e48;
        case 0x233e4cu: goto label_233e4c;
        case 0x233e50u: goto label_233e50;
        case 0x233e54u: goto label_233e54;
        case 0x233e58u: goto label_233e58;
        case 0x233e5cu: goto label_233e5c;
        case 0x233e60u: goto label_233e60;
        case 0x233e64u: goto label_233e64;
        case 0x233e68u: goto label_233e68;
        case 0x233e6cu: goto label_233e6c;
        default: break;
    }

    ctx->pc = 0x233de0u;

label_233de0:
    // 0x233de0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x233de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_233de4:
    // 0x233de4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x233de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_233de8:
    // 0x233de8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x233de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_233dec:
    // 0x233dec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x233decu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_233df0:
    // 0x233df0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x233df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_233df4:
    // 0x233df4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x233df4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_233df8:
    // 0x233df8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x233df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_233dfc:
    // 0x233dfc: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x233dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_233e00:
    // 0x233e00: 0x844400d0  lh          $a0, 0xD0($v0)
    ctx->pc = 0x233e00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 208)));
label_233e04:
    // 0x233e04: 0x8c4200d4  lw          $v0, 0xD4($v0)
    ctx->pc = 0x233e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 212)));
label_233e08:
    // 0x233e08: 0x40f809  jalr        $v0
label_233e0c:
    if (ctx->pc == 0x233E0Cu) {
        ctx->pc = 0x233E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E08u;
        // 0x233e0c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233E10u;
        goto label_233e10;
    }
    ctx->pc = 0x233E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233E10u);
        ctx->pc = 0x233E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E08u;
        // 0x233e0c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233E08u, 0x233E10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233E10u;
label_233e10:
    // 0x233e10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x233e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_233e14:
    // 0x233e14: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
label_233e18:
    if (ctx->pc == 0x233E18u) {
        ctx->pc = 0x233E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E14u;
        // 0x233e18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233E1Cu;
        goto label_233e1c;
    }
    ctx->pc = 0x233E14u;
    {
        const bool branch_taken_0x233e14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x233E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E14u;
        // 0x233e18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233e14) {
            ctx->pc = 0x233E58u;
            goto label_233e58;
        }
    }
    ctx->pc = 0x233E1Cu;
label_233e1c:
    // 0x233e1c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x233e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_233e20:
    // 0x233e20: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x233e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_233e24:
    // 0x233e24: 0x84440098  lh          $a0, 0x98($v0)
    ctx->pc = 0x233e24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 152)));
label_233e28:
    // 0x233e28: 0x8c42009c  lw          $v0, 0x9C($v0)
    ctx->pc = 0x233e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_233e2c:
    // 0x233e2c: 0x40f809  jalr        $v0
label_233e30:
    if (ctx->pc == 0x233E30u) {
        ctx->pc = 0x233E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E2Cu;
        // 0x233e30: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233E34u;
        goto label_233e34;
    }
    ctx->pc = 0x233E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233E34u);
        ctx->pc = 0x233E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E2Cu;
        // 0x233e30: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233E2Cu, 0x233E34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233E34u;
label_233e34:
    // 0x233e34: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x233e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_233e38:
    // 0x233e38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x233e38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_233e3c:
    // 0x233e3c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x233e3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_233e40:
    // 0x233e40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x233e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_233e44:
    // 0x233e44: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x233e44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_233e48:
    // 0x233e48: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x233e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_233e4c:
    // 0x233e4c: 0x40f809  jalr        $v0
label_233e50:
    if (ctx->pc == 0x233E50u) {
        ctx->pc = 0x233E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E4Cu;
        // 0x233e50: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233E54u;
        goto label_233e54;
    }
    ctx->pc = 0x233E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233E54u);
        ctx->pc = 0x233E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E4Cu;
        // 0x233e50: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233E4Cu, 0x233E54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233E54u;
label_233e54:
    // 0x233e54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x233e54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_233e58:
    // 0x233e58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x233e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_233e5c:
    // 0x233e5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x233e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_233e60:
    // 0x233e60: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x233e60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_233e64:
    // 0x233e64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x233e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_233e68:
    // 0x233e68: 0x3e00008  jr          $ra
label_233e6c:
    if (ctx->pc == 0x233E6Cu) {
        ctx->pc = 0x233E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E68u;
        // 0x233e6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233E70u;
        goto label_fallthrough_0x233e68;
    }
    ctx->pc = 0x233E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E68u;
        // 0x233e6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x233e68:
    ctx->pc = 0x233E70u;
}
