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

// Function: func_0022C3E8
// Address: 0x22c3e8 - 0x22c410
void func_0022C3E8_0x22c3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022C3E8_0x22c3e8");
#endif

    switch (ctx->pc) {
        case 0x22c3f8u: goto label_22c3f8;
        case 0x22c400u: goto label_22c400;
        default: break;
    }

    ctx->pc = 0x22c3e8u;

    // 0x22c3e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22c3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22c3ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22c3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22c3f0: 0xc08b154  jal         func_22C550
    ctx->pc = 0x22C3F0u;
    SET_GPR_U32(ctx, 31, 0x22C3F8u);
    ctx->pc = 0x22C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C550u, 0x22C3F0u, 0x22C3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C3F8u;
label_22c3f8:
    // 0x22c3f8: 0xc084a8c  jal         func_212A30
    ctx->pc = 0x22C3F8u;
    SET_GPR_U32(ctx, 31, 0x22C400u);
    ctx->pc = 0x212A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212A30u, 0x22C3F8u, 0x22C400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C400u;
label_22c400:
    // 0x22c400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c404: 0x3e00008  jr          $ra
    ctx->pc = 0x22C404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C404u;
        // 0x22c408: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C40Cu;
    // 0x22c40c: 0x0  nop
    ctx->pc = 0x22c40cu;
    // NOP
    ctx->pc = 0x22c410u;
}
