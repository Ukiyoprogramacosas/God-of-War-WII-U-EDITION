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

// Function: func_00138870
// Address: 0x138870 - 0x1388b0
void func_00138870_0x138870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00138870_0x138870");
#endif

    switch (ctx->pc) {
        case 0x138870u: goto label_138870;
        case 0x138874u: goto label_138874;
        case 0x138878u: goto label_138878;
        case 0x13887cu: goto label_13887c;
        case 0x138880u: goto label_138880;
        case 0x138884u: goto label_138884;
        case 0x138888u: goto label_138888;
        case 0x13888cu: goto label_13888c;
        case 0x138890u: goto label_138890;
        case 0x138894u: goto label_138894;
        case 0x138898u: goto label_138898;
        case 0x13889cu: goto label_13889c;
        case 0x1388a0u: goto label_1388a0;
        case 0x1388a4u: goto label_1388a4;
        case 0x1388a8u: goto label_1388a8;
        case 0x1388acu: goto label_1388ac;
        default: break;
    }

    ctx->pc = 0x138870u;

label_138870:
    // 0x138870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_138874:
    // 0x138874: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x138874u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_138878:
    // 0x138878: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13887c:
    // 0x13887c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x13887cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_138880:
    // 0x138880: 0x2442f1f8  addiu       $v0, $v0, -0xE08
    ctx->pc = 0x138880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963704));
label_138884:
    // 0x138884: 0x42583  sra         $a0, $a0, 22
    ctx->pc = 0x138884u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 22));
label_138888:
    // 0x138888: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x138888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_13888c:
    // 0x13888c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13888cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_138890:
    // 0x138890: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x138890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_138894:
    // 0x138894: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x138894u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_138898:
    // 0x138898: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x138898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_13889c:
    // 0x13889c: 0x40f809  jalr        $v0
label_1388a0:
    if (ctx->pc == 0x1388A0u) {
        ctx->pc = 0x1388A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13889Cu;
        // 0x1388a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1388A4u;
        goto label_1388a4;
    }
    ctx->pc = 0x13889Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1388A4u);
        ctx->pc = 0x1388A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13889Cu;
        // 0x1388a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13889Cu, 0x1388A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1388A4u;
label_1388a4:
    // 0x1388a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1388a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1388a8:
    // 0x1388a8: 0x3e00008  jr          $ra
label_1388ac:
    if (ctx->pc == 0x1388ACu) {
        ctx->pc = 0x1388ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1388A8u;
        // 0x1388ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1388B0u;
        goto label_fallthrough_0x1388a8;
    }
    ctx->pc = 0x1388A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1388ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1388A8u;
        // 0x1388ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1388A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1388a8:
    ctx->pc = 0x1388B0u;
}
