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

// Function: func_002514E0
// Address: 0x2514e0 - 0x251690
void func_002514E0_0x2514e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002514E0_0x2514e0");
#endif

    switch (ctx->pc) {
        case 0x2514e0u: goto label_2514e0;
        case 0x2514e4u: goto label_2514e4;
        case 0x2514e8u: goto label_2514e8;
        case 0x2514ecu: goto label_2514ec;
        case 0x2514f0u: goto label_2514f0;
        case 0x2514f4u: goto label_2514f4;
        case 0x2514f8u: goto label_2514f8;
        case 0x2514fcu: goto label_2514fc;
        case 0x251500u: goto label_251500;
        case 0x251504u: goto label_251504;
        case 0x251508u: goto label_251508;
        case 0x25150cu: goto label_25150c;
        case 0x251510u: goto label_251510;
        case 0x251514u: goto label_251514;
        case 0x251518u: goto label_251518;
        case 0x25151cu: goto label_25151c;
        case 0x251520u: goto label_251520;
        case 0x251524u: goto label_251524;
        case 0x251528u: goto label_251528;
        case 0x25152cu: goto label_25152c;
        case 0x251530u: goto label_251530;
        case 0x251534u: goto label_251534;
        case 0x251538u: goto label_251538;
        case 0x25153cu: goto label_25153c;
        case 0x251540u: goto label_251540;
        case 0x251544u: goto label_251544;
        case 0x251548u: goto label_251548;
        case 0x25154cu: goto label_25154c;
        case 0x251550u: goto label_251550;
        case 0x251554u: goto label_251554;
        case 0x251558u: goto label_251558;
        case 0x25155cu: goto label_25155c;
        case 0x251560u: goto label_251560;
        case 0x251564u: goto label_251564;
        case 0x251568u: goto label_251568;
        case 0x25156cu: goto label_25156c;
        case 0x251570u: goto label_251570;
        case 0x251574u: goto label_251574;
        case 0x251578u: goto label_251578;
        case 0x25157cu: goto label_25157c;
        case 0x251580u: goto label_251580;
        case 0x251584u: goto label_251584;
        case 0x251588u: goto label_251588;
        case 0x25158cu: goto label_25158c;
        case 0x251590u: goto label_251590;
        case 0x251594u: goto label_251594;
        case 0x251598u: goto label_251598;
        case 0x25159cu: goto label_25159c;
        case 0x2515a0u: goto label_2515a0;
        case 0x2515a4u: goto label_2515a4;
        case 0x2515a8u: goto label_2515a8;
        case 0x2515acu: goto label_2515ac;
        case 0x2515b0u: goto label_2515b0;
        case 0x2515b4u: goto label_2515b4;
        case 0x2515b8u: goto label_2515b8;
        case 0x2515bcu: goto label_2515bc;
        case 0x2515c0u: goto label_2515c0;
        case 0x2515c4u: goto label_2515c4;
        case 0x2515c8u: goto label_2515c8;
        case 0x2515ccu: goto label_2515cc;
        case 0x2515d0u: goto label_2515d0;
        case 0x2515d4u: goto label_2515d4;
        case 0x2515d8u: goto label_2515d8;
        case 0x2515dcu: goto label_2515dc;
        case 0x2515e0u: goto label_2515e0;
        case 0x2515e4u: goto label_2515e4;
        case 0x2515e8u: goto label_2515e8;
        case 0x2515ecu: goto label_2515ec;
        case 0x2515f0u: goto label_2515f0;
        case 0x2515f4u: goto label_2515f4;
        case 0x2515f8u: goto label_2515f8;
        case 0x2515fcu: goto label_2515fc;
        case 0x251600u: goto label_251600;
        case 0x251604u: goto label_251604;
        case 0x251608u: goto label_251608;
        case 0x25160cu: goto label_25160c;
        case 0x251610u: goto label_251610;
        case 0x251614u: goto label_251614;
        case 0x251618u: goto label_251618;
        case 0x25161cu: goto label_25161c;
        case 0x251620u: goto label_251620;
        case 0x251624u: goto label_251624;
        case 0x251628u: goto label_251628;
        case 0x25162cu: goto label_25162c;
        case 0x251630u: goto label_251630;
        case 0x251634u: goto label_251634;
        case 0x251638u: goto label_251638;
        case 0x25163cu: goto label_25163c;
        case 0x251640u: goto label_251640;
        case 0x251644u: goto label_251644;
        case 0x251648u: goto label_251648;
        case 0x25164cu: goto label_25164c;
        case 0x251650u: goto label_251650;
        case 0x251654u: goto label_251654;
        case 0x251658u: goto label_251658;
        case 0x25165cu: goto label_25165c;
        case 0x251660u: goto label_251660;
        case 0x251664u: goto label_251664;
        case 0x251668u: goto label_251668;
        case 0x25166cu: goto label_25166c;
        case 0x251670u: goto label_251670;
        case 0x251674u: goto label_251674;
        case 0x251678u: goto label_251678;
        case 0x25167cu: goto label_25167c;
        case 0x251680u: goto label_251680;
        case 0x251684u: goto label_251684;
        case 0x251688u: goto label_251688;
        case 0x25168cu: goto label_25168c;
        default: break;
    }

    ctx->pc = 0x2514e0u;

label_2514e0:
    // 0x2514e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2514e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2514e4:
    // 0x2514e4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2514e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2514e8:
    // 0x2514e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2514e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2514ec:
    // 0x2514ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2514ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2514f0:
    // 0x2514f0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2514f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2514f4:
    // 0x2514f4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2514f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2514f8:
    // 0x2514f8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2514f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2514fc:
    // 0x2514fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2514fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_251500:
    // 0x251500: 0x8e220074  lw          $v0, 0x74($s1)
    ctx->pc = 0x251500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_251504:
    // 0x251504: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x251504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_251508:
    // 0x251508: 0x14400057  bnez        $v0, . + 4 + (0x57 << 2)
label_25150c:
    if (ctx->pc == 0x25150Cu) {
        ctx->pc = 0x25150Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251508u;
        // 0x25150c: 0xae220074  sw          $v0, 0x74($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251510u;
        goto label_251510;
    }
    ctx->pc = 0x251508u;
    {
        const bool branch_taken_0x251508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25150Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251508u;
        // 0x25150c: 0xae220074  sw          $v0, 0x74($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251508) {
            ctx->pc = 0x251668u;
            goto label_251668;
        }
    }
    ctx->pc = 0x251510u;
label_251510:
    // 0x251510: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x251510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_251514:
    // 0x251514: 0x26300080  addiu       $s0, $s1, 0x80
    ctx->pc = 0x251514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
label_251518:
    // 0x251518: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x251518u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_25151c:
    // 0x25151c: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x25151cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_251520:
    // 0x251520: 0x40f809  jalr        $v0
label_251524:
    if (ctx->pc == 0x251524u) {
        ctx->pc = 0x251524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251520u;
        // 0x251524: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251528u;
        goto label_251528;
    }
    ctx->pc = 0x251520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x251528u);
        ctx->pc = 0x251524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251520u;
        // 0x251524: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251520u, 0x251528u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x251528u;
label_251528:
    // 0x251528: 0x8e220080  lw          $v0, 0x80($s1)
    ctx->pc = 0x251528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_25152c:
    // 0x25152c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x25152cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_251530:
    // 0x251530: 0x10500015  beq         $v0, $s0, . + 4 + (0x15 << 2)
label_251534:
    if (ctx->pc == 0x251534u) {
        ctx->pc = 0x251534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251530u;
        // 0x251534: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251538u;
        goto label_251538;
    }
    ctx->pc = 0x251530u;
    {
        const bool branch_taken_0x251530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x251534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251530u;
        // 0x251534: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251530) {
            ctx->pc = 0x251588u;
            goto label_251588;
        }
    }
    ctx->pc = 0x251538u;
label_251538:
    // 0x251538: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x251538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_25153c:
    // 0x25153c: 0x0  nop
    ctx->pc = 0x25153cu;
    // NOP
label_251540:
    // 0x251540: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x251540u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_251544:
    // 0x251544: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_251548:
    // 0x251548: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x251548u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_25154c:
    // 0x25154c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x25154cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_251550:
    // 0x251550: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x251550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_251554:
    // 0x251554: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x251554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_251558:
    // 0x251558: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x251558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25155c:
    // 0x25155c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25155cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_251560:
    // 0x251560: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x251560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_251564:
    // 0x251564: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x251564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_251568:
    // 0x251568: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x251568u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_25156c:
    // 0x25156c: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x25156cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_251570:
    // 0x251570: 0x40f809  jalr        $v0
label_251574:
    if (ctx->pc == 0x251574u) {
        ctx->pc = 0x251574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251570u;
        // 0x251574: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251578u;
        goto label_251578;
    }
    ctx->pc = 0x251570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x251578u);
        ctx->pc = 0x251574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251570u;
        // 0x251574: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251570u, 0x251578u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x251578u;
label_251578:
    // 0x251578: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x251578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_25157c:
    // 0x25157c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25157cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_251580:
    // 0x251580: 0x1462ffef  bne         $v1, $v0, . + 4 + (-0x11 << 2)
label_251584:
    if (ctx->pc == 0x251584u) {
        ctx->pc = 0x251584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251580u;
        // 0x251584: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251588u;
        goto label_251588;
    }
    ctx->pc = 0x251580u;
    {
        const bool branch_taken_0x251580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x251584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251580u;
        // 0x251584: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251580) {
            ctx->pc = 0x251540u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_251540;
        }
    }
    ctx->pc = 0x251588u;
label_251588:
    // 0x251588: 0x8e220080  lw          $v0, 0x80($s1)
    ctx->pc = 0x251588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_25158c:
    // 0x25158c: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x25158cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_251590:
    // 0x251590: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x251590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
label_251594:
    // 0x251594: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x251594u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_251598:
    // 0x251598: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x251598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_25159c:
    // 0x25159c: 0x5050000c  beql        $v0, $s0, . + 4 + (0xC << 2)
label_2515a0:
    if (ctx->pc == 0x2515A0u) {
        ctx->pc = 0x2515A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25159Cu;
        // 0x2515a0: 0x8e650030  lw          $a1, 0x30($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2515A4u;
        goto label_2515a4;
    }
    ctx->pc = 0x25159Cu;
    {
        const bool branch_taken_0x25159c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x25159c) {
            ctx->pc = 0x2515A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25159Cu;
            // 0x2515a0: 0x8e650030  lw          $a1, 0x30($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2515D0u;
            goto label_2515d0;
        }
    }
    ctx->pc = 0x2515A4u;
label_2515a4:
    // 0x2515a4: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x2515a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2515a8:
    // 0x2515a8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2515a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_2515ac:
    // 0x2515ac: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x2515acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_2515b0:
    // 0x2515b0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2515b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2515b4:
    // 0x2515b4: 0xc04f6c6  jal         func_13DB18
label_2515b8:
    if (ctx->pc == 0x2515B8u) {
        ctx->pc = 0x2515B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2515B4u;
        // 0x2515b8: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2515BCu;
        goto label_2515bc;
    }
    ctx->pc = 0x2515B4u;
    SET_GPR_U32(ctx, 31, 0x2515BCu);
    ctx->pc = 0x2515B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2515B4u;
    // 0x2515b8: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2515B4u, 0x2515BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2515BCu;
label_2515bc:
    // 0x2515bc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2515bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2515c0:
    // 0x2515c0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2515c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2515c4:
    // 0x2515c4: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
label_2515c8:
    if (ctx->pc == 0x2515C8u) {
        ctx->pc = 0x2515C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2515C4u;
        // 0x2515c8: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2515CCu;
        goto label_2515cc;
    }
    ctx->pc = 0x2515C4u;
    {
        const bool branch_taken_0x2515c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2515C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2515C4u;
        // 0x2515c8: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2515c4) {
            ctx->pc = 0x2515A8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_2515a8;
        }
    }
    ctx->pc = 0x2515CCu;
label_2515cc:
    // 0x2515cc: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x2515ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_2515d0:
    // 0x2515d0: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x2515d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
label_2515d4:
    // 0x2515d4: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x2515d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_2515d8:
    // 0x2515d8: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x2515d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
label_2515dc:
    // 0x2515dc: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x2515dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_2515e0:
    // 0x2515e0: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x2515e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_2515e4:
    // 0x2515e4: 0x40f809  jalr        $v0
label_2515e8:
    if (ctx->pc == 0x2515E8u) {
        ctx->pc = 0x2515E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2515E4u;
        // 0x2515e8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2515ECu;
        goto label_2515ec;
    }
    ctx->pc = 0x2515E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2515ECu);
        ctx->pc = 0x2515E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2515E4u;
        // 0x2515e8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2515E4u, 0x2515ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2515ECu;
label_2515ec:
    // 0x2515ec: 0x54510008  bnel        $v0, $s1, . + 4 + (0x8 << 2)
label_2515f0:
    if (ctx->pc == 0x2515F0u) {
        ctx->pc = 0x2515F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2515ECu;
        // 0x2515f0: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2515F4u;
        goto label_2515f4;
    }
    ctx->pc = 0x2515ECu;
    {
        const bool branch_taken_0x2515ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x2515ec) {
            ctx->pc = 0x2515F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2515ECu;
            // 0x2515f0: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251610u;
            goto label_251610;
        }
    }
    ctx->pc = 0x2515F4u;
label_2515f4:
    // 0x2515f4: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x2515f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_2515f8:
    // 0x2515f8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2515f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2515fc:
    // 0x2515fc: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x2515fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_251600:
    // 0x251600: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x251600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_251604:
    // 0x251604: 0x40f809  jalr        $v0
label_251608:
    if (ctx->pc == 0x251608u) {
        ctx->pc = 0x251608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251604u;
        // 0x251608: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25160Cu;
        goto label_25160c;
    }
    ctx->pc = 0x251604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25160Cu);
        ctx->pc = 0x251608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251604u;
        // 0x251608: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251604u, 0x25160Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25160Cu;
label_25160c:
    // 0x25160c: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x25160cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_251610:
    // 0x251610: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x251610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_251614:
    // 0x251614: 0x8ca40044  lw          $a0, 0x44($a1)
    ctx->pc = 0x251614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
label_251618:
    // 0x251618: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x251618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_25161c:
    // 0x25161c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x25161cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_251620:
    // 0x251620: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x251620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_251624:
    // 0x251624: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x251624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_251628:
    // 0x251628: 0x24a60034  addiu       $a2, $a1, 0x34
    ctx->pc = 0x251628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
label_25162c:
    // 0x25162c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x25162cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_251630:
    // 0x251630: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_251634:
    // 0x251634: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x251634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_251638:
    // 0x251638: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x251638u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_25163c:
    // 0x25163c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x25163cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_251640:
    // 0x251640: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x251640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_251644:
    // 0x251644: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x251644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_251648:
    // 0x251648: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251648u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25164c:
    // 0x25164c: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x25164cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_251650:
    // 0x251650: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x251650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_251654:
    // 0x251654: 0x8e22007c  lw          $v0, 0x7C($s1)
    ctx->pc = 0x251654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
label_251658:
    // 0x251658: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x251658u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
label_25165c:
    // 0x25165c: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x25165cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_251660:
    // 0x251660: 0x10000003  b           . + 4 + (0x3 << 2)
label_251664:
    if (ctx->pc == 0x251664u) {
        ctx->pc = 0x251664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251660u;
        // 0x251664: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251668u;
        goto label_251668;
    }
    ctx->pc = 0x251660u;
    {
        const bool branch_taken_0x251660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251660u;
        // 0x251664: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251660) {
            ctx->pc = 0x251670u;
            goto label_251670;
        }
    }
    ctx->pc = 0x251668u;
label_251668:
    // 0x251668: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x251668u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25166c:
    // 0x25166c: 0x0  nop
    ctx->pc = 0x25166cu;
    // NOP
label_251670:
    // 0x251670: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x251670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_251674:
    // 0x251674: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x251674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_251678:
    // 0x251678: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x251678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_25167c:
    // 0x25167c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25167cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_251680:
    // 0x251680: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x251680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_251684:
    // 0x251684: 0x3e00008  jr          $ra
label_251688:
    if (ctx->pc == 0x251688u) {
        ctx->pc = 0x251688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251684u;
        // 0x251688: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25168Cu;
        goto label_25168c;
    }
    ctx->pc = 0x251684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251684u;
        // 0x251688: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25168Cu;
label_25168c:
    // 0x25168c: 0x0  nop
    ctx->pc = 0x25168cu;
    // NOP
    ctx->pc = 0x251690u;
}
