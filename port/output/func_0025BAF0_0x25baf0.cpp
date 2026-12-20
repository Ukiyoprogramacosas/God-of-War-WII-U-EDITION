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

// Function: func_0025BAF0
// Address: 0x25baf0 - 0x25bb10
void func_0025BAF0_0x25baf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025BAF0_0x25baf0");
#endif

    switch (ctx->pc) {
        case 0x25bb04u: goto label_25bb04;
        default: break;
    }

    ctx->pc = 0x25baf0u;

    // 0x25baf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25baf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25baf4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x25baf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25baf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25baf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25bafc: 0xc086492  jal         func_219248
    ctx->pc = 0x25BAFCu;
    SET_GPR_U32(ctx, 31, 0x25BB04u);
    ctx->pc = 0x25BB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BAFCu;
    // 0x25bb00: 0x8ca4004c  lw          $a0, 0x4C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219248u, 0x25BAFCu, 0x25BB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BB04u;
label_25bb04:
    // 0x25bb04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25bb04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bb08: 0x3e00008  jr          $ra
    ctx->pc = 0x25BB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BB08u;
        // 0x25bb0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BB10u;
}
