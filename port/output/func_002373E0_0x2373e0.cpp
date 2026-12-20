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

// Function: func_002373E0
// Address: 0x2373e0 - 0x237438
void func_002373E0_0x2373e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002373E0_0x2373e0");
#endif

    switch (ctx->pc) {
        case 0x237400u: goto label_237400;
        case 0x237414u: goto label_237414;
        case 0x237420u: goto label_237420;
        default: break;
    }

    ctx->pc = 0x2373e0u;

    // 0x2373e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2373e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2373e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2373e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2373e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2373e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2373ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2373ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2373f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2373f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2373f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2373f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2373f8: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x2373F8u;
    SET_GPR_U32(ctx, 31, 0x237400u);
    ctx->pc = 0x2373FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2373F8u;
    // 0x2373fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x2373F8u, 0x237400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237400u;
label_237400:
    // 0x237400: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237400u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x237404: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237404u;
    {
        const bool branch_taken_0x237404 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237404u;
        // 0x237408: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237404) {
            ctx->pc = 0x237424u;
            goto label_237424;
        }
    }
    ctx->pc = 0x23740Cu;
    // 0x23740c: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x23740Cu;
    SET_GPR_U32(ctx, 31, 0x237414u);
    ctx->pc = 0x237410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23740Cu;
    // 0x237410: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x23740Cu, 0x237414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237414u;
label_237414:
    // 0x237414: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237418: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237418u;
    SET_GPR_U32(ctx, 31, 0x237420u);
    ctx->pc = 0x23741Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237418u;
    // 0x23741c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237418u, 0x237420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237420u;
label_237420:
    // 0x237420: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237424:
    // 0x237424: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23742c: 0x3e00008  jr          $ra
    ctx->pc = 0x23742Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23742Cu;
        // 0x237430: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23742Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237434u;
    // 0x237434: 0x0  nop
    ctx->pc = 0x237434u;
    // NOP
    ctx->pc = 0x237438u;
}
