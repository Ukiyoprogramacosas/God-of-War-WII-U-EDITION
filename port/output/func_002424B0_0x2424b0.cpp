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

// Function: func_002424B0
// Address: 0x2424b0 - 0x2424e0
void func_002424B0_0x2424b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002424B0_0x2424b0");
#endif

    switch (ctx->pc) {
        case 0x2424d4u: goto label_2424d4;
        default: break;
    }

    ctx->pc = 0x2424b0u;

    // 0x2424b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2424b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2424b4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2424b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2424b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2424b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2424bc: 0x24422338  addiu       $v0, $v0, 0x2338
    ctx->pc = 0x2424bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9016));
    // 0x2424c0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x2424c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2424c4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2424C4u;
    {
        const bool branch_taken_0x2424c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2424C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2424C4u;
        // 0x2424c8: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2424c4) {
            ctx->pc = 0x2424D4u;
            goto label_2424d4;
        }
    }
    ctx->pc = 0x2424CCu;
    // 0x2424cc: 0xc069474  jal         func_1A51D0
    ctx->pc = 0x2424CCu;
    SET_GPR_U32(ctx, 31, 0x2424D4u);
    ctx->pc = 0x1A51D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A51D0u, 0x2424CCu, 0x2424D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2424D4u;
label_2424d4:
    // 0x2424d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2424d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2424d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2424D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2424DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2424D8u;
        // 0x2424dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2424D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2424E0u;
}
