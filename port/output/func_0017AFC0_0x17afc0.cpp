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

// Function: func_0017AFC0
// Address: 0x17afc0 - 0x17afe0
void func_0017AFC0_0x17afc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017AFC0_0x17afc0");
#endif

    ctx->pc = 0x17afc0u;

    // 0x17afc0: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x17afc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x17afc4: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x17afc4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x17afc8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x17afc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x17afcc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x17afccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x17afd0: 0x3442bfff  ori         $v0, $v0, 0xBFFF
    ctx->pc = 0x17afd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49151);
    // 0x17afd4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x17afd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x17afd8: 0x3e00008  jr          $ra
    ctx->pc = 0x17AFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17AFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AFD8u;
        // 0x17afdc: 0xaca30004  sw          $v1, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AFE0u;
}
