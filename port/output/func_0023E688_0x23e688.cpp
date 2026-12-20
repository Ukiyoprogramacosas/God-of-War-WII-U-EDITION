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

// Function: func_0023E688
// Address: 0x23e688 - 0x23e6d8
void func_0023E688_0x23e688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023E688_0x23e688");
#endif

    switch (ctx->pc) {
        case 0x23e698u: goto label_23e698;
        default: break;
    }

    ctx->pc = 0x23e688u;

    // 0x23e688: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x23e688u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e68c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23e68cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e690: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23e690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e694: 0x0  nop
    ctx->pc = 0x23e694u;
    // NOP
label_23e698:
    // 0x23e698: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x23e698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x23e69c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x23e69cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23e6a0: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x23e6a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x23e6a4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x23e6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x23e6a8: 0x28a40005  slti        $a0, $a1, 0x5
    ctx->pc = 0x23e6a8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x23e6ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23e6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23e6b0: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x23e6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x23e6b4: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23E6B4u;
    {
        const bool branch_taken_0x23e6b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x23E6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E6B4u;
        // 0x23e6b8: 0xac400074  sw          $zero, 0x74($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e6b4) {
            ctx->pc = 0x23E698u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_23e698;
        }
    }
    ctx->pc = 0x23E6BCu;
    // 0x23e6bc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x23e6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x23e6c0: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x23e6c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23e6c4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x23E6C4u;
    {
        const bool branch_taken_0x23e6c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23E6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E6C4u;
        // 0x23e6c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e6c4) {
            ctx->pc = 0x23E698u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_23e698;
        }
    }
    ctx->pc = 0x23E6CCu;
    // 0x23e6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x23E6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E6D4u;
    // 0x23e6d4: 0x0  nop
    ctx->pc = 0x23e6d4u;
    // NOP
    ctx->pc = 0x23e6d8u;
}
