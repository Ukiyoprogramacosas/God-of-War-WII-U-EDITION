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

// Function: func_0026A438
// Address: 0x26a438 - 0x26a468
void func_0026A438_0x26a438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026A438_0x26a438");
#endif

    switch (ctx->pc) {
        case 0x26a438u: goto label_26a438;
        case 0x26a43cu: goto label_26a43c;
        case 0x26a440u: goto label_26a440;
        case 0x26a444u: goto label_26a444;
        case 0x26a448u: goto label_26a448;
        case 0x26a44cu: goto label_26a44c;
        case 0x26a450u: goto label_26a450;
        case 0x26a454u: goto label_26a454;
        case 0x26a458u: goto label_26a458;
        case 0x26a45cu: goto label_26a45c;
        case 0x26a460u: goto label_26a460;
        case 0x26a464u: goto label_26a464;
        default: break;
    }

    ctx->pc = 0x26a438u;

label_26a438:
    // 0x26a438: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26a438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26a43c:
    // 0x26a43c: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_26a440:
    if (ctx->pc == 0x26A440u) {
        ctx->pc = 0x26A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A43Cu;
        // 0x26a440: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A444u;
        goto label_26a444;
    }
    ctx->pc = 0x26A43Cu;
    {
        const bool branch_taken_0x26a43c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x26A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A43Cu;
        // 0x26a440: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a43c) {
            ctx->pc = 0x26A45Cu;
            goto label_26a45c;
        }
    }
    ctx->pc = 0x26A444u;
label_26a444:
    // 0x26a444: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x26a444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_26a448:
    // 0x26a448: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26a448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26a44c:
    // 0x26a44c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26a44cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26a450:
    // 0x26a450: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26a450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26a454:
    // 0x26a454: 0x40f809  jalr        $v0
label_26a458:
    if (ctx->pc == 0x26A458u) {
        ctx->pc = 0x26A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A454u;
        // 0x26a458: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A45Cu;
        goto label_26a45c;
    }
    ctx->pc = 0x26A454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26A45Cu);
        ctx->pc = 0x26A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A454u;
        // 0x26a458: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A454u, 0x26A45Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26A45Cu;
label_26a45c:
    // 0x26a45c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a45cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26a460:
    // 0x26a460: 0x3e00008  jr          $ra
label_26a464:
    if (ctx->pc == 0x26A464u) {
        ctx->pc = 0x26A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A460u;
        // 0x26a464: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A468u;
        goto label_fallthrough_0x26a460;
    }
    ctx->pc = 0x26A460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A460u;
        // 0x26a464: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x26a460:
    ctx->pc = 0x26A468u;
}
