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

// Function: func_00252C00
// Address: 0x252c00 - 0x252c30
void func_00252C00_0x252c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00252C00_0x252c00");
#endif

    ctx->pc = 0x252c00u;

    // 0x252c00: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x252c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x252c04: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x252C04u;
    {
        const bool branch_taken_0x252c04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x252c04) {
            ctx->pc = 0x252C28u;
            goto label_252c28;
        }
    }
    ctx->pc = 0x252C0Cu;
    // 0x252c0c: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x252c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x252c10: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x252C10u;
    {
        const bool branch_taken_0x252c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x252C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252C10u;
        // 0x252c14: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252c10) {
            ctx->pc = 0x252C28u;
            goto label_252c28;
        }
    }
    ctx->pc = 0x252C18u;
    // 0x252c18: 0x8c830074  lw          $v1, 0x74($a0)
    ctx->pc = 0x252c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x252c1c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x252c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x252c20: 0x3e00008  jr          $ra
    ctx->pc = 0x252C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252C20u;
        // 0x252c24: 0xac830074  sw          $v1, 0x74($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252C28u;
label_252c28:
    // 0x252c28: 0x3e00008  jr          $ra
    ctx->pc = 0x252C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252C28u;
        // 0x252c2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252C30u;
}
