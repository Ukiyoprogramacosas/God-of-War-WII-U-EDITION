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

// Function: func_001AD7C8
// Address: 0x1ad7c8 - 0x1ad850
void func_001AD7C8_0x1ad7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AD7C8_0x1ad7c8");
#endif

    switch (ctx->pc) {
        case 0x1ad820u: goto label_1ad820;
        case 0x1ad828u: goto label_1ad828;
        case 0x1ad838u: goto label_1ad838;
        default: break;
    }

    ctx->pc = 0x1ad7c8u;

    // 0x1ad7c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ad7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ad7cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1ad7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1ad7d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ad7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ad7d4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1ad7d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad7d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ad7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ad7dc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AD7DCu;
    {
        const bool branch_taken_0x1ad7dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD7DCu;
        // 0x1ad7e0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad7dc) {
            ctx->pc = 0x1AD7F0u;
            goto label_1ad7f0;
        }
    }
    ctx->pc = 0x1AD7E4u;
    // 0x1ad7e4: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1ad7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1ad7e8: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1AD7E8u;
    {
        const bool branch_taken_0x1ad7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad7e8) {
            ctx->pc = 0x1AD7ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD7E8u;
            // 0x1ad7ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD83Cu;
            goto label_1ad83c;
        }
    }
    ctx->pc = 0x1AD7F0u;
label_1ad7f0:
    // 0x1ad7f0: 0x94a50000  lhu         $a1, 0x0($a1)
    ctx->pc = 0x1ad7f0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ad7f4: 0x24020079  addiu       $v0, $zero, 0x79
    ctx->pc = 0x1ad7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1ad7f8: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1AD7F8u;
    {
        const bool branch_taken_0x1ad7f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AD7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD7F8u;
        // 0x1ad7fc: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad7f8) {
            ctx->pc = 0x1AD838u;
            goto label_1ad838;
        }
    }
    ctx->pc = 0x1AD800u;
    // 0x1ad800: 0x10a2000d  beq         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1AD800u;
    {
        const bool branch_taken_0x1ad800 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AD804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD800u;
        // 0x1ad804: 0x2402007b  addiu       $v0, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad800) {
            ctx->pc = 0x1AD838u;
            goto label_1ad838;
        }
    }
    ctx->pc = 0x1AD808u;
    // 0x1ad808: 0x54a2000c  bnel        $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1AD808u;
    {
        const bool branch_taken_0x1ad808 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ad808) {
            ctx->pc = 0x1AD80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD808u;
            // 0x1ad80c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD83Cu;
            goto label_1ad83c;
        }
    }
    ctx->pc = 0x1AD810u;
    // 0x1ad810: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ad810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad814: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ad814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad818: 0xc04c572  jal         func_1315C8
    ctx->pc = 0x1AD818u;
    SET_GPR_U32(ctx, 31, 0x1AD820u);
    ctx->pc = 0x1AD81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD818u;
    // 0x1ad81c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315C8u, 0x1AD818u, 0x1AD820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD820u;
label_1ad820:
    // 0x1ad820: 0xc06b634  jal         func_1AD8D0
    ctx->pc = 0x1AD820u;
    SET_GPR_U32(ctx, 31, 0x1AD828u);
    ctx->pc = 0x1AD824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD820u;
    // 0x1ad824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD8D0u, 0x1AD820u, 0x1AD828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD828u;
label_1ad828:
    // 0x1ad828: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AD828u;
    {
        const bool branch_taken_0x1ad828 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad828) {
            ctx->pc = 0x1AD82Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD828u;
            // 0x1ad82c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD83Cu;
            goto label_1ad83c;
        }
    }
    ctx->pc = 0x1AD830u;
    // 0x1ad830: 0xc06988a  jal         func_1A6228
    ctx->pc = 0x1AD830u;
    SET_GPR_U32(ctx, 31, 0x1AD838u);
    ctx->pc = 0x1AD834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD830u;
    // 0x1ad834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6228u, 0x1AD830u, 0x1AD838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD838u;
label_1ad838:
    // 0x1ad838: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1ad838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ad83c:
    // 0x1ad83c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ad83cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ad840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ad840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad844: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD844u;
        // 0x1ad848: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD84Cu;
    // 0x1ad84c: 0x0  nop
    ctx->pc = 0x1ad84cu;
    // NOP
    ctx->pc = 0x1ad850u;
}
