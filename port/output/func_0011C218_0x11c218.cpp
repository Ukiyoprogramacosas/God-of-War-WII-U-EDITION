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

// Function: func_0011C218
// Address: 0x11c218 - 0x11c248
void func_0011C218_0x11c218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C218_0x11c218");
#endif

    switch (ctx->pc) {
        case 0x11c238u: goto label_11c238;
        default: break;
    }

    ctx->pc = 0x11c218u;

    // 0x11c218: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11c218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11c21c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11c21cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x11c220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11c220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11c224: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x11c224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c228: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x11c228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x11c22c: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x11c22cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32E89Cu));
    // 0x11c230: 0xc047d00  jal         func_11F400
    ctx->pc = 0x11C230u;
    SET_GPR_U32(ctx, 31, 0x11C238u);
    ctx->pc = 0x11C234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C230u;
    // 0x11c234: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F400u, 0x11C230u, 0x11C238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C238u;
label_11c238:
    // 0x11c238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11c238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11c23c: 0x3e00008  jr          $ra
    ctx->pc = 0x11C23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C23Cu;
        // 0x11c240: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C244u;
    // 0x11c244: 0x0  nop
    ctx->pc = 0x11c244u;
    // NOP
    ctx->pc = 0x11c248u;
}
