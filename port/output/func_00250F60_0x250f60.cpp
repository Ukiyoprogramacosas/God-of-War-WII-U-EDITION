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

// Function: func_00250F60
// Address: 0x250f60 - 0x250f98
void func_00250F60_0x250f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250F60_0x250f60");
#endif

    ctx->pc = 0x250f60u;

    // 0x250f60: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x250f60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x250f64: 0x8c820080  lw          $v0, 0x80($a0)
    ctx->pc = 0x250f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x250f68: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x250F68u;
    {
        const bool branch_taken_0x250f68 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x250F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250F68u;
        // 0x250f6c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250f68) {
            ctx->pc = 0x250F80u;
            goto label_250f80;
        }
    }
    ctx->pc = 0x250F70u;
    // 0x250f70: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x250f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x250f74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x250F74u;
    {
        const bool branch_taken_0x250f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250F74u;
        // 0x250f78: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250f74) {
            ctx->pc = 0x250F84u;
            goto label_250f84;
        }
    }
    ctx->pc = 0x250F7Cu;
    // 0x250f7c: 0x0  nop
    ctx->pc = 0x250f7cu;
    // NOP
label_250f80:
    // 0x250f80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x250f80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_250f84:
    // 0x250f84: 0x8c830080  lw          $v1, 0x80($a0)
    ctx->pc = 0x250f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x250f88: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x250f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x250f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x250F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250F8Cu;
        // 0x250f90: 0xac830080  sw          $v1, 0x80($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250F94u;
    // 0x250f94: 0x0  nop
    ctx->pc = 0x250f94u;
    // NOP
    ctx->pc = 0x250f98u;
}
