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

// Function: func_0023BAE0
// Address: 0x23bae0 - 0x23bb60
void func_0023BAE0_0x23bae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023BAE0_0x23bae0");
#endif

    switch (ctx->pc) {
        case 0x23bb08u: goto label_23bb08;
        case 0x23bb10u: goto label_23bb10;
        case 0x23bb44u: goto label_23bb44;
        case 0x23bb50u: goto label_23bb50;
        default: break;
    }

    ctx->pc = 0x23bae0u;

    // 0x23bae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23bae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23bae4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23bae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23bae8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23bae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23baec: 0x2442f2f0  addiu       $v0, $v0, -0xD10
    ctx->pc = 0x23baecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963952));
    // 0x23baf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23baf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23baf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23baf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23baf8: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x23baf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x23bafc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23bafcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bb00: 0xc04198a  jal         func_106628
    ctx->pc = 0x23BB00u;
    SET_GPR_U32(ctx, 31, 0x23BB08u);
    ctx->pc = 0x23BB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BB00u;
    // 0x23bb04: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106628u, 0x23BB00u, 0x23BB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BB08u;
label_23bb08:
    // 0x23bb08: 0xc04060a  jal         func_101828
    ctx->pc = 0x23BB08u;
    SET_GPR_U32(ctx, 31, 0x23BB10u);
    ctx->pc = 0x23BB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BB08u;
    // 0x23bb0c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x23BB08u, 0x23BB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BB10u;
label_23bb10:
    // 0x23bb10: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x23bb10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23bb14: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x23bb14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x23bb18: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23bb18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23bb1c: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x23bb1cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x23bb20: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23BB20u;
    {
        const bool branch_taken_0x23bb20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bb20) {
            ctx->pc = 0x23BB24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BB20u;
            // 0x23bb24: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BB28u;
            goto label_23bb28;
        }
    }
    ctx->pc = 0x23BB28u;
label_23bb28:
    // 0x23bb28: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x23bb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x23bb2c: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x23bb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x23bb30: 0x2012  mflo        $a0
    ctx->pc = 0x23bb30u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x23bb34: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23bb34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23bb38: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23bb38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23bb3c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23BB3Cu;
    SET_GPR_U32(ctx, 31, 0x23BB44u);
    ctx->pc = 0x23BB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BB3Cu;
    // 0x23bb40: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23BB3Cu, 0x23BB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BB44u;
label_23bb44:
    // 0x23bb44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23bb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bb48: 0xc0418f6  jal         func_1063D8
    ctx->pc = 0x23BB48u;
    SET_GPR_U32(ctx, 31, 0x23BB50u);
    ctx->pc = 0x23BB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BB48u;
    // 0x23bb4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1063D8u, 0x23BB48u, 0x23BB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BB50u;
label_23bb50:
    // 0x23bb50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23bb50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23bb54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23bb54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bb58: 0x3e00008  jr          $ra
    ctx->pc = 0x23BB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BB58u;
        // 0x23bb5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BB60u;
}
