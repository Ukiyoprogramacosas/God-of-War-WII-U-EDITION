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

// Function: func_00238D70
// Address: 0x238d70 - 0x238d90
void func_00238D70_0x238d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238D70_0x238d70");
#endif

    ctx->pc = 0x238d70u;

    // 0x238d70: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x238d70u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x238d74: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x238d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x238d78: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x238d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
    // 0x238d7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x238d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x238d80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x238d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238d84: 0x3e00008  jr          $ra
    ctx->pc = 0x238D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D84u;
        // 0x238d88: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238D8Cu;
    // 0x238d8c: 0x0  nop
    ctx->pc = 0x238d8cu;
    // NOP
    ctx->pc = 0x238d90u;
}
