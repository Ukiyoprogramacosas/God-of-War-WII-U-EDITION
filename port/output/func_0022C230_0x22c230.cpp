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

// Function: func_0022C230
// Address: 0x22c230 - 0x22c258
void func_0022C230_0x22c230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022C230_0x22c230");
#endif

    switch (ctx->pc) {
        case 0x22c240u: goto label_22c240;
        case 0x22c248u: goto label_22c248;
        default: break;
    }

    ctx->pc = 0x22c230u;

    // 0x22c230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22c230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22c234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22c234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22c238: 0xc08b0e6  jal         func_22C398
    ctx->pc = 0x22C238u;
    SET_GPR_U32(ctx, 31, 0x22C240u);
    ctx->pc = 0x22C398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C398u, 0x22C238u, 0x22C240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C240u;
label_22c240:
    // 0x22c240: 0xc0855f4  jal         func_2157D0
    ctx->pc = 0x22C240u;
    SET_GPR_U32(ctx, 31, 0x22C248u);
    ctx->pc = 0x2157D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2157D0u, 0x22C240u, 0x22C248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C248u;
label_22c248:
    // 0x22c248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c24c: 0x3e00008  jr          $ra
    ctx->pc = 0x22C24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C24Cu;
        // 0x22c250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C254u;
    // 0x22c254: 0x0  nop
    ctx->pc = 0x22c254u;
    // NOP
    ctx->pc = 0x22c258u;
}
