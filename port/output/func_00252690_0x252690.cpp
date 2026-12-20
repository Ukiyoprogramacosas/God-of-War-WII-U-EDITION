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

// Function: func_00252690
// Address: 0x252690 - 0x2526c0
void func_00252690_0x252690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00252690_0x252690");
#endif

    ctx->pc = 0x252690u;

    // 0x252690: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x252690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x252694: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x252694u;
    {
        const bool branch_taken_0x252694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x252694) {
            ctx->pc = 0x2526B8u;
            goto label_2526b8;
        }
    }
    ctx->pc = 0x25269Cu;
    // 0x25269c: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x25269cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x2526a0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2526A0u;
    {
        const bool branch_taken_0x2526a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2526A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2526A0u;
        // 0x2526a4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2526a0) {
            ctx->pc = 0x2526B8u;
            goto label_2526b8;
        }
    }
    ctx->pc = 0x2526A8u;
    // 0x2526a8: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x2526a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x2526ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2526acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2526b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2526B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2526B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2526B0u;
        // 0x2526b4: 0xac83002c  sw          $v1, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2526B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2526B8u;
label_2526b8:
    // 0x2526b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2526B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2526BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2526B8u;
        // 0x2526bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2526B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2526C0u;
}
