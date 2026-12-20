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

// Function: func_002369A0
// Address: 0x2369a0 - 0x2369c8
void func_002369A0_0x2369a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002369A0_0x2369a0");
#endif

    switch (ctx->pc) {
        case 0x2369bcu: goto label_2369bc;
        default: break;
    }

    ctx->pc = 0x2369a0u;

    // 0x2369a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2369a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2369a4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2369a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2369a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2369a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2369ac: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2369acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2369b0: 0x2442d608  addiu       $v0, $v0, -0x29F8
    ctx->pc = 0x2369b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956552));
    // 0x2369b4: 0xc08f62a  jal         func_23D8A8
    ctx->pc = 0x2369B4u;
    SET_GPR_U32(ctx, 31, 0x2369BCu);
    ctx->pc = 0x2369B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2369B4u;
    // 0x2369b8: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D8A8u, 0x2369B4u, 0x2369BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2369BCu;
label_2369bc:
    // 0x2369bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2369bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2369c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2369C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2369C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2369C0u;
        // 0x2369c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2369C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2369C8u;
}
