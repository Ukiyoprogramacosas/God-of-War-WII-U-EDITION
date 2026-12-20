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

// Function: func_002371D0
// Address: 0x2371d0 - 0x237228
void func_002371D0_0x2371d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002371D0_0x2371d0");
#endif

    switch (ctx->pc) {
        case 0x2371f0u: goto label_2371f0;
        case 0x237204u: goto label_237204;
        case 0x237210u: goto label_237210;
        default: break;
    }

    ctx->pc = 0x2371d0u;

    // 0x2371d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2371d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2371d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2371d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2371d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2371d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2371dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2371dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2371e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2371e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2371e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2371e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2371e8: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x2371E8u;
    SET_GPR_U32(ctx, 31, 0x2371F0u);
    ctx->pc = 0x2371ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2371E8u;
    // 0x2371ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x2371E8u, 0x2371F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2371F0u;
label_2371f0:
    // 0x2371f0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2371f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2371f4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2371F4u;
    {
        const bool branch_taken_0x2371f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2371F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2371F4u;
        // 0x2371f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2371f4) {
            ctx->pc = 0x237214u;
            goto label_237214;
        }
    }
    ctx->pc = 0x2371FCu;
    // 0x2371fc: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x2371FCu;
    SET_GPR_U32(ctx, 31, 0x237204u);
    ctx->pc = 0x237200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2371FCu;
    // 0x237200: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2371FCu, 0x237204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237204u;
label_237204:
    // 0x237204: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237208: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237208u;
    SET_GPR_U32(ctx, 31, 0x237210u);
    ctx->pc = 0x23720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237208u;
    // 0x23720c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237208u, 0x237210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237210u;
label_237210:
    // 0x237210: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237214:
    // 0x237214: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23721c: 0x3e00008  jr          $ra
    ctx->pc = 0x23721Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23721Cu;
        // 0x237220: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23721Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237224u;
    // 0x237224: 0x0  nop
    ctx->pc = 0x237224u;
    // NOP
    ctx->pc = 0x237228u;
}
