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

// Function: func_00236358
// Address: 0x236358 - 0x236378
void func_00236358_0x236358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236358_0x236358");
#endif

    switch (ctx->pc) {
        case 0x236368u: goto label_236368;
        default: break;
    }

    ctx->pc = 0x236358u;

    // 0x236358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x236358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23635c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23635cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236360: 0xc08eab2  jal         func_23AAC8
    ctx->pc = 0x236360u;
    SET_GPR_U32(ctx, 31, 0x236368u);
    ctx->pc = 0x23AAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AAC8u, 0x236360u, 0x236368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236368u;
label_236368:
    // 0x236368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23636c: 0x3e00008  jr          $ra
    ctx->pc = 0x23636Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23636Cu;
        // 0x236370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23636Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236374u;
    // 0x236374: 0x0  nop
    ctx->pc = 0x236374u;
    // NOP
    ctx->pc = 0x236378u;
}
