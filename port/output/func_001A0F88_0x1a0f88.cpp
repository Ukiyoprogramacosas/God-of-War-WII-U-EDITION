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

// Function: func_001A0F88
// Address: 0x1a0f88 - 0x1a0fd8
void func_001A0F88_0x1a0f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A0F88_0x1a0f88");
#endif

    switch (ctx->pc) {
        case 0x1a0f88u: goto label_1a0f88;
        case 0x1a0f8cu: goto label_1a0f8c;
        case 0x1a0f90u: goto label_1a0f90;
        case 0x1a0f94u: goto label_1a0f94;
        case 0x1a0f98u: goto label_1a0f98;
        case 0x1a0f9cu: goto label_1a0f9c;
        case 0x1a0fa0u: goto label_1a0fa0;
        case 0x1a0fa4u: goto label_1a0fa4;
        case 0x1a0fa8u: goto label_1a0fa8;
        case 0x1a0facu: goto label_1a0fac;
        case 0x1a0fb0u: goto label_1a0fb0;
        case 0x1a0fb4u: goto label_1a0fb4;
        case 0x1a0fb8u: goto label_1a0fb8;
        case 0x1a0fbcu: goto label_1a0fbc;
        case 0x1a0fc0u: goto label_1a0fc0;
        case 0x1a0fc4u: goto label_1a0fc4;
        case 0x1a0fc8u: goto label_1a0fc8;
        case 0x1a0fccu: goto label_1a0fcc;
        case 0x1a0fd0u: goto label_1a0fd0;
        case 0x1a0fd4u: goto label_1a0fd4;
        default: break;
    }

    ctx->pc = 0x1a0f88u;

label_1a0f88:
    // 0x1a0f88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1a0f8c:
    // 0x1a0f8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a0f90:
    // 0x1a0f90: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1a0f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_1a0f94:
    // 0x1a0f94: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1a0f94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1a0f98:
    // 0x1a0f98: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1a0f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1a0f9c:
    // 0x1a0f9c: 0x40f809  jalr        $v0
label_1a0fa0:
    if (ctx->pc == 0x1A0FA0u) {
        ctx->pc = 0x1A0FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F9Cu;
        // 0x1a0fa0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0FA4u;
        goto label_1a0fa4;
    }
    ctx->pc = 0x1A0F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A0FA4u);
        ctx->pc = 0x1A0FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F9Cu;
        // 0x1a0fa0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0F9Cu, 0x1A0FA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A0FA4u;
label_1a0fa4:
    // 0x1a0fa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a0fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a0fa8:
    // 0x1a0fa8: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x1a0fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_1a0fac:
    // 0x1a0fac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1a0fb0:
    if (ctx->pc == 0x1A0FB0u) {
        ctx->pc = 0x1A0FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0FACu;
        // 0x1a0fb0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0FB4u;
        goto label_1a0fb4;
    }
    ctx->pc = 0x1A0FACu;
    {
        const bool branch_taken_0x1a0fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0FACu;
        // 0x1a0fb0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0fac) {
            ctx->pc = 0x1A0FC8u;
            goto label_1a0fc8;
        }
    }
    ctx->pc = 0x1A0FB4u;
label_1a0fb4:
    // 0x1a0fb4: 0xc090d56  jal         func_243558
label_1a0fb8:
    if (ctx->pc == 0x1A0FB8u) {
        ctx->pc = 0x1A0FBCu;
        goto label_1a0fbc;
    }
    ctx->pc = 0x1A0FB4u;
    SET_GPR_U32(ctx, 31, 0x1A0FBCu);
    ctx->pc = 0x243558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243558u, 0x1A0FB4u, 0x1A0FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0FBCu;
label_1a0fbc:
    // 0x1a0fbc: 0x80420013  lb          $v0, 0x13($v0)
    ctx->pc = 0x1a0fbcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
label_1a0fc0:
    // 0x1a0fc0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1a0fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1a0fc4:
    // 0x1a0fc4: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x1a0fc4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1a0fc8:
    // 0x1a0fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a0fcc:
    // 0x1a0fcc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1a0fccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1a0fd0:
    // 0x1a0fd0: 0x3e00008  jr          $ra
label_1a0fd4:
    if (ctx->pc == 0x1A0FD4u) {
        ctx->pc = 0x1A0FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0FD0u;
        // 0x1a0fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0FD8u;
        goto label_fallthrough_0x1a0fd0;
    }
    ctx->pc = 0x1A0FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0FD0u;
        // 0x1a0fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a0fd0:
    ctx->pc = 0x1A0FD8u;
}
