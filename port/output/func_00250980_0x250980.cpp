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

// Function: func_00250980
// Address: 0x250980 - 0x2509b0
void func_00250980_0x250980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250980_0x250980");
#endif

    ctx->pc = 0x250980u;

    // 0x250980: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x250980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x250984: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x250984u;
    {
        const bool branch_taken_0x250984 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x250984) {
            ctx->pc = 0x2509A8u;
            goto label_2509a8;
        }
    }
    ctx->pc = 0x25098Cu;
    // 0x25098c: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x25098cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x250990: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x250990u;
    {
        const bool branch_taken_0x250990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x250994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250990u;
        // 0x250994: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250990) {
            ctx->pc = 0x2509A8u;
            goto label_2509a8;
        }
    }
    ctx->pc = 0x250998u;
    // 0x250998: 0x8c830064  lw          $v1, 0x64($a0)
    ctx->pc = 0x250998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x25099c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25099cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2509a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2509A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2509A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2509A0u;
        // 0x2509a4: 0xac830064  sw          $v1, 0x64($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2509A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2509A8u;
label_2509a8:
    // 0x2509a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2509A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2509ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2509A8u;
        // 0x2509ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2509A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2509B0u;
}
