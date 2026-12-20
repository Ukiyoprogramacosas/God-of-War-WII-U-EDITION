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

// Function: func_00237388
// Address: 0x237388 - 0x2373e0
void func_00237388_0x237388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237388_0x237388");
#endif

    switch (ctx->pc) {
        case 0x2373a8u: goto label_2373a8;
        case 0x2373bcu: goto label_2373bc;
        case 0x2373c8u: goto label_2373c8;
        default: break;
    }

    ctx->pc = 0x237388u;

    // 0x237388: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23738c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23738cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237390: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237394: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x237394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237398: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237398u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23739c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23739cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2373a0: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x2373A0u;
    SET_GPR_U32(ctx, 31, 0x2373A8u);
    ctx->pc = 0x2373A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2373A0u;
    // 0x2373a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x2373A0u, 0x2373A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2373A8u;
label_2373a8:
    // 0x2373a8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2373a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2373ac: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2373ACu;
    {
        const bool branch_taken_0x2373ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2373B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373ACu;
        // 0x2373b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2373ac) {
            ctx->pc = 0x2373CCu;
            goto label_2373cc;
        }
    }
    ctx->pc = 0x2373B4u;
    // 0x2373b4: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x2373B4u;
    SET_GPR_U32(ctx, 31, 0x2373BCu);
    ctx->pc = 0x2373B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2373B4u;
    // 0x2373b8: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2373B4u, 0x2373BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2373BCu;
label_2373bc:
    // 0x2373bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2373bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2373c0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2373C0u;
    SET_GPR_U32(ctx, 31, 0x2373C8u);
    ctx->pc = 0x2373C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2373C0u;
    // 0x2373c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2373C0u, 0x2373C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2373C8u;
label_2373c8:
    // 0x2373c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2373c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2373cc:
    // 0x2373cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2373ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2373d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2373d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2373d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2373D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2373D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373D4u;
        // 0x2373d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2373D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2373DCu;
    // 0x2373dc: 0x0  nop
    ctx->pc = 0x2373dcu;
    // NOP
    ctx->pc = 0x2373e0u;
}
