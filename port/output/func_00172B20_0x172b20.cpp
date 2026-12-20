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

// Function: func_00172B20
// Address: 0x172b20 - 0x172b90
void func_00172B20_0x172b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00172B20_0x172b20");
#endif

    switch (ctx->pc) {
        case 0x172b44u: goto label_172b44;
        case 0x172b60u: goto label_172b60;
        case 0x172b6cu: goto label_172b6c;
        default: break;
    }

    ctx->pc = 0x172b20u;

    // 0x172b20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x172b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x172b24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x172b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x172b28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x172b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x172b2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x172b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172b30: 0x920200c0  lbu         $v0, 0xC0($s0)
    ctx->pc = 0x172b30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x172b34: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x172B34u;
    {
        const bool branch_taken_0x172b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x172B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B34u;
        // 0x172b38: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172b34) {
            ctx->pc = 0x172B4Cu;
            goto label_172b4c;
        }
    }
    ctx->pc = 0x172B3Cu;
    // 0x172b3c: 0xc05c43a  jal         func_1710E8
    ctx->pc = 0x172B3Cu;
    SET_GPR_U32(ctx, 31, 0x172B44u);
    ctx->pc = 0x172B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172B3Cu;
    // 0x172b40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1710E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1710E8u, 0x172B3Cu, 0x172B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172B44u;
label_172b44:
    // 0x172b44: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x172B44u;
    {
        const bool branch_taken_0x172b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B44u;
        // 0x172b48: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172b44) {
            ctx->pc = 0x172B84u;
            goto label_172b84;
        }
    }
    ctx->pc = 0x172B4Cu;
label_172b4c:
    // 0x172b4c: 0x8c43d8c0  lw          $v1, -0x2740($v0)
    ctx->pc = 0x172b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294957248)));
    // 0x172b50: 0x2442d8c0  addiu       $v0, $v0, -0x2740
    ctx->pc = 0x172b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957248));
    // 0x172b54: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x172b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x172b58: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x172B58u;
    {
        const bool branch_taken_0x172b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x172B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B58u;
        // 0x172b5c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172b58) {
            ctx->pc = 0x172B80u;
            goto label_172b80;
        }
    }
    ctx->pc = 0x172B60u;
label_172b60:
    // 0x172b60: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x172b60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x172b64: 0xc05c43a  jal         func_1710E8
    ctx->pc = 0x172B64u;
    SET_GPR_U32(ctx, 31, 0x172B6Cu);
    ctx->pc = 0x172B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172B64u;
    // 0x172b68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1710E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1710E8u, 0x172B64u, 0x172B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172B6Cu;
label_172b6c:
    // 0x172b6c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x172b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x172b70: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x172b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172b74: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x172b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x172b78: 0x1443fff9  bne         $v0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x172B78u;
    {
        const bool branch_taken_0x172b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x172B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B78u;
        // 0x172b7c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172b78) {
            ctx->pc = 0x172B60u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_172b60;
        }
    }
    ctx->pc = 0x172B80u;
label_172b80:
    // 0x172b80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x172b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_172b84:
    // 0x172b84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x172b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x172b88: 0x3e00008  jr          $ra
    ctx->pc = 0x172B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B88u;
        // 0x172b8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172B90u;
}
