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

// Function: func_001A0D58
// Address: 0x1a0d58 - 0x1a0d88
void func_001A0D58_0x1a0d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A0D58_0x1a0d58");
#endif

    switch (ctx->pc) {
        case 0x1a0d58u: goto label_1a0d58;
        case 0x1a0d5cu: goto label_1a0d5c;
        case 0x1a0d60u: goto label_1a0d60;
        case 0x1a0d64u: goto label_1a0d64;
        case 0x1a0d68u: goto label_1a0d68;
        case 0x1a0d6cu: goto label_1a0d6c;
        case 0x1a0d70u: goto label_1a0d70;
        case 0x1a0d74u: goto label_1a0d74;
        case 0x1a0d78u: goto label_1a0d78;
        case 0x1a0d7cu: goto label_1a0d7c;
        case 0x1a0d80u: goto label_1a0d80;
        case 0x1a0d84u: goto label_1a0d84;
        default: break;
    }

    ctx->pc = 0x1a0d58u;

label_1a0d58:
    // 0x1a0d58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1a0d5c:
    // 0x1a0d5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a0d60:
    // 0x1a0d60: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a0d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a0d64:
    // 0x1a0d64: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1a0d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1a0d68:
    // 0x1a0d68: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x1a0d68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_1a0d6c:
    // 0x1a0d6c: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x1a0d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_1a0d70:
    // 0x1a0d70: 0x40f809  jalr        $v0
label_1a0d74:
    if (ctx->pc == 0x1A0D74u) {
        ctx->pc = 0x1A0D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D70u;
        // 0x1a0d74: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0D78u;
        goto label_1a0d78;
    }
    ctx->pc = 0x1A0D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A0D78u);
        ctx->pc = 0x1A0D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D70u;
        // 0x1a0d74: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0D70u, 0x1A0D78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A0D78u;
label_1a0d78:
    // 0x1a0d78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a0d7c:
    // 0x1a0d7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0d7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a0d80:
    // 0x1a0d80: 0x3e00008  jr          $ra
label_1a0d84:
    if (ctx->pc == 0x1A0D84u) {
        ctx->pc = 0x1A0D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D80u;
        // 0x1a0d84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0D88u;
        goto label_fallthrough_0x1a0d80;
    }
    ctx->pc = 0x1A0D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D80u;
        // 0x1a0d84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a0d80:
    ctx->pc = 0x1A0D88u;
}
