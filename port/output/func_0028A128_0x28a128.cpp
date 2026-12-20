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

// Function: func_0028A128
// Address: 0x28a128 - 0x28a148
void func_0028A128_0x28a128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028A128_0x28a128");
#endif

    switch (ctx->pc) {
        case 0x28a138u: goto label_28a138;
        default: break;
    }

    ctx->pc = 0x28a128u;

    // 0x28a128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28a128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28a12c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28a12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28a130: 0xc0a48a0  jal         func_292280
    ctx->pc = 0x28A130u;
    SET_GPR_U32(ctx, 31, 0x28A138u);
    ctx->pc = 0x292280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292280u, 0x28A130u, 0x28A138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A138u;
label_28a138:
    // 0x28a138: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28a138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a13c: 0x3e00008  jr          $ra
    ctx->pc = 0x28A13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A13Cu;
        // 0x28a140: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A144u;
    // 0x28a144: 0x0  nop
    ctx->pc = 0x28a144u;
    // NOP
    ctx->pc = 0x28a148u;
}
