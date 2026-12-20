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

// Function: func_001FE098
// Address: 0x1fe098 - 0x1fe0d0
void func_001FE098_0x1fe098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FE098_0x1fe098");
#endif

    switch (ctx->pc) {
        case 0x1fe0acu: goto label_1fe0ac;
        default: break;
    }

    ctx->pc = 0x1fe098u;

    // 0x1fe098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fe098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fe09c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1fe09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1fe0a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fe0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fe0a4: 0xc07f4c8  jal         func_1FD320
    ctx->pc = 0x1FE0A4u;
    SET_GPR_U32(ctx, 31, 0x1FE0ACu);
    ctx->pc = 0x1FE0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE0A4u;
    // 0x1fe0a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD320u, 0x1FE0A4u, 0x1FE0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE0ACu;
label_1fe0ac:
    // 0x1fe0ac: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1fe0acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1fe0b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1fe0b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe0b4: 0x24639678  addiu       $v1, $v1, -0x6988
    ctx->pc = 0x1fe0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940280));
    // 0x1fe0b8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x1fe0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x1fe0bc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x1fe0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x1fe0c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1fe0c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fe0c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fe0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fe0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE0C8u;
        // 0x1fe0cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE0D0u;
}
