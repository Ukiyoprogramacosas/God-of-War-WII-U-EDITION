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

// Function: func_0017C628
// Address: 0x17c628 - 0x17c688
void func_0017C628_0x17c628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017C628_0x17c628");
#endif

    switch (ctx->pc) {
        case 0x17c628u: goto label_17c628;
        case 0x17c62cu: goto label_17c62c;
        case 0x17c630u: goto label_17c630;
        case 0x17c634u: goto label_17c634;
        case 0x17c638u: goto label_17c638;
        case 0x17c63cu: goto label_17c63c;
        case 0x17c640u: goto label_17c640;
        case 0x17c644u: goto label_17c644;
        case 0x17c648u: goto label_17c648;
        case 0x17c64cu: goto label_17c64c;
        case 0x17c650u: goto label_17c650;
        case 0x17c654u: goto label_17c654;
        case 0x17c658u: goto label_17c658;
        case 0x17c65cu: goto label_17c65c;
        case 0x17c660u: goto label_17c660;
        case 0x17c664u: goto label_17c664;
        case 0x17c668u: goto label_17c668;
        case 0x17c66cu: goto label_17c66c;
        case 0x17c670u: goto label_17c670;
        case 0x17c674u: goto label_17c674;
        case 0x17c678u: goto label_17c678;
        case 0x17c67cu: goto label_17c67c;
        case 0x17c680u: goto label_17c680;
        case 0x17c684u: goto label_17c684;
        default: break;
    }

    ctx->pc = 0x17c628u;

label_17c628:
    // 0x17c628: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17c628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_17c62c:
    // 0x17c62c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x17c62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_17c630:
    // 0x17c630: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17c630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_17c634:
    // 0x17c634: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17c634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_17c638:
    // 0x17c638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17c638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_17c63c:
    // 0x17c63c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x17c63cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_17c640:
    // 0x17c640: 0xc0618ee  jal         func_1863B8
label_17c644:
    if (ctx->pc == 0x17C644u) {
        ctx->pc = 0x17C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C640u;
        // 0x17c644: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17C648u;
        goto label_17c648;
    }
    ctx->pc = 0x17C640u;
    SET_GPR_U32(ctx, 31, 0x17C648u);
    ctx->pc = 0x17C644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C640u;
    // 0x17c644: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1863B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1863B8u, 0x17C640u, 0x17C648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C648u;
label_17c648:
    // 0x17c648: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_17c64c:
    if (ctx->pc == 0x17C64Cu) {
        ctx->pc = 0x17C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C648u;
        // 0x17c64c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17C650u;
        goto label_17c650;
    }
    ctx->pc = 0x17C648u;
    {
        const bool branch_taken_0x17c648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C648u;
        // 0x17c64c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c648) {
            ctx->pc = 0x17C658u;
            goto label_17c658;
        }
    }
    ctx->pc = 0x17C650u;
label_17c650:
    // 0x17c650: 0x40f809  jalr        $v0
label_17c654:
    if (ctx->pc == 0x17C654u) {
        ctx->pc = 0x17C654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C650u;
        // 0x17c654: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17C658u;
        goto label_17c658;
    }
    ctx->pc = 0x17C650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17C658u);
        ctx->pc = 0x17C654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C650u;
        // 0x17c654: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C650u, 0x17C658u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17C658u;
label_17c658:
    // 0x17c658: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x17c658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_17c65c:
    // 0x17c65c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x17c65cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_17c660:
    // 0x17c660: 0x3463fff0  ori         $v1, $v1, 0xFFF0
    ctx->pc = 0x17c660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65520);
label_17c664:
    // 0x17c664: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x17c664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_17c668:
    // 0x17c668: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x17c668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
label_17c66c:
    // 0x17c66c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17c66cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_17c670:
    // 0x17c670: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x17c670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_17c674:
    // 0x17c674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17c674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17c678:
    // 0x17c678: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x17c678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_17c67c:
    // 0x17c67c: 0x3e00008  jr          $ra
label_17c680:
    if (ctx->pc == 0x17C680u) {
        ctx->pc = 0x17C680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C67Cu;
        // 0x17c680: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17C684u;
        goto label_17c684;
    }
    ctx->pc = 0x17C67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C67Cu;
        // 0x17c680: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C684u;
label_17c684:
    // 0x17c684: 0x0  nop
    ctx->pc = 0x17c684u;
    // NOP
    ctx->pc = 0x17c688u;
}
