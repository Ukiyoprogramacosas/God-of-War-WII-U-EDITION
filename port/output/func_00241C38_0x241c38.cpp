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

// Function: func_00241C38
// Address: 0x241c38 - 0x241c70
void func_00241C38_0x241c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00241C38_0x241c38");
#endif

    ctx->pc = 0x241c38u;

    // 0x241c38: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x241c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x241c3c: 0x8c820080  lw          $v0, 0x80($a0)
    ctx->pc = 0x241c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x241c40: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x241C40u;
    {
        const bool branch_taken_0x241c40 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x241C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C40u;
        // 0x241c44: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241c40) {
            ctx->pc = 0x241C58u;
            goto label_241c58;
        }
    }
    ctx->pc = 0x241C48u;
    // 0x241c48: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x241c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x241c4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x241C4Cu;
    {
        const bool branch_taken_0x241c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C4Cu;
        // 0x241c50: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241c4c) {
            ctx->pc = 0x241C5Cu;
            goto label_241c5c;
        }
    }
    ctx->pc = 0x241C54u;
    // 0x241c54: 0x0  nop
    ctx->pc = 0x241c54u;
    // NOP
label_241c58:
    // 0x241c58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x241c58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_241c5c:
    // 0x241c5c: 0x8c830080  lw          $v1, 0x80($a0)
    ctx->pc = 0x241c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x241c60: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x241c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x241c64: 0x3e00008  jr          $ra
    ctx->pc = 0x241C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C64u;
        // 0x241c68: 0xac830080  sw          $v1, 0x80($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241C6Cu;
    // 0x241c6c: 0x0  nop
    ctx->pc = 0x241c6cu;
    // NOP
    ctx->pc = 0x241c70u;
}
