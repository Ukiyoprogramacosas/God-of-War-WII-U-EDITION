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

// Function: func_0016D888
// Address: 0x16d888 - 0x16d920
void func_0016D888_0x16d888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016D888_0x16d888");
#endif

    switch (ctx->pc) {
        case 0x16d888u: goto label_16d888;
        case 0x16d88cu: goto label_16d88c;
        case 0x16d890u: goto label_16d890;
        case 0x16d894u: goto label_16d894;
        case 0x16d898u: goto label_16d898;
        case 0x16d89cu: goto label_16d89c;
        case 0x16d8a0u: goto label_16d8a0;
        case 0x16d8a4u: goto label_16d8a4;
        case 0x16d8a8u: goto label_16d8a8;
        case 0x16d8acu: goto label_16d8ac;
        case 0x16d8b0u: goto label_16d8b0;
        case 0x16d8b4u: goto label_16d8b4;
        case 0x16d8b8u: goto label_16d8b8;
        case 0x16d8bcu: goto label_16d8bc;
        case 0x16d8c0u: goto label_16d8c0;
        case 0x16d8c4u: goto label_16d8c4;
        case 0x16d8c8u: goto label_16d8c8;
        case 0x16d8ccu: goto label_16d8cc;
        case 0x16d8d0u: goto label_16d8d0;
        case 0x16d8d4u: goto label_16d8d4;
        case 0x16d8d8u: goto label_16d8d8;
        case 0x16d8dcu: goto label_16d8dc;
        case 0x16d8e0u: goto label_16d8e0;
        case 0x16d8e4u: goto label_16d8e4;
        case 0x16d8e8u: goto label_16d8e8;
        case 0x16d8ecu: goto label_16d8ec;
        case 0x16d8f0u: goto label_16d8f0;
        case 0x16d8f4u: goto label_16d8f4;
        case 0x16d8f8u: goto label_16d8f8;
        case 0x16d8fcu: goto label_16d8fc;
        case 0x16d900u: goto label_16d900;
        case 0x16d904u: goto label_16d904;
        case 0x16d908u: goto label_16d908;
        case 0x16d90cu: goto label_16d90c;
        case 0x16d910u: goto label_16d910;
        case 0x16d914u: goto label_16d914;
        case 0x16d918u: goto label_16d918;
        case 0x16d91cu: goto label_16d91c;
        default: break;
    }

    ctx->pc = 0x16d888u;

label_16d888:
    // 0x16d888: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16d888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_16d88c:
    // 0x16d88c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x16d88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_16d890:
    // 0x16d890: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x16d890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_16d894:
    // 0x16d894: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x16d894u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16d898:
    // 0x16d898: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x16d898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_16d89c:
    // 0x16d89c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16d89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_16d8a0:
    // 0x16d8a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16d8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16d8a4:
    // 0x16d8a4: 0x96620042  lhu         $v0, 0x42($s3)
    ctx->pc = 0x16d8a4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 66)));
label_16d8a8:
    // 0x16d8a8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_16d8ac:
    if (ctx->pc == 0x16D8ACu) {
        ctx->pc = 0x16D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8A8u;
        // 0x16d8ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D8B0u;
        goto label_16d8b0;
    }
    ctx->pc = 0x16D8A8u;
    {
        const bool branch_taken_0x16d8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8A8u;
        // 0x16d8ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d8a8) {
            ctx->pc = 0x16D904u;
            goto label_16d904;
        }
    }
    ctx->pc = 0x16D8B0u;
label_16d8b0:
    // 0x16d8b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x16d8b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16d8b4:
    // 0x16d8b4: 0x0  nop
    ctx->pc = 0x16d8b4u;
    // NOP
label_16d8b8:
    // 0x16d8b8: 0x2662004c  addiu       $v0, $s3, 0x4C
    ctx->pc = 0x16d8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
label_16d8bc:
    // 0x16d8bc: 0x519021  addu        $s2, $v0, $s1
    ctx->pc = 0x16d8bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_16d8c0:
    // 0x16d8c0: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x16d8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_16d8c4:
    // 0x16d8c4: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
label_16d8c8:
    if (ctx->pc == 0x16D8C8u) {
        ctx->pc = 0x16D8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8C4u;
        // 0x16d8c8: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D8CCu;
        goto label_16d8cc;
    }
    ctx->pc = 0x16D8C4u;
    {
        const bool branch_taken_0x16d8c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8C4u;
        // 0x16d8c8: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d8c4) {
            ctx->pc = 0x16D8F8u;
            goto label_16d8f8;
        }
    }
    ctx->pc = 0x16D8CCu;
label_16d8cc:
    // 0x16d8cc: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x16d8ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_16d8d0:
    // 0x16d8d0: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x16d8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_16d8d4:
    // 0x16d8d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x16d8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_16d8d8:
    // 0x16d8d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16d8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_16d8dc:
    // 0x16d8dc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x16d8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_16d8e0:
    // 0x16d8e0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x16d8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_16d8e4:
    // 0x16d8e4: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x16d8e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_16d8e8:
    // 0x16d8e8: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x16d8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_16d8ec:
    // 0x16d8ec: 0x40f809  jalr        $v0
label_16d8f0:
    if (ctx->pc == 0x16D8F0u) {
        ctx->pc = 0x16D8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8ECu;
        // 0x16d8f0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D8F4u;
        goto label_16d8f4;
    }
    ctx->pc = 0x16D8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16D8F4u);
        ctx->pc = 0x16D8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8ECu;
        // 0x16d8f0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D8ECu, 0x16D8F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16D8F4u;
label_16d8f4:
    // 0x16d8f4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x16d8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_16d8f8:
    // 0x16d8f8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x16d8f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_16d8fc:
    // 0x16d8fc: 0x1600ffee  bnez        $s0, . + 4 + (-0x12 << 2)
label_16d900:
    if (ctx->pc == 0x16D900u) {
        ctx->pc = 0x16D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8FCu;
        // 0x16d900: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D904u;
        goto label_16d904;
    }
    ctx->pc = 0x16D8FCu;
    {
        const bool branch_taken_0x16d8fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D8FCu;
        // 0x16d900: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d8fc) {
            ctx->pc = 0x16D8B8u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_16d8b8;
        }
    }
    ctx->pc = 0x16D904u;
label_16d904:
    // 0x16d904: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x16d904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_16d908:
    // 0x16d908: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x16d908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_16d90c:
    // 0x16d90c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16d90cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_16d910:
    // 0x16d910: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x16d910u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_16d914:
    // 0x16d914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16d918:
    // 0x16d918: 0x3e00008  jr          $ra
label_16d91c:
    if (ctx->pc == 0x16D91Cu) {
        ctx->pc = 0x16D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D918u;
        // 0x16d91c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16D920u;
        goto label_fallthrough_0x16d918;
    }
    ctx->pc = 0x16D918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D918u;
        // 0x16d91c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16d918:
    ctx->pc = 0x16D920u;
}
