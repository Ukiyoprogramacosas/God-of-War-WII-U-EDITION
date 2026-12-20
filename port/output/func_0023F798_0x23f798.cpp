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

// Function: func_0023F798
// Address: 0x23f798 - 0x23f838
void func_0023F798_0x23f798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023F798_0x23f798");
#endif

    switch (ctx->pc) {
        case 0x23f7c0u: goto label_23f7c0;
        case 0x23f7dcu: goto label_23f7dc;
        case 0x23f810u: goto label_23f810;
        default: break;
    }

    ctx->pc = 0x23f798u;

    // 0x23f798: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23f798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23f79c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23f79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23f7a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23f7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23f7a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23f7a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f7a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23f7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23f7ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23f7acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f7b0: 0x86040034  lh          $a0, 0x34($s0)
    ctx->pc = 0x23f7b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x23f7b4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23f7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23f7b8: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x23F7B8u;
    SET_GPR_U32(ctx, 31, 0x23F7C0u);
    ctx->pc = 0x23F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F7B8u;
    // 0x23f7bc: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x23F7B8u, 0x23F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F7C0u;
label_23f7c0:
    // 0x23f7c0: 0x3c06002d  lui         $a2, 0x2D
    ctx->pc = 0x23f7c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)45 << 16));
    // 0x23f7c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23f7c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f7c8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x23f7c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f7cc: 0x2627004c  addiu       $a3, $s1, 0x4C
    ctx->pc = 0x23f7ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x23f7d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23f7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f7d4: 0xc054dca  jal         func_153728
    ctx->pc = 0x23F7D4u;
    SET_GPR_U32(ctx, 31, 0x23F7DCu);
    ctx->pc = 0x23F7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F7D4u;
    // 0x23f7d8: 0x24c6bc80  addiu       $a2, $a2, -0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153728u, 0x23F7D4u, 0x23F7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F7DCu;
label_23f7dc:
    // 0x23f7dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23f7dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f7e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23f7e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23f7e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23f7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x23F7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F7E8u;
        // 0x23f7ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F7F0u;
    // 0x23f7f0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x23f7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23f7f4: 0x0  nop
    ctx->pc = 0x23f7f4u;
    // NOP
    // 0x23f7f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23f7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23f7fc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23f7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f800: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F800u;
    {
        const bool branch_taken_0x23f800 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F800u;
        // 0x23f804: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f800) {
            ctx->pc = 0x23F810u;
            goto label_23f810;
        }
    }
    ctx->pc = 0x23F808u;
    // 0x23f808: 0xc054f0a  jal         func_153C28
    ctx->pc = 0x23F808u;
    SET_GPR_U32(ctx, 31, 0x23F810u);
    ctx->pc = 0x23F80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F808u;
    // 0x23f80c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153C28u, 0x23F808u, 0x23F810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F810u;
label_23f810:
    // 0x23f810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23f810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f814: 0x3e00008  jr          $ra
    ctx->pc = 0x23F814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F814u;
        // 0x23f818: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F81Cu;
    // 0x23f81c: 0x0  nop
    ctx->pc = 0x23f81cu;
    // NOP
    // 0x23f820: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23f820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23f824: 0x0  nop
    ctx->pc = 0x23f824u;
    // NOP
    // 0x23f828: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23f828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23f82c: 0x0  nop
    ctx->pc = 0x23f82cu;
    // NOP
    // 0x23f830: 0x3e00008  jr          $ra
    ctx->pc = 0x23F830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F830u;
        // 0x23f834: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F838u;
}
