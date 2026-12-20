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

// Function: func_00250218
// Address: 0x250218 - 0x250240
void func_00250218_0x250218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250218_0x250218");
#endif

    ctx->pc = 0x250218u;

    // 0x250218: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x250218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x25021c: 0x8c820080  lw          $v0, 0x80($a0)
    ctx->pc = 0x25021cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x250220: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x250220u;
    {
        const bool branch_taken_0x250220 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x250224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250220u;
        // 0x250224: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250220) {
            ctx->pc = 0x250238u;
            goto label_250238;
        }
    }
    ctx->pc = 0x250228u;
    // 0x250228: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x250228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25022c: 0x3e00008  jr          $ra
    ctx->pc = 0x25022Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25022Cu;
        // 0x250230: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25022Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250234u;
    // 0x250234: 0x0  nop
    ctx->pc = 0x250234u;
    // NOP
label_250238:
    // 0x250238: 0x3e00008  jr          $ra
    ctx->pc = 0x250238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250238u;
        // 0x25023c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250240u;
}
