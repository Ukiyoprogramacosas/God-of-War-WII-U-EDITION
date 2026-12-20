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

// Function: func_0011C920
// Address: 0x11c920 - 0x11c950
void func_0011C920_0x11c920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C920_0x11c920");
#endif

    switch (ctx->pc) {
        case 0x11c920u: goto label_11c920;
        case 0x11c924u: goto label_11c924;
        case 0x11c928u: goto label_11c928;
        case 0x11c92cu: goto label_11c92c;
        case 0x11c930u: goto label_11c930;
        case 0x11c934u: goto label_11c934;
        case 0x11c938u: goto label_11c938;
        case 0x11c93cu: goto label_11c93c;
        case 0x11c940u: goto label_11c940;
        case 0x11c944u: goto label_11c944;
        case 0x11c948u: goto label_11c948;
        case 0x11c94cu: goto label_11c94c;
        default: break;
    }

    ctx->pc = 0x11c920u;

label_11c920:
    // 0x11c920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11c920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_11c924:
    // 0x11c924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11c924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11c928:
    // 0x11c928: 0x8ca2002c  lw          $v0, 0x2C($a1)
    ctx->pc = 0x11c928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
label_11c92c:
    // 0x11c92c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x11c92cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_11c930:
    // 0x11c930: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x11c930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_11c934:
    // 0x11c934: 0x40f809  jalr        $v0
label_11c938:
    if (ctx->pc == 0x11C938u) {
        ctx->pc = 0x11C938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C934u;
        // 0x11c938: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C93Cu;
        goto label_11c93c;
    }
    ctx->pc = 0x11C934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11C93Cu);
        ctx->pc = 0x11C938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C934u;
        // 0x11c938: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C934u, 0x11C93Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11C93Cu;
label_11c93c:
    // 0x11c93c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11c93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11c940:
    // 0x11c940: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11c940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11c944:
    // 0x11c944: 0x3e00008  jr          $ra
label_11c948:
    if (ctx->pc == 0x11C948u) {
        ctx->pc = 0x11C948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C944u;
        // 0x11c948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C94Cu;
        goto label_11c94c;
    }
    ctx->pc = 0x11C944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C944u;
        // 0x11c948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C94Cu;
label_11c94c:
    // 0x11c94c: 0x0  nop
    ctx->pc = 0x11c94cu;
    // NOP
    ctx->pc = 0x11c950u;
}
