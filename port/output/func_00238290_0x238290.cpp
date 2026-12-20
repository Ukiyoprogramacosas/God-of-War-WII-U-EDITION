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

// Function: func_00238290
// Address: 0x238290 - 0x2382e0
void func_00238290_0x238290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238290_0x238290");
#endif

    switch (ctx->pc) {
        case 0x2382b0u: goto label_2382b0;
        case 0x2382c8u: goto label_2382c8;
        default: break;
    }

    ctx->pc = 0x238290u;

    // 0x238290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x238294: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x238294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x238298: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23829c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23829cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2382a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2382a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2382a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2382a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2382a8: 0xc04e1d0  jal         func_138740
    ctx->pc = 0x2382A8u;
    SET_GPR_U32(ctx, 31, 0x2382B0u);
    ctx->pc = 0x2382ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2382A8u;
    // 0x2382ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138740u, 0x2382A8u, 0x2382B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2382B0u;
label_2382b0:
    // 0x2382b0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2382b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2382b4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2382B4u;
    {
        const bool branch_taken_0x2382b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2382B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2382B4u;
        // 0x2382b8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2382b4) {
            ctx->pc = 0x2382C8u;
            goto label_2382c8;
        }
    }
    ctx->pc = 0x2382BCu;
    // 0x2382bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2382bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2382c0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2382C0u;
    SET_GPR_U32(ctx, 31, 0x2382C8u);
    ctx->pc = 0x2382C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2382C0u;
    // 0x2382c4: 0x8c44be10  lw          $a0, -0x41F0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2382C0u, 0x2382C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2382C8u;
label_2382c8:
    // 0x2382c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2382c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2382cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2382ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2382d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2382d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2382d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2382D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2382D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2382D4u;
        // 0x2382d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2382D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2382DCu;
    // 0x2382dc: 0x0  nop
    ctx->pc = 0x2382dcu;
    // NOP
    ctx->pc = 0x2382e0u;
}
