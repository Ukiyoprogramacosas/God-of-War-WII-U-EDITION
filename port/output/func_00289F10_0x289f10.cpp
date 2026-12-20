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

// Function: func_00289F10
// Address: 0x289f10 - 0x289f30
void func_00289F10_0x289f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00289F10_0x289f10");
#endif

    switch (ctx->pc) {
        case 0x289f24u: goto label_289f24;
        default: break;
    }

    ctx->pc = 0x289f10u;

    // 0x289f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x289f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x289f14: 0x3c050029  lui         $a1, 0x29
    ctx->pc = 0x289f14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)41 << 16));
    // 0x289f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x289f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x289f1c: 0xc0a27d8  jal         func_289F60
    ctx->pc = 0x289F1Cu;
    SET_GPR_U32(ctx, 31, 0x289F24u);
    ctx->pc = 0x289F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289F1Cu;
    // 0x289f20: 0x24a52280  addiu       $a1, $a1, 0x2280 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289F60u, 0x289F1Cu, 0x289F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289F24u;
label_289f24:
    // 0x289f24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x289f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x289f28: 0x3e00008  jr          $ra
    ctx->pc = 0x289F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289F28u;
        // 0x289f2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289F30u;
}
