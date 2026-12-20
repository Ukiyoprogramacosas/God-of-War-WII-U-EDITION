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

// Function: func_0023BE10
// Address: 0x23be10 - 0x23be90
void func_0023BE10_0x23be10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023BE10_0x23be10");
#endif

    switch (ctx->pc) {
        case 0x23be38u: goto label_23be38;
        case 0x23be40u: goto label_23be40;
        case 0x23be74u: goto label_23be74;
        case 0x23be80u: goto label_23be80;
        default: break;
    }

    ctx->pc = 0x23be10u;

    // 0x23be10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23be10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23be14: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23be14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23be18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23be18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23be1c: 0x2442ee20  addiu       $v0, $v0, -0x11E0
    ctx->pc = 0x23be1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962720));
    // 0x23be20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23be20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23be24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23be28: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x23be28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x23be2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23be2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be30: 0xc04198a  jal         func_106628
    ctx->pc = 0x23BE30u;
    SET_GPR_U32(ctx, 31, 0x23BE38u);
    ctx->pc = 0x23BE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BE30u;
    // 0x23be34: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106628u, 0x23BE30u, 0x23BE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE38u;
label_23be38:
    // 0x23be38: 0xc04060a  jal         func_101828
    ctx->pc = 0x23BE38u;
    SET_GPR_U32(ctx, 31, 0x23BE40u);
    ctx->pc = 0x23BE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BE38u;
    // 0x23be3c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x23BE38u, 0x23BE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE40u;
label_23be40:
    // 0x23be40: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x23be40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23be44: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x23be44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x23be48: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23be48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23be4c: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x23be4cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x23be50: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23BE50u;
    {
        const bool branch_taken_0x23be50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23be50) {
            ctx->pc = 0x23BE54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BE50u;
            // 0x23be54: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BE58u;
            goto label_23be58;
        }
    }
    ctx->pc = 0x23BE58u;
label_23be58:
    // 0x23be58: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x23be58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x23be5c: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x23be5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x23be60: 0x2012  mflo        $a0
    ctx->pc = 0x23be60u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x23be64: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23be64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23be68: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23be68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23be6c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23BE6Cu;
    SET_GPR_U32(ctx, 31, 0x23BE74u);
    ctx->pc = 0x23BE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BE6Cu;
    // 0x23be70: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23BE6Cu, 0x23BE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE74u;
label_23be74:
    // 0x23be74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23be74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be78: 0xc0418f6  jal         func_1063D8
    ctx->pc = 0x23BE78u;
    SET_GPR_U32(ctx, 31, 0x23BE80u);
    ctx->pc = 0x23BE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BE78u;
    // 0x23be7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1063D8u, 0x23BE78u, 0x23BE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE80u;
label_23be80:
    // 0x23be80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23be80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23be84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23be84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23be88: 0x3e00008  jr          $ra
    ctx->pc = 0x23BE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BE88u;
        // 0x23be8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BE90u;
}
