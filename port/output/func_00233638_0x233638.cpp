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

// Function: func_00233638
// Address: 0x233638 - 0x2336b8
void func_00233638_0x233638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00233638_0x233638");
#endif

    switch (ctx->pc) {
        case 0x233638u: goto label_233638;
        case 0x23363cu: goto label_23363c;
        case 0x233640u: goto label_233640;
        case 0x233644u: goto label_233644;
        case 0x233648u: goto label_233648;
        case 0x23364cu: goto label_23364c;
        case 0x233650u: goto label_233650;
        case 0x233654u: goto label_233654;
        case 0x233658u: goto label_233658;
        case 0x23365cu: goto label_23365c;
        case 0x233660u: goto label_233660;
        case 0x233664u: goto label_233664;
        case 0x233668u: goto label_233668;
        case 0x23366cu: goto label_23366c;
        case 0x233670u: goto label_233670;
        case 0x233674u: goto label_233674;
        case 0x233678u: goto label_233678;
        case 0x23367cu: goto label_23367c;
        case 0x233680u: goto label_233680;
        case 0x233684u: goto label_233684;
        case 0x233688u: goto label_233688;
        case 0x23368cu: goto label_23368c;
        case 0x233690u: goto label_233690;
        case 0x233694u: goto label_233694;
        case 0x233698u: goto label_233698;
        case 0x23369cu: goto label_23369c;
        case 0x2336a0u: goto label_2336a0;
        case 0x2336a4u: goto label_2336a4;
        case 0x2336a8u: goto label_2336a8;
        case 0x2336acu: goto label_2336ac;
        case 0x2336b0u: goto label_2336b0;
        case 0x2336b4u: goto label_2336b4;
        default: break;
    }

    ctx->pc = 0x233638u;

label_233638:
    // 0x233638: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x233638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_23363c:
    // 0x23363c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23363cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_233640:
    // 0x233640: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x233640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_233644:
    // 0x233644: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x233644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_233648:
    // 0x233648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x233648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23364c:
    // 0x23364c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x23364cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_233650:
    // 0x233650: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x233650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_233654:
    // 0x233654: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x233654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_233658:
    // 0x233658: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_23365c:
    if (ctx->pc == 0x23365Cu) {
        ctx->pc = 0x23365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233658u;
        // 0x23365c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233660u;
        goto label_233660;
    }
    ctx->pc = 0x233658u;
    {
        const bool branch_taken_0x233658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233658u;
        // 0x23365c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233658) {
            ctx->pc = 0x233698u;
            goto label_233698;
        }
    }
    ctx->pc = 0x233660u;
label_233660:
    // 0x233660: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x233660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_233664:
    // 0x233664: 0x844400c8  lh          $a0, 0xC8($v0)
    ctx->pc = 0x233664u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 200)));
label_233668:
    // 0x233668: 0x8c4200cc  lw          $v0, 0xCC($v0)
    ctx->pc = 0x233668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
label_23366c:
    // 0x23366c: 0x40f809  jalr        $v0
label_233670:
    if (ctx->pc == 0x233670u) {
        ctx->pc = 0x233670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23366Cu;
        // 0x233670: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233674u;
        goto label_233674;
    }
    ctx->pc = 0x23366Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233674u);
        ctx->pc = 0x233670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23366Cu;
        // 0x233670: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23366Cu, 0x233674u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233674u;
label_233674:
    // 0x233674: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_233678:
    if (ctx->pc == 0x233678u) {
        ctx->pc = 0x233678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233674u;
        // 0x233678: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23367Cu;
        goto label_23367c;
    }
    ctx->pc = 0x233674u;
    {
        const bool branch_taken_0x233674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233674u;
        // 0x233678: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233674) {
            ctx->pc = 0x233698u;
            goto label_233698;
        }
    }
    ctx->pc = 0x23367Cu;
label_23367c:
    // 0x23367c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x23367cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_233680:
    // 0x233680: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x233680u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_233684:
    // 0x233684: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x233684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_233688:
    // 0x233688: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x233688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
label_23368c:
    // 0x23368c: 0xae040028  sw          $a0, 0x28($s0)
    ctx->pc = 0x23368cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 4));
label_233690:
    // 0x233690: 0x10000003  b           . + 4 + (0x3 << 2)
label_233694:
    if (ctx->pc == 0x233694u) {
        ctx->pc = 0x233694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233690u;
        // 0x233694: 0xa6230004  sh          $v1, 0x4($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233698u;
        goto label_233698;
    }
    ctx->pc = 0x233690u;
    {
        const bool branch_taken_0x233690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233690u;
        // 0x233694: 0xa6230004  sh          $v1, 0x4($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233690) {
            ctx->pc = 0x2336A0u;
            goto label_2336a0;
        }
    }
    ctx->pc = 0x233698u;
label_233698:
    // 0x233698: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x233698u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23369c:
    // 0x23369c: 0x0  nop
    ctx->pc = 0x23369cu;
    // NOP
label_2336a0:
    // 0x2336a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2336a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2336a4:
    // 0x2336a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2336a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2336a8:
    // 0x2336a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2336a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2336ac:
    // 0x2336ac: 0x3e00008  jr          $ra
label_2336b0:
    if (ctx->pc == 0x2336B0u) {
        ctx->pc = 0x2336B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2336ACu;
        // 0x2336b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2336B4u;
        goto label_2336b4;
    }
    ctx->pc = 0x2336ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2336B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2336ACu;
        // 0x2336b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2336ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2336B4u;
label_2336b4:
    // 0x2336b4: 0x0  nop
    ctx->pc = 0x2336b4u;
    // NOP
    ctx->pc = 0x2336b8u;
}
