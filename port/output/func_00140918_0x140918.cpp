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

// Function: func_00140918
// Address: 0x140918 - 0x140948
void func_00140918_0x140918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00140918_0x140918");
#endif

    switch (ctx->pc) {
        case 0x140928u: goto label_140928;
        case 0x140930u: goto label_140930;
        case 0x140938u: goto label_140938;
        default: break;
    }

    ctx->pc = 0x140918u;

    // 0x140918: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x140918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14091c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14091cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x140920: 0xc05f9dc  jal         func_17E770
    ctx->pc = 0x140920u;
    SET_GPR_U32(ctx, 31, 0x140928u);
    ctx->pc = 0x17E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E770u, 0x140920u, 0x140928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140928u;
label_140928:
    // 0x140928: 0xc05021e  jal         func_140878
    ctx->pc = 0x140928u;
    SET_GPR_U32(ctx, 31, 0x140930u);
    ctx->pc = 0x140878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140878u, 0x140928u, 0x140930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140930u;
label_140930:
    // 0x140930: 0xc04fd92  jal         func_13F648
    ctx->pc = 0x140930u;
    SET_GPR_U32(ctx, 31, 0x140938u);
    ctx->pc = 0x13F648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F648u, 0x140930u, 0x140938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140938u;
label_140938:
    // 0x140938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x140938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14093c: 0x3e00008  jr          $ra
    ctx->pc = 0x14093Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14093Cu;
        // 0x140940: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14093Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140944u;
    // 0x140944: 0x0  nop
    ctx->pc = 0x140944u;
    // NOP
    ctx->pc = 0x140948u;
}
