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

// Function: func_0022BEE8
// Address: 0x22bee8 - 0x22bf20
void func_0022BEE8_0x22bee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022BEE8_0x22bee8");
#endif

    switch (ctx->pc) {
        case 0x22bef8u: goto label_22bef8;
        case 0x22bf08u: goto label_22bf08;
        case 0x22bf10u: goto label_22bf10;
        default: break;
    }

    ctx->pc = 0x22bee8u;

    // 0x22bee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22bee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22beec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22beecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22bef0: 0xc04f824  jal         func_13E090
    ctx->pc = 0x22BEF0u;
    SET_GPR_U32(ctx, 31, 0x22BEF8u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x22BEF0u, 0x22BEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BEF8u;
label_22bef8:
    // 0x22bef8: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x22bef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x22befc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x22befcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22bf00: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x22BF00u;
    SET_GPR_U32(ctx, 31, 0x22BF08u);
    ctx->pc = 0x22BF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BF00u;
    // 0x22bf04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x22BF00u, 0x22BF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BF08u;
label_22bf08:
    // 0x22bf08: 0xc0913f6  jal         func_244FD8
    ctx->pc = 0x22BF08u;
    SET_GPR_U32(ctx, 31, 0x22BF10u);
    ctx->pc = 0x22BF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BF08u;
    // 0x22bf0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244FD8u, 0x22BF08u, 0x22BF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BF10u;
label_22bf10:
    // 0x22bf10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22bf10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22bf14: 0x3e00008  jr          $ra
    ctx->pc = 0x22BF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BF14u;
        // 0x22bf18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BF1Cu;
    // 0x22bf1c: 0x0  nop
    ctx->pc = 0x22bf1cu;
    // NOP
    ctx->pc = 0x22bf20u;
}
