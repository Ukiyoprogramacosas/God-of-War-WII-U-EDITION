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

// Function: func_00237540
// Address: 0x237540 - 0x237598
void func_00237540_0x237540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237540_0x237540");
#endif

    switch (ctx->pc) {
        case 0x237560u: goto label_237560;
        case 0x237574u: goto label_237574;
        case 0x237580u: goto label_237580;
        default: break;
    }

    ctx->pc = 0x237540u;

    // 0x237540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x237544: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237548: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23754c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23754cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237550: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237550u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237558: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237558u;
    SET_GPR_U32(ctx, 31, 0x237560u);
    ctx->pc = 0x23755Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237558u;
    // 0x23755c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237558u, 0x237560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237560u;
label_237560:
    // 0x237560: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237560u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x237564: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237564u;
    {
        const bool branch_taken_0x237564 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237564u;
        // 0x237568: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237564) {
            ctx->pc = 0x237584u;
            goto label_237584;
        }
    }
    ctx->pc = 0x23756Cu;
    // 0x23756c: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x23756Cu;
    SET_GPR_U32(ctx, 31, 0x237574u);
    ctx->pc = 0x237570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23756Cu;
    // 0x237570: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x23756Cu, 0x237574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237574u;
label_237574:
    // 0x237574: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237578: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237578u;
    SET_GPR_U32(ctx, 31, 0x237580u);
    ctx->pc = 0x23757Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237578u;
    // 0x23757c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237578u, 0x237580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237580u;
label_237580:
    // 0x237580: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237584:
    // 0x237584: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237584u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23758c: 0x3e00008  jr          $ra
    ctx->pc = 0x23758Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23758Cu;
        // 0x237590: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23758Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237594u;
    // 0x237594: 0x0  nop
    ctx->pc = 0x237594u;
    // NOP
    ctx->pc = 0x237598u;
}
