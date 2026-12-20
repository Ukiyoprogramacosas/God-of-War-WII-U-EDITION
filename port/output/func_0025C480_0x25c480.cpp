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

// Function: func_0025C480
// Address: 0x25c480 - 0x25c4a0
void func_0025C480_0x25c480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025C480_0x25c480");
#endif

    switch (ctx->pc) {
        case 0x25c490u: goto label_25c490;
        default: break;
    }

    ctx->pc = 0x25c480u;

    // 0x25c480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25c484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25c488: 0xc085728  jal         func_215CA0
    ctx->pc = 0x25C488u;
    SET_GPR_U32(ctx, 31, 0x25C490u);
    ctx->pc = 0x25C48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C488u;
    // 0x25c48c: 0x8c840028  lw          $a0, 0x28($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215CA0u, 0x25C488u, 0x25C490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C490u;
label_25c490:
    // 0x25c490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c494: 0x3e00008  jr          $ra
    ctx->pc = 0x25C494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C494u;
        // 0x25c498: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C49Cu;
    // 0x25c49c: 0x0  nop
    ctx->pc = 0x25c49cu;
    // NOP
    ctx->pc = 0x25c4a0u;
}
