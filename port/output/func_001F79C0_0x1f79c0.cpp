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

// Function: func_001F79C0
// Address: 0x1f79c0 - 0x1f79f0
void func_001F79C0_0x1f79c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F79C0_0x1f79c0");
#endif

    switch (ctx->pc) {
        case 0x1f79d8u: goto label_1f79d8;
        case 0x1f79e0u: goto label_1f79e0;
        default: break;
    }

    ctx->pc = 0x1f79c0u;

    // 0x1f79c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f79c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f79c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f79c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f79c8: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1f79c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x1f79cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f79ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f79d0: 0xc07deea  jal         func_1F7BA8
    ctx->pc = 0x1F79D0u;
    SET_GPR_U32(ctx, 31, 0x1F79D8u);
    ctx->pc = 0x1F79D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F79D0u;
    // 0x1f79d4: 0x8e04e3c8  lw          $a0, -0x1C38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294960072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7BA8u, 0x1F79D0u, 0x1F79D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F79D8u;
label_1f79d8:
    // 0x1f79d8: 0xc07df76  jal         func_1F7DD8
    ctx->pc = 0x1F79D8u;
    SET_GPR_U32(ctx, 31, 0x1F79E0u);
    ctx->pc = 0x1F79DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F79D8u;
    // 0x1f79dc: 0x8e04e3c8  lw          $a0, -0x1C38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294960072)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7DD8u, 0x1F79D8u, 0x1F79E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F79E0u;
label_1f79e0:
    // 0x1f79e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f79e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f79e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f79e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f79e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F79E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F79ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F79E8u;
        // 0x1f79ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F79E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F79F0u;
}
