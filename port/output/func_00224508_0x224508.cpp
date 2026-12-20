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

// Function: func_00224508
// Address: 0x224508 - 0x2245f8
void func_00224508_0x224508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00224508_0x224508");
#endif

    switch (ctx->pc) {
        case 0x224508u: goto label_224508;
        case 0x22450cu: goto label_22450c;
        case 0x224510u: goto label_224510;
        case 0x224514u: goto label_224514;
        case 0x224518u: goto label_224518;
        case 0x22451cu: goto label_22451c;
        case 0x224520u: goto label_224520;
        case 0x224524u: goto label_224524;
        case 0x224528u: goto label_224528;
        case 0x22452cu: goto label_22452c;
        case 0x224530u: goto label_224530;
        case 0x224534u: goto label_224534;
        case 0x224538u: goto label_224538;
        case 0x22453cu: goto label_22453c;
        case 0x224540u: goto label_224540;
        case 0x224544u: goto label_224544;
        case 0x224548u: goto label_224548;
        case 0x22454cu: goto label_22454c;
        case 0x224550u: goto label_224550;
        case 0x224554u: goto label_224554;
        case 0x224558u: goto label_224558;
        case 0x22455cu: goto label_22455c;
        case 0x224560u: goto label_224560;
        case 0x224564u: goto label_224564;
        case 0x224568u: goto label_224568;
        case 0x22456cu: goto label_22456c;
        case 0x224570u: goto label_224570;
        case 0x224574u: goto label_224574;
        case 0x224578u: goto label_224578;
        case 0x22457cu: goto label_22457c;
        case 0x224580u: goto label_224580;
        case 0x224584u: goto label_224584;
        case 0x224588u: goto label_224588;
        case 0x22458cu: goto label_22458c;
        case 0x224590u: goto label_224590;
        case 0x224594u: goto label_224594;
        case 0x224598u: goto label_224598;
        case 0x22459cu: goto label_22459c;
        case 0x2245a0u: goto label_2245a0;
        case 0x2245a4u: goto label_2245a4;
        case 0x2245a8u: goto label_2245a8;
        case 0x2245acu: goto label_2245ac;
        case 0x2245b0u: goto label_2245b0;
        case 0x2245b4u: goto label_2245b4;
        case 0x2245b8u: goto label_2245b8;
        case 0x2245bcu: goto label_2245bc;
        case 0x2245c0u: goto label_2245c0;
        case 0x2245c4u: goto label_2245c4;
        case 0x2245c8u: goto label_2245c8;
        case 0x2245ccu: goto label_2245cc;
        case 0x2245d0u: goto label_2245d0;
        case 0x2245d4u: goto label_2245d4;
        case 0x2245d8u: goto label_2245d8;
        case 0x2245dcu: goto label_2245dc;
        case 0x2245e0u: goto label_2245e0;
        case 0x2245e4u: goto label_2245e4;
        case 0x2245e8u: goto label_2245e8;
        case 0x2245ecu: goto label_2245ec;
        case 0x2245f0u: goto label_2245f0;
        case 0x2245f4u: goto label_2245f4;
        default: break;
    }

    ctx->pc = 0x224508u;

label_224508:
    // 0x224508: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x224508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_22450c:
    // 0x22450c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x22450cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_224510:
    // 0x224510: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x224510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_224514:
    // 0x224514: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x224514u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_224518:
    // 0x224518: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x224518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_22451c:
    // 0x22451c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x22451cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_224520:
    // 0x224520: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x224520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_224524:
    // 0x224524: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x224524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_224528:
    // 0x224528: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x224528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_22452c:
    // 0x22452c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x22452cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_224530:
    // 0x224530: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x224530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_224534:
    // 0x224534: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
label_224538:
    if (ctx->pc == 0x224538u) {
        ctx->pc = 0x224538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224534u;
        // 0x224538: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22453Cu;
        goto label_22453c;
    }
    ctx->pc = 0x224534u;
    {
        const bool branch_taken_0x224534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x224538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224534u;
        // 0x224538: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224534) {
            ctx->pc = 0x2245CCu;
            goto label_2245cc;
        }
    }
    ctx->pc = 0x22453Cu;
label_22453c:
    // 0x22453c: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x22453cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_224540:
    // 0x224540: 0x8e110008  lw          $s1, 0x8($s0)
    ctx->pc = 0x224540u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_224544:
    // 0x224544: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x224544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_224548:
    // 0x224548: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x224548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22454c:
    // 0x22454c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x22454cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_224550:
    // 0x224550: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x224550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_224554:
    // 0x224554: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x224554u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_224558:
    // 0x224558: 0x40f809  jalr        $v0
label_22455c:
    if (ctx->pc == 0x22455Cu) {
        ctx->pc = 0x22455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224558u;
        // 0x22455c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224560u;
        goto label_224560;
    }
    ctx->pc = 0x224558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x224560u);
        ctx->pc = 0x22455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224558u;
        // 0x22455c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224558u, 0x224560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x224560u;
label_224560:
    // 0x224560: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x224560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_224564:
    // 0x224564: 0x4410016  bgez        $v0, . + 4 + (0x16 << 2)
label_224568:
    if (ctx->pc == 0x224568u) {
        ctx->pc = 0x224568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224564u;
        // 0x224568: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22456Cu;
        goto label_22456c;
    }
    ctx->pc = 0x224564u;
    {
        const bool branch_taken_0x224564 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x224568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224564u;
        // 0x224568: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224564) {
            ctx->pc = 0x2245C0u;
            goto label_2245c0;
        }
    }
    ctx->pc = 0x22456Cu;
label_22456c:
    // 0x22456c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_224570:
    if (ctx->pc == 0x224570u) {
        ctx->pc = 0x224570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22456Cu;
        // 0x224570: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224574u;
        goto label_224574;
    }
    ctx->pc = 0x22456Cu;
    {
        const bool branch_taken_0x22456c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x224570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22456Cu;
        // 0x224570: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22456c) {
            ctx->pc = 0x224588u;
            goto label_224588;
        }
    }
    ctx->pc = 0x224574u;
label_224574:
    // 0x224574: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x224574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_224578:
    // 0x224578: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x224578u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_22457c:
    // 0x22457c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x22457cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_224580:
    // 0x224580: 0x40f809  jalr        $v0
label_224584:
    if (ctx->pc == 0x224584u) {
        ctx->pc = 0x224584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224580u;
        // 0x224584: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224588u;
        goto label_224588;
    }
    ctx->pc = 0x224580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x224588u);
        ctx->pc = 0x224584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224580u;
        // 0x224584: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224580u, 0x224588u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x224588u;
label_224588:
    // 0x224588: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x224588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_22458c:
    // 0x22458c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x22458cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_224590:
    // 0x224590: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x224590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_224594:
    // 0x224594: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x224594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_224598:
    // 0x224598: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x224598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_22459c:
    // 0x22459c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x22459cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2245a0:
    // 0x2245a0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2245a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2245a4:
    // 0x2245a4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2245a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2245a8:
    // 0x2245a8: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x2245a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_2245ac:
    // 0x2245ac: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2245acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2245b0:
    // 0x2245b0: 0xc04f6c6  jal         func_13DB18
label_2245b4:
    if (ctx->pc == 0x2245B4u) {
        ctx->pc = 0x2245B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2245B0u;
        // 0x2245b4: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2245B8u;
        goto label_2245b8;
    }
    ctx->pc = 0x2245B0u;
    SET_GPR_U32(ctx, 31, 0x2245B8u);
    ctx->pc = 0x2245B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2245B0u;
    // 0x2245b4: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2245B0u, 0x2245B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2245B8u;
label_2245b8:
    // 0x2245b8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2245b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2245bc:
    // 0x2245bc: 0x0  nop
    ctx->pc = 0x2245bcu;
    // NOP
label_2245c0:
    // 0x2245c0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2245c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2245c4:
    // 0x2245c4: 0x5462ffde  bnel        $v1, $v0, . + 4 + (-0x22 << 2)
label_2245c8:
    if (ctx->pc == 0x2245C8u) {
        ctx->pc = 0x2245C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2245C4u;
        // 0x2245c8: 0x8fb00004  lw          $s0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2245CCu;
        goto label_2245cc;
    }
    ctx->pc = 0x2245C4u;
    {
        const bool branch_taken_0x2245c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2245c4) {
            ctx->pc = 0x2245C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2245C4u;
            // 0x2245c8: 0x8fb00004  lw          $s0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x224540u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_224540;
        }
    }
    ctx->pc = 0x2245CCu;
label_2245cc:
    // 0x2245cc: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x2245ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_2245d0:
    // 0x2245d0: 0x661ffd5  bgez        $s3, . + 4 + (-0x2B << 2)
label_2245d4:
    if (ctx->pc == 0x2245D4u) {
        ctx->pc = 0x2245D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2245D0u;
        // 0x2245d4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2245D8u;
        goto label_2245d8;
    }
    ctx->pc = 0x2245D0u;
    {
        const bool branch_taken_0x2245d0 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x2245D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2245D0u;
        // 0x2245d4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2245d0) {
            ctx->pc = 0x224528u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_224528;
        }
    }
    ctx->pc = 0x2245D8u;
label_2245d8:
    // 0x2245d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2245d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2245dc:
    // 0x2245dc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2245dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2245e0:
    // 0x2245e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2245e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2245e4:
    // 0x2245e4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2245e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2245e8:
    // 0x2245e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2245e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2245ec:
    // 0x2245ec: 0x3e00008  jr          $ra
label_2245f0:
    if (ctx->pc == 0x2245F0u) {
        ctx->pc = 0x2245F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2245ECu;
        // 0x2245f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2245F4u;
        goto label_2245f4;
    }
    ctx->pc = 0x2245ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2245F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2245ECu;
        // 0x2245f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2245ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2245F4u;
label_2245f4:
    // 0x2245f4: 0x0  nop
    ctx->pc = 0x2245f4u;
    // NOP
    ctx->pc = 0x2245f8u;
}
