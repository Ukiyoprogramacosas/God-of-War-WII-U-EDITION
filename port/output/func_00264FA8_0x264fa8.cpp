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

// Function: func_00264FA8
// Address: 0x264fa8 - 0x264fd8
void func_00264FA8_0x264fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00264FA8_0x264fa8");
#endif

    switch (ctx->pc) {
        case 0x264fa8u: goto label_264fa8;
        case 0x264facu: goto label_264fac;
        case 0x264fb0u: goto label_264fb0;
        case 0x264fb4u: goto label_264fb4;
        case 0x264fb8u: goto label_264fb8;
        case 0x264fbcu: goto label_264fbc;
        case 0x264fc0u: goto label_264fc0;
        case 0x264fc4u: goto label_264fc4;
        case 0x264fc8u: goto label_264fc8;
        case 0x264fccu: goto label_264fcc;
        case 0x264fd0u: goto label_264fd0;
        case 0x264fd4u: goto label_264fd4;
        default: break;
    }

    ctx->pc = 0x264fa8u;

label_264fa8:
    // 0x264fa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x264fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_264fac:
    // 0x264fac: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_264fb0:
    if (ctx->pc == 0x264FB0u) {
        ctx->pc = 0x264FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264FACu;
        // 0x264fb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264FB4u;
        goto label_264fb4;
    }
    ctx->pc = 0x264FACu;
    {
        const bool branch_taken_0x264fac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x264FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264FACu;
        // 0x264fb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264fac) {
            ctx->pc = 0x264FCCu;
            goto label_264fcc;
        }
    }
    ctx->pc = 0x264FB4u;
label_264fb4:
    // 0x264fb4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x264fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_264fb8:
    // 0x264fb8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264fbc:
    // 0x264fbc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x264fbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_264fc0:
    // 0x264fc0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x264fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_264fc4:
    // 0x264fc4: 0x40f809  jalr        $v0
label_264fc8:
    if (ctx->pc == 0x264FC8u) {
        ctx->pc = 0x264FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264FC4u;
        // 0x264fc8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264FCCu;
        goto label_264fcc;
    }
    ctx->pc = 0x264FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x264FCCu);
        ctx->pc = 0x264FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264FC4u;
        // 0x264fc8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264FC4u, 0x264FCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264FCCu;
label_264fcc:
    // 0x264fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_264fd0:
    // 0x264fd0: 0x3e00008  jr          $ra
label_264fd4:
    if (ctx->pc == 0x264FD4u) {
        ctx->pc = 0x264FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264FD0u;
        // 0x264fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264FD8u;
        goto label_fallthrough_0x264fd0;
    }
    ctx->pc = 0x264FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264FD0u;
        // 0x264fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x264fd0:
    ctx->pc = 0x264FD8u;
}
