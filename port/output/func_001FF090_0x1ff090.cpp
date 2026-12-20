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

// Function: func_001FF090
// Address: 0x1ff090 - 0x1ff158
void func_001FF090_0x1ff090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FF090_0x1ff090");
#endif

    switch (ctx->pc) {
        case 0x1ff090u: goto label_1ff090;
        case 0x1ff094u: goto label_1ff094;
        case 0x1ff098u: goto label_1ff098;
        case 0x1ff09cu: goto label_1ff09c;
        case 0x1ff0a0u: goto label_1ff0a0;
        case 0x1ff0a4u: goto label_1ff0a4;
        case 0x1ff0a8u: goto label_1ff0a8;
        case 0x1ff0acu: goto label_1ff0ac;
        case 0x1ff0b0u: goto label_1ff0b0;
        case 0x1ff0b4u: goto label_1ff0b4;
        case 0x1ff0b8u: goto label_1ff0b8;
        case 0x1ff0bcu: goto label_1ff0bc;
        case 0x1ff0c0u: goto label_1ff0c0;
        case 0x1ff0c4u: goto label_1ff0c4;
        case 0x1ff0c8u: goto label_1ff0c8;
        case 0x1ff0ccu: goto label_1ff0cc;
        case 0x1ff0d0u: goto label_1ff0d0;
        case 0x1ff0d4u: goto label_1ff0d4;
        case 0x1ff0d8u: goto label_1ff0d8;
        case 0x1ff0dcu: goto label_1ff0dc;
        case 0x1ff0e0u: goto label_1ff0e0;
        case 0x1ff0e4u: goto label_1ff0e4;
        case 0x1ff0e8u: goto label_1ff0e8;
        case 0x1ff0ecu: goto label_1ff0ec;
        case 0x1ff0f0u: goto label_1ff0f0;
        case 0x1ff0f4u: goto label_1ff0f4;
        case 0x1ff0f8u: goto label_1ff0f8;
        case 0x1ff0fcu: goto label_1ff0fc;
        case 0x1ff100u: goto label_1ff100;
        case 0x1ff104u: goto label_1ff104;
        case 0x1ff108u: goto label_1ff108;
        case 0x1ff10cu: goto label_1ff10c;
        case 0x1ff110u: goto label_1ff110;
        case 0x1ff114u: goto label_1ff114;
        case 0x1ff118u: goto label_1ff118;
        case 0x1ff11cu: goto label_1ff11c;
        case 0x1ff120u: goto label_1ff120;
        case 0x1ff124u: goto label_1ff124;
        case 0x1ff128u: goto label_1ff128;
        case 0x1ff12cu: goto label_1ff12c;
        case 0x1ff130u: goto label_1ff130;
        case 0x1ff134u: goto label_1ff134;
        case 0x1ff138u: goto label_1ff138;
        case 0x1ff13cu: goto label_1ff13c;
        case 0x1ff140u: goto label_1ff140;
        case 0x1ff144u: goto label_1ff144;
        case 0x1ff148u: goto label_1ff148;
        case 0x1ff14cu: goto label_1ff14c;
        case 0x1ff150u: goto label_1ff150;
        case 0x1ff154u: goto label_1ff154;
        default: break;
    }

    ctx->pc = 0x1ff090u;

label_1ff090:
    // 0x1ff090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ff090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1ff094:
    // 0x1ff094: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ff094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1ff098:
    // 0x1ff098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ff098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1ff09c:
    // 0x1ff09c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ff09cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ff0a0:
    // 0x1ff0a0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1ff0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ff0a4:
    // 0x1ff0a4: 0x8c820160  lw          $v0, 0x160($a0)
    ctx->pc = 0x1ff0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 352)));
label_1ff0a8:
    // 0x1ff0a8: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
label_1ff0ac:
    if (ctx->pc == 0x1FF0ACu) {
        ctx->pc = 0x1FF0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF0A8u;
        // 0x1ff0ac: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FF0B0u;
        goto label_1ff0b0;
    }
    ctx->pc = 0x1FF0A8u;
    {
        const bool branch_taken_0x1ff0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff0a8) {
            ctx->pc = 0x1FF0ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF0A8u;
            // 0x1ff0ac: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF0F8u;
            goto label_1ff0f8;
        }
    }
    ctx->pc = 0x1FF0B0u;
label_1ff0b0:
    // 0x1ff0b0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1ff0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1ff0b4:
    // 0x1ff0b4: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x1ff0b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_1ff0b8:
    // 0x1ff0b8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1ff0b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1ff0bc:
    // 0x1ff0bc: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
label_1ff0c0:
    if (ctx->pc == 0x1FF0C0u) {
        ctx->pc = 0x1FF0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF0BCu;
        // 0x1ff0c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FF0C4u;
        goto label_1ff0c4;
    }
    ctx->pc = 0x1FF0BCu;
    {
        const bool branch_taken_0x1ff0bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF0BCu;
        // 0x1ff0c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff0bc) {
            ctx->pc = 0x1FF148u;
            goto label_1ff148;
        }
    }
    ctx->pc = 0x1FF0C4u;
label_1ff0c4:
    // 0x1ff0c4: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x1ff0c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1ff0c8:
    // 0x1ff0c8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1ff0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1ff0cc:
    // 0x1ff0cc: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1ff0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1ff0d0:
    // 0x1ff0d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ff0d4:
    // 0x1ff0d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ff0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1ff0d8:
    // 0x1ff0d8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1ff0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1ff0dc:
    // 0x1ff0dc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1ff0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1ff0e0:
    // 0x1ff0e0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1ff0e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1ff0e4:
    // 0x1ff0e4: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1ff0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1ff0e8:
    // 0x1ff0e8: 0x40f809  jalr        $v0
label_1ff0ec:
    if (ctx->pc == 0x1FF0ECu) {
        ctx->pc = 0x1FF0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF0E8u;
        // 0x1ff0ec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FF0F0u;
        goto label_1ff0f0;
    }
    ctx->pc = 0x1FF0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FF0F0u);
        ctx->pc = 0x1FF0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF0E8u;
        // 0x1ff0ec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF0E8u, 0x1FF0F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FF0F0u;
label_1ff0f0:
    // 0x1ff0f0: 0x10000015  b           . + 4 + (0x15 << 2)
label_1ff0f4:
    if (ctx->pc == 0x1FF0F4u) {
        ctx->pc = 0x1FF0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF0F0u;
        // 0x1ff0f4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FF0F8u;
        goto label_1ff0f8;
    }
    ctx->pc = 0x1FF0F0u;
    {
        const bool branch_taken_0x1ff0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF0F0u;
        // 0x1ff0f4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff0f0) {
            ctx->pc = 0x1FF148u;
            goto label_1ff148;
        }
    }
    ctx->pc = 0x1FF0F8u;
label_1ff0f8:
    // 0x1ff0f8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1ff0f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_1ff0fc:
    // 0x1ff0fc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1ff0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1ff100:
    // 0x1ff100: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
label_1ff104:
    if (ctx->pc == 0x1FF104u) {
        ctx->pc = 0x1FF104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF100u;
        // 0x1ff104: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FF108u;
        goto label_1ff108;
    }
    ctx->pc = 0x1FF100u;
    {
        const bool branch_taken_0x1ff100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff100) {
            ctx->pc = 0x1FF104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF100u;
            // 0x1ff104: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF148u;
            goto label_1ff148;
        }
    }
    ctx->pc = 0x1FF108u;
label_1ff108:
    // 0x1ff108: 0xc056eae  jal         func_15BAB8
label_1ff10c:
    if (ctx->pc == 0x1FF10Cu) {
        ctx->pc = 0x1FF110u;
        goto label_1ff110;
    }
    ctx->pc = 0x1FF108u;
    SET_GPR_U32(ctx, 31, 0x1FF110u);
    ctx->pc = 0x15BAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BAB8u, 0x1FF108u, 0x1FF110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF110u;
label_1ff110:
    // 0x1ff110: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1ff110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1ff114:
    // 0x1ff114: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x1ff114u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1ff118:
    // 0x1ff118: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1ff118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1ff11c:
    // 0x1ff11c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1ff11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1ff120:
    // 0x1ff120: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ff120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ff124:
    // 0x1ff124: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ff124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1ff128:
    // 0x1ff128: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1ff128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1ff12c:
    // 0x1ff12c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1ff12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1ff130:
    // 0x1ff130: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1ff130u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1ff134:
    // 0x1ff134: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1ff134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1ff138:
    // 0x1ff138: 0x40f809  jalr        $v0
label_1ff13c:
    if (ctx->pc == 0x1FF13Cu) {
        ctx->pc = 0x1FF13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF138u;
        // 0x1ff13c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FF140u;
        goto label_1ff140;
    }
    ctx->pc = 0x1FF138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FF140u);
        ctx->pc = 0x1FF13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF138u;
        // 0x1ff13c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF138u, 0x1FF140u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FF140u;
label_1ff140:
    // 0x1ff140: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ff140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ff144:
    // 0x1ff144: 0x0  nop
    ctx->pc = 0x1ff144u;
    // NOP
label_1ff148:
    // 0x1ff148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ff148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ff14c:
    // 0x1ff14c: 0x3e00008  jr          $ra
label_1ff150:
    if (ctx->pc == 0x1FF150u) {
        ctx->pc = 0x1FF150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF14Cu;
        // 0x1ff150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FF154u;
        goto label_1ff154;
    }
    ctx->pc = 0x1FF14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF14Cu;
        // 0x1ff150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF154u;
label_1ff154:
    // 0x1ff154: 0x0  nop
    ctx->pc = 0x1ff154u;
    // NOP
    ctx->pc = 0x1ff158u;
}
