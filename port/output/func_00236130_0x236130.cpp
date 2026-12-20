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

// Function: func_00236130
// Address: 0x236130 - 0x236158
void func_00236130_0x236130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236130_0x236130");
#endif

    switch (ctx->pc) {
        case 0x23614cu: goto label_23614c;
        default: break;
    }

    ctx->pc = 0x236130u;

    // 0x236130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x236130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x236134: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x236134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23613c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x23613cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236140: 0x24420480  addiu       $v0, $v0, 0x480
    ctx->pc = 0x236140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1152));
    // 0x236144: 0xc08e55a  jal         func_239568
    ctx->pc = 0x236144u;
    SET_GPR_U32(ctx, 31, 0x23614Cu);
    ctx->pc = 0x236148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236144u;
    // 0x236148: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239568u, 0x236144u, 0x23614Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23614Cu;
label_23614c:
    // 0x23614c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23614cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236150: 0x3e00008  jr          $ra
    ctx->pc = 0x236150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236150u;
        // 0x236154: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236158u;
}
