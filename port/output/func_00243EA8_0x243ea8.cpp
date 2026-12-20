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

// Function: func_00243EA8
// Address: 0x243ea8 - 0x243ec0
void func_00243EA8_0x243ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00243EA8_0x243ea8");
#endif

    ctx->pc = 0x243ea8u;

    // 0x243ea8: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x243ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x243eac: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x243eacu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x243eb0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x243eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x243eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x243EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243EB4u;
        // 0x243eb8: 0x844200a0  lh          $v0, 0xA0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243EBCu;
    // 0x243ebc: 0x0  nop
    ctx->pc = 0x243ebcu;
    // NOP
    ctx->pc = 0x243ec0u;
}
