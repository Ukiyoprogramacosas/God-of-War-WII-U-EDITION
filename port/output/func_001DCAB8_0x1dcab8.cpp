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

// Function: func_001DCAB8
// Address: 0x1dcab8 - 0x1dcae0
void func_001DCAB8_0x1dcab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001DCAB8_0x1dcab8");
#endif

    switch (ctx->pc) {
        case 0x1dcad4u: goto label_1dcad4;
        default: break;
    }

    ctx->pc = 0x1dcab8u;

    // 0x1dcab8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1dcab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcabc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1dcabcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1dcac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dcac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dcac4: 0x8c44d29c  lw          $a0, -0x2D64($v0)
    ctx->pc = 0x1dcac4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29D29Cu));
    // 0x1dcac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dcac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dcacc: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x1DCACCu;
    SET_GPR_U32(ctx, 31, 0x1DCAD4u);
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x1DCACCu, 0x1DCAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCAD4u;
label_1dcad4:
    // 0x1dcad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dcad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dcad8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCAD8u;
        // 0x1dcadc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCAD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCAE0u;
}
