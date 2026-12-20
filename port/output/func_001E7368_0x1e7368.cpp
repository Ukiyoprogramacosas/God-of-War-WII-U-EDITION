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

// Function: func_001E7368
// Address: 0x1e7368 - 0x1e7398
void func_001E7368_0x1e7368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E7368_0x1e7368");
#endif

    switch (ctx->pc) {
        case 0x1e738cu: goto label_1e738c;
        default: break;
    }

    ctx->pc = 0x1e7368u;

    // 0x1e7368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e7368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e736c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e736cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e7370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e7374: 0x3c03efff  lui         $v1, 0xEFFF
    ctx->pc = 0x1e7374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61439 << 16));
    // 0x1e7378: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1e7378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1e737c: 0x8c450174  lw          $a1, 0x174($v0)
    ctx->pc = 0x1e737cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 372)));
    // 0x1e7380: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x1e7380u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1e7384: 0xc077c50  jal         func_1DF140
    ctx->pc = 0x1E7384u;
    SET_GPR_U32(ctx, 31, 0x1E738Cu);
    ctx->pc = 0x1E7388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7384u;
    // 0x1e7388: 0xac450174  sw          $a1, 0x174($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 372), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF140u, 0x1E7384u, 0x1E738Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E738Cu;
label_1e738c:
    // 0x1e738c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e738cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7390: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7390u;
        // 0x1e7394: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7398u;
}
