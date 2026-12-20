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

// Function: func_0024ED18
// Address: 0x24ed18 - 0x24ed40
void func_0024ED18_0x24ed18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024ED18_0x24ed18");
#endif

    switch (ctx->pc) {
        case 0x24ed2cu: goto label_24ed2c;
        default: break;
    }

    ctx->pc = 0x24ed18u;

    // 0x24ed18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24ed18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24ed1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24ed1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24ed20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x24ed20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x24ed24: 0xc0a14de  jal         func_285378
    ctx->pc = 0x24ED24u;
    SET_GPR_U32(ctx, 31, 0x24ED2Cu);
    ctx->pc = 0x24ED28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ED24u;
    // 0x24ed28: 0x8c900018  lw          $s0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285378u, 0x24ED24u, 0x24ED2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ED2Cu;
label_24ed2c:
    // 0x24ed2c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x24ed2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x24ed30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x24ed30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ed34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24ed34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ed38: 0x3e00008  jr          $ra
    ctx->pc = 0x24ED38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24ED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ED38u;
        // 0x24ed3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24ED38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24ED40u;
}
