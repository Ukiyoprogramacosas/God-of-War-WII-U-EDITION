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

// Function: func_00186118
// Address: 0x186118 - 0x186138
void func_00186118_0x186118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00186118_0x186118");
#endif

    switch (ctx->pc) {
        case 0x186128u: goto label_186128;
        default: break;
    }

    ctx->pc = 0x186118u;

    // 0x186118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x186118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18611c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18611cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x186120: 0xc06182e  jal         func_1860B8
    ctx->pc = 0x186120u;
    SET_GPR_U32(ctx, 31, 0x186128u);
    ctx->pc = 0x186124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186120u;
    // 0x186124: 0x24a60020  addiu       $a2, $a1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1860B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1860B8u, 0x186120u, 0x186128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186128u;
label_186128:
    // 0x186128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x186128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18612c: 0x3e00008  jr          $ra
    ctx->pc = 0x18612Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18612Cu;
        // 0x186130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18612Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186134u;
    // 0x186134: 0x0  nop
    ctx->pc = 0x186134u;
    // NOP
    ctx->pc = 0x186138u;
}
