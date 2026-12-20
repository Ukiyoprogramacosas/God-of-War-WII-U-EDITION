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

// Function: func_0020C618
// Address: 0x20c618 - 0x20c680
void func_0020C618_0x20c618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020C618_0x20c618");
#endif

    switch (ctx->pc) {
        case 0x20c618u: goto label_20c618;
        case 0x20c61cu: goto label_20c61c;
        case 0x20c620u: goto label_20c620;
        case 0x20c624u: goto label_20c624;
        case 0x20c628u: goto label_20c628;
        case 0x20c62cu: goto label_20c62c;
        case 0x20c630u: goto label_20c630;
        case 0x20c634u: goto label_20c634;
        case 0x20c638u: goto label_20c638;
        case 0x20c63cu: goto label_20c63c;
        case 0x20c640u: goto label_20c640;
        case 0x20c644u: goto label_20c644;
        case 0x20c648u: goto label_20c648;
        case 0x20c64cu: goto label_20c64c;
        case 0x20c650u: goto label_20c650;
        case 0x20c654u: goto label_20c654;
        case 0x20c658u: goto label_20c658;
        case 0x20c65cu: goto label_20c65c;
        case 0x20c660u: goto label_20c660;
        case 0x20c664u: goto label_20c664;
        case 0x20c668u: goto label_20c668;
        case 0x20c66cu: goto label_20c66c;
        case 0x20c670u: goto label_20c670;
        case 0x20c674u: goto label_20c674;
        case 0x20c678u: goto label_20c678;
        case 0x20c67cu: goto label_20c67c;
        default: break;
    }

    ctx->pc = 0x20c618u;

label_20c618:
    // 0x20c618: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20c618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_20c61c:
    // 0x20c61c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x20c61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_20c620:
    // 0x20c620: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20c620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_20c624:
    // 0x20c624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20c624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_20c628:
    // 0x20c628: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x20c628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_20c62c:
    // 0x20c62c: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x20c62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_20c630:
    // 0x20c630: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x20c630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_20c634:
    // 0x20c634: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x20c634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_20c638:
    // 0x20c638: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x20c638u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_20c63c:
    // 0x20c63c: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x20c63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_20c640:
    // 0x20c640: 0x40f809  jalr        $v0
label_20c644:
    if (ctx->pc == 0x20C644u) {
        ctx->pc = 0x20C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C640u;
        // 0x20c644: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C648u;
        goto label_20c648;
    }
    ctx->pc = 0x20C640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20C648u);
        ctx->pc = 0x20C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C640u;
        // 0x20c644: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C640u, 0x20C648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20C648u;
label_20c648:
    // 0x20c648: 0xc08314e  jal         func_20C538
label_20c64c:
    if (ctx->pc == 0x20C64Cu) {
        ctx->pc = 0x20C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C648u;
        // 0x20c64c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C650u;
        goto label_20c650;
    }
    ctx->pc = 0x20C648u;
    SET_GPR_U32(ctx, 31, 0x20C650u);
    ctx->pc = 0x20C64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C648u;
    // 0x20c64c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C538u, 0x20C648u, 0x20C650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C650u;
label_20c650:
    // 0x20c650: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_20c654:
    if (ctx->pc == 0x20C654u) {
        ctx->pc = 0x20C654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C650u;
        // 0x20c654: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C658u;
        goto label_20c658;
    }
    ctx->pc = 0x20C650u;
    {
        const bool branch_taken_0x20c650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C650u;
        // 0x20c654: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c650) {
            ctx->pc = 0x20C670u;
            goto label_20c670;
        }
    }
    ctx->pc = 0x20C658u;
label_20c658:
    // 0x20c658: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x20c658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_20c65c:
    // 0x20c65c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x20c65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_20c660:
    // 0x20c660: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x20c660u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_20c664:
    // 0x20c664: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x20c664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_20c668:
    // 0x20c668: 0x40f809  jalr        $v0
label_20c66c:
    if (ctx->pc == 0x20C66Cu) {
        ctx->pc = 0x20C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C668u;
        // 0x20c66c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C670u;
        goto label_20c670;
    }
    ctx->pc = 0x20C668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20C670u);
        ctx->pc = 0x20C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C668u;
        // 0x20c66c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C668u, 0x20C670u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20C670u;
label_20c670:
    // 0x20c670: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x20c670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_20c674:
    // 0x20c674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20c674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20c678:
    // 0x20c678: 0x3e00008  jr          $ra
label_20c67c:
    if (ctx->pc == 0x20C67Cu) {
        ctx->pc = 0x20C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C678u;
        // 0x20c67c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C680u;
        goto label_fallthrough_0x20c678;
    }
    ctx->pc = 0x20C678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C678u;
        // 0x20c67c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x20c678:
    ctx->pc = 0x20C680u;
}
