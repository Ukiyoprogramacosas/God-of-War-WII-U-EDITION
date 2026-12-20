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

// Function: func_0026A780
// Address: 0x26a780 - 0x26a7b0
void func_0026A780_0x26a780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026A780_0x26a780");
#endif

    switch (ctx->pc) {
        case 0x26a780u: goto label_26a780;
        case 0x26a784u: goto label_26a784;
        case 0x26a788u: goto label_26a788;
        case 0x26a78cu: goto label_26a78c;
        case 0x26a790u: goto label_26a790;
        case 0x26a794u: goto label_26a794;
        case 0x26a798u: goto label_26a798;
        case 0x26a79cu: goto label_26a79c;
        case 0x26a7a0u: goto label_26a7a0;
        case 0x26a7a4u: goto label_26a7a4;
        case 0x26a7a8u: goto label_26a7a8;
        case 0x26a7acu: goto label_26a7ac;
        default: break;
    }

    ctx->pc = 0x26a780u;

label_26a780:
    // 0x26a780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26a780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26a784:
    // 0x26a784: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26a784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26a788:
    // 0x26a788: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x26a788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_26a78c:
    // 0x26a78c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26a78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26a790:
    // 0x26a790: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x26a790u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_26a794:
    // 0x26a794: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x26a794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_26a798:
    // 0x26a798: 0x40f809  jalr        $v0
label_26a79c:
    if (ctx->pc == 0x26A79Cu) {
        ctx->pc = 0x26A79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A798u;
        // 0x26a79c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A7A0u;
        goto label_26a7a0;
    }
    ctx->pc = 0x26A798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26A7A0u);
        ctx->pc = 0x26A79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A798u;
        // 0x26a79c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A798u, 0x26A7A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26A7A0u;
label_26a7a0:
    // 0x26a7a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a7a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26a7a4:
    // 0x26a7a4: 0x3e00008  jr          $ra
label_26a7a8:
    if (ctx->pc == 0x26A7A8u) {
        ctx->pc = 0x26A7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A7A4u;
        // 0x26a7a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A7ACu;
        goto label_26a7ac;
    }
    ctx->pc = 0x26A7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A7A4u;
        // 0x26a7a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A7ACu;
label_26a7ac:
    // 0x26a7ac: 0x0  nop
    ctx->pc = 0x26a7acu;
    // NOP
    ctx->pc = 0x26a7b0u;
}
