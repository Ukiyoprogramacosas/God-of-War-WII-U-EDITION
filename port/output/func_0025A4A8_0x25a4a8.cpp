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

// Function: func_0025A4A8
// Address: 0x25a4a8 - 0x25a4d0
void func_0025A4A8_0x25a4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025A4A8_0x25a4a8");
#endif

    switch (ctx->pc) {
        case 0x25a4c0u: goto label_25a4c0;
        default: break;
    }

    ctx->pc = 0x25a4a8u;

    // 0x25a4a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25a4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25a4ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a4b0: 0x8ca2004c  lw          $v0, 0x4C($a1)
    ctx->pc = 0x25a4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    // 0x25a4b4: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x25a4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x25a4b8: 0xc06b74c  jal         func_1ADD30
    ctx->pc = 0x25A4B8u;
    SET_GPR_U32(ctx, 31, 0x25A4C0u);
    ctx->pc = 0x25A4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A4B8u;
    // 0x25a4bc: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ADD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ADD30u, 0x25A4B8u, 0x25A4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A4C0u;
label_25a4c0:
    // 0x25a4c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x25A4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A4C4u;
        // 0x25a4c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A4CCu;
    // 0x25a4cc: 0x0  nop
    ctx->pc = 0x25a4ccu;
    // NOP
    ctx->pc = 0x25a4d0u;
}
