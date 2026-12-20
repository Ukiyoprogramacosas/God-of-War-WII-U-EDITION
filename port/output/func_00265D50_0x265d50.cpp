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

// Function: func_00265D50
// Address: 0x265d50 - 0x265d80
void func_00265D50_0x265d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00265D50_0x265d50");
#endif

    switch (ctx->pc) {
        case 0x265d50u: goto label_265d50;
        case 0x265d54u: goto label_265d54;
        case 0x265d58u: goto label_265d58;
        case 0x265d5cu: goto label_265d5c;
        case 0x265d60u: goto label_265d60;
        case 0x265d64u: goto label_265d64;
        case 0x265d68u: goto label_265d68;
        case 0x265d6cu: goto label_265d6c;
        case 0x265d70u: goto label_265d70;
        case 0x265d74u: goto label_265d74;
        case 0x265d78u: goto label_265d78;
        case 0x265d7cu: goto label_265d7c;
        default: break;
    }

    ctx->pc = 0x265d50u;

label_265d50:
    // 0x265d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x265d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_265d54:
    // 0x265d54: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_265d58:
    if (ctx->pc == 0x265D58u) {
        ctx->pc = 0x265D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D54u;
        // 0x265d58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265D5Cu;
        goto label_265d5c;
    }
    ctx->pc = 0x265D54u;
    {
        const bool branch_taken_0x265d54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x265D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D54u;
        // 0x265d58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265d54) {
            ctx->pc = 0x265D74u;
            goto label_265d74;
        }
    }
    ctx->pc = 0x265D5Cu;
label_265d5c:
    // 0x265d5c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x265d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_265d60:
    // 0x265d60: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265d64:
    // 0x265d64: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265d64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265d68:
    // 0x265d68: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_265d6c:
    // 0x265d6c: 0x40f809  jalr        $v0
label_265d70:
    if (ctx->pc == 0x265D70u) {
        ctx->pc = 0x265D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D6Cu;
        // 0x265d70: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265D74u;
        goto label_265d74;
    }
    ctx->pc = 0x265D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265D74u);
        ctx->pc = 0x265D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D6Cu;
        // 0x265d70: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265D6Cu, 0x265D74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265D74u;
label_265d74:
    // 0x265d74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_265d78:
    // 0x265d78: 0x3e00008  jr          $ra
label_265d7c:
    if (ctx->pc == 0x265D7Cu) {
        ctx->pc = 0x265D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D78u;
        // 0x265d7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265D80u;
        goto label_fallthrough_0x265d78;
    }
    ctx->pc = 0x265D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D78u;
        // 0x265d7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x265d78:
    ctx->pc = 0x265D80u;
}
