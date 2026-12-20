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

// Function: func_00223DB0
// Address: 0x223db0 - 0x223dd8
void func_00223DB0_0x223db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00223DB0_0x223db0");
#endif

    switch (ctx->pc) {
        case 0x223dc8u: goto label_223dc8;
        default: break;
    }

    ctx->pc = 0x223db0u;

    // 0x223db0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x223db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x223db4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x223db4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x223db8: 0x8c44f190  lw          $a0, -0xE70($v0)
    ctx->pc = 0x223db8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32F190u));
    // 0x223dbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x223dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x223dc0: 0xc088ac6  jal         func_222B18
    ctx->pc = 0x223DC0u;
    SET_GPR_U32(ctx, 31, 0x223DC8u);
    ctx->pc = 0x222B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222B18u, 0x223DC0u, 0x223DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223DC8u;
label_223dc8:
    // 0x223dc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x223dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x223DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223DCCu;
        // 0x223dd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223DD4u;
    // 0x223dd4: 0x0  nop
    ctx->pc = 0x223dd4u;
    // NOP
    ctx->pc = 0x223dd8u;
}
