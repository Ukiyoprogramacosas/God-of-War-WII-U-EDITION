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

// Function: func_00233840
// Address: 0x233840 - 0x2338d0
void func_00233840_0x233840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00233840_0x233840");
#endif

    switch (ctx->pc) {
        case 0x233840u: goto label_233840;
        case 0x233844u: goto label_233844;
        case 0x233848u: goto label_233848;
        case 0x23384cu: goto label_23384c;
        case 0x233850u: goto label_233850;
        case 0x233854u: goto label_233854;
        case 0x233858u: goto label_233858;
        case 0x23385cu: goto label_23385c;
        case 0x233860u: goto label_233860;
        case 0x233864u: goto label_233864;
        case 0x233868u: goto label_233868;
        case 0x23386cu: goto label_23386c;
        case 0x233870u: goto label_233870;
        case 0x233874u: goto label_233874;
        case 0x233878u: goto label_233878;
        case 0x23387cu: goto label_23387c;
        case 0x233880u: goto label_233880;
        case 0x233884u: goto label_233884;
        case 0x233888u: goto label_233888;
        case 0x23388cu: goto label_23388c;
        case 0x233890u: goto label_233890;
        case 0x233894u: goto label_233894;
        case 0x233898u: goto label_233898;
        case 0x23389cu: goto label_23389c;
        case 0x2338a0u: goto label_2338a0;
        case 0x2338a4u: goto label_2338a4;
        case 0x2338a8u: goto label_2338a8;
        case 0x2338acu: goto label_2338ac;
        case 0x2338b0u: goto label_2338b0;
        case 0x2338b4u: goto label_2338b4;
        case 0x2338b8u: goto label_2338b8;
        case 0x2338bcu: goto label_2338bc;
        case 0x2338c0u: goto label_2338c0;
        case 0x2338c4u: goto label_2338c4;
        case 0x2338c8u: goto label_2338c8;
        case 0x2338ccu: goto label_2338cc;
        default: break;
    }

    ctx->pc = 0x233840u;

label_233840:
    // 0x233840: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x233840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_233844:
    // 0x233844: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x233844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_233848:
    // 0x233848: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x233848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_23384c:
    // 0x23384c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23384cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_233850:
    // 0x233850: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x233850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_233854:
    // 0x233854: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x233854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_233858:
    // 0x233858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x233858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23385c:
    // 0x23385c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x23385cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_233860:
    // 0x233860: 0x844400d0  lh          $a0, 0xD0($v0)
    ctx->pc = 0x233860u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 208)));
label_233864:
    // 0x233864: 0x8c4200d4  lw          $v0, 0xD4($v0)
    ctx->pc = 0x233864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 212)));
label_233868:
    // 0x233868: 0x40f809  jalr        $v0
label_23386c:
    if (ctx->pc == 0x23386Cu) {
        ctx->pc = 0x23386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233868u;
        // 0x23386c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233870u;
        goto label_233870;
    }
    ctx->pc = 0x233868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233870u);
        ctx->pc = 0x23386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233868u;
        // 0x23386c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233868u, 0x233870u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233870u;
label_233870:
    // 0x233870: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x233870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_233874:
    // 0x233874: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
label_233878:
    if (ctx->pc == 0x233878u) {
        ctx->pc = 0x233878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233874u;
        // 0x233878: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23387Cu;
        goto label_23387c;
    }
    ctx->pc = 0x233874u;
    {
        const bool branch_taken_0x233874 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x233878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233874u;
        // 0x233878: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233874) {
            ctx->pc = 0x2338B8u;
            goto label_2338b8;
        }
    }
    ctx->pc = 0x23387Cu;
label_23387c:
    // 0x23387c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x23387cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_233880:
    // 0x233880: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x233880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_233884:
    // 0x233884: 0x84440098  lh          $a0, 0x98($v0)
    ctx->pc = 0x233884u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 152)));
label_233888:
    // 0x233888: 0x8c42009c  lw          $v0, 0x9C($v0)
    ctx->pc = 0x233888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_23388c:
    // 0x23388c: 0x40f809  jalr        $v0
label_233890:
    if (ctx->pc == 0x233890u) {
        ctx->pc = 0x233890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23388Cu;
        // 0x233890: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233894u;
        goto label_233894;
    }
    ctx->pc = 0x23388Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233894u);
        ctx->pc = 0x233890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23388Cu;
        // 0x233890: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23388Cu, 0x233894u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233894u;
label_233894:
    // 0x233894: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x233894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_233898:
    // 0x233898: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x233898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23389c:
    // 0x23389c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x23389cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2338a0:
    // 0x2338a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2338a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2338a4:
    // 0x2338a4: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x2338a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_2338a8:
    // 0x2338a8: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x2338a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_2338ac:
    // 0x2338ac: 0x40f809  jalr        $v0
label_2338b0:
    if (ctx->pc == 0x2338B0u) {
        ctx->pc = 0x2338B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2338ACu;
        // 0x2338b0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2338B4u;
        goto label_2338b4;
    }
    ctx->pc = 0x2338ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2338B4u);
        ctx->pc = 0x2338B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2338ACu;
        // 0x2338b0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2338ACu, 0x2338B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2338B4u;
label_2338b4:
    // 0x2338b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2338b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2338b8:
    // 0x2338b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2338b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2338bc:
    // 0x2338bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2338bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2338c0:
    // 0x2338c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2338c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2338c4:
    // 0x2338c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2338c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2338c8:
    // 0x2338c8: 0x3e00008  jr          $ra
label_2338cc:
    if (ctx->pc == 0x2338CCu) {
        ctx->pc = 0x2338CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2338C8u;
        // 0x2338cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2338D0u;
        goto label_fallthrough_0x2338c8;
    }
    ctx->pc = 0x2338C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2338CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2338C8u;
        // 0x2338cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2338C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2338c8:
    ctx->pc = 0x2338D0u;
}
