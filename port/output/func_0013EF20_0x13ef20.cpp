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

// Function: func_0013EF20
// Address: 0x13ef20 - 0x13ef68
void func_0013EF20_0x13ef20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013EF20_0x13ef20");
#endif

    switch (ctx->pc) {
        case 0x13ef44u: goto label_13ef44;
        case 0x13ef50u: goto label_13ef50;
        default: break;
    }

    ctx->pc = 0x13ef20u;

    // 0x13ef20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13ef20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13ef24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x13ef24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x13ef28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13ef28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13ef2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13ef2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ef30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13ef30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ef34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13ef34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13ef38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13ef38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ef3c: 0xc04fad2  jal         func_13EB48
    ctx->pc = 0x13EF3Cu;
    SET_GPR_U32(ctx, 31, 0x13EF44u);
    ctx->pc = 0x13EF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EF3Cu;
    // 0x13ef40: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EB48u, 0x13EF3Cu, 0x13EF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EF44u;
label_13ef44:
    // 0x13ef44: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x13ef44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x13ef48: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x13EF48u;
    SET_GPR_U32(ctx, 31, 0x13EF50u);
    ctx->pc = 0x13EF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EF48u;
    // 0x13ef4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x13EF48u, 0x13EF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EF50u;
label_13ef50:
    // 0x13ef50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x13ef50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13ef54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13ef54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ef58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13ef58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ef5c: 0x3e00008  jr          $ra
    ctx->pc = 0x13EF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EF5Cu;
        // 0x13ef60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EF64u;
    // 0x13ef64: 0x0  nop
    ctx->pc = 0x13ef64u;
    // NOP
    ctx->pc = 0x13ef68u;
}
