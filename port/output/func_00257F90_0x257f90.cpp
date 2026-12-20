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

// Function: func_00257F90
// Address: 0x257f90 - 0x257fd8
void func_00257F90_0x257f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00257F90_0x257f90");
#endif

    switch (ctx->pc) {
        case 0x257fb0u: goto label_257fb0;
        case 0x257fc4u: goto label_257fc4;
        default: break;
    }

    ctx->pc = 0x257f90u;

    // 0x257f90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x257f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x257f94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x257f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x257f98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x257f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x257f9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x257f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257fa0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x257fa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257fa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257fa8: 0xc08f178  jal         func_23C5E0
    ctx->pc = 0x257FA8u;
    SET_GPR_U32(ctx, 31, 0x257FB0u);
    ctx->pc = 0x257FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257FA8u;
    // 0x257fac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C5E0u, 0x257FA8u, 0x257FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257FB0u;
label_257fb0:
    // 0x257fb0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x257fb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x257fb4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257FB4u;
    {
        const bool branch_taken_0x257fb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x257FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257FB4u;
        // 0x257fb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257fb4) {
            ctx->pc = 0x257FC8u;
            goto label_257fc8;
        }
    }
    ctx->pc = 0x257FBCu;
    // 0x257fbc: 0xc08f1d2  jal         func_23C748
    ctx->pc = 0x257FBCu;
    SET_GPR_U32(ctx, 31, 0x257FC4u);
    ctx->pc = 0x257FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257FBCu;
    // 0x257fc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C748u, 0x257FBCu, 0x257FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257FC4u;
label_257fc4:
    // 0x257fc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x257fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_257fc8:
    // 0x257fc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x257fc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x257FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257FD0u;
        // 0x257fd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257FD8u;
}
