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

// Function: func_0023E668
// Address: 0x23e668 - 0x23e688
void func_0023E668_0x23e668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023E668_0x23e668");
#endif

    ctx->pc = 0x23e668u;

    // 0x23e668: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x23e668u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x23e66c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x23e66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x23e670: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x23e670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
    // 0x23e674: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23e674u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e678: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23e678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23e67c: 0x3e00008  jr          $ra
    ctx->pc = 0x23E67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E67Cu;
        // 0x23e680: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E684u;
    // 0x23e684: 0x0  nop
    ctx->pc = 0x23e684u;
    // NOP
    ctx->pc = 0x23e688u;
}
