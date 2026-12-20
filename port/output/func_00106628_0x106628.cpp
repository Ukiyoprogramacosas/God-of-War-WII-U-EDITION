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

// Function: func_00106628
// Address: 0x106628 - 0x1066d8
void func_00106628_0x106628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00106628_0x106628");
#endif

    switch (ctx->pc) {
        case 0x106660u: goto label_106660;
        case 0x106674u: goto label_106674;
        case 0x10668cu: goto label_10668c;
        case 0x1066a8u: goto label_1066a8;
        default: break;
    }

    ctx->pc = 0x106628u;

    // 0x106628: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x106628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x10662c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x10662cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x106630: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x106630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x106634: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x106634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106638: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x106638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x10663c: 0x26340014  addiu       $s4, $s1, 0x14
    ctx->pc = 0x10663cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x106640: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x106640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x106644: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x106644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x106648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x106648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10664c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x10664cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x106650: 0x8e320014  lw          $s2, 0x14($s1)
    ctx->pc = 0x106650u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x106654: 0x12540016  beq         $s2, $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x106654u;
    {
        const bool branch_taken_0x106654 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        ctx->pc = 0x106658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106654u;
        // 0x106658: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106654) {
            ctx->pc = 0x1066B0u;
            goto label_1066b0;
        }
    }
    ctx->pc = 0x10665Cu;
    // 0x10665c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x10665cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_106660:
    // 0x106660: 0x8e130000  lw          $s3, 0x0($s0)
    ctx->pc = 0x106660u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x106664: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x106664u;
    {
        const bool branch_taken_0x106664 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x106668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106664u;
        // 0x106668: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106664) {
            ctx->pc = 0x106680u;
            goto label_106680;
        }
    }
    ctx->pc = 0x10666Cu;
    // 0x10666c: 0xc045f0a  jal         func_117C28
    ctx->pc = 0x10666Cu;
    SET_GPR_U32(ctx, 31, 0x106674u);
    ctx->pc = 0x106670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10666Cu;
    // 0x106670: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C28u, 0x10666Cu, 0x106674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106674u;
label_106674:
    // 0x106674: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x106674u;
    {
        const bool branch_taken_0x106674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x106674) {
            ctx->pc = 0x106678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106674u;
            // 0x106678: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106694u;
            goto label_106694;
        }
    }
    ctx->pc = 0x10667Cu;
    // 0x10667c: 0x0  nop
    ctx->pc = 0x10667cu;
    // NOP
label_106680:
    // 0x106680: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x106680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106684: 0xc041ee4  jal         func_107B90
    ctx->pc = 0x106684u;
    SET_GPR_U32(ctx, 31, 0x10668Cu);
    ctx->pc = 0x106688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106684u;
    // 0x106688: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107B90u, 0x106684u, 0x10668Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10668Cu;
label_10668c:
    // 0x10668c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10668Cu;
    {
        const bool branch_taken_0x10668c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10668c) {
            ctx->pc = 0x1066A8u;
            goto label_1066a8;
        }
    }
    ctx->pc = 0x106694u;
label_106694:
    // 0x106694: 0x30420108  andi        $v0, $v0, 0x108
    ctx->pc = 0x106694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)264);
    // 0x106698: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106698u;
    {
        const bool branch_taken_0x106698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x106698) {
            ctx->pc = 0x1066A8u;
            goto label_1066a8;
        }
    }
    ctx->pc = 0x1066A0u;
    // 0x1066a0: 0xc045eee  jal         func_117BB8
    ctx->pc = 0x1066A0u;
    SET_GPR_U32(ctx, 31, 0x1066A8u);
    ctx->pc = 0x1066A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1066A0u;
    // 0x1066a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117BB8u, 0x1066A0u, 0x1066A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1066A8u;
label_1066a8:
    // 0x1066a8: 0x1674ffed  bne         $s3, $s4, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1066A8u;
    {
        const bool branch_taken_0x1066a8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 20));
        ctx->pc = 0x1066ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1066A8u;
        // 0x1066ac: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1066a8) {
            ctx->pc = 0x106660u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_106660;
        }
    }
    ctx->pc = 0x1066B0u;
label_1066b0:
    // 0x1066b0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1066b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1066b4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1066b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1066b8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1066b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1066bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1066bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1066c0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1066c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1066c4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x1066c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1066c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1066c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1066cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1066CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1066D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1066CCu;
        // 0x1066d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1066CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1066D4u;
    // 0x1066d4: 0x0  nop
    ctx->pc = 0x1066d4u;
    // NOP
    ctx->pc = 0x1066d8u;
}
