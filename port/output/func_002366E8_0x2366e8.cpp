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

// Function: func_002366E8
// Address: 0x2366e8 - 0x236708
void func_002366E8_0x2366e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002366E8_0x2366e8");
#endif

    switch (ctx->pc) {
        case 0x2366f8u: goto label_2366f8;
        default: break;
    }

    ctx->pc = 0x2366e8u;

    // 0x2366e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2366e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2366ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2366ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2366f0: 0xc08eeb8  jal         func_23BAE0
    ctx->pc = 0x2366F0u;
    SET_GPR_U32(ctx, 31, 0x2366F8u);
    ctx->pc = 0x2366F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2366F0u;
    // 0x2366f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BAE0u, 0x2366F0u, 0x2366F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2366F8u;
label_2366f8:
    // 0x2366f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2366f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2366fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2366FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366FCu;
        // 0x236700: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2366FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236704u;
    // 0x236704: 0x0  nop
    ctx->pc = 0x236704u;
    // NOP
    ctx->pc = 0x236708u;
}
