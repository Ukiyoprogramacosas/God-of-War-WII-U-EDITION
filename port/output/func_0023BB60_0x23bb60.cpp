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

// Function: func_0023BB60
// Address: 0x23bb60 - 0x23bbe0
void func_0023BB60_0x23bb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023BB60_0x23bb60");
#endif

    switch (ctx->pc) {
        case 0x23bb88u: goto label_23bb88;
        case 0x23bb90u: goto label_23bb90;
        case 0x23bbc4u: goto label_23bbc4;
        case 0x23bbd0u: goto label_23bbd0;
        default: break;
    }

    ctx->pc = 0x23bb60u;

    // 0x23bb60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23bb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23bb64: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23bb64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23bb68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23bb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23bb6c: 0x2442f2f0  addiu       $v0, $v0, -0xD10
    ctx->pc = 0x23bb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963952));
    // 0x23bb70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23bb70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bb74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23bb74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23bb78: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x23bb78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x23bb7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23bb7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bb80: 0xc04198a  jal         func_106628
    ctx->pc = 0x23BB80u;
    SET_GPR_U32(ctx, 31, 0x23BB88u);
    ctx->pc = 0x23BB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BB80u;
    // 0x23bb84: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106628u, 0x23BB80u, 0x23BB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BB88u;
label_23bb88:
    // 0x23bb88: 0xc04060a  jal         func_101828
    ctx->pc = 0x23BB88u;
    SET_GPR_U32(ctx, 31, 0x23BB90u);
    ctx->pc = 0x23BB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BB88u;
    // 0x23bb8c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x23BB88u, 0x23BB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BB90u;
label_23bb90:
    // 0x23bb90: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x23bb90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23bb94: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x23bb94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x23bb98: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23bb98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23bb9c: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x23bb9cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x23bba0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23BBA0u;
    {
        const bool branch_taken_0x23bba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bba0) {
            ctx->pc = 0x23BBA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BBA0u;
            // 0x23bba4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BBA8u;
            goto label_23bba8;
        }
    }
    ctx->pc = 0x23BBA8u;
label_23bba8:
    // 0x23bba8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x23bba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x23bbac: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x23bbacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x23bbb0: 0x2012  mflo        $a0
    ctx->pc = 0x23bbb0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x23bbb4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23bbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23bbb8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23bbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23bbbc: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23BBBCu;
    SET_GPR_U32(ctx, 31, 0x23BBC4u);
    ctx->pc = 0x23BBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BBBCu;
    // 0x23bbc0: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23BBBCu, 0x23BBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BBC4u;
label_23bbc4:
    // 0x23bbc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23bbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bbc8: 0xc0418f6  jal         func_1063D8
    ctx->pc = 0x23BBC8u;
    SET_GPR_U32(ctx, 31, 0x23BBD0u);
    ctx->pc = 0x23BBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BBC8u;
    // 0x23bbcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1063D8u, 0x23BBC8u, 0x23BBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BBD0u;
label_23bbd0:
    // 0x23bbd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23bbd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23bbd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23bbd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bbd8: 0x3e00008  jr          $ra
    ctx->pc = 0x23BBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BBD8u;
        // 0x23bbdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BBD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BBE0u;
}
