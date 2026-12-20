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

// Function: func_0025B890
// Address: 0x25b890 - 0x25b8b0
void func_0025B890_0x25b890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B890_0x25b890");
#endif

    switch (ctx->pc) {
        case 0x25b8a4u: goto label_25b8a4;
        default: break;
    }

    ctx->pc = 0x25b890u;

    // 0x25b890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25b890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25b894: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x25b894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25b89c: 0xc0831a0  jal         func_20C680
    ctx->pc = 0x25B89Cu;
    SET_GPR_U32(ctx, 31, 0x25B8A4u);
    ctx->pc = 0x25B8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B89Cu;
    // 0x25b8a0: 0x8ca4004c  lw          $a0, 0x4C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C680u, 0x25B89Cu, 0x25B8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B8A4u;
label_25b8a4:
    // 0x25b8a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b8a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b8a8: 0x3e00008  jr          $ra
    ctx->pc = 0x25B8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B8A8u;
        // 0x25b8ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B8B0u;
}
