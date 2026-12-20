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

// Function: func_001A0F48
// Address: 0x1a0f48 - 0x1a0f68
void func_001A0F48_0x1a0f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A0F48_0x1a0f48");
#endif

    switch (ctx->pc) {
        case 0x1a0f58u: goto label_1a0f58;
        default: break;
    }

    ctx->pc = 0x1a0f48u;

    // 0x1a0f48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0f4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a0f50: 0xc0683cc  jal         func_1A0F30
    ctx->pc = 0x1A0F50u;
    SET_GPR_U32(ctx, 31, 0x1A0F58u);
    ctx->pc = 0x1A0F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0F50u;
    // 0x1a0f54: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F30u, 0x1A0F50u, 0x1A0F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0F58u;
label_1a0f58:
    // 0x1a0f58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F5Cu;
        // 0x1a0f60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0F64u;
    // 0x1a0f64: 0x0  nop
    ctx->pc = 0x1a0f64u;
    // NOP
    ctx->pc = 0x1a0f68u;
}
