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

// Function: func_00171970
// Address: 0x171970 - 0x1719b0
void func_00171970_0x171970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00171970_0x171970");
#endif

    switch (ctx->pc) {
        case 0x171990u: goto label_171990;
        default: break;
    }

    ctx->pc = 0x171970u;

    // 0x171970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x171970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x171974: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x171974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x171978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x171978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17197c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17197cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171980: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x171980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x171988: 0xc05cac8  jal         func_172B20
    ctx->pc = 0x171988u;
    SET_GPR_U32(ctx, 31, 0x171990u);
    ctx->pc = 0x17198Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171988u;
    // 0x17198c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B20u, 0x171988u, 0x171990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171990u;
label_171990:
    // 0x171990: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x171990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x171994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x171994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x171998: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x171998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17199c: 0xa6230006  sh          $v1, 0x6($s1)
    ctx->pc = 0x17199cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1719a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1719a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1719a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1719a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1719a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1719A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1719ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1719A8u;
        // 0x1719ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1719A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1719B0u;
}
