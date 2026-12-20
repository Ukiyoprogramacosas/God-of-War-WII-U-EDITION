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

// Function: func_00212F58
// Address: 0x212f58 - 0x212f88
void func_00212F58_0x212f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00212F58_0x212f58");
#endif

    switch (ctx->pc) {
        case 0x212f6cu: goto label_212f6c;
        case 0x212f74u: goto label_212f74;
        default: break;
    }

    ctx->pc = 0x212f58u;

    // 0x212f58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x212f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x212f5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x212f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x212f60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x212f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x212f64: 0xc0779c6  jal         func_1DE718
    ctx->pc = 0x212F64u;
    SET_GPR_U32(ctx, 31, 0x212F6Cu);
    ctx->pc = 0x212F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212F64u;
    // 0x212f68: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE718u, 0x212F64u, 0x212F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212F6Cu;
label_212f6c:
    // 0x212f6c: 0xc084ba6  jal         func_212E98
    ctx->pc = 0x212F6Cu;
    SET_GPR_U32(ctx, 31, 0x212F74u);
    ctx->pc = 0x212F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212F6Cu;
    // 0x212f70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212E98u, 0x212F6Cu, 0x212F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212F74u;
label_212f74:
    // 0x212f74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x212f74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212f78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x212f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x212F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212F7Cu;
        // 0x212f80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212F84u;
    // 0x212f84: 0x0  nop
    ctx->pc = 0x212f84u;
    // NOP
    ctx->pc = 0x212f88u;
}
