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

// Function: func_00134568
// Address: 0x134568 - 0x134708
void func_00134568_0x134568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00134568_0x134568");
#endif

    switch (ctx->pc) {
        case 0x134568u: goto label_134568;
        case 0x13456cu: goto label_13456c;
        case 0x134570u: goto label_134570;
        case 0x134574u: goto label_134574;
        case 0x134578u: goto label_134578;
        case 0x13457cu: goto label_13457c;
        case 0x134580u: goto label_134580;
        case 0x134584u: goto label_134584;
        case 0x134588u: goto label_134588;
        case 0x13458cu: goto label_13458c;
        case 0x134590u: goto label_134590;
        case 0x134594u: goto label_134594;
        case 0x134598u: goto label_134598;
        case 0x13459cu: goto label_13459c;
        case 0x1345a0u: goto label_1345a0;
        case 0x1345a4u: goto label_1345a4;
        case 0x1345a8u: goto label_1345a8;
        case 0x1345acu: goto label_1345ac;
        case 0x1345b0u: goto label_1345b0;
        case 0x1345b4u: goto label_1345b4;
        case 0x1345b8u: goto label_1345b8;
        case 0x1345bcu: goto label_1345bc;
        case 0x1345c0u: goto label_1345c0;
        case 0x1345c4u: goto label_1345c4;
        case 0x1345c8u: goto label_1345c8;
        case 0x1345ccu: goto label_1345cc;
        case 0x1345d0u: goto label_1345d0;
        case 0x1345d4u: goto label_1345d4;
        case 0x1345d8u: goto label_1345d8;
        case 0x1345dcu: goto label_1345dc;
        case 0x1345e0u: goto label_1345e0;
        case 0x1345e4u: goto label_1345e4;
        case 0x1345e8u: goto label_1345e8;
        case 0x1345ecu: goto label_1345ec;
        case 0x1345f0u: goto label_1345f0;
        case 0x1345f4u: goto label_1345f4;
        case 0x1345f8u: goto label_1345f8;
        case 0x1345fcu: goto label_1345fc;
        case 0x134600u: goto label_134600;
        case 0x134604u: goto label_134604;
        case 0x134608u: goto label_134608;
        case 0x13460cu: goto label_13460c;
        case 0x134610u: goto label_134610;
        case 0x134614u: goto label_134614;
        case 0x134618u: goto label_134618;
        case 0x13461cu: goto label_13461c;
        case 0x134620u: goto label_134620;
        case 0x134624u: goto label_134624;
        case 0x134628u: goto label_134628;
        case 0x13462cu: goto label_13462c;
        case 0x134630u: goto label_134630;
        case 0x134634u: goto label_134634;
        case 0x134638u: goto label_134638;
        case 0x13463cu: goto label_13463c;
        case 0x134640u: goto label_134640;
        case 0x134644u: goto label_134644;
        case 0x134648u: goto label_134648;
        case 0x13464cu: goto label_13464c;
        case 0x134650u: goto label_134650;
        case 0x134654u: goto label_134654;
        case 0x134658u: goto label_134658;
        case 0x13465cu: goto label_13465c;
        case 0x134660u: goto label_134660;
        case 0x134664u: goto label_134664;
        case 0x134668u: goto label_134668;
        case 0x13466cu: goto label_13466c;
        case 0x134670u: goto label_134670;
        case 0x134674u: goto label_134674;
        case 0x134678u: goto label_134678;
        case 0x13467cu: goto label_13467c;
        case 0x134680u: goto label_134680;
        case 0x134684u: goto label_134684;
        case 0x134688u: goto label_134688;
        case 0x13468cu: goto label_13468c;
        case 0x134690u: goto label_134690;
        case 0x134694u: goto label_134694;
        case 0x134698u: goto label_134698;
        case 0x13469cu: goto label_13469c;
        case 0x1346a0u: goto label_1346a0;
        case 0x1346a4u: goto label_1346a4;
        case 0x1346a8u: goto label_1346a8;
        case 0x1346acu: goto label_1346ac;
        case 0x1346b0u: goto label_1346b0;
        case 0x1346b4u: goto label_1346b4;
        case 0x1346b8u: goto label_1346b8;
        case 0x1346bcu: goto label_1346bc;
        case 0x1346c0u: goto label_1346c0;
        case 0x1346c4u: goto label_1346c4;
        case 0x1346c8u: goto label_1346c8;
        case 0x1346ccu: goto label_1346cc;
        case 0x1346d0u: goto label_1346d0;
        case 0x1346d4u: goto label_1346d4;
        case 0x1346d8u: goto label_1346d8;
        case 0x1346dcu: goto label_1346dc;
        case 0x1346e0u: goto label_1346e0;
        case 0x1346e4u: goto label_1346e4;
        case 0x1346e8u: goto label_1346e8;
        case 0x1346ecu: goto label_1346ec;
        case 0x1346f0u: goto label_1346f0;
        case 0x1346f4u: goto label_1346f4;
        case 0x1346f8u: goto label_1346f8;
        case 0x1346fcu: goto label_1346fc;
        case 0x134700u: goto label_134700;
        case 0x134704u: goto label_134704;
        default: break;
    }

    ctx->pc = 0x134568u;

label_134568:
    // 0x134568: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x134568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_13456c:
    // 0x13456c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13456cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_134570:
    // 0x134570: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x134570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_134574:
    // 0x134574: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x134574u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_134578:
    // 0x134578: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x134578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_13457c:
    // 0x13457c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x13457cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_134580:
    // 0x134580: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x134580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_134584:
    // 0x134584: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x134584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_134588:
    // 0x134588: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x134588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_13458c:
    // 0x13458c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13458cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_134590:
    // 0x134590: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x134590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_134594:
    // 0x134594: 0xa6620006  sh          $v0, 0x6($s3)
    ctx->pc = 0x134594u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 6), (uint16_t)GPR_U32(ctx, 2));
label_134598:
    // 0x134598: 0x3c150033  lui         $s5, 0x33
    ctx->pc = 0x134598u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)51 << 16));
label_13459c:
    // 0x13459c: 0x26a2e848  addiu       $v0, $s5, -0x17B8
    ctx->pc = 0x13459cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961224));
label_1345a0:
    // 0x1345a0: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x1345a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1345a4:
    // 0x1345a4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1345a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1345a8:
    // 0x1345a8: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
label_1345ac:
    if (ctx->pc == 0x1345ACu) {
        ctx->pc = 0x1345ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345A8u;
        // 0x1345ac: 0xac5300d8  sw          $s3, 0xD8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 216), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1345B0u;
        goto label_1345b0;
    }
    ctx->pc = 0x1345A8u;
    {
        const bool branch_taken_0x1345a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1345ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345A8u;
        // 0x1345ac: 0xac5300d8  sw          $s3, 0xD8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 216), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1345a8) {
            ctx->pc = 0x134630u;
            goto label_134630;
        }
    }
    ctx->pc = 0x1345B0u;
label_1345b0:
    // 0x1345b0: 0x8e320004  lw          $s2, 0x4($s1)
    ctx->pc = 0x1345b0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1345b4:
    // 0x1345b4: 0x0  nop
    ctx->pc = 0x1345b4u;
    // NOP
label_1345b8:
    // 0x1345b8: 0x5240001b  beql        $s2, $zero, . + 4 + (0x1B << 2)
label_1345bc:
    if (ctx->pc == 0x1345BCu) {
        ctx->pc = 0x1345BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345B8u;
        // 0x1345bc: 0x8e310008  lw          $s1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1345C0u;
        goto label_1345c0;
    }
    ctx->pc = 0x1345B8u;
    {
        const bool branch_taken_0x1345b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1345b8) {
            ctx->pc = 0x1345BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1345B8u;
            // 0x1345bc: 0x8e310008  lw          $s1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134628u;
            goto label_134628;
        }
    }
    ctx->pc = 0x1345C0u;
label_1345c0:
    // 0x1345c0: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x1345c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1345c4:
    // 0x1345c4: 0x52120018  beql        $s0, $s2, . + 4 + (0x18 << 2)
label_1345c8:
    if (ctx->pc == 0x1345C8u) {
        ctx->pc = 0x1345C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345C4u;
        // 0x1345c8: 0x8e310008  lw          $s1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1345CCu;
        goto label_1345cc;
    }
    ctx->pc = 0x1345C4u;
    {
        const bool branch_taken_0x1345c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x1345c4) {
            ctx->pc = 0x1345C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1345C4u;
            // 0x1345c8: 0x8e310008  lw          $s1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134628u;
            goto label_134628;
        }
    }
    ctx->pc = 0x1345CCu;
label_1345cc:
    // 0x1345cc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1345ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1345d0:
    // 0x1345d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1345d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1345d4:
    // 0x1345d4: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x1345d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1345d8:
    // 0x1345d8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_1345dc:
    if (ctx->pc == 0x1345DCu) {
        ctx->pc = 0x1345DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345D8u;
        // 0x1345dc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1345E0u;
        goto label_1345e0;
    }
    ctx->pc = 0x1345D8u;
    {
        const bool branch_taken_0x1345d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1345DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345D8u;
        // 0x1345dc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1345d8) {
            ctx->pc = 0x134618u;
            goto label_134618;
        }
    }
    ctx->pc = 0x1345E0u;
label_1345e0:
    // 0x1345e0: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
label_1345e4:
    if (ctx->pc == 0x1345E4u) {
        ctx->pc = 0x1345E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345E0u;
        // 0x1345e4: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1345E8u;
        goto label_1345e8;
    }
    ctx->pc = 0x1345E0u;
    {
        const bool branch_taken_0x1345e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1345E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345E0u;
        // 0x1345e4: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1345e0) {
            ctx->pc = 0x134618u;
            goto label_134618;
        }
    }
    ctx->pc = 0x1345E8u;
label_1345e8:
    // 0x1345e8: 0x26a3e848  addiu       $v1, $s5, -0x17B8
    ctx->pc = 0x1345e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961224));
label_1345ec:
    // 0x1345ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1345ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1345f0:
    // 0x1345f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1345f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1345f4:
    // 0x1345f4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1345f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1345f8:
    // 0x1345f8: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x1345f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_1345fc:
    // 0x1345fc: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1345fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_134600:
    // 0x134600: 0x40f809  jalr        $v0
label_134604:
    if (ctx->pc == 0x134604u) {
        ctx->pc = 0x134604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134600u;
        // 0x134604: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134608u;
        goto label_134608;
    }
    ctx->pc = 0x134600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x134608u);
        ctx->pc = 0x134604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134600u;
        // 0x134604: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134600u, 0x134608u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x134608u;
label_134608:
    // 0x134608: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x134608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13460c:
    // 0x13460c: 0xc04c492  jal         func_131248
label_134610:
    if (ctx->pc == 0x134610u) {
        ctx->pc = 0x134610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13460Cu;
        // 0x134610: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134614u;
        goto label_134614;
    }
    ctx->pc = 0x13460Cu;
    SET_GPR_U32(ctx, 31, 0x134614u);
    ctx->pc = 0x134610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13460Cu;
    // 0x134610: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131248u, 0x13460Cu, 0x134614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134614u;
label_134614:
    // 0x134614: 0x0  nop
    ctx->pc = 0x134614u;
    // NOP
label_134618:
    // 0x134618: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x134618u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13461c:
    // 0x13461c: 0x5612ffec  bnel        $s0, $s2, . + 4 + (-0x14 << 2)
label_134620:
    if (ctx->pc == 0x134620u) {
        ctx->pc = 0x134620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13461Cu;
        // 0x134620: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134624u;
        goto label_134624;
    }
    ctx->pc = 0x13461Cu;
    {
        const bool branch_taken_0x13461c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x13461c) {
            ctx->pc = 0x134620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13461Cu;
            // 0x134620: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1345D0u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_1345d0;
        }
    }
    ctx->pc = 0x134624u;
label_134624:
    // 0x134624: 0x8e310008  lw          $s1, 0x8($s1)
    ctx->pc = 0x134624u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_134628:
    // 0x134628: 0x5620ffe3  bnel        $s1, $zero, . + 4 + (-0x1D << 2)
label_13462c:
    if (ctx->pc == 0x13462Cu) {
        ctx->pc = 0x13462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134628u;
        // 0x13462c: 0x8e320004  lw          $s2, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134630u;
        goto label_134630;
    }
    ctx->pc = 0x134628u;
    {
        const bool branch_taken_0x134628 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x134628) {
            ctx->pc = 0x13462Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134628u;
            // 0x13462c: 0x8e320004  lw          $s2, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1345B8u;
            if (runtime->eeCheckpointDue(30u)) {
                return;
            }
            goto label_1345b8;
        }
    }
    ctx->pc = 0x134630u;
label_134630:
    // 0x134630: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x134630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_134634:
    // 0x134634: 0xc04c270  jal         func_1309C0
label_134638:
    if (ctx->pc == 0x134638u) {
        ctx->pc = 0x134638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134634u;
        // 0x134638: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13463Cu;
        goto label_13463c;
    }
    ctx->pc = 0x134634u;
    SET_GPR_U32(ctx, 31, 0x13463Cu);
    ctx->pc = 0x134638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134634u;
    // 0x134638: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1309C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1309C0u, 0x134634u, 0x13463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13463Cu;
label_13463c:
    // 0x13463c: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x13463cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_134640:
    // 0x134640: 0x12200025  beqz        $s1, . + 4 + (0x25 << 2)
label_134644:
    if (ctx->pc == 0x134644u) {
        ctx->pc = 0x134644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134640u;
        // 0x134644: 0x3c030033  lui         $v1, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134648u;
        goto label_134648;
    }
    ctx->pc = 0x134640u;
    {
        const bool branch_taken_0x134640 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x134644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134640u;
        // 0x134644: 0x3c030033  lui         $v1, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134640) {
            ctx->pc = 0x1346D8u;
            goto label_1346d8;
        }
    }
    ctx->pc = 0x134648u;
label_134648:
    // 0x134648: 0x8e320004  lw          $s2, 0x4($s1)
    ctx->pc = 0x134648u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_13464c:
    // 0x13464c: 0x0  nop
    ctx->pc = 0x13464cu;
    // NOP
label_134650:
    // 0x134650: 0x5240001e  beql        $s2, $zero, . + 4 + (0x1E << 2)
label_134654:
    if (ctx->pc == 0x134654u) {
        ctx->pc = 0x134654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134650u;
        // 0x134654: 0x8e310008  lw          $s1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134658u;
        goto label_134658;
    }
    ctx->pc = 0x134650u;
    {
        const bool branch_taken_0x134650 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x134650) {
            ctx->pc = 0x134654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134650u;
            // 0x134654: 0x8e310008  lw          $s1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1346CCu;
            goto label_1346cc;
        }
    }
    ctx->pc = 0x134658u;
label_134658:
    // 0x134658: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x134658u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_13465c:
    // 0x13465c: 0x5212001b  beql        $s0, $s2, . + 4 + (0x1B << 2)
label_134660:
    if (ctx->pc == 0x134660u) {
        ctx->pc = 0x134660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13465Cu;
        // 0x134660: 0x8e310008  lw          $s1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134664u;
        goto label_134664;
    }
    ctx->pc = 0x13465Cu;
    {
        const bool branch_taken_0x13465c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x13465c) {
            ctx->pc = 0x134660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13465Cu;
            // 0x134660: 0x8e310008  lw          $s1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1346CCu;
            goto label_1346cc;
        }
    }
    ctx->pc = 0x134664u;
label_134664:
    // 0x134664: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x134664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_134668:
    // 0x134668: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x134668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_13466c:
    // 0x13466c: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x13466cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_134670:
    // 0x134670: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_134674:
    if (ctx->pc == 0x134674u) {
        ctx->pc = 0x134674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134670u;
        // 0x134674: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134678u;
        goto label_134678;
    }
    ctx->pc = 0x134670u;
    {
        const bool branch_taken_0x134670 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x134674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134670u;
        // 0x134674: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134670) {
            ctx->pc = 0x134680u;
            goto label_134680;
        }
    }
    ctx->pc = 0x134678u;
label_134678:
    // 0x134678: 0x54820011  bnel        $a0, $v0, . + 4 + (0x11 << 2)
label_13467c:
    if (ctx->pc == 0x13467Cu) {
        ctx->pc = 0x13467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134678u;
        // 0x13467c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134680u;
        goto label_134680;
    }
    ctx->pc = 0x134678u;
    {
        const bool branch_taken_0x134678 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x134678) {
            ctx->pc = 0x13467Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134678u;
            // 0x13467c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1346C0u;
            goto label_1346c0;
        }
    }
    ctx->pc = 0x134680u;
label_134680:
    // 0x134680: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x134680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_134684:
    // 0x134684: 0x2463e848  addiu       $v1, $v1, -0x17B8
    ctx->pc = 0x134684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_134688:
    // 0x134688: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x134688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_13468c:
    // 0x13468c: 0xac5300d8  sw          $s3, 0xD8($v0)
    ctx->pc = 0x13468cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 216), GPR_U32(ctx, 19));
label_134690:
    // 0x134690: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x134690u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_134694:
    // 0x134694: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x134694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_134698:
    // 0x134698: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x134698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13469c:
    // 0x13469c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x13469cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1346a0:
    // 0x1346a0: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x1346a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_1346a4:
    // 0x1346a4: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1346a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_1346a8:
    // 0x1346a8: 0x40f809  jalr        $v0
label_1346ac:
    if (ctx->pc == 0x1346ACu) {
        ctx->pc = 0x1346ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1346A8u;
        // 0x1346ac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1346B0u;
        goto label_1346b0;
    }
    ctx->pc = 0x1346A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1346B0u);
        ctx->pc = 0x1346ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1346A8u;
        // 0x1346ac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1346A8u, 0x1346B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1346B0u;
label_1346b0:
    // 0x1346b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1346b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1346b4:
    // 0x1346b4: 0xc04c492  jal         func_131248
label_1346b8:
    if (ctx->pc == 0x1346B8u) {
        ctx->pc = 0x1346B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1346B4u;
        // 0x1346b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1346BCu;
        goto label_1346bc;
    }
    ctx->pc = 0x1346B4u;
    SET_GPR_U32(ctx, 31, 0x1346BCu);
    ctx->pc = 0x1346B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1346B4u;
    // 0x1346b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131248u, 0x1346B4u, 0x1346BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1346BCu;
label_1346bc:
    // 0x1346bc: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x1346bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1346c0:
    // 0x1346c0: 0x5612ffe9  bnel        $s0, $s2, . + 4 + (-0x17 << 2)
label_1346c4:
    if (ctx->pc == 0x1346C4u) {
        ctx->pc = 0x1346C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1346C0u;
        // 0x1346c4: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1346C8u;
        goto label_1346c8;
    }
    ctx->pc = 0x1346C0u;
    {
        const bool branch_taken_0x1346c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x1346c0) {
            ctx->pc = 0x1346C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1346C0u;
            // 0x1346c4: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134668u;
            if (runtime->eeCheckpointDue(24u)) {
                return;
            }
            goto label_134668;
        }
    }
    ctx->pc = 0x1346C8u;
label_1346c8:
    // 0x1346c8: 0x8e310008  lw          $s1, 0x8($s1)
    ctx->pc = 0x1346c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1346cc:
    // 0x1346cc: 0x5620ffe0  bnel        $s1, $zero, . + 4 + (-0x20 << 2)
label_1346d0:
    if (ctx->pc == 0x1346D0u) {
        ctx->pc = 0x1346D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1346CCu;
        // 0x1346d0: 0x8e320004  lw          $s2, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1346D4u;
        goto label_1346d4;
    }
    ctx->pc = 0x1346CCu;
    {
        const bool branch_taken_0x1346cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1346cc) {
            ctx->pc = 0x1346D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1346CCu;
            // 0x1346d0: 0x8e320004  lw          $s2, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134650u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_134650;
        }
    }
    ctx->pc = 0x1346D4u;
label_1346d4:
    // 0x1346d4: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1346d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_1346d8:
    // 0x1346d8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1346d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1346dc:
    // 0x1346dc: 0x8c63e84c  lw          $v1, -0x17B4($v1)
    ctx->pc = 0x1346dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294961228)));
label_1346e0:
    // 0x1346e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1346e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1346e4:
    // 0x1346e4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1346e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1346e8:
    // 0x1346e8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1346e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1346ec:
    // 0x1346ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1346ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1346f0:
    // 0x1346f0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1346f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1346f4:
    // 0x1346f4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x1346f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1346f8:
    // 0x1346f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1346f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1346fc:
    // 0x1346fc: 0xac6000d8  sw          $zero, 0xD8($v1)
    ctx->pc = 0x1346fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 216), GPR_U32(ctx, 0));
label_134700:
    // 0x134700: 0x3e00008  jr          $ra
label_134704:
    if (ctx->pc == 0x134704u) {
        ctx->pc = 0x134704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134700u;
        // 0x134704: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134708u;
        goto label_fallthrough_0x134700;
    }
    ctx->pc = 0x134700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134700u;
        // 0x134704: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x134700:
    ctx->pc = 0x134708u;
}
