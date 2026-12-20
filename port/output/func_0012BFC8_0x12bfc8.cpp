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

// Function: func_0012BFC8
// Address: 0x12bfc8 - 0x12bff0
void func_0012BFC8_0x12bfc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012BFC8_0x12bfc8");
#endif

    switch (ctx->pc) {
        case 0x12bfe4u: goto label_12bfe4;
        default: break;
    }

    ctx->pc = 0x12bfc8u;

    // 0x12bfc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12bfc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12bfcc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x12bfccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x12bfd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12bfd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12bfd4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x12bfd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bfd8: 0x2442c578  addiu       $v0, $v0, -0x3A88
    ctx->pc = 0x12bfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952312));
    // 0x12bfdc: 0xc08fafa  jal         func_23EBE8
    ctx->pc = 0x12BFDCu;
    SET_GPR_U32(ctx, 31, 0x12BFE4u);
    ctx->pc = 0x12BFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BFDCu;
    // 0x12bfe0: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EBE8u, 0x12BFDCu, 0x12BFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BFE4u;
label_12bfe4:
    // 0x12bfe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12bfe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12bfe8: 0x3e00008  jr          $ra
    ctx->pc = 0x12BFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BFE8u;
        // 0x12bfec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BFF0u;
}
