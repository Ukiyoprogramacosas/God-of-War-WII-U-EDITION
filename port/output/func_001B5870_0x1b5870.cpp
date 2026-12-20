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

// Function: func_001B5870
// Address: 0x1b5870 - 0x1b5890
void func_001B5870_0x1b5870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B5870_0x1b5870");
#endif

    switch (ctx->pc) {
        case 0x1b5884u: goto label_1b5884;
        default: break;
    }

    ctx->pc = 0x1b5870u;

    // 0x1b5870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b5870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b5874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b5874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b5878: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1b5878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1b587c: 0xc06d6c8  jal         func_1B5B20
    ctx->pc = 0x1B587Cu;
    SET_GPR_U32(ctx, 31, 0x1B5884u);
    ctx->pc = 0x1B5880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B587Cu;
    // 0x1b5880: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5B20u, 0x1B587Cu, 0x1B5884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5884u;
label_1b5884:
    // 0x1b5884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5888: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5888u;
        // 0x1b588c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5890u;
}
