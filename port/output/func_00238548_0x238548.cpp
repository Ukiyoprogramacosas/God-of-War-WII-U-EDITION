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

// Function: func_00238548
// Address: 0x238548 - 0x2385d8
void func_00238548_0x238548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238548_0x238548");
#endif

    switch (ctx->pc) {
        case 0x238548u: goto label_238548;
        case 0x23854cu: goto label_23854c;
        case 0x238550u: goto label_238550;
        case 0x238554u: goto label_238554;
        case 0x238558u: goto label_238558;
        case 0x23855cu: goto label_23855c;
        case 0x238560u: goto label_238560;
        case 0x238564u: goto label_238564;
        case 0x238568u: goto label_238568;
        case 0x23856cu: goto label_23856c;
        case 0x238570u: goto label_238570;
        case 0x238574u: goto label_238574;
        case 0x238578u: goto label_238578;
        case 0x23857cu: goto label_23857c;
        case 0x238580u: goto label_238580;
        case 0x238584u: goto label_238584;
        case 0x238588u: goto label_238588;
        case 0x23858cu: goto label_23858c;
        case 0x238590u: goto label_238590;
        case 0x238594u: goto label_238594;
        case 0x238598u: goto label_238598;
        case 0x23859cu: goto label_23859c;
        case 0x2385a0u: goto label_2385a0;
        case 0x2385a4u: goto label_2385a4;
        case 0x2385a8u: goto label_2385a8;
        case 0x2385acu: goto label_2385ac;
        case 0x2385b0u: goto label_2385b0;
        case 0x2385b4u: goto label_2385b4;
        case 0x2385b8u: goto label_2385b8;
        case 0x2385bcu: goto label_2385bc;
        case 0x2385c0u: goto label_2385c0;
        case 0x2385c4u: goto label_2385c4;
        case 0x2385c8u: goto label_2385c8;
        case 0x2385ccu: goto label_2385cc;
        case 0x2385d0u: goto label_2385d0;
        case 0x2385d4u: goto label_2385d4;
        default: break;
    }

    ctx->pc = 0x238548u;

label_238548:
    // 0x238548: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x238548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_23854c:
    // 0x23854c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23854cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_238550:
    // 0x238550: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x238550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_238554:
    // 0x238554: 0x24421d28  addiu       $v0, $v0, 0x1D28
    ctx->pc = 0x238554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7464));
label_238558:
    // 0x238558: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x238558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_23855c:
    // 0x23855c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23855cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_238560:
    // 0x238560: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x238560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_238564:
    // 0x238564: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x238564u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_238568:
    // 0x238568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23856c:
    // 0x23856c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x23856cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_238570:
    // 0x238570: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x238570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_238574:
    // 0x238574: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_238578:
    if (ctx->pc == 0x238578u) {
        ctx->pc = 0x238578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238574u;
        // 0x238578: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23857Cu;
        goto label_23857c;
    }
    ctx->pc = 0x238574u;
    {
        const bool branch_taken_0x238574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x238578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238574u;
        // 0x238578: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238574) {
            ctx->pc = 0x238594u;
            goto label_238594;
        }
    }
    ctx->pc = 0x23857Cu;
label_23857c:
    // 0x23857c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x23857cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_238580:
    // 0x238580: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x238580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_238584:
    // 0x238584: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x238584u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_238588:
    // 0x238588: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x238588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_23858c:
    // 0x23858c: 0x40f809  jalr        $v0
label_238590:
    if (ctx->pc == 0x238590u) {
        ctx->pc = 0x238590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23858Cu;
        // 0x238590: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238594u;
        goto label_238594;
    }
    ctx->pc = 0x23858Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x238594u);
        ctx->pc = 0x238590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23858Cu;
        // 0x238590: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23858Cu, 0x238594u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238594u;
label_238594:
    // 0x238594: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x238594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_238598:
    // 0x238598: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x238598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_23859c:
    // 0x23859c: 0x2442a770  addiu       $v0, $v0, -0x5890
    ctx->pc = 0x23859cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944624));
label_2385a0:
    // 0x2385a0: 0x24632cd8  addiu       $v1, $v1, 0x2CD8
    ctx->pc = 0x2385a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11480));
label_2385a4:
    // 0x2385a4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2385a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_2385a8:
    // 0x2385a8: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x2385a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_2385ac:
    // 0x2385ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2385b0:
    if (ctx->pc == 0x2385B0u) {
        ctx->pc = 0x2385B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2385ACu;
        // 0x2385b0: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2385B4u;
        goto label_2385b4;
    }
    ctx->pc = 0x2385ACu;
    {
        const bool branch_taken_0x2385ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2385B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2385ACu;
        // 0x2385b0: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2385ac) {
            ctx->pc = 0x2385BCu;
            goto label_2385bc;
        }
    }
    ctx->pc = 0x2385B4u;
label_2385b4:
    // 0x2385b4: 0xc04f6e6  jal         func_13DB98
label_2385b8:
    if (ctx->pc == 0x2385B8u) {
        ctx->pc = 0x2385B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2385B4u;
        // 0x2385b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2385BCu;
        goto label_2385bc;
    }
    ctx->pc = 0x2385B4u;
    SET_GPR_U32(ctx, 31, 0x2385BCu);
    ctx->pc = 0x2385B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2385B4u;
    // 0x2385b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x2385B4u, 0x2385BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2385BCu;
label_2385bc:
    // 0x2385bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2385bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2385c0:
    // 0x2385c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2385c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2385c4:
    // 0x2385c4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2385c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2385c8:
    // 0x2385c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2385c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2385cc:
    // 0x2385cc: 0x3e00008  jr          $ra
label_2385d0:
    if (ctx->pc == 0x2385D0u) {
        ctx->pc = 0x2385D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2385CCu;
        // 0x2385d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2385D4u;
        goto label_2385d4;
    }
    ctx->pc = 0x2385CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2385D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2385CCu;
        // 0x2385d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2385CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2385D4u;
label_2385d4:
    // 0x2385d4: 0x0  nop
    ctx->pc = 0x2385d4u;
    // NOP
    ctx->pc = 0x2385d8u;
}
