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

// Function: func_001AD850
// Address: 0x1ad850 - 0x1ad8d0
void func_001AD850_0x1ad850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AD850_0x1ad850");
#endif

    switch (ctx->pc) {
        case 0x1ad87cu: goto label_1ad87c;
        case 0x1ad898u: goto label_1ad898;
        case 0x1ad8b4u: goto label_1ad8b4;
        case 0x1ad8bcu: goto label_1ad8bc;
        default: break;
    }

    ctx->pc = 0x1ad850u;

    // 0x1ad850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ad850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ad854: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ad854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ad858: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1ad858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad85c: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1AD85Cu;
    {
        const bool branch_taken_0x1ad85c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD85Cu;
        // 0x1ad860: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad85c) {
            ctx->pc = 0x1AD8C0u;
            goto label_1ad8c0;
        }
    }
    ctx->pc = 0x1AD864u;
    // 0x1ad864: 0x94a50000  lhu         $a1, 0x0($a1)
    ctx->pc = 0x1ad864u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ad868: 0x24020079  addiu       $v0, $zero, 0x79
    ctx->pc = 0x1ad868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1ad86c: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AD86Cu;
    {
        const bool branch_taken_0x1ad86c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AD870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD86Cu;
        // 0x1ad870: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad86c) {
            ctx->pc = 0x1AD888u;
            goto label_1ad888;
        }
    }
    ctx->pc = 0x1AD874u;
    // 0x1ad874: 0xc0698de  jal         func_1A6378
    ctx->pc = 0x1AD874u;
    SET_GPR_U32(ctx, 31, 0x1AD87Cu);
    ctx->pc = 0x1AD878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD874u;
    // 0x1ad878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6378u, 0x1AD874u, 0x1AD87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD87Cu;
label_1ad87c:
    // 0x1ad87c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1AD87Cu;
    {
        const bool branch_taken_0x1ad87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD87Cu;
        // 0x1ad880: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad87c) {
            ctx->pc = 0x1AD8C4u;
            goto label_1ad8c4;
        }
    }
    ctx->pc = 0x1AD884u;
    // 0x1ad884: 0x0  nop
    ctx->pc = 0x1ad884u;
    // NOP
label_1ad888:
    // 0x1ad888: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AD888u;
    {
        const bool branch_taken_0x1ad888 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AD88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD888u;
        // 0x1ad88c: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad888) {
            ctx->pc = 0x1AD8A0u;
            goto label_1ad8a0;
        }
    }
    ctx->pc = 0x1AD890u;
    // 0x1ad890: 0xc0698fa  jal         func_1A63E8
    ctx->pc = 0x1AD890u;
    SET_GPR_U32(ctx, 31, 0x1AD898u);
    ctx->pc = 0x1AD894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD890u;
    // 0x1ad894: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A63E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A63E8u, 0x1AD890u, 0x1AD898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD898u;
label_1ad898:
    // 0x1ad898: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1AD898u;
    {
        const bool branch_taken_0x1ad898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD898u;
        // 0x1ad89c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad898) {
            ctx->pc = 0x1AD8C4u;
            goto label_1ad8c4;
        }
    }
    ctx->pc = 0x1AD8A0u;
label_1ad8a0:
    // 0x1ad8a0: 0x54a20008  bnel        $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AD8A0u;
    {
        const bool branch_taken_0x1ad8a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ad8a0) {
            ctx->pc = 0x1AD8A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD8A0u;
            // 0x1ad8a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD8C4u;
            goto label_1ad8c4;
        }
    }
    ctx->pc = 0x1AD8A8u;
    // 0x1ad8a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ad8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad8ac: 0xc04d290  jal         func_134A40
    ctx->pc = 0x1AD8ACu;
    SET_GPR_U32(ctx, 31, 0x1AD8B4u);
    ctx->pc = 0x1AD8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD8ACu;
    // 0x1ad8b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134A40u, 0x1AD8ACu, 0x1AD8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD8B4u;
label_1ad8b4:
    // 0x1ad8b4: 0xc069910  jal         func_1A6440
    ctx->pc = 0x1AD8B4u;
    SET_GPR_U32(ctx, 31, 0x1AD8BCu);
    ctx->pc = 0x1AD8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD8B4u;
    // 0x1ad8b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6440u, 0x1AD8B4u, 0x1AD8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD8BCu;
label_1ad8bc:
    // 0x1ad8bc: 0x0  nop
    ctx->pc = 0x1ad8bcu;
    // NOP
label_1ad8c0:
    // 0x1ad8c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ad8c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ad8c4:
    // 0x1ad8c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ad8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD8C8u;
        // 0x1ad8cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD8D0u;
}
