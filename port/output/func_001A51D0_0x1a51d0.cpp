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

// Function: func_001A51D0
// Address: 0x1a51d0 - 0x1a51f8
void func_001A51D0_0x1a51d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A51D0_0x1a51d0");
#endif

    switch (ctx->pc) {
        case 0x1a51ecu: goto label_1a51ec;
        default: break;
    }

    ctx->pc = 0x1a51d0u;

    // 0x1a51d0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1a51d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a51d4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a51d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1a51d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a51d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a51dc: 0x8c44ca2c  lw          $a0, -0x35D4($v0)
    ctx->pc = 0x1a51dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CA2Cu));
    // 0x1a51e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a51e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a51e4: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x1A51E4u;
    SET_GPR_U32(ctx, 31, 0x1A51ECu);
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x1A51E4u, 0x1A51ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A51ECu;
label_1a51ec:
    // 0x1a51ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a51ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a51f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A51F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A51F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A51F0u;
        // 0x1a51f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A51F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A51F8u;
}
