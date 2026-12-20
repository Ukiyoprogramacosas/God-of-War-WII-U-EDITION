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

// Function: func_001B5808
// Address: 0x1b5808 - 0x1b5850
void func_001B5808_0x1b5808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B5808_0x1b5808");
#endif

    switch (ctx->pc) {
        case 0x1b582cu: goto label_1b582c;
        default: break;
    }

    ctx->pc = 0x1b5808u;

    // 0x1b5808: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b5808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b580c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b580cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b5810: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1b5810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1b5814: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b5814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b5818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b581c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1b581cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1b5820: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1b5820u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5824: 0xc06d69e  jal         func_1B5A78
    ctx->pc = 0x1B5824u;
    SET_GPR_U32(ctx, 31, 0x1B582Cu);
    ctx->pc = 0x1B5828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5824u;
    // 0x1b5828: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5A78u, 0x1B5824u, 0x1B582Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B582Cu;
label_1b582c:
    // 0x1b582c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B582Cu;
    {
        const bool branch_taken_0x1b582c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B582Cu;
        // 0x1b5830: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b582c) {
            ctx->pc = 0x1B5838u;
            goto label_1b5838;
        }
    }
    ctx->pc = 0x1B5834u;
    // 0x1b5834: 0xae2215a8  sw          $v0, 0x15A8($s1)
    ctx->pc = 0x1b5834u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5544), GPR_U32(ctx, 2));
label_1b5838:
    // 0x1b5838: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1b5838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b583c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b583cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5844: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5844u;
        // 0x1b5848: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B584Cu;
    // 0x1b584c: 0x0  nop
    ctx->pc = 0x1b584cu;
    // NOP
    ctx->pc = 0x1b5850u;
}
