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

// Function: func_00236FB8
// Address: 0x236fb8 - 0x237010
void func_00236FB8_0x236fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236FB8_0x236fb8");
#endif

    switch (ctx->pc) {
        case 0x236fd8u: goto label_236fd8;
        case 0x236fecu: goto label_236fec;
        case 0x236ff8u: goto label_236ff8;
        default: break;
    }

    ctx->pc = 0x236fb8u;

    // 0x236fb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x236fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x236fbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x236fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x236fc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x236fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x236fc4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x236fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236fc8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x236fc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236fcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236fd0: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x236FD0u;
    SET_GPR_U32(ctx, 31, 0x236FD8u);
    ctx->pc = 0x236FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236FD0u;
    // 0x236fd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x236FD0u, 0x236FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236FD8u;
label_236fd8:
    // 0x236fd8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x236fd8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x236fdc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x236FDCu;
    {
        const bool branch_taken_0x236fdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x236FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236FDCu;
        // 0x236fe0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236fdc) {
            ctx->pc = 0x236FFCu;
            goto label_236ffc;
        }
    }
    ctx->pc = 0x236FE4u;
    // 0x236fe4: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x236FE4u;
    SET_GPR_U32(ctx, 31, 0x236FECu);
    ctx->pc = 0x236FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236FE4u;
    // 0x236fe8: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x236FE4u, 0x236FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236FECu;
label_236fec:
    // 0x236fec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x236fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236ff0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x236FF0u;
    SET_GPR_U32(ctx, 31, 0x236FF8u);
    ctx->pc = 0x236FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236FF0u;
    // 0x236ff4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x236FF0u, 0x236FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236FF8u;
label_236ff8:
    // 0x236ff8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x236ff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_236ffc:
    // 0x236ffc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x236ffcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237004: 0x3e00008  jr          $ra
    ctx->pc = 0x237004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237004u;
        // 0x237008: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23700Cu;
    // 0x23700c: 0x0  nop
    ctx->pc = 0x23700cu;
    // NOP
    ctx->pc = 0x237010u;
}
