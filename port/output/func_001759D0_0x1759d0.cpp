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

// Function: func_001759D0
// Address: 0x1759d0 - 0x1759f8
void func_001759D0_0x1759d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001759D0_0x1759d0");
#endif

    ctx->pc = 0x1759d0u;

    // 0x1759d0: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1759d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1759d4: 0x2446d8d8  addiu       $a2, $v0, -0x2728
    ctx->pc = 0x1759d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957272));
    // 0x1759d8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x1759d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2FD8DCu));
    // 0x1759dc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1759dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1759e0: 0x8c45d8d8  lw          $a1, -0x2728($v0)
    ctx->pc = 0x1759e0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x2FD8D8u));
    // 0x1759e4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1759e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1759e8: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x1759e8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x1759ec: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1759ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1759f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1759F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1759F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1759F0u;
        // 0x1759f4: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1759F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1759F8u;
}
