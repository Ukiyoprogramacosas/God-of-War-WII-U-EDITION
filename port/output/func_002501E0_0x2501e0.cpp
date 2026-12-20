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

// Function: func_002501E0
// Address: 0x2501e0 - 0x250218
void func_002501E0_0x2501e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002501E0_0x2501e0");
#endif

    ctx->pc = 0x2501e0u;

    // 0x2501e0: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x2501e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x2501e4: 0x8c820080  lw          $v0, 0x80($a0)
    ctx->pc = 0x2501e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x2501e8: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2501E8u;
    {
        const bool branch_taken_0x2501e8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x2501ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2501E8u;
        // 0x2501ec: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2501e8) {
            ctx->pc = 0x250200u;
            goto label_250200;
        }
    }
    ctx->pc = 0x2501F0u;
    // 0x2501f0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2501f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2501f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2501F4u;
    {
        const bool branch_taken_0x2501f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2501F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2501F4u;
        // 0x2501f8: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2501f4) {
            ctx->pc = 0x250204u;
            goto label_250204;
        }
    }
    ctx->pc = 0x2501FCu;
    // 0x2501fc: 0x0  nop
    ctx->pc = 0x2501fcu;
    // NOP
label_250200:
    // 0x250200: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x250200u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_250204:
    // 0x250204: 0x8c830080  lw          $v1, 0x80($a0)
    ctx->pc = 0x250204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x250208: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x250208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x25020c: 0x3e00008  jr          $ra
    ctx->pc = 0x25020Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25020Cu;
        // 0x250210: 0xac830080  sw          $v1, 0x80($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25020Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250214u;
    // 0x250214: 0x0  nop
    ctx->pc = 0x250214u;
    // NOP
    ctx->pc = 0x250218u;
}
