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

// Function: func_00239FD8
// Address: 0x239fd8 - 0x23a000
void func_00239FD8_0x239fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239FD8_0x239fd8");
#endif

    ctx->pc = 0x239fd8u;

    // 0x239fd8: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x239fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x239fdc: 0x8c820080  lw          $v0, 0x80($a0)
    ctx->pc = 0x239fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x239fe0: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x239FE0u;
    {
        const bool branch_taken_0x239fe0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x239FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239FE0u;
        // 0x239fe4: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239fe0) {
            ctx->pc = 0x239FF8u;
            goto label_239ff8;
        }
    }
    ctx->pc = 0x239FE8u;
    // 0x239fe8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x239fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x239fec: 0x3e00008  jr          $ra
    ctx->pc = 0x239FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239FECu;
        // 0x239ff0: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239FF4u;
    // 0x239ff4: 0x0  nop
    ctx->pc = 0x239ff4u;
    // NOP
label_239ff8:
    // 0x239ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x239FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239FF8u;
        // 0x239ffc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A000u;
}
