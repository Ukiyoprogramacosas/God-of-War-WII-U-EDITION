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

// Function: func_0016D598
// Address: 0x16d598 - 0x16d650
void func_0016D598_0x16d598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016D598_0x16d598");
#endif

    switch (ctx->pc) {
        case 0x16d598u: goto label_16d598;
        case 0x16d59cu: goto label_16d59c;
        case 0x16d5a0u: goto label_16d5a0;
        case 0x16d5a4u: goto label_16d5a4;
        case 0x16d5a8u: goto label_16d5a8;
        case 0x16d5acu: goto label_16d5ac;
        case 0x16d5b0u: goto label_16d5b0;
        case 0x16d5b4u: goto label_16d5b4;
        case 0x16d5b8u: goto label_16d5b8;
        case 0x16d5bcu: goto label_16d5bc;
        case 0x16d5c0u: goto label_16d5c0;
        case 0x16d5c4u: goto label_16d5c4;
        case 0x16d5c8u: goto label_16d5c8;
        case 0x16d5ccu: goto label_16d5cc;
        case 0x16d5d0u: goto label_16d5d0;
        case 0x16d5d4u: goto label_16d5d4;
        case 0x16d5d8u: goto label_16d5d8;
        case 0x16d5dcu: goto label_16d5dc;
        case 0x16d5e0u: goto label_16d5e0;
        case 0x16d5e4u: goto label_16d5e4;
        case 0x16d5e8u: goto label_16d5e8;
        case 0x16d5ecu: goto label_16d5ec;
        case 0x16d5f0u: goto label_16d5f0;
        case 0x16d5f4u: goto label_16d5f4;
        case 0x16d5f8u: goto label_16d5f8;
        case 0x16d5fcu: goto label_16d5fc;
        case 0x16d600u: goto label_16d600;
        case 0x16d604u: goto label_16d604;
        case 0x16d608u: goto label_16d608;
        case 0x16d60cu: goto label_16d60c;
        case 0x16d610u: goto label_16d610;
        case 0x16d614u: goto label_16d614;
        case 0x16d618u: goto label_16d618;
        case 0x16d61cu: goto label_16d61c;
        case 0x16d620u: goto label_16d620;
        case 0x16d624u: goto label_16d624;
        case 0x16d628u: goto label_16d628;
        case 0x16d62cu: goto label_16d62c;
        case 0x16d630u: goto label_16d630;
        case 0x16d634u: goto label_16d634;
        case 0x16d638u: goto label_16d638;
        case 0x16d63cu: goto label_16d63c;
        case 0x16d640u: goto label_16d640;
        case 0x16d644u: goto label_16d644;
        case 0x16d648u: goto label_16d648;
        case 0x16d64cu: goto label_16d64c;
        default: break;
    }

    ctx->pc = 0x16d598u;

label_16d598:
    // 0x16d598: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x16d598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_16d59c:
    // 0x16d59c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x16d59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_16d5a0:
    // 0x16d5a0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x16d5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_16d5a4:
    // 0x16d5a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x16d5a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16d5a8:
    // 0x16d5a8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x16d5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_16d5ac:
    // 0x16d5ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16d5acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16d5b0:
    // 0x16d5b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x16d5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_16d5b4:
    // 0x16d5b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16d5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_16d5b8:
    // 0x16d5b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16d5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16d5bc:
    // 0x16d5bc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x16d5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_16d5c0:
    // 0x16d5c0: 0x96340042  lhu         $s4, 0x42($s1)
    ctx->pc = 0x16d5c0u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
label_16d5c4:
    // 0x16d5c4: 0x12800018  beqz        $s4, . + 4 + (0x18 << 2)
label_16d5c8:
    if (ctx->pc == 0x16D5C8u) {
        ctx->pc = 0x16D5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5C4u;
        // 0x16d5c8: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D5CCu;
        goto label_16d5cc;
    }
    ctx->pc = 0x16D5C4u;
    {
        const bool branch_taken_0x16d5c4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5C4u;
        // 0x16d5c8: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d5c4) {
            ctx->pc = 0x16D628u;
            goto label_16d628;
        }
    }
    ctx->pc = 0x16D5CCu;
label_16d5cc:
    // 0x16d5cc: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x16d5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_16d5d0:
    // 0x16d5d0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x16d5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_16d5d4:
    // 0x16d5d4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x16d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_16d5d8:
    // 0x16d5d8: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x16d5d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_16d5dc:
    // 0x16d5dc: 0x8c44004c  lw          $a0, 0x4C($v0)
    ctx->pc = 0x16d5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_16d5e0:
    // 0x16d5e0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x16d5e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16d5e4:
    // 0x16d5e4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x16d5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_16d5e8:
    // 0x16d5e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x16d5e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16d5ec:
    // 0x16d5ec: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_16d5f0:
    if (ctx->pc == 0x16D5F0u) {
        ctx->pc = 0x16D5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5ECu;
        // 0x16d5f0: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D5F4u;
        goto label_16d5f4;
    }
    ctx->pc = 0x16D5ECu;
    {
        const bool branch_taken_0x16d5ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5ECu;
        // 0x16d5f0: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d5ec) {
            ctx->pc = 0x16D608u;
            goto label_16d608;
        }
    }
    ctx->pc = 0x16D5F4u;
label_16d5f4:
    // 0x16d5f4: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x16d5f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_16d5f8:
    // 0x16d5f8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x16d5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_16d5fc:
    // 0x16d5fc: 0xc04d27a  jal         func_1349E8
label_16d600:
    if (ctx->pc == 0x16D600u) {
        ctx->pc = 0x16D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5FCu;
        // 0x16d600: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D604u;
        goto label_16d604;
    }
    ctx->pc = 0x16D5FCu;
    SET_GPR_U32(ctx, 31, 0x16D604u);
    ctx->pc = 0x16D600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D5FCu;
    // 0x16d600: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1349E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1349E8u, 0x16D5FCu, 0x16D604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D604u;
label_16d604:
    // 0x16d604: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x16d604u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16d608:
    // 0x16d608: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16d608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16d60c:
    // 0x16d60c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x16d60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16d610:
    // 0x16d610: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x16d610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_16d614:
    // 0x16d614: 0x2a0f809  jalr        $s5
label_16d618:
    if (ctx->pc == 0x16D618u) {
        ctx->pc = 0x16D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D614u;
        // 0x16d618: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D61Cu;
        goto label_16d61c;
    }
    ctx->pc = 0x16D614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x16D61Cu);
        ctx->pc = 0x16D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D614u;
        // 0x16d618: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D614u, 0x16D61Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D61Cu;
label_16d61c:
    // 0x16d61c: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x16d61cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_16d620:
    // 0x16d620: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
label_16d624:
    if (ctx->pc == 0x16D624u) {
        ctx->pc = 0x16D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D620u;
        // 0x16d624: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D628u;
        goto label_16d628;
    }
    ctx->pc = 0x16D620u;
    {
        const bool branch_taken_0x16d620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D620u;
        // 0x16d624: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d620) {
            ctx->pc = 0x16D5D0u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_16d5d0;
        }
    }
    ctx->pc = 0x16D628u;
label_16d628:
    // 0x16d628: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x16d628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_16d62c:
    // 0x16d62c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x16d62cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_16d630:
    // 0x16d630: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x16d630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_16d634:
    // 0x16d634: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16d634u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_16d638:
    // 0x16d638: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x16d638u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_16d63c:
    // 0x16d63c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x16d63cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_16d640:
    // 0x16d640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16d644:
    // 0x16d644: 0x3e00008  jr          $ra
label_16d648:
    if (ctx->pc == 0x16D648u) {
        ctx->pc = 0x16D648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D644u;
        // 0x16d648: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D64Cu;
        goto label_16d64c;
    }
    ctx->pc = 0x16D644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D644u;
        // 0x16d648: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D64Cu;
label_16d64c:
    // 0x16d64c: 0x0  nop
    ctx->pc = 0x16d64cu;
    // NOP
    ctx->pc = 0x16d650u;
}
