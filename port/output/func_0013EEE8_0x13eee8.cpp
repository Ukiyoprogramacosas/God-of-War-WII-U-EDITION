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

// Function: func_0013EEE8
// Address: 0x13eee8 - 0x13ef20
void func_0013EEE8_0x13eee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013EEE8_0x13eee8");
#endif

    switch (ctx->pc) {
        case 0x13ef00u: goto label_13ef00;
        case 0x13ef0cu: goto label_13ef0c;
        default: break;
    }

    ctx->pc = 0x13eee8u;

    // 0x13eee8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13eee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13eeec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x13eeecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x13eef0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13eef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13eef4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13eef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13eef8: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x13EEF8u;
    SET_GPR_U32(ctx, 31, 0x13EF00u);
    ctx->pc = 0x13EEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EEF8u;
    // 0x13eefc: 0x8c840048  lw          $a0, 0x48($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x13EEF8u, 0x13EF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EF00u;
label_13ef00:
    // 0x13ef00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13ef00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ef04: 0xc04fa96  jal         func_13EA58
    ctx->pc = 0x13EF04u;
    SET_GPR_U32(ctx, 31, 0x13EF0Cu);
    ctx->pc = 0x13EF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EF04u;
    // 0x13ef08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA58u, 0x13EF04u, 0x13EF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EF0Cu;
label_13ef0c:
    // 0x13ef0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x13ef0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ef10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13ef10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ef14: 0x3e00008  jr          $ra
    ctx->pc = 0x13EF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EF14u;
        // 0x13ef18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EF1Cu;
    // 0x13ef1c: 0x0  nop
    ctx->pc = 0x13ef1cu;
    // NOP
    ctx->pc = 0x13ef20u;
}
