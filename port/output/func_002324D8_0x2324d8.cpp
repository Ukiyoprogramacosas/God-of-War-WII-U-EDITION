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

// Function: func_002324D8
// Address: 0x2324d8 - 0x2325e0
void func_002324D8_0x2324d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002324D8_0x2324d8");
#endif

    switch (ctx->pc) {
        case 0x2324d8u: goto label_2324d8;
        case 0x2324dcu: goto label_2324dc;
        case 0x2324e0u: goto label_2324e0;
        case 0x2324e4u: goto label_2324e4;
        case 0x2324e8u: goto label_2324e8;
        case 0x2324ecu: goto label_2324ec;
        case 0x2324f0u: goto label_2324f0;
        case 0x2324f4u: goto label_2324f4;
        case 0x2324f8u: goto label_2324f8;
        case 0x2324fcu: goto label_2324fc;
        case 0x232500u: goto label_232500;
        case 0x232504u: goto label_232504;
        case 0x232508u: goto label_232508;
        case 0x23250cu: goto label_23250c;
        case 0x232510u: goto label_232510;
        case 0x232514u: goto label_232514;
        case 0x232518u: goto label_232518;
        case 0x23251cu: goto label_23251c;
        case 0x232520u: goto label_232520;
        case 0x232524u: goto label_232524;
        case 0x232528u: goto label_232528;
        case 0x23252cu: goto label_23252c;
        case 0x232530u: goto label_232530;
        case 0x232534u: goto label_232534;
        case 0x232538u: goto label_232538;
        case 0x23253cu: goto label_23253c;
        case 0x232540u: goto label_232540;
        case 0x232544u: goto label_232544;
        case 0x232548u: goto label_232548;
        case 0x23254cu: goto label_23254c;
        case 0x232550u: goto label_232550;
        case 0x232554u: goto label_232554;
        case 0x232558u: goto label_232558;
        case 0x23255cu: goto label_23255c;
        case 0x232560u: goto label_232560;
        case 0x232564u: goto label_232564;
        case 0x232568u: goto label_232568;
        case 0x23256cu: goto label_23256c;
        case 0x232570u: goto label_232570;
        case 0x232574u: goto label_232574;
        case 0x232578u: goto label_232578;
        case 0x23257cu: goto label_23257c;
        case 0x232580u: goto label_232580;
        case 0x232584u: goto label_232584;
        case 0x232588u: goto label_232588;
        case 0x23258cu: goto label_23258c;
        case 0x232590u: goto label_232590;
        case 0x232594u: goto label_232594;
        case 0x232598u: goto label_232598;
        case 0x23259cu: goto label_23259c;
        case 0x2325a0u: goto label_2325a0;
        case 0x2325a4u: goto label_2325a4;
        case 0x2325a8u: goto label_2325a8;
        case 0x2325acu: goto label_2325ac;
        case 0x2325b0u: goto label_2325b0;
        case 0x2325b4u: goto label_2325b4;
        case 0x2325b8u: goto label_2325b8;
        case 0x2325bcu: goto label_2325bc;
        case 0x2325c0u: goto label_2325c0;
        case 0x2325c4u: goto label_2325c4;
        case 0x2325c8u: goto label_2325c8;
        case 0x2325ccu: goto label_2325cc;
        case 0x2325d0u: goto label_2325d0;
        case 0x2325d4u: goto label_2325d4;
        case 0x2325d8u: goto label_2325d8;
        case 0x2325dcu: goto label_2325dc;
        default: break;
    }

    ctx->pc = 0x2324d8u;

label_2324d8:
    // 0x2324d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2324d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2324dc:
    // 0x2324dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2324dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2324e0:
    // 0x2324e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2324e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2324e4:
    // 0x2324e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2324e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2324e8:
    // 0x2324e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2324e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2324ec:
    // 0x2324ec: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2324ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2324f0:
    // 0x2324f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2324f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2324f4:
    // 0x2324f4: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x2324f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_2324f8:
    // 0x2324f8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x2324f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_2324fc:
    // 0x2324fc: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x2324fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_232500:
    // 0x232500: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x232500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_232504:
    // 0x232504: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x232504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_232508:
    // 0x232508: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x232508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_23250c:
    // 0x23250c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x23250cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_232510:
    // 0x232510: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x232510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_232514:
    // 0x232514: 0x8cc30024  lw          $v1, 0x24($a2)
    ctx->pc = 0x232514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_232518:
    // 0x232518: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x232518u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_23251c:
    // 0x23251c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23251cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_232520:
    // 0x232520: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x232520u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
label_232524:
    // 0x232524: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x232524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_232528:
    // 0x232528: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x232528u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_23252c:
    // 0x23252c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23252cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_232530:
    // 0x232530: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x232530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_232534:
    // 0x232534: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_232538:
    if (ctx->pc == 0x232538u) {
        ctx->pc = 0x232538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232534u;
        // 0x232538: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23253Cu;
        goto label_23253c;
    }
    ctx->pc = 0x232534u;
    {
        const bool branch_taken_0x232534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232534u;
        // 0x232538: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232534) {
            ctx->pc = 0x2325C8u;
            goto label_2325c8;
        }
    }
    ctx->pc = 0x23253Cu;
label_23253c:
    // 0x23253c: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x23253cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_232540:
    // 0x232540: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x232540u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_232544:
    // 0x232544: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x232544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_232548:
    // 0x232548: 0x40f809  jalr        $v0
label_23254c:
    if (ctx->pc == 0x23254Cu) {
        ctx->pc = 0x23254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232548u;
        // 0x23254c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232550u;
        goto label_232550;
    }
    ctx->pc = 0x232548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232550u);
        ctx->pc = 0x23254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232548u;
        // 0x23254c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232548u, 0x232550u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232550u;
label_232550:
    // 0x232550: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x232550u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_232554:
    // 0x232554: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x232554u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_232558:
    // 0x232558: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x232558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_23255c:
    // 0x23255c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_232560:
    if (ctx->pc == 0x232560u) {
        ctx->pc = 0x232560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23255Cu;
        // 0x232560: 0x8e330028  lw          $s3, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232564u;
        goto label_232564;
    }
    ctx->pc = 0x23255Cu;
    {
        const bool branch_taken_0x23255c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23255Cu;
        // 0x232560: 0x8e330028  lw          $s3, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23255c) {
            ctx->pc = 0x232580u;
            goto label_232580;
        }
    }
    ctx->pc = 0x232564u;
label_232564:
    // 0x232564: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x232564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_232568:
    // 0x232568: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x232568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23256c:
    // 0x23256c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x23256cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_232570:
    // 0x232570: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x232570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_232574:
    // 0x232574: 0x40f809  jalr        $v0
label_232578:
    if (ctx->pc == 0x232578u) {
        ctx->pc = 0x232578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232574u;
        // 0x232578: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23257Cu;
        goto label_23257c;
    }
    ctx->pc = 0x232574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23257Cu);
        ctx->pc = 0x232578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232574u;
        // 0x232578: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232574u, 0x23257Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23257Cu;
label_23257c:
    // 0x23257c: 0x0  nop
    ctx->pc = 0x23257cu;
    // NOP
label_232580:
    // 0x232580: 0x2630002c  addiu       $s0, $s1, 0x2C
    ctx->pc = 0x232580u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_232584:
    // 0x232584: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x232584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_232588:
    // 0x232588: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_23258c:
    // 0x23258c: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x23258cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_232590:
    // 0x232590: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x232590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_232594:
    // 0x232594: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x232594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_232598:
    // 0x232598: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x232598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_23259c:
    // 0x23259c: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x23259cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_2325a0:
    // 0x2325a0: 0xac730000  sw          $s3, 0x0($v1)
    ctx->pc = 0x2325a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
label_2325a4:
    // 0x2325a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2325a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2325a8:
    // 0x2325a8: 0x84840030  lh          $a0, 0x30($a0)
    ctx->pc = 0x2325a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
label_2325ac:
    // 0x2325ac: 0x40f809  jalr        $v0
label_2325b0:
    if (ctx->pc == 0x2325B0u) {
        ctx->pc = 0x2325B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2325ACu;
        // 0x2325b0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2325B4u;
        goto label_2325b4;
    }
    ctx->pc = 0x2325ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2325B4u);
        ctx->pc = 0x2325B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2325ACu;
        // 0x2325b0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2325ACu, 0x2325B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2325B4u;
label_2325b4:
    // 0x2325b4: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x2325b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_2325b8:
    // 0x2325b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2325b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2325bc:
    // 0x2325bc: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x2325bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_2325c0:
    // 0x2325c0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2325c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2325c4:
    // 0x2325c4: 0x0  nop
    ctx->pc = 0x2325c4u;
    // NOP
label_2325c8:
    // 0x2325c8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2325c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2325cc:
    // 0x2325cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2325ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2325d0:
    // 0x2325d0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2325d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2325d4:
    // 0x2325d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2325d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2325d8:
    // 0x2325d8: 0x3e00008  jr          $ra
label_2325dc:
    if (ctx->pc == 0x2325DCu) {
        ctx->pc = 0x2325DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2325D8u;
        // 0x2325dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2325E0u;
        goto label_fallthrough_0x2325d8;
    }
    ctx->pc = 0x2325D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2325DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2325D8u;
        // 0x2325dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2325D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2325d8:
    ctx->pc = 0x2325E0u;
}
