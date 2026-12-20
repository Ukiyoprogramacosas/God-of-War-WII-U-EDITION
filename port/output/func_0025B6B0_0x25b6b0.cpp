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

// Function: func_0025B6B0
// Address: 0x25b6b0 - 0x25b6d0
void func_0025B6B0_0x25b6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B6B0_0x25b6b0");
#endif

    switch (ctx->pc) {
        case 0x25b6c4u: goto label_25b6c4;
        default: break;
    }

    ctx->pc = 0x25b6b0u;

    // 0x25b6b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25b6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25b6b4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x25b6b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b6b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25b6bc: 0xc04a664  jal         func_129990
    ctx->pc = 0x25B6BCu;
    SET_GPR_U32(ctx, 31, 0x25B6C4u);
    ctx->pc = 0x25B6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B6BCu;
    // 0x25b6c0: 0x8ca4004c  lw          $a0, 0x4C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129990u, 0x25B6BCu, 0x25B6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B6C4u;
label_25b6c4:
    // 0x25b6c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b6c8: 0x3e00008  jr          $ra
    ctx->pc = 0x25B6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B6C8u;
        // 0x25b6cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B6D0u;
}
