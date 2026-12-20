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

// Function: func_002377D0
// Address: 0x2377d0 - 0x237828
void func_002377D0_0x2377d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002377D0_0x2377d0");
#endif

    switch (ctx->pc) {
        case 0x2377f0u: goto label_2377f0;
        case 0x237804u: goto label_237804;
        case 0x237810u: goto label_237810;
        default: break;
    }

    ctx->pc = 0x2377d0u;

    // 0x2377d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2377d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2377d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2377d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2377d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2377d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2377dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2377dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2377e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2377e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2377e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2377e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2377e8: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x2377E8u;
    SET_GPR_U32(ctx, 31, 0x2377F0u);
    ctx->pc = 0x2377ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2377E8u;
    // 0x2377ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x2377E8u, 0x2377F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2377F0u;
label_2377f0:
    // 0x2377f0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2377f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2377f4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2377F4u;
    {
        const bool branch_taken_0x2377f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2377F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2377F4u;
        // 0x2377f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2377f4) {
            ctx->pc = 0x237814u;
            goto label_237814;
        }
    }
    ctx->pc = 0x2377FCu;
    // 0x2377fc: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x2377FCu;
    SET_GPR_U32(ctx, 31, 0x237804u);
    ctx->pc = 0x237800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2377FCu;
    // 0x237800: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2377FCu, 0x237804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237804u;
label_237804:
    // 0x237804: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237808: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237808u;
    SET_GPR_U32(ctx, 31, 0x237810u);
    ctx->pc = 0x23780Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237808u;
    // 0x23780c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237808u, 0x237810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237810u;
label_237810:
    // 0x237810: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237814:
    // 0x237814: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23781c: 0x3e00008  jr          $ra
    ctx->pc = 0x23781Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23781Cu;
        // 0x237820: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23781Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237824u;
    // 0x237824: 0x0  nop
    ctx->pc = 0x237824u;
    // NOP
    ctx->pc = 0x237828u;
}
