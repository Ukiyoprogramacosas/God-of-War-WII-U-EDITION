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

// Function: func_0023DA88
// Address: 0x23da88 - 0x23dae8
void func_0023DA88_0x23da88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023DA88_0x23da88");
#endif

    switch (ctx->pc) {
        case 0x23da88u: goto label_23da88;
        case 0x23da8cu: goto label_23da8c;
        case 0x23da90u: goto label_23da90;
        case 0x23da94u: goto label_23da94;
        case 0x23da98u: goto label_23da98;
        case 0x23da9cu: goto label_23da9c;
        case 0x23daa0u: goto label_23daa0;
        case 0x23daa4u: goto label_23daa4;
        case 0x23daa8u: goto label_23daa8;
        case 0x23daacu: goto label_23daac;
        case 0x23dab0u: goto label_23dab0;
        case 0x23dab4u: goto label_23dab4;
        case 0x23dab8u: goto label_23dab8;
        case 0x23dabcu: goto label_23dabc;
        case 0x23dac0u: goto label_23dac0;
        case 0x23dac4u: goto label_23dac4;
        case 0x23dac8u: goto label_23dac8;
        case 0x23daccu: goto label_23dacc;
        case 0x23dad0u: goto label_23dad0;
        case 0x23dad4u: goto label_23dad4;
        case 0x23dad8u: goto label_23dad8;
        case 0x23dadcu: goto label_23dadc;
        case 0x23dae0u: goto label_23dae0;
        case 0x23dae4u: goto label_23dae4;
        default: break;
    }

    ctx->pc = 0x23da88u;

label_23da88:
    // 0x23da88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23da88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23da8c:
    // 0x23da8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23da8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_23da90:
    // 0x23da90: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x23da90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_23da94:
    // 0x23da94: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x23da94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_23da98:
    // 0x23da98: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x23da98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_23da9c:
    // 0x23da9c: 0x1044000f  beq         $v0, $a0, . + 4 + (0xF << 2)
label_23daa0:
    if (ctx->pc == 0x23DAA0u) {
        ctx->pc = 0x23DAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA9Cu;
        // 0x23daa0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DAA4u;
        goto label_23daa4;
    }
    ctx->pc = 0x23DA9Cu;
    {
        const bool branch_taken_0x23da9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x23DAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA9Cu;
        // 0x23daa0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23da9c) {
            ctx->pc = 0x23DADCu;
            goto label_23dadc;
        }
    }
    ctx->pc = 0x23DAA4u;
label_23daa4:
    // 0x23daa4: 0x0  nop
    ctx->pc = 0x23daa4u;
    // NOP
label_23daa8:
    // 0x23daa8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x23daa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23daac:
    // 0x23daac: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x23daacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_23dab0:
    // 0x23dab0: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x23dab0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_23dab4:
    // 0x23dab4: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x23dab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_23dab8:
    // 0x23dab8: 0x84430068  lh          $v1, 0x68($v0)
    ctx->pc = 0x23dab8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_23dabc:
    // 0x23dabc: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x23dabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_23dac0:
    // 0x23dac0: 0x40f809  jalr        $v0
label_23dac4:
    if (ctx->pc == 0x23DAC4u) {
        ctx->pc = 0x23DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DAC0u;
        // 0x23dac4: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DAC8u;
        goto label_23dac8;
    }
    ctx->pc = 0x23DAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23DAC8u);
        ctx->pc = 0x23DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DAC0u;
        // 0x23dac4: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DAC0u, 0x23DAC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DAC8u;
label_23dac8:
    // 0x23dac8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x23dac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23dacc:
    // 0x23dacc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x23daccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23dad0:
    // 0x23dad0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23dad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23dad4:
    // 0x23dad4: 0x1443fff4  bne         $v0, $v1, . + 4 + (-0xC << 2)
label_23dad8:
    if (ctx->pc == 0x23DAD8u) {
        ctx->pc = 0x23DAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DAD4u;
        // 0x23dad8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DADCu;
        goto label_23dadc;
    }
    ctx->pc = 0x23DAD4u;
    {
        const bool branch_taken_0x23dad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x23DAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DAD4u;
        // 0x23dad8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dad4) {
            ctx->pc = 0x23DAA8u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_23daa8;
        }
    }
    ctx->pc = 0x23DADCu;
label_23dadc:
    // 0x23dadc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23dadcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23dae0:
    // 0x23dae0: 0x3e00008  jr          $ra
label_23dae4:
    if (ctx->pc == 0x23DAE4u) {
        ctx->pc = 0x23DAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DAE0u;
        // 0x23dae4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DAE8u;
        goto label_fallthrough_0x23dae0;
    }
    ctx->pc = 0x23DAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DAE0u;
        // 0x23dae4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DAE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23dae0:
    ctx->pc = 0x23DAE8u;
}
