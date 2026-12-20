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

// Function: func_00258968
// Address: 0x258968 - 0x2589b0
void func_00258968_0x258968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00258968_0x258968");
#endif

    switch (ctx->pc) {
        case 0x258988u: goto label_258988;
        case 0x25899cu: goto label_25899c;
        default: break;
    }

    ctx->pc = 0x258968u;

    // 0x258968: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25896c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25896cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x258970: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x258974: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x258974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258978: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x258978u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25897c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25897cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258980: 0xc08f178  jal         func_23C5E0
    ctx->pc = 0x258980u;
    SET_GPR_U32(ctx, 31, 0x258988u);
    ctx->pc = 0x258984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258980u;
    // 0x258984: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C5E0u, 0x258980u, 0x258988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258988u;
label_258988:
    // 0x258988: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x258988u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x25898c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25898Cu;
    {
        const bool branch_taken_0x25898c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x258990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25898Cu;
        // 0x258990: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25898c) {
            ctx->pc = 0x2589A0u;
            goto label_2589a0;
        }
    }
    ctx->pc = 0x258994u;
    // 0x258994: 0xc08f1d2  jal         func_23C748
    ctx->pc = 0x258994u;
    SET_GPR_U32(ctx, 31, 0x25899Cu);
    ctx->pc = 0x258998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258994u;
    // 0x258998: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C748u, 0x258994u, 0x25899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25899Cu;
label_25899c:
    // 0x25899c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25899cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2589a0:
    // 0x2589a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2589a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2589a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2589a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2589a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2589A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2589ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2589A8u;
        // 0x2589ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2589A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2589B0u;
}
