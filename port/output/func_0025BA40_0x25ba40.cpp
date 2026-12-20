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

// Function: func_0025BA40
// Address: 0x25ba40 - 0x25ba60
void func_0025BA40_0x25ba40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025BA40_0x25ba40");
#endif

    switch (ctx->pc) {
        case 0x25ba54u: goto label_25ba54;
        default: break;
    }

    ctx->pc = 0x25ba40u;

    // 0x25ba40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25ba40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25ba44: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x25ba44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ba48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25ba48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25ba4c: 0xc085f82  jal         func_217E08
    ctx->pc = 0x25BA4Cu;
    SET_GPR_U32(ctx, 31, 0x25BA54u);
    ctx->pc = 0x25BA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BA4Cu;
    // 0x25ba50: 0x8ca4004c  lw          $a0, 0x4C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217E08u, 0x25BA4Cu, 0x25BA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BA54u;
label_25ba54:
    // 0x25ba54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25ba54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ba58: 0x3e00008  jr          $ra
    ctx->pc = 0x25BA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BA58u;
        // 0x25ba5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BA60u;
}
