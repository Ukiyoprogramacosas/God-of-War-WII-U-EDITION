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

// Function: func_00281548
// Address: 0x281548 - 0x281568
void func_00281548_0x281548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00281548_0x281548");
#endif

    switch (ctx->pc) {
        case 0x281558u: goto label_281558;
        default: break;
    }

    ctx->pc = 0x281548u;

    // 0x281548: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x281548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28154c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28154cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x281550: 0xc0a089c  jal         func_282270
    ctx->pc = 0x281550u;
    SET_GPR_U32(ctx, 31, 0x281558u);
    ctx->pc = 0x282270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282270u, 0x281550u, 0x281558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281558u;
label_281558:
    // 0x281558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x281558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28155c: 0x3e00008  jr          $ra
    ctx->pc = 0x28155Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28155Cu;
        // 0x281560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28155Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281564u;
    // 0x281564: 0x0  nop
    ctx->pc = 0x281564u;
    // NOP
    ctx->pc = 0x281568u;
}
