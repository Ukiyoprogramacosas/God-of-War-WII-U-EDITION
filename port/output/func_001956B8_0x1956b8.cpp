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

// Function: func_001956B8
// Address: 0x1956b8 - 0x1956f8
void func_001956B8_0x1956b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001956B8_0x1956b8");
#endif

    switch (ctx->pc) {
        case 0x1956c8u: goto label_1956c8;
        case 0x1956d0u: goto label_1956d0;
        case 0x1956e8u: goto label_1956e8;
        default: break;
    }

    ctx->pc = 0x1956b8u;

    // 0x1956b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1956b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1956bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1956bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1956c0: 0xc064e04  jal         func_193810
    ctx->pc = 0x1956C0u;
    SET_GPR_U32(ctx, 31, 0x1956C8u);
    ctx->pc = 0x193810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193810u, 0x1956C0u, 0x1956C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1956C8u;
label_1956c8:
    // 0x1956c8: 0xc05d656  jal         func_175958
    ctx->pc = 0x1956C8u;
    SET_GPR_U32(ctx, 31, 0x1956D0u);
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x1956C8u, 0x1956D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1956D0u;
label_1956d0:
    // 0x1956d0: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1956d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1956d4: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x1956d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
    // 0x1956d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1956d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1956dc: 0x24a536b8  addiu       $a1, $a1, 0x36B8
    ctx->pc = 0x1956dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14008));
    // 0x1956e0: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x1956E0u;
    SET_GPR_U32(ctx, 31, 0x1956E8u);
    ctx->pc = 0x1956E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1956E0u;
    // 0x1956e4: 0x24c641f0  addiu       $a2, $a2, 0x41F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x1956E0u, 0x1956E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1956E8u;
label_1956e8:
    // 0x1956e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1956e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1956ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1956ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1956F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1956ECu;
        // 0x1956f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1956ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1956F4u;
    // 0x1956f4: 0x0  nop
    ctx->pc = 0x1956f4u;
    // NOP
    ctx->pc = 0x1956f8u;
}
