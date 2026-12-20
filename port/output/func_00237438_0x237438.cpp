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

// Function: func_00237438
// Address: 0x237438 - 0x237490
void func_00237438_0x237438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237438_0x237438");
#endif

    switch (ctx->pc) {
        case 0x237458u: goto label_237458;
        case 0x23746cu: goto label_23746c;
        case 0x237478u: goto label_237478;
        default: break;
    }

    ctx->pc = 0x237438u;

    // 0x237438: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23743c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23743cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237440: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237444: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x237444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237448: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237448u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23744c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23744cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237450: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237450u;
    SET_GPR_U32(ctx, 31, 0x237458u);
    ctx->pc = 0x237454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237450u;
    // 0x237454: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237450u, 0x237458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237458u;
label_237458:
    // 0x237458: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237458u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x23745c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23745Cu;
    {
        const bool branch_taken_0x23745c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23745Cu;
        // 0x237460: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23745c) {
            ctx->pc = 0x23747Cu;
            goto label_23747c;
        }
    }
    ctx->pc = 0x237464u;
    // 0x237464: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x237464u;
    SET_GPR_U32(ctx, 31, 0x23746Cu);
    ctx->pc = 0x237468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237464u;
    // 0x237468: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x237464u, 0x23746Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23746Cu;
label_23746c:
    // 0x23746c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23746cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237470: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237470u;
    SET_GPR_U32(ctx, 31, 0x237478u);
    ctx->pc = 0x237474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237470u;
    // 0x237474: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237470u, 0x237478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237478u;
label_237478:
    // 0x237478: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23747c:
    // 0x23747c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23747cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237484: 0x3e00008  jr          $ra
    ctx->pc = 0x237484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237484u;
        // 0x237488: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23748Cu;
    // 0x23748c: 0x0  nop
    ctx->pc = 0x23748cu;
    // NOP
    ctx->pc = 0x237490u;
}
