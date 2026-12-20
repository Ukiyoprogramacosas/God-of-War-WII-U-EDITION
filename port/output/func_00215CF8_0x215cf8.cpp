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

// Function: func_00215CF8
// Address: 0x215cf8 - 0x215d20
void func_00215CF8_0x215cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00215CF8_0x215cf8");
#endif

    switch (ctx->pc) {
        case 0x215d14u: goto label_215d14;
        default: break;
    }

    ctx->pc = 0x215cf8u;

    // 0x215cf8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x215cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215cfc: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x215cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x215d00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x215d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x215d04: 0x8c4434b0  lw          $a0, 0x34B0($v0)
    ctx->pc = 0x215d04u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3034B0u));
    // 0x215d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x215d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x215d0c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x215D0Cu;
    SET_GPR_U32(ctx, 31, 0x215D14u);
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x215D0Cu, 0x215D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215D14u;
label_215d14:
    // 0x215d14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x215d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215d18: 0x3e00008  jr          $ra
    ctx->pc = 0x215D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215D18u;
        // 0x215d1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215D20u;
}
