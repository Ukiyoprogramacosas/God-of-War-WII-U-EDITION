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

// Function: func_00202278
// Address: 0x202278 - 0x2022b8
void func_00202278_0x202278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00202278_0x202278");
#endif

    switch (ctx->pc) {
        case 0x202290u: goto label_202290;
        case 0x202298u: goto label_202298;
        case 0x2022a0u: goto label_2022a0;
        case 0x2022a8u: goto label_2022a8;
        default: break;
    }

    ctx->pc = 0x202278u;

    // 0x202278: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x202278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x20227c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20227cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x202280: 0x8c44ec4c  lw          $a0, -0x13B4($v0)
    ctx->pc = 0x202280u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32EC4Cu));
    // 0x202284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x202284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x202288: 0xc04f856  jal         func_13E158
    ctx->pc = 0x202288u;
    SET_GPR_U32(ctx, 31, 0x202290u);
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x202288u, 0x202290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202290u;
label_202290:
    // 0x202290: 0xc080730  jal         func_201CC0
    ctx->pc = 0x202290u;
    SET_GPR_U32(ctx, 31, 0x202298u);
    ctx->pc = 0x201CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201CC0u, 0x202290u, 0x202298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202298u;
label_202298:
    // 0x202298: 0xc0806dc  jal         func_201B70
    ctx->pc = 0x202298u;
    SET_GPR_U32(ctx, 31, 0x2022A0u);
    ctx->pc = 0x201B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201B70u, 0x202298u, 0x2022A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2022A0u;
label_2022a0:
    // 0x2022a0: 0xc04f860  jal         func_13E180
    ctx->pc = 0x2022A0u;
    SET_GPR_U32(ctx, 31, 0x2022A8u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x2022A0u, 0x2022A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2022A8u;
label_2022a8:
    // 0x2022a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2022a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2022ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2022ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2022B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2022ACu;
        // 0x2022b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2022ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2022B4u;
    // 0x2022b4: 0x0  nop
    ctx->pc = 0x2022b4u;
    // NOP
    ctx->pc = 0x2022b8u;
}
