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

// Function: func_00239F90
// Address: 0x239f90 - 0x239fd8
void func_00239F90_0x239f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239F90_0x239f90");
#endif

    ctx->pc = 0x239f90u;

    // 0x239f90: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x239f90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239f94: 0xac840000  sw          $a0, 0x0($a0)
    ctx->pc = 0x239f94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 4));
    // 0x239f98: 0x3e00008  jr          $ra
    ctx->pc = 0x239F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F98u;
        // 0x239f9c: 0xac840004  sw          $a0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239FA0u;
    // 0x239fa0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x239fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x239fa4: 0x0  nop
    ctx->pc = 0x239fa4u;
    // NOP
    // 0x239fa8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x239fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x239fac: 0x0  nop
    ctx->pc = 0x239facu;
    // NOP
    // 0x239fb0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x239fb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x239fb4: 0x0  nop
    ctx->pc = 0x239fb4u;
    // NOP
    // 0x239fb8: 0xac440c20  sw          $a0, 0xC20($v0)
    ctx->pc = 0x239fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3104), GPR_U32(ctx, 4));
    // 0x239fbc: 0x0  nop
    ctx->pc = 0x239fbcu;
    // NOP
    // 0x239fc0: 0x8c420c20  lw          $v0, 0xC20($v0)
    ctx->pc = 0x239fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3104)));
    // 0x239fc4: 0x0  nop
    ctx->pc = 0x239fc4u;
    // NOP
    // 0x239fc8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x239fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x239fcc: 0x0  nop
    ctx->pc = 0x239fccu;
    // NOP
    // 0x239fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x239FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239FD8u;
}
