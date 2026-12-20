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

// Function: func_00230CE0
// Address: 0x230ce0 - 0x230d08
void func_00230CE0_0x230ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00230CE0_0x230ce0");
#endif

    ctx->pc = 0x230ce0u;

    // 0x230ce0: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x230ce0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x230ce4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x230ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x230ce8: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x230ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
    // 0x230cec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x230cecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x230cf0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x230cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x230cf4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x230cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x230cf8: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x230CF8u;
    {
        const bool branch_taken_0x230cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x230cf8) {
            ctx->pc = 0x230CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230CF8u;
            // 0x230cfc: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230D00u;
            goto label_230d00;
        }
    }
    ctx->pc = 0x230D00u;
label_230d00:
    // 0x230d00: 0x3e00008  jr          $ra
    ctx->pc = 0x230D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230D08u;
}
