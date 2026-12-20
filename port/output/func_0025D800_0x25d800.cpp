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

// Function: func_0025D800
// Address: 0x25d800 - 0x25d820
void func_0025D800_0x25d800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D800_0x25d800");
#endif

    switch (ctx->pc) {
        case 0x25d810u: goto label_25d810;
        default: break;
    }

    ctx->pc = 0x25d800u;

    // 0x25d800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25d800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25d804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d808: 0xc049616  jal         func_125858
    ctx->pc = 0x25D808u;
    SET_GPR_U32(ctx, 31, 0x25D810u);
    ctx->pc = 0x125858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125858u, 0x25D808u, 0x25D810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D810u;
label_25d810:
    // 0x25d810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d814: 0x3e00008  jr          $ra
    ctx->pc = 0x25D814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D814u;
        // 0x25d818: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D81Cu;
    // 0x25d81c: 0x0  nop
    ctx->pc = 0x25d81cu;
    // NOP
    ctx->pc = 0x25d820u;
}
