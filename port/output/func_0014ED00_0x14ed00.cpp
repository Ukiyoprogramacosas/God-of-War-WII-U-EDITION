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

// Function: func_0014ED00
// Address: 0x14ed00 - 0x14ed58
void func_0014ED00_0x14ed00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014ED00_0x14ed00");
#endif

    ctx->pc = 0x14ed00u;

    // 0x14ed00: 0x8c850048  lw          $a1, 0x48($a0)
    ctx->pc = 0x14ed00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x14ed04: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x14ed04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x14ed08: 0xaca3004c  sw          $v1, 0x4C($a1)
    ctx->pc = 0x14ed08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 76), GPR_U32(ctx, 3));
    // 0x14ed0c: 0xac650048  sw          $a1, 0x48($v1)
    ctx->pc = 0x14ed0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 5));
    // 0x14ed10: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x14ed10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x14ed14: 0x14a40006  bne         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14ED14u;
    {
        const bool branch_taken_0x14ed14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x14ED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ED14u;
        // 0x14ed18: 0xac80004c  sw          $zero, 0x4C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ed14) {
            ctx->pc = 0x14ED30u;
            goto label_14ed30;
        }
    }
    ctx->pc = 0x14ED1Cu;
    // 0x14ed1c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x14ed1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x14ed20: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x14ed20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x14ed24: 0xac401908  sw          $zero, 0x1908($v0)
    ctx->pc = 0x14ed24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x331908u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x331908u, _value); } while (0);
    // 0x14ed28: 0x3e00008  jr          $ra
    ctx->pc = 0x14ED28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14ED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ED28u;
        // 0x14ed2c: 0xac601904  sw          $zero, 0x1904($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 6404), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14ED28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14ED30u;
label_14ed30:
    // 0x14ed30: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x14ed30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
    // 0x14ed34: 0x8cc21908  lw          $v0, 0x1908($a2)
    ctx->pc = 0x14ed34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x331908u));
    // 0x14ed38: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x14ED38u;
    {
        const bool branch_taken_0x14ed38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x14ed38) {
            ctx->pc = 0x14ED3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14ED38u;
            // 0x14ed3c: 0xacc31908  sw          $v1, 0x1908($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 6408), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14ED40u;
            goto label_14ed40;
        }
    }
    ctx->pc = 0x14ED40u;
label_14ed40:
    // 0x14ed40: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x14ed40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x14ed44: 0x8c621904  lw          $v0, 0x1904($v1)
    ctx->pc = 0x14ed44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x331904u));
    // 0x14ed48: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x14ED48u;
    {
        const bool branch_taken_0x14ed48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x14ed48) {
            ctx->pc = 0x14ED4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14ED48u;
            // 0x14ed4c: 0xac651904  sw          $a1, 0x1904($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 6404), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14ED50u;
            goto label_14ed50;
        }
    }
    ctx->pc = 0x14ED50u;
label_14ed50:
    // 0x14ed50: 0x3e00008  jr          $ra
    ctx->pc = 0x14ED50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14ED50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14ED58u;
}
