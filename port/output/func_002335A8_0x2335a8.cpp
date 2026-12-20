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

// Function: func_002335A8
// Address: 0x2335a8 - 0x233638
void func_002335A8_0x2335a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002335A8_0x2335a8");
#endif

    switch (ctx->pc) {
        case 0x2335a8u: goto label_2335a8;
        case 0x2335acu: goto label_2335ac;
        case 0x2335b0u: goto label_2335b0;
        case 0x2335b4u: goto label_2335b4;
        case 0x2335b8u: goto label_2335b8;
        case 0x2335bcu: goto label_2335bc;
        case 0x2335c0u: goto label_2335c0;
        case 0x2335c4u: goto label_2335c4;
        case 0x2335c8u: goto label_2335c8;
        case 0x2335ccu: goto label_2335cc;
        case 0x2335d0u: goto label_2335d0;
        case 0x2335d4u: goto label_2335d4;
        case 0x2335d8u: goto label_2335d8;
        case 0x2335dcu: goto label_2335dc;
        case 0x2335e0u: goto label_2335e0;
        case 0x2335e4u: goto label_2335e4;
        case 0x2335e8u: goto label_2335e8;
        case 0x2335ecu: goto label_2335ec;
        case 0x2335f0u: goto label_2335f0;
        case 0x2335f4u: goto label_2335f4;
        case 0x2335f8u: goto label_2335f8;
        case 0x2335fcu: goto label_2335fc;
        case 0x233600u: goto label_233600;
        case 0x233604u: goto label_233604;
        case 0x233608u: goto label_233608;
        case 0x23360cu: goto label_23360c;
        case 0x233610u: goto label_233610;
        case 0x233614u: goto label_233614;
        case 0x233618u: goto label_233618;
        case 0x23361cu: goto label_23361c;
        case 0x233620u: goto label_233620;
        case 0x233624u: goto label_233624;
        case 0x233628u: goto label_233628;
        case 0x23362cu: goto label_23362c;
        case 0x233630u: goto label_233630;
        case 0x233634u: goto label_233634;
        default: break;
    }

    ctx->pc = 0x2335a8u;

label_2335a8:
    // 0x2335a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2335a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2335ac:
    // 0x2335ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2335acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2335b0:
    // 0x2335b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2335b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2335b4:
    // 0x2335b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2335b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2335b8:
    // 0x2335b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2335b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2335bc:
    // 0x2335bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2335bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2335c0:
    // 0x2335c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2335c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2335c4:
    // 0x2335c4: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2335c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2335c8:
    // 0x2335c8: 0x844400d0  lh          $a0, 0xD0($v0)
    ctx->pc = 0x2335c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 208)));
label_2335cc:
    // 0x2335cc: 0x8c4200d4  lw          $v0, 0xD4($v0)
    ctx->pc = 0x2335ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 212)));
label_2335d0:
    // 0x2335d0: 0x40f809  jalr        $v0
label_2335d4:
    if (ctx->pc == 0x2335D4u) {
        ctx->pc = 0x2335D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2335D0u;
        // 0x2335d4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2335D8u;
        goto label_2335d8;
    }
    ctx->pc = 0x2335D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2335D8u);
        ctx->pc = 0x2335D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2335D0u;
        // 0x2335d4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2335D0u, 0x2335D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2335D8u;
label_2335d8:
    // 0x2335d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2335d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2335dc:
    // 0x2335dc: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
label_2335e0:
    if (ctx->pc == 0x2335E0u) {
        ctx->pc = 0x2335E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2335DCu;
        // 0x2335e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2335E4u;
        goto label_2335e4;
    }
    ctx->pc = 0x2335DCu;
    {
        const bool branch_taken_0x2335dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2335E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2335DCu;
        // 0x2335e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2335dc) {
            ctx->pc = 0x233620u;
            goto label_233620;
        }
    }
    ctx->pc = 0x2335E4u;
label_2335e4:
    // 0x2335e4: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2335e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2335e8:
    // 0x2335e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2335e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2335ec:
    // 0x2335ec: 0x84440098  lh          $a0, 0x98($v0)
    ctx->pc = 0x2335ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 152)));
label_2335f0:
    // 0x2335f0: 0x8c42009c  lw          $v0, 0x9C($v0)
    ctx->pc = 0x2335f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_2335f4:
    // 0x2335f4: 0x40f809  jalr        $v0
label_2335f8:
    if (ctx->pc == 0x2335F8u) {
        ctx->pc = 0x2335F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2335F4u;
        // 0x2335f8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2335FCu;
        goto label_2335fc;
    }
    ctx->pc = 0x2335F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2335FCu);
        ctx->pc = 0x2335F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2335F4u;
        // 0x2335f8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2335F4u, 0x2335FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2335FCu;
label_2335fc:
    // 0x2335fc: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x2335fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_233600:
    // 0x233600: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x233600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_233604:
    // 0x233604: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x233604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_233608:
    // 0x233608: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x233608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23360c:
    // 0x23360c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x23360cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_233610:
    // 0x233610: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x233610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_233614:
    // 0x233614: 0x40f809  jalr        $v0
label_233618:
    if (ctx->pc == 0x233618u) {
        ctx->pc = 0x233618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233614u;
        // 0x233618: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23361Cu;
        goto label_23361c;
    }
    ctx->pc = 0x233614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23361Cu);
        ctx->pc = 0x233618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233614u;
        // 0x233618: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233614u, 0x23361Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23361Cu;
label_23361c:
    // 0x23361c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23361cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_233620:
    // 0x233620: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x233620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_233624:
    // 0x233624: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x233624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_233628:
    // 0x233628: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x233628u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23362c:
    // 0x23362c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23362cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_233630:
    // 0x233630: 0x3e00008  jr          $ra
label_233634:
    if (ctx->pc == 0x233634u) {
        ctx->pc = 0x233634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233630u;
        // 0x233634: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233638u;
        goto label_fallthrough_0x233630;
    }
    ctx->pc = 0x233630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233630u;
        // 0x233634: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x233630:
    ctx->pc = 0x233638u;
}
