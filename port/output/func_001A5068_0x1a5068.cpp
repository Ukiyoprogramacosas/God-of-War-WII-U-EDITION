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

// Function: func_001A5068
// Address: 0x1a5068 - 0x1a5090
void func_001A5068_0x1a5068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A5068_0x1a5068");
#endif

    switch (ctx->pc) {
        case 0x1a5080u: goto label_1a5080;
        default: break;
    }

    ctx->pc = 0x1a5068u;

    // 0x1a5068: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a5068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1a506c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a506cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a5070: 0x8c44ca28  lw          $a0, -0x35D8($v0)
    ctx->pc = 0x1a5070u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CA28u));
    // 0x1a5074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a5074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a5078: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x1A5078u;
    SET_GPR_U32(ctx, 31, 0x1A5080u);
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x1A5078u, 0x1A5080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5080u;
label_1a5080:
    // 0x1a5080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a5080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5084: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5084u;
        // 0x1a5088: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A508Cu;
    // 0x1a508c: 0x0  nop
    ctx->pc = 0x1a508cu;
    // NOP
    ctx->pc = 0x1a5090u;
}
