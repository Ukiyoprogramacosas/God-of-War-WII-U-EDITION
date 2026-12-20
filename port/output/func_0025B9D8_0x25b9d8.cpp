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

// Function: func_0025B9D8
// Address: 0x25b9d8 - 0x25ba08
void func_0025B9D8_0x25b9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B9D8_0x25b9d8");
#endif

    switch (ctx->pc) {
        case 0x25b9f0u: goto label_25b9f0;
        default: break;
    }

    ctx->pc = 0x25b9d8u;

    // 0x25b9d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25b9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25b9dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25b9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25b9e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25b9e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b9e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b9e8: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x25B9E8u;
    SET_GPR_U32(ctx, 31, 0x25B9F0u);
    ctx->pc = 0x25B9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B9E8u;
    // 0x25b9ec: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x25B9E8u, 0x25B9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B9F0u;
label_25b9f0:
    // 0x25b9f0: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x25b9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x25b9f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25b9f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b9f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b9f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x25B9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B9FCu;
        // 0x25ba00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BA04u;
    // 0x25ba04: 0x0  nop
    ctx->pc = 0x25ba04u;
    // NOP
    ctx->pc = 0x25ba08u;
}
