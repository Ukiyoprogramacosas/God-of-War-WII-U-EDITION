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

// Function: func_001A51A8
// Address: 0x1a51a8 - 0x1a51d0
void func_001A51A8_0x1a51a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A51A8_0x1a51a8");
#endif

    switch (ctx->pc) {
        case 0x1a51c0u: goto label_1a51c0;
        default: break;
    }

    ctx->pc = 0x1a51a8u;

    // 0x1a51a8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a51a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1a51ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a51acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a51b0: 0x8c44ca2c  lw          $a0, -0x35D4($v0)
    ctx->pc = 0x1a51b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CA2Cu));
    // 0x1a51b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a51b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a51b8: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x1A51B8u;
    SET_GPR_U32(ctx, 31, 0x1A51C0u);
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x1A51B8u, 0x1A51C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A51C0u;
label_1a51c0:
    // 0x1a51c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a51c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a51c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A51C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A51C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A51C4u;
        // 0x1a51c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A51C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A51CCu;
    // 0x1a51cc: 0x0  nop
    ctx->pc = 0x1a51ccu;
    // NOP
    ctx->pc = 0x1a51d0u;
}
