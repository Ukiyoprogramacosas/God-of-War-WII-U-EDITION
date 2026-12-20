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

// Function: func_00133E30
// Address: 0x133e30 - 0x133e78
void func_00133E30_0x133e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00133E30_0x133e30");
#endif

    switch (ctx->pc) {
        case 0x133e50u: goto label_133e50;
        case 0x133e60u: goto label_133e60;
        default: break;
    }

    ctx->pc = 0x133e30u;

    // 0x133e30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x133e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x133e34: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x133e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x133e38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x133e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x133e3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x133e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133e40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x133e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x133e44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x133e44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133e48: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x133E48u;
    SET_GPR_U32(ctx, 31, 0x133E50u);
    ctx->pc = 0x133E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133E48u;
    // 0x133e4c: 0x8e04008c  lw          $a0, 0x8C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x133E48u, 0x133E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133E50u;
label_133e50:
    // 0x133e50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x133e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133e54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x133e54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133e58: 0xc04c1f2  jal         func_1307C8
    ctx->pc = 0x133E58u;
    SET_GPR_U32(ctx, 31, 0x133E60u);
    ctx->pc = 0x133E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133E58u;
    // 0x133e5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1307C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1307C8u, 0x133E58u, 0x133E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133E60u;
label_133e60:
    // 0x133e60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x133e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x133e64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x133e64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133e68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x133e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x133E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133E6Cu;
        // 0x133e70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133E74u;
    // 0x133e74: 0x0  nop
    ctx->pc = 0x133e74u;
    // NOP
    ctx->pc = 0x133e78u;
}
