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

// Function: func_00198FA0
// Address: 0x198fa0 - 0x198fc0
void func_00198FA0_0x198fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00198FA0_0x198fa0");
#endif

    ctx->pc = 0x198fa0u;

    // 0x198fa0: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x198fa0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x198fa4: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x198fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x198fa8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x198FA8u;
    {
        const bool branch_taken_0x198fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198FA8u;
        // 0x198fac: 0x34620003  ori         $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x198fa8) {
            ctx->pc = 0x198FB4u;
            goto label_198fb4;
        }
    }
    ctx->pc = 0x198FB0u;
    // 0x198fb0: 0xa4820004  sh          $v0, 0x4($a0)
    ctx->pc = 0x198fb0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
label_198fb4:
    // 0x198fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x198FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198FBCu;
    // 0x198fbc: 0x0  nop
    ctx->pc = 0x198fbcu;
    // NOP
    ctx->pc = 0x198fc0u;
}
