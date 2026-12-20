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

// Function: func_00261658
// Address: 0x261658 - 0x2616e8
void func_00261658_0x261658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00261658_0x261658");
#endif

    switch (ctx->pc) {
        case 0x261658u: goto label_261658;
        case 0x26165cu: goto label_26165c;
        case 0x261660u: goto label_261660;
        case 0x261664u: goto label_261664;
        case 0x261668u: goto label_261668;
        case 0x26166cu: goto label_26166c;
        case 0x261670u: goto label_261670;
        case 0x261674u: goto label_261674;
        case 0x261678u: goto label_261678;
        case 0x26167cu: goto label_26167c;
        case 0x261680u: goto label_261680;
        case 0x261684u: goto label_261684;
        case 0x261688u: goto label_261688;
        case 0x26168cu: goto label_26168c;
        case 0x261690u: goto label_261690;
        case 0x261694u: goto label_261694;
        case 0x261698u: goto label_261698;
        case 0x26169cu: goto label_26169c;
        case 0x2616a0u: goto label_2616a0;
        case 0x2616a4u: goto label_2616a4;
        case 0x2616a8u: goto label_2616a8;
        case 0x2616acu: goto label_2616ac;
        case 0x2616b0u: goto label_2616b0;
        case 0x2616b4u: goto label_2616b4;
        case 0x2616b8u: goto label_2616b8;
        case 0x2616bcu: goto label_2616bc;
        case 0x2616c0u: goto label_2616c0;
        case 0x2616c4u: goto label_2616c4;
        case 0x2616c8u: goto label_2616c8;
        case 0x2616ccu: goto label_2616cc;
        case 0x2616d0u: goto label_2616d0;
        case 0x2616d4u: goto label_2616d4;
        case 0x2616d8u: goto label_2616d8;
        case 0x2616dcu: goto label_2616dc;
        case 0x2616e0u: goto label_2616e0;
        case 0x2616e4u: goto label_2616e4;
        default: break;
    }

    ctx->pc = 0x261658u;

label_261658:
    // 0x261658: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x261658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_26165c:
    // 0x26165c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x26165cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_261660:
    // 0x261660: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x261660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_261664:
    // 0x261664: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x261664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_261668:
    // 0x261668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x261668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26166c:
    // 0x26166c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x26166cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_261670:
    // 0x261670: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x261670u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_261674:
    // 0x261674: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
label_261678:
    if (ctx->pc == 0x261678u) {
        ctx->pc = 0x261678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261674u;
        // 0x261678: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26167Cu;
        goto label_26167c;
    }
    ctx->pc = 0x261674u;
    {
        const bool branch_taken_0x261674 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x261678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261674u;
        // 0x261678: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261674) {
            ctx->pc = 0x2616CCu;
            goto label_2616cc;
        }
    }
    ctx->pc = 0x26167Cu;
label_26167c:
    // 0x26167c: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x26167cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_261680:
    // 0x261680: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x261680u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_261684:
    // 0x261684: 0x50880b  movn        $s1, $v0, $s0
    ctx->pc = 0x261684u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_261688:
    // 0x261688: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x261688u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26168c:
    // 0x26168c: 0xc08e210  jal         func_238840
label_261690:
    if (ctx->pc == 0x261690u) {
        ctx->pc = 0x261690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26168Cu;
        // 0x261690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261694u;
        goto label_261694;
    }
    ctx->pc = 0x26168Cu;
    SET_GPR_U32(ctx, 31, 0x261694u);
    ctx->pc = 0x261690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26168Cu;
    // 0x261690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238840u, 0x26168Cu, 0x261694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261694u;
label_261694:
    // 0x261694: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x261694u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_261698:
    // 0x261698: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x261698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_26169c:
    // 0x26169c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2616a0:
    if (ctx->pc == 0x2616A0u) {
        ctx->pc = 0x2616A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26169Cu;
        // 0x2616a0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2616A4u;
        goto label_2616a4;
    }
    ctx->pc = 0x26169Cu;
    {
        const bool branch_taken_0x26169c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2616A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26169Cu;
        // 0x2616a0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26169c) {
            ctx->pc = 0x2616C4u;
            goto label_2616c4;
        }
    }
    ctx->pc = 0x2616A4u;
label_2616a4:
    // 0x2616a4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x2616a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_2616a8:
    // 0x2616a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2616ac:
    if (ctx->pc == 0x2616ACu) {
        ctx->pc = 0x2616ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2616A8u;
        // 0x2616ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2616B0u;
        goto label_2616b0;
    }
    ctx->pc = 0x2616A8u;
    {
        const bool branch_taken_0x2616a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2616ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2616A8u;
        // 0x2616ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2616a8) {
            ctx->pc = 0x2616C4u;
            goto label_2616c4;
        }
    }
    ctx->pc = 0x2616B0u;
label_2616b0:
    // 0x2616b0: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x2616b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_2616b4:
    // 0x2616b4: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x2616b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_2616b8:
    // 0x2616b8: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x2616b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_2616bc:
    // 0x2616bc: 0x40f809  jalr        $v0
label_2616c0:
    if (ctx->pc == 0x2616C0u) {
        ctx->pc = 0x2616C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2616BCu;
        // 0x2616c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2616C4u;
        goto label_2616c4;
    }
    ctx->pc = 0x2616BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2616C4u);
        ctx->pc = 0x2616C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2616BCu;
        // 0x2616c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2616BCu, 0x2616C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2616C4u;
label_2616c4:
    // 0x2616c4: 0x1640ffee  bnez        $s2, . + 4 + (-0x12 << 2)
label_2616c8:
    if (ctx->pc == 0x2616C8u) {
        ctx->pc = 0x2616C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2616C4u;
        // 0x2616c8: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2616CCu;
        goto label_2616cc;
    }
    ctx->pc = 0x2616C4u;
    {
        const bool branch_taken_0x2616c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2616C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2616C4u;
        // 0x2616c8: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2616c4) {
            ctx->pc = 0x261680u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_261680;
        }
    }
    ctx->pc = 0x2616CCu;
label_2616cc:
    // 0x2616cc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2616ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2616d0:
    // 0x2616d0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2616d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2616d4:
    // 0x2616d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2616d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2616d8:
    // 0x2616d8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2616d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2616dc:
    // 0x2616dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2616dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2616e0:
    // 0x2616e0: 0x3e00008  jr          $ra
label_2616e4:
    if (ctx->pc == 0x2616E4u) {
        ctx->pc = 0x2616E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2616E0u;
        // 0x2616e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2616E8u;
        goto label_fallthrough_0x2616e0;
    }
    ctx->pc = 0x2616E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2616E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2616E0u;
        // 0x2616e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2616E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2616e0:
    ctx->pc = 0x2616E8u;
}
