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

// Function: func_002284F8
// Address: 0x2284f8 - 0x228520
void func_002284F8_0x2284f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002284F8_0x2284f8");
#endif

    switch (ctx->pc) {
        case 0x228514u: goto label_228514;
        default: break;
    }

    ctx->pc = 0x2284f8u;

    // 0x2284f8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2284f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2284fc: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x2284fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x228500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x228500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x228504: 0x8c44351c  lw          $a0, 0x351C($v0)
    ctx->pc = 0x228504u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x30351Cu));
    // 0x228508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x228508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22850c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x22850Cu;
    SET_GPR_U32(ctx, 31, 0x228514u);
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x22850Cu, 0x228514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228514u;
label_228514:
    // 0x228514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x228514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x228518: 0x3e00008  jr          $ra
    ctx->pc = 0x228518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228518u;
        // 0x22851c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228520u;
}
