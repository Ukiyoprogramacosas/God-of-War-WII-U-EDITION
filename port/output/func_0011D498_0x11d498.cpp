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

// Function: func_0011D498
// Address: 0x11d498 - 0x11d4c8
void func_0011D498_0x11d498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011D498_0x11d498");
#endif

    switch (ctx->pc) {
        case 0x11d4b8u: goto label_11d4b8;
        default: break;
    }

    ctx->pc = 0x11d498u;

    // 0x11d498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11d498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11d49c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x11d49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d4a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11d4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11d4a4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x11d4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x11d4a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11D4A8u;
    {
        const bool branch_taken_0x11d4a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D4A8u;
        // 0x11d4ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d4a8) {
            ctx->pc = 0x11D4B8u;
            goto label_11d4b8;
        }
    }
    ctx->pc = 0x11D4B0u;
    // 0x11d4b0: 0xc04e39e  jal         func_138E78
    ctx->pc = 0x11D4B0u;
    SET_GPR_U32(ctx, 31, 0x11D4B8u);
    ctx->pc = 0x138E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138E78u, 0x11D4B0u, 0x11D4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D4B8u;
label_11d4b8:
    // 0x11d4b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11d4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x11D4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D4BCu;
        // 0x11d4c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D4C4u;
    // 0x11d4c4: 0x0  nop
    ctx->pc = 0x11d4c4u;
    // NOP
    ctx->pc = 0x11d4c8u;
}
