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

// Function: func_0011F278
// Address: 0x11f278 - 0x11f2a0
void func_0011F278_0x11f278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011F278_0x11f278");
#endif

    switch (ctx->pc) {
        case 0x11f294u: goto label_11f294;
        default: break;
    }

    ctx->pc = 0x11f278u;

    // 0x11f278: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11f278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11f27c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x11f27cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x11f280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11f280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11f284: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x11f284u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f288: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x11f288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x11f28c: 0xc08e218  jal         func_238860
    ctx->pc = 0x11F28Cu;
    SET_GPR_U32(ctx, 31, 0x11F294u);
    ctx->pc = 0x11F290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F28Cu;
    // 0x11f290: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x11F28Cu, 0x11F294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F294u;
label_11f294:
    // 0x11f294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11f294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f298: 0x3e00008  jr          $ra
    ctx->pc = 0x11F298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F298u;
        // 0x11f29c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F2A0u;
}
