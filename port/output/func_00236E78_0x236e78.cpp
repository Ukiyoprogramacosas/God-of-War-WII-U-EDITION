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

// Function: func_00236E78
// Address: 0x236e78 - 0x236ea8
void func_00236E78_0x236e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236E78_0x236e78");
#endif

    switch (ctx->pc) {
        case 0x236e9cu: goto label_236e9c;
        default: break;
    }

    ctx->pc = 0x236e78u;

    // 0x236e78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x236e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x236e7c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x236e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236e80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236e84: 0x24422338  addiu       $v0, $v0, 0x2338
    ctx->pc = 0x236e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9016));
    // 0x236e88: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x236e88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x236e8c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x236E8Cu;
    {
        const bool branch_taken_0x236e8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x236E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E8Cu;
        // 0x236e90: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236e8c) {
            ctx->pc = 0x236E9Cu;
            goto label_236e9c;
        }
    }
    ctx->pc = 0x236E94u;
    // 0x236e94: 0xc06951a  jal         func_1A5468
    ctx->pc = 0x236E94u;
    SET_GPR_U32(ctx, 31, 0x236E9Cu);
    ctx->pc = 0x1A5468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5468u, 0x236E94u, 0x236E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236E9Cu;
label_236e9c:
    // 0x236e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x236EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236EA0u;
        // 0x236ea4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236EA8u;
}
