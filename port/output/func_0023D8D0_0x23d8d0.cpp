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

// Function: func_0023D8D0
// Address: 0x23d8d0 - 0x23d8f8
void func_0023D8D0_0x23d8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023D8D0_0x23d8d0");
#endif

    switch (ctx->pc) {
        case 0x23d8d0u: goto label_23d8d0;
        case 0x23d8d4u: goto label_23d8d4;
        case 0x23d8d8u: goto label_23d8d8;
        case 0x23d8dcu: goto label_23d8dc;
        case 0x23d8e0u: goto label_23d8e0;
        case 0x23d8e4u: goto label_23d8e4;
        case 0x23d8e8u: goto label_23d8e8;
        case 0x23d8ecu: goto label_23d8ec;
        case 0x23d8f0u: goto label_23d8f0;
        case 0x23d8f4u: goto label_23d8f4;
        default: break;
    }

    ctx->pc = 0x23d8d0u;

label_23d8d0:
    // 0x23d8d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23d8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23d8d4:
    // 0x23d8d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23d8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23d8d8:
    // 0x23d8d8: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x23d8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_23d8dc:
    // 0x23d8dc: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x23d8dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_23d8e0:
    // 0x23d8e0: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x23d8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_23d8e4:
    // 0x23d8e4: 0x40f809  jalr        $v0
label_23d8e8:
    if (ctx->pc == 0x23D8E8u) {
        ctx->pc = 0x23D8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8E4u;
        // 0x23d8e8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D8ECu;
        goto label_23d8ec;
    }
    ctx->pc = 0x23D8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D8ECu);
        ctx->pc = 0x23D8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8E4u;
        // 0x23d8e8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D8E4u, 0x23D8ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D8ECu;
label_23d8ec:
    // 0x23d8ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23d8ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23d8f0:
    // 0x23d8f0: 0x3e00008  jr          $ra
label_23d8f4:
    if (ctx->pc == 0x23D8F4u) {
        ctx->pc = 0x23D8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8F0u;
        // 0x23d8f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D8F8u;
        goto label_fallthrough_0x23d8f0;
    }
    ctx->pc = 0x23D8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8F0u;
        // 0x23d8f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23d8f0:
    ctx->pc = 0x23D8F8u;
}
