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

// Function: func_0023DA28
// Address: 0x23da28 - 0x23da88
void func_0023DA28_0x23da28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023DA28_0x23da28");
#endif

    switch (ctx->pc) {
        case 0x23da28u: goto label_23da28;
        case 0x23da2cu: goto label_23da2c;
        case 0x23da30u: goto label_23da30;
        case 0x23da34u: goto label_23da34;
        case 0x23da38u: goto label_23da38;
        case 0x23da3cu: goto label_23da3c;
        case 0x23da40u: goto label_23da40;
        case 0x23da44u: goto label_23da44;
        case 0x23da48u: goto label_23da48;
        case 0x23da4cu: goto label_23da4c;
        case 0x23da50u: goto label_23da50;
        case 0x23da54u: goto label_23da54;
        case 0x23da58u: goto label_23da58;
        case 0x23da5cu: goto label_23da5c;
        case 0x23da60u: goto label_23da60;
        case 0x23da64u: goto label_23da64;
        case 0x23da68u: goto label_23da68;
        case 0x23da6cu: goto label_23da6c;
        case 0x23da70u: goto label_23da70;
        case 0x23da74u: goto label_23da74;
        case 0x23da78u: goto label_23da78;
        case 0x23da7cu: goto label_23da7c;
        case 0x23da80u: goto label_23da80;
        case 0x23da84u: goto label_23da84;
        default: break;
    }

    ctx->pc = 0x23da28u;

label_23da28:
    // 0x23da28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23da28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23da2c:
    // 0x23da2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23da2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_23da30:
    // 0x23da30: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x23da30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_23da34:
    // 0x23da34: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x23da34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_23da38:
    // 0x23da38: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x23da38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_23da3c:
    // 0x23da3c: 0x1044000f  beq         $v0, $a0, . + 4 + (0xF << 2)
label_23da40:
    if (ctx->pc == 0x23DA40u) {
        ctx->pc = 0x23DA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA3Cu;
        // 0x23da40: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DA44u;
        goto label_23da44;
    }
    ctx->pc = 0x23DA3Cu;
    {
        const bool branch_taken_0x23da3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x23DA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA3Cu;
        // 0x23da40: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23da3c) {
            ctx->pc = 0x23DA7Cu;
            goto label_23da7c;
        }
    }
    ctx->pc = 0x23DA44u;
label_23da44:
    // 0x23da44: 0x0  nop
    ctx->pc = 0x23da44u;
    // NOP
label_23da48:
    // 0x23da48: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x23da48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23da4c:
    // 0x23da4c: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x23da4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_23da50:
    // 0x23da50: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x23da50u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_23da54:
    // 0x23da54: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x23da54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_23da58:
    // 0x23da58: 0x84430060  lh          $v1, 0x60($v0)
    ctx->pc = 0x23da58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_23da5c:
    // 0x23da5c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x23da5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_23da60:
    // 0x23da60: 0x40f809  jalr        $v0
label_23da64:
    if (ctx->pc == 0x23DA64u) {
        ctx->pc = 0x23DA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA60u;
        // 0x23da64: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DA68u;
        goto label_23da68;
    }
    ctx->pc = 0x23DA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23DA68u);
        ctx->pc = 0x23DA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA60u;
        // 0x23da64: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DA60u, 0x23DA68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DA68u;
label_23da68:
    // 0x23da68: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x23da68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23da6c:
    // 0x23da6c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x23da6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23da70:
    // 0x23da70: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23da70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23da74:
    // 0x23da74: 0x1443fff4  bne         $v0, $v1, . + 4 + (-0xC << 2)
label_23da78:
    if (ctx->pc == 0x23DA78u) {
        ctx->pc = 0x23DA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA74u;
        // 0x23da78: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DA7Cu;
        goto label_23da7c;
    }
    ctx->pc = 0x23DA74u;
    {
        const bool branch_taken_0x23da74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x23DA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA74u;
        // 0x23da78: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23da74) {
            ctx->pc = 0x23DA48u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_23da48;
        }
    }
    ctx->pc = 0x23DA7Cu;
label_23da7c:
    // 0x23da7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23da7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23da80:
    // 0x23da80: 0x3e00008  jr          $ra
label_23da84:
    if (ctx->pc == 0x23DA84u) {
        ctx->pc = 0x23DA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA80u;
        // 0x23da84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DA88u;
        goto label_fallthrough_0x23da80;
    }
    ctx->pc = 0x23DA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA80u;
        // 0x23da84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23da80:
    ctx->pc = 0x23DA88u;
}
