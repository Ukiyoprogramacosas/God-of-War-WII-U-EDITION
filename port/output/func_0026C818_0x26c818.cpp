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

// Function: func_0026C818
// Address: 0x26c818 - 0x26c848
void func_0026C818_0x26c818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026C818_0x26c818");
#endif

    switch (ctx->pc) {
        case 0x26c838u: goto label_26c838;
        default: break;
    }

    ctx->pc = 0x26c818u;

    // 0x26c818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26c818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26c81c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x26c81cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c820: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x26c820u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26c824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26c828: 0x2404004b  addiu       $a0, $zero, 0x4B
    ctx->pc = 0x26c828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x26c82c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26c82cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c830: 0xc09b054  jal         func_26C150
    ctx->pc = 0x26C830u;
    SET_GPR_U32(ctx, 31, 0x26C838u);
    ctx->pc = 0x26C834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C830u;
    // 0x26c834: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C150u, 0x26C830u, 0x26C838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C838u;
label_26c838:
    // 0x26c838: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26c838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26c83c: 0x3e00008  jr          $ra
    ctx->pc = 0x26C83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C83Cu;
        // 0x26c840: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C83Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C844u;
    // 0x26c844: 0x0  nop
    ctx->pc = 0x26c844u;
    // NOP
    ctx->pc = 0x26c848u;
}
