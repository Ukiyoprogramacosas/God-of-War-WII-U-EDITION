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

// Function: func_0025D1F8
// Address: 0x25d1f8 - 0x25d218
void func_0025D1F8_0x25d1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D1F8_0x25d1f8");
#endif

    switch (ctx->pc) {
        case 0x25d208u: goto label_25d208;
        default: break;
    }

    ctx->pc = 0x25d1f8u;

    // 0x25d1f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25d1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25d1fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d1fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d200: 0xc049204  jal         func_124810
    ctx->pc = 0x25D200u;
    SET_GPR_U32(ctx, 31, 0x25D208u);
    ctx->pc = 0x124810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124810u, 0x25D200u, 0x25D208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D208u;
label_25d208:
    // 0x25d208: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d20c: 0x3e00008  jr          $ra
    ctx->pc = 0x25D20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D20Cu;
        // 0x25d210: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D214u;
    // 0x25d214: 0x0  nop
    ctx->pc = 0x25d214u;
    // NOP
    ctx->pc = 0x25d218u;
}
