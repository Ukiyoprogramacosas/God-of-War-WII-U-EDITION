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

// Function: func_0023D690
// Address: 0x23d690 - 0x23d6b8
void func_0023D690_0x23d690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023D690_0x23d690");
#endif

    switch (ctx->pc) {
        case 0x23d6acu: goto label_23d6ac;
        default: break;
    }

    ctx->pc = 0x23d690u;

    // 0x23d690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23d690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23d694: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23d694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23d698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23d698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23d69c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x23d69cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d6a0: 0x24422a78  addiu       $v0, $v0, 0x2A78
    ctx->pc = 0x23d6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10872));
    // 0x23d6a4: 0xc08e330  jal         func_238CC0
    ctx->pc = 0x23D6A4u;
    SET_GPR_U32(ctx, 31, 0x23D6ACu);
    ctx->pc = 0x23D6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D6A4u;
    // 0x23d6a8: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238CC0u, 0x23D6A4u, 0x23D6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D6ACu;
label_23d6ac:
    // 0x23d6ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23d6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x23D6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D6B0u;
        // 0x23d6b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D6B8u;
}
