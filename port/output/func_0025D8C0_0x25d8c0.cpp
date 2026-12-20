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

// Function: func_0025D8C0
// Address: 0x25d8c0 - 0x25d950
void func_0025D8C0_0x25d8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D8C0_0x25d8c0");
#endif

    switch (ctx->pc) {
        case 0x25d8c0u: goto label_25d8c0;
        case 0x25d8c4u: goto label_25d8c4;
        case 0x25d8c8u: goto label_25d8c8;
        case 0x25d8ccu: goto label_25d8cc;
        case 0x25d8d0u: goto label_25d8d0;
        case 0x25d8d4u: goto label_25d8d4;
        case 0x25d8d8u: goto label_25d8d8;
        case 0x25d8dcu: goto label_25d8dc;
        case 0x25d8e0u: goto label_25d8e0;
        case 0x25d8e4u: goto label_25d8e4;
        case 0x25d8e8u: goto label_25d8e8;
        case 0x25d8ecu: goto label_25d8ec;
        case 0x25d8f0u: goto label_25d8f0;
        case 0x25d8f4u: goto label_25d8f4;
        case 0x25d8f8u: goto label_25d8f8;
        case 0x25d8fcu: goto label_25d8fc;
        case 0x25d900u: goto label_25d900;
        case 0x25d904u: goto label_25d904;
        case 0x25d908u: goto label_25d908;
        case 0x25d90cu: goto label_25d90c;
        case 0x25d910u: goto label_25d910;
        case 0x25d914u: goto label_25d914;
        case 0x25d918u: goto label_25d918;
        case 0x25d91cu: goto label_25d91c;
        case 0x25d920u: goto label_25d920;
        case 0x25d924u: goto label_25d924;
        case 0x25d928u: goto label_25d928;
        case 0x25d92cu: goto label_25d92c;
        case 0x25d930u: goto label_25d930;
        case 0x25d934u: goto label_25d934;
        case 0x25d938u: goto label_25d938;
        case 0x25d93cu: goto label_25d93c;
        case 0x25d940u: goto label_25d940;
        case 0x25d944u: goto label_25d944;
        case 0x25d948u: goto label_25d948;
        case 0x25d94cu: goto label_25d94c;
        default: break;
    }

    ctx->pc = 0x25d8c0u;

label_25d8c0:
    // 0x25d8c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25d8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_25d8c4:
    // 0x25d8c4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x25d8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_25d8c8:
    // 0x25d8c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x25d8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_25d8cc:
    // 0x25d8cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25d8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_25d8d0:
    // 0x25d8d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25d8d4:
    // 0x25d8d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x25d8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_25d8d8:
    // 0x25d8d8: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x25d8d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25d8dc:
    // 0x25d8dc: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
label_25d8e0:
    if (ctx->pc == 0x25D8E0u) {
        ctx->pc = 0x25D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D8DCu;
        // 0x25d8e0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D8E4u;
        goto label_25d8e4;
    }
    ctx->pc = 0x25D8DCu;
    {
        const bool branch_taken_0x25d8dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D8DCu;
        // 0x25d8e0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d8dc) {
            ctx->pc = 0x25D934u;
            goto label_25d934;
        }
    }
    ctx->pc = 0x25D8E4u;
label_25d8e4:
    // 0x25d8e4: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x25d8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_25d8e8:
    // 0x25d8e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25d8e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25d8ec:
    // 0x25d8ec: 0x50880b  movn        $s1, $v0, $s0
    ctx->pc = 0x25d8ecu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_25d8f0:
    // 0x25d8f0: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x25d8f0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25d8f4:
    // 0x25d8f4: 0xc08e210  jal         func_238840
label_25d8f8:
    if (ctx->pc == 0x25D8F8u) {
        ctx->pc = 0x25D8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D8F4u;
        // 0x25d8f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D8FCu;
        goto label_25d8fc;
    }
    ctx->pc = 0x25D8F4u;
    SET_GPR_U32(ctx, 31, 0x25D8FCu);
    ctx->pc = 0x25D8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D8F4u;
    // 0x25d8f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238840u, 0x25D8F4u, 0x25D8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D8FCu;
label_25d8fc:
    // 0x25d8fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25d8fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25d900:
    // 0x25d900: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x25d900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_25d904:
    // 0x25d904: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_25d908:
    if (ctx->pc == 0x25D908u) {
        ctx->pc = 0x25D908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D904u;
        // 0x25d908: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D90Cu;
        goto label_25d90c;
    }
    ctx->pc = 0x25D904u;
    {
        const bool branch_taken_0x25d904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D904u;
        // 0x25d908: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d904) {
            ctx->pc = 0x25D92Cu;
            goto label_25d92c;
        }
    }
    ctx->pc = 0x25D90Cu;
label_25d90c:
    // 0x25d90c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25d90cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25d910:
    // 0x25d910: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_25d914:
    if (ctx->pc == 0x25D914u) {
        ctx->pc = 0x25D914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D910u;
        // 0x25d914: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D918u;
        goto label_25d918;
    }
    ctx->pc = 0x25D910u;
    {
        const bool branch_taken_0x25d910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D910u;
        // 0x25d914: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d910) {
            ctx->pc = 0x25D92Cu;
            goto label_25d92c;
        }
    }
    ctx->pc = 0x25D918u;
label_25d918:
    // 0x25d918: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x25d918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_25d91c:
    // 0x25d91c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x25d91cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_25d920:
    // 0x25d920: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x25d920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_25d924:
    // 0x25d924: 0x40f809  jalr        $v0
label_25d928:
    if (ctx->pc == 0x25D928u) {
        ctx->pc = 0x25D928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D924u;
        // 0x25d928: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D92Cu;
        goto label_25d92c;
    }
    ctx->pc = 0x25D924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25D92Cu);
        ctx->pc = 0x25D928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D924u;
        // 0x25d928: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D924u, 0x25D92Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25D92Cu;
label_25d92c:
    // 0x25d92c: 0x1640ffee  bnez        $s2, . + 4 + (-0x12 << 2)
label_25d930:
    if (ctx->pc == 0x25D930u) {
        ctx->pc = 0x25D930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D92Cu;
        // 0x25d930: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D934u;
        goto label_25d934;
    }
    ctx->pc = 0x25D92Cu;
    {
        const bool branch_taken_0x25d92c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D92Cu;
        // 0x25d930: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d92c) {
            ctx->pc = 0x25D8E8u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_25d8e8;
        }
    }
    ctx->pc = 0x25D934u;
label_25d934:
    // 0x25d934: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x25d934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_25d938:
    // 0x25d938: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x25d938u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_25d93c:
    // 0x25d93c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25d93cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_25d940:
    // 0x25d940: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x25d940u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_25d944:
    // 0x25d944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25d948:
    // 0x25d948: 0x3e00008  jr          $ra
label_25d94c:
    if (ctx->pc == 0x25D94Cu) {
        ctx->pc = 0x25D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D948u;
        // 0x25d94c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D950u;
        goto label_fallthrough_0x25d948;
    }
    ctx->pc = 0x25D948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D948u;
        // 0x25d94c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x25d948:
    ctx->pc = 0x25D950u;
}
