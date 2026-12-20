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

// Function: func_0016D410
// Address: 0x16d410 - 0x16d4b0
void func_0016D410_0x16d410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016D410_0x16d410");
#endif

    switch (ctx->pc) {
        case 0x16d440u: goto label_16d440;
        case 0x16d460u: goto label_16d460;
        case 0x16d470u: goto label_16d470;
        default: break;
    }

    ctx->pc = 0x16d410u;

    // 0x16d410: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16d410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16d414: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x16d414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x16d418: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x16d418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x16d41c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x16d41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x16d420: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16d420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16d424: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x16d424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x16d428: 0x94420056  lhu         $v0, 0x56($v0)
    ctx->pc = 0x16d428u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 86)));
    // 0x16d42c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x16D42Cu;
    {
        const bool branch_taken_0x16d42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D42Cu;
        // 0x16d430: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d42c) {
            ctx->pc = 0x16D494u;
            goto label_16d494;
        }
    }
    ctx->pc = 0x16D434u;
    // 0x16d434: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16d434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d438: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x16d438u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16d43c: 0x0  nop
    ctx->pc = 0x16d43cu;
    // NOP
label_16d440:
    // 0x16d440: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x16d440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d444: 0x3042fffd  andi        $v0, $v0, 0xFFFD
    ctx->pc = 0x16d444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65533);
    // 0x16d448: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x16d448u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16d44c: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x16d44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x16d450: 0x94920000  lhu         $s2, 0x0($a0)
    ctx->pc = 0x16d450u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16d454: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x16D454u;
    {
        const bool branch_taken_0x16d454 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D454u;
        // 0x16d458: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d454) {
            ctx->pc = 0x16D488u;
            goto label_16d488;
        }
    }
    ctx->pc = 0x16D45Cu;
    // 0x16d45c: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x16d45cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_16d460:
    // 0x16d460: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x16d460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x16d464: 0x94860000  lhu         $a2, 0x0($a0)
    ctx->pc = 0x16d464u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16d468: 0xc05b452  jal         func_16D148
    ctx->pc = 0x16D468u;
    SET_GPR_U32(ctx, 31, 0x16D470u);
    ctx->pc = 0x16D46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D468u;
    // 0x16d46c: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D148u, 0x16D468u, 0x16D470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D470u;
label_16d470:
    // 0x16d470: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x16d470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16d474: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16d474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d478: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x16d478u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x16d47c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x16d47cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x16d480: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x16D480u;
    {
        const bool branch_taken_0x16d480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d480) {
            ctx->pc = 0x16D484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D480u;
            // 0x16d484: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D460u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_16d460;
        }
    }
    ctx->pc = 0x16D488u;
label_16d488:
    // 0x16d488: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x16d488u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x16d48c: 0x5620ffec  bnel        $s1, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x16D48Cu;
    {
        const bool branch_taken_0x16d48c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d48c) {
            ctx->pc = 0x16D490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D48Cu;
            // 0x16d490: 0x94820000  lhu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D440u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_16d440;
        }
    }
    ctx->pc = 0x16D494u;
label_16d494:
    // 0x16d494: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x16d494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16d498: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x16d498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16d49c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x16d49cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16d4a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x16D4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D4A4u;
        // 0x16d4a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D4ACu;
    // 0x16d4ac: 0x0  nop
    ctx->pc = 0x16d4acu;
    // NOP
    ctx->pc = 0x16d4b0u;
}
