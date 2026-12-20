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

// Function: func_001624F8
// Address: 0x1624f8 - 0x162588
void func_001624F8_0x1624f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001624F8_0x1624f8");
#endif

    switch (ctx->pc) {
        case 0x1624f8u: goto label_1624f8;
        case 0x1624fcu: goto label_1624fc;
        case 0x162500u: goto label_162500;
        case 0x162504u: goto label_162504;
        case 0x162508u: goto label_162508;
        case 0x16250cu: goto label_16250c;
        case 0x162510u: goto label_162510;
        case 0x162514u: goto label_162514;
        case 0x162518u: goto label_162518;
        case 0x16251cu: goto label_16251c;
        case 0x162520u: goto label_162520;
        case 0x162524u: goto label_162524;
        case 0x162528u: goto label_162528;
        case 0x16252cu: goto label_16252c;
        case 0x162530u: goto label_162530;
        case 0x162534u: goto label_162534;
        case 0x162538u: goto label_162538;
        case 0x16253cu: goto label_16253c;
        case 0x162540u: goto label_162540;
        case 0x162544u: goto label_162544;
        case 0x162548u: goto label_162548;
        case 0x16254cu: goto label_16254c;
        case 0x162550u: goto label_162550;
        case 0x162554u: goto label_162554;
        case 0x162558u: goto label_162558;
        case 0x16255cu: goto label_16255c;
        case 0x162560u: goto label_162560;
        case 0x162564u: goto label_162564;
        case 0x162568u: goto label_162568;
        case 0x16256cu: goto label_16256c;
        case 0x162570u: goto label_162570;
        case 0x162574u: goto label_162574;
        case 0x162578u: goto label_162578;
        case 0x16257cu: goto label_16257c;
        case 0x162580u: goto label_162580;
        case 0x162584u: goto label_162584;
        default: break;
    }

    ctx->pc = 0x1624f8u;

label_1624f8:
    // 0x1624f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1624f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1624fc:
    // 0x1624fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1624fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_162500:
    // 0x162500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x162500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_162504:
    // 0x162504: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x162504u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_162508:
    // 0x162508: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x162508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_16250c:
    // 0x16250c: 0x8e300110  lw          $s0, 0x110($s1)
    ctx->pc = 0x16250cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 272)));
label_162510:
    // 0x162510: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x162510u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_162514:
    // 0x162514: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x162514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_162518:
    // 0x162518: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_16251c:
    if (ctx->pc == 0x16251Cu) {
        ctx->pc = 0x16251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162518u;
        // 0x16251c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162520u;
        goto label_162520;
    }
    ctx->pc = 0x162518u;
    {
        const bool branch_taken_0x162518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162518u;
        // 0x16251c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162518) {
            ctx->pc = 0x162550u;
            goto label_162550;
        }
    }
    ctx->pc = 0x162520u;
label_162520:
    // 0x162520: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x162520u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_162524:
    // 0x162524: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x162524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_162528:
    // 0x162528: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x162528u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_16252c:
    // 0x16252c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16252cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_162530:
    // 0x162530: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x162530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_162534:
    // 0x162534: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x162534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_162538:
    // 0x162538: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x162538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_16253c:
    // 0x16253c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x16253cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_162540:
    // 0x162540: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x162540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_162544:
    // 0x162544: 0x40f809  jalr        $v0
label_162548:
    if (ctx->pc == 0x162548u) {
        ctx->pc = 0x162548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162544u;
        // 0x162548: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16254Cu;
        goto label_16254c;
    }
    ctx->pc = 0x162544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16254Cu);
        ctx->pc = 0x162548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162544u;
        // 0x162548: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162544u, 0x16254Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16254Cu;
label_16254c:
    // 0x16254c: 0x0  nop
    ctx->pc = 0x16254cu;
    // NOP
label_162550:
    // 0x162550: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x162550u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_162554:
    // 0x162554: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x162554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_162558:
    // 0x162558: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_16255c:
    if (ctx->pc == 0x16255Cu) {
        ctx->pc = 0x16255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162558u;
        // 0x16255c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162560u;
        goto label_162560;
    }
    ctx->pc = 0x162558u;
    {
        const bool branch_taken_0x162558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x162558) {
            ctx->pc = 0x16255Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x162558u;
            // 0x16255c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x162570u;
            goto label_162570;
        }
    }
    ctx->pc = 0x162560u;
label_162560:
    // 0x162560: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x162560u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_162564:
    // 0x162564: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x162564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_162568:
    // 0x162568: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x162568u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
label_16256c:
    // 0x16256c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x16256cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_162570:
    // 0x162570: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x162570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_162574:
    // 0x162574: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x162574u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_162578:
    // 0x162578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16257c:
    // 0x16257c: 0x3e00008  jr          $ra
label_162580:
    if (ctx->pc == 0x162580u) {
        ctx->pc = 0x162580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16257Cu;
        // 0x162580: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162584u;
        goto label_162584;
    }
    ctx->pc = 0x16257Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16257Cu;
        // 0x162580: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16257Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162584u;
label_162584:
    // 0x162584: 0x0  nop
    ctx->pc = 0x162584u;
    // NOP
    ctx->pc = 0x162588u;
}
