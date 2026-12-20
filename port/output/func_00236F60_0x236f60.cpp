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

// Function: func_00236F60
// Address: 0x236f60 - 0x236fb8
void func_00236F60_0x236f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236F60_0x236f60");
#endif

    switch (ctx->pc) {
        case 0x236f80u: goto label_236f80;
        case 0x236f94u: goto label_236f94;
        case 0x236fa0u: goto label_236fa0;
        default: break;
    }

    ctx->pc = 0x236f60u;

    // 0x236f60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x236f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x236f64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x236f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x236f68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x236f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x236f6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x236f6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236f70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x236f70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236f74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236f78: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x236F78u;
    SET_GPR_U32(ctx, 31, 0x236F80u);
    ctx->pc = 0x236F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236F78u;
    // 0x236f7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x236F78u, 0x236F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236F80u;
label_236f80:
    // 0x236f80: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x236f80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x236f84: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x236F84u;
    {
        const bool branch_taken_0x236f84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x236F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236F84u;
        // 0x236f88: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236f84) {
            ctx->pc = 0x236FA4u;
            goto label_236fa4;
        }
    }
    ctx->pc = 0x236F8Cu;
    // 0x236f8c: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x236F8Cu;
    SET_GPR_U32(ctx, 31, 0x236F94u);
    ctx->pc = 0x236F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236F8Cu;
    // 0x236f90: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x236F8Cu, 0x236F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236F94u;
label_236f94:
    // 0x236f94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x236f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236f98: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x236F98u;
    SET_GPR_U32(ctx, 31, 0x236FA0u);
    ctx->pc = 0x236F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236F98u;
    // 0x236f9c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x236F98u, 0x236FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236FA0u;
label_236fa0:
    // 0x236fa0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x236fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_236fa4:
    // 0x236fa4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x236fa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236fac: 0x3e00008  jr          $ra
    ctx->pc = 0x236FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236FACu;
        // 0x236fb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236FB4u;
    // 0x236fb4: 0x0  nop
    ctx->pc = 0x236fb4u;
    // NOP
    ctx->pc = 0x236fb8u;
}
