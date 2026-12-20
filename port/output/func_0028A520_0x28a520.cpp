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

// Function: func_0028A520
// Address: 0x28a520 - 0x28a540
void func_0028A520_0x28a520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028A520_0x28a520");
#endif

    switch (ctx->pc) {
        case 0x28a534u: goto label_28a534;
        default: break;
    }

    ctx->pc = 0x28a520u;

    // 0x28a520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28a520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28a524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28a524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28a528: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x28a528u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x28a52c: 0xc0a4812  jal         func_292048
    ctx->pc = 0x28A52Cu;
    SET_GPR_U32(ctx, 31, 0x28A534u);
    ctx->pc = 0x28A530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A52Cu;
    // 0x28a530: 0x8c840054  lw          $a0, 0x54($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x292048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292048u, 0x28A52Cu, 0x28A534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A534u;
label_28a534:
    // 0x28a534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28a534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a538: 0x3e00008  jr          $ra
    ctx->pc = 0x28A538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A538u;
        // 0x28a53c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A540u;
}
