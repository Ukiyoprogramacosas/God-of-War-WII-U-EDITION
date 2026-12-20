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

// Function: func_00227A30
// Address: 0x227a30 - 0x227a58
void func_00227A30_0x227a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00227A30_0x227a30");
#endif

    switch (ctx->pc) {
        case 0x227a4cu: goto label_227a4c;
        default: break;
    }

    ctx->pc = 0x227a30u;

    // 0x227a30: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x227a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227a34: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x227a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x227a38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x227a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x227a3c: 0x8c443518  lw          $a0, 0x3518($v0)
    ctx->pc = 0x227a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x303518u));
    // 0x227a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x227a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x227a44: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x227A44u;
    SET_GPR_U32(ctx, 31, 0x227A4Cu);
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x227A44u, 0x227A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227A4Cu;
label_227a4c:
    // 0x227a4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227a50: 0x3e00008  jr          $ra
    ctx->pc = 0x227A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227A50u;
        // 0x227a54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227A58u;
}
