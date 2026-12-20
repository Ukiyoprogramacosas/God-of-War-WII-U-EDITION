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

// Function: func_0026A010
// Address: 0x26a010 - 0x26a040
void func_0026A010_0x26a010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026A010_0x26a010");
#endif

    switch (ctx->pc) {
        case 0x26a010u: goto label_26a010;
        case 0x26a014u: goto label_26a014;
        case 0x26a018u: goto label_26a018;
        case 0x26a01cu: goto label_26a01c;
        case 0x26a020u: goto label_26a020;
        case 0x26a024u: goto label_26a024;
        case 0x26a028u: goto label_26a028;
        case 0x26a02cu: goto label_26a02c;
        case 0x26a030u: goto label_26a030;
        case 0x26a034u: goto label_26a034;
        case 0x26a038u: goto label_26a038;
        case 0x26a03cu: goto label_26a03c;
        default: break;
    }

    ctx->pc = 0x26a010u;

label_26a010:
    // 0x26a010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26a010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26a014:
    // 0x26a014: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_26a018:
    if (ctx->pc == 0x26A018u) {
        ctx->pc = 0x26A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A014u;
        // 0x26a018: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A01Cu;
        goto label_26a01c;
    }
    ctx->pc = 0x26A014u;
    {
        const bool branch_taken_0x26a014 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x26A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A014u;
        // 0x26a018: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a014) {
            ctx->pc = 0x26A034u;
            goto label_26a034;
        }
    }
    ctx->pc = 0x26A01Cu;
label_26a01c:
    // 0x26a01c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x26a01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_26a020:
    // 0x26a020: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26a020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26a024:
    // 0x26a024: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26a024u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26a028:
    // 0x26a028: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26a028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26a02c:
    // 0x26a02c: 0x40f809  jalr        $v0
label_26a030:
    if (ctx->pc == 0x26A030u) {
        ctx->pc = 0x26A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A02Cu;
        // 0x26a030: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A034u;
        goto label_26a034;
    }
    ctx->pc = 0x26A02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26A034u);
        ctx->pc = 0x26A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A02Cu;
        // 0x26a030: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A02Cu, 0x26A034u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26A034u;
label_26a034:
    // 0x26a034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26a038:
    // 0x26a038: 0x3e00008  jr          $ra
label_26a03c:
    if (ctx->pc == 0x26A03Cu) {
        ctx->pc = 0x26A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A038u;
        // 0x26a03c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A040u;
        goto label_fallthrough_0x26a038;
    }
    ctx->pc = 0x26A038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A038u;
        // 0x26a03c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x26a038:
    ctx->pc = 0x26A040u;
}
