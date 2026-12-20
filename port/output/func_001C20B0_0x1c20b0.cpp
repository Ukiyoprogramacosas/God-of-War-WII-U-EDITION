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

// Function: func_001C20B0
// Address: 0x1c20b0 - 0x1c20d8
void func_001C20B0_0x1c20b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C20B0_0x1c20b0");
#endif

    switch (ctx->pc) {
        case 0x1c20ccu: goto label_1c20cc;
        default: break;
    }

    ctx->pc = 0x1c20b0u;

    // 0x1c20b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c20b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c20b4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c20b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1c20b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c20b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c20bc: 0x8c44cd20  lw          $a0, -0x32E0($v0)
    ctx->pc = 0x1c20bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CD20u));
    // 0x1c20c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c20c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c20c4: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x1C20C4u;
    SET_GPR_U32(ctx, 31, 0x1C20CCu);
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x1C20C4u, 0x1C20CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C20CCu;
label_1c20cc:
    // 0x1c20cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c20ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c20d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C20D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C20D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C20D0u;
        // 0x1c20d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C20D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C20D8u;
}
