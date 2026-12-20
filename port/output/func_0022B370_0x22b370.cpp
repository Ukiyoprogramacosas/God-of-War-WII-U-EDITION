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

// Function: func_0022B370
// Address: 0x22b370 - 0x22b398
void func_0022B370_0x22b370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022B370_0x22b370");
#endif

    switch (ctx->pc) {
        case 0x22b38cu: goto label_22b38c;
        default: break;
    }

    ctx->pc = 0x22b370u;

    // 0x22b370: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x22b370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b374: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x22b374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x22b378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22b378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22b37c: 0x8c44361c  lw          $a0, 0x361C($v0)
    ctx->pc = 0x22b37cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x30361Cu));
    // 0x22b380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22b380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22b384: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x22B384u;
    SET_GPR_U32(ctx, 31, 0x22B38Cu);
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x22B384u, 0x22B38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B38Cu;
label_22b38c:
    // 0x22b38c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22b38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b390: 0x3e00008  jr          $ra
    ctx->pc = 0x22B390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B390u;
        // 0x22b394: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B398u;
}
