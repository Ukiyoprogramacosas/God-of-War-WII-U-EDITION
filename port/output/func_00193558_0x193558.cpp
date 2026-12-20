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

// Function: func_00193558
// Address: 0x193558 - 0x193638
void func_00193558_0x193558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00193558_0x193558");
#endif

    switch (ctx->pc) {
        case 0x193558u: goto label_193558;
        case 0x19355cu: goto label_19355c;
        case 0x193560u: goto label_193560;
        case 0x193564u: goto label_193564;
        case 0x193568u: goto label_193568;
        case 0x19356cu: goto label_19356c;
        case 0x193570u: goto label_193570;
        case 0x193574u: goto label_193574;
        case 0x193578u: goto label_193578;
        case 0x19357cu: goto label_19357c;
        case 0x193580u: goto label_193580;
        case 0x193584u: goto label_193584;
        case 0x193588u: goto label_193588;
        case 0x19358cu: goto label_19358c;
        case 0x193590u: goto label_193590;
        case 0x193594u: goto label_193594;
        case 0x193598u: goto label_193598;
        case 0x19359cu: goto label_19359c;
        case 0x1935a0u: goto label_1935a0;
        case 0x1935a4u: goto label_1935a4;
        case 0x1935a8u: goto label_1935a8;
        case 0x1935acu: goto label_1935ac;
        case 0x1935b0u: goto label_1935b0;
        case 0x1935b4u: goto label_1935b4;
        case 0x1935b8u: goto label_1935b8;
        case 0x1935bcu: goto label_1935bc;
        case 0x1935c0u: goto label_1935c0;
        case 0x1935c4u: goto label_1935c4;
        case 0x1935c8u: goto label_1935c8;
        case 0x1935ccu: goto label_1935cc;
        case 0x1935d0u: goto label_1935d0;
        case 0x1935d4u: goto label_1935d4;
        case 0x1935d8u: goto label_1935d8;
        case 0x1935dcu: goto label_1935dc;
        case 0x1935e0u: goto label_1935e0;
        case 0x1935e4u: goto label_1935e4;
        case 0x1935e8u: goto label_1935e8;
        case 0x1935ecu: goto label_1935ec;
        case 0x1935f0u: goto label_1935f0;
        case 0x1935f4u: goto label_1935f4;
        case 0x1935f8u: goto label_1935f8;
        case 0x1935fcu: goto label_1935fc;
        case 0x193600u: goto label_193600;
        case 0x193604u: goto label_193604;
        case 0x193608u: goto label_193608;
        case 0x19360cu: goto label_19360c;
        case 0x193610u: goto label_193610;
        case 0x193614u: goto label_193614;
        case 0x193618u: goto label_193618;
        case 0x19361cu: goto label_19361c;
        case 0x193620u: goto label_193620;
        case 0x193624u: goto label_193624;
        case 0x193628u: goto label_193628;
        case 0x19362cu: goto label_19362c;
        case 0x193630u: goto label_193630;
        case 0x193634u: goto label_193634;
        default: break;
    }

    ctx->pc = 0x193558u;

label_193558:
    // 0x193558: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x193558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19355c:
    // 0x19355c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19355cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_193560:
    // 0x193560: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x193560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_193564:
    // 0x193564: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x193564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_193568:
    // 0x193568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x193568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19356c:
    // 0x19356c: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x19356cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_193570:
    // 0x193570: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x193570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_193574:
    // 0x193574: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_193578:
    if (ctx->pc == 0x193578u) {
        ctx->pc = 0x193578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193574u;
        // 0x193578: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19357Cu;
        goto label_19357c;
    }
    ctx->pc = 0x193574u;
    {
        const bool branch_taken_0x193574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x193578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193574u;
        // 0x193578: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193574) {
            ctx->pc = 0x1935ACu;
            goto label_1935ac;
        }
    }
    ctx->pc = 0x19357Cu;
label_19357c:
    // 0x19357c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19357cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_193580:
    // 0x193580: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x193580u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_193584:
    // 0x193584: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x193584u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_193588:
    // 0x193588: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x193588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19358c:
    // 0x19358c: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19358cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_193590:
    // 0x193590: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x193590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_193594:
    // 0x193594: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x193594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_193598:
    // 0x193598: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x193598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19359c:
    // 0x19359c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_1935a0:
    if (ctx->pc == 0x1935A0u) {
        ctx->pc = 0x1935A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19359Cu;
        // 0x1935a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1935A4u;
        goto label_1935a4;
    }
    ctx->pc = 0x19359Cu;
    {
        const bool branch_taken_0x19359c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1935A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19359Cu;
        // 0x1935a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19359c) {
            ctx->pc = 0x1935A8u;
            goto label_1935a8;
        }
    }
    ctx->pc = 0x1935A4u;
label_1935a4:
    // 0x1935a4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1935a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1935a8:
    // 0x1935a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1935a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1935ac:
    // 0x1935ac: 0x52000018  beql        $s0, $zero, . + 4 + (0x18 << 2)
label_1935b0:
    if (ctx->pc == 0x1935B0u) {
        ctx->pc = 0x1935B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935ACu;
        // 0x1935b0: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1935B4u;
        goto label_1935b4;
    }
    ctx->pc = 0x1935ACu;
    {
        const bool branch_taken_0x1935ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1935ac) {
            ctx->pc = 0x1935B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1935ACu;
            // 0x1935b0: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193610u;
            goto label_193610;
        }
    }
    ctx->pc = 0x1935B4u;
label_1935b4:
    // 0x1935b4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1935b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1935b8:
    // 0x1935b8: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1935b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1935bc:
    // 0x1935bc: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1935bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1935c0:
    // 0x1935c0: 0x40f809  jalr        $v0
label_1935c4:
    if (ctx->pc == 0x1935C4u) {
        ctx->pc = 0x1935C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935C0u;
        // 0x1935c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1935C8u;
        goto label_1935c8;
    }
    ctx->pc = 0x1935C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1935C8u);
        ctx->pc = 0x1935C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935C0u;
        // 0x1935c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1935C0u, 0x1935C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1935C8u;
label_1935c8:
    // 0x1935c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1935c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1935cc:
    // 0x1935cc: 0xc081a5a  jal         func_206968
label_1935d0:
    if (ctx->pc == 0x1935D0u) {
        ctx->pc = 0x1935D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935CCu;
        // 0x1935d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1935D4u;
        goto label_1935d4;
    }
    ctx->pc = 0x1935CCu;
    SET_GPR_U32(ctx, 31, 0x1935D4u);
    ctx->pc = 0x1935D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1935CCu;
    // 0x1935d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206968u, 0x1935CCu, 0x1935D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1935D4u;
label_1935d4:
    // 0x1935d4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1935d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1935d8:
    // 0x1935d8: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1935d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1935dc:
    // 0x1935dc: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1935dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1935e0:
    // 0x1935e0: 0x40f809  jalr        $v0
label_1935e4:
    if (ctx->pc == 0x1935E4u) {
        ctx->pc = 0x1935E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935E0u;
        // 0x1935e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1935E8u;
        goto label_1935e8;
    }
    ctx->pc = 0x1935E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1935E8u);
        ctx->pc = 0x1935E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935E0u;
        // 0x1935e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1935E0u, 0x1935E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1935E8u;
label_1935e8:
    // 0x1935e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1935e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1935ec:
    // 0x1935ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1935ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1935f0:
    // 0x1935f0: 0xc081a18  jal         func_206860
label_1935f4:
    if (ctx->pc == 0x1935F4u) {
        ctx->pc = 0x1935F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935F0u;
        // 0x1935f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1935F8u;
        goto label_1935f8;
    }
    ctx->pc = 0x1935F0u;
    SET_GPR_U32(ctx, 31, 0x1935F8u);
    ctx->pc = 0x1935F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1935F0u;
    // 0x1935f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x1935F0u, 0x1935F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1935F8u;
label_1935f8:
    // 0x1935f8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1935fc:
    if (ctx->pc == 0x1935FCu) {
        ctx->pc = 0x1935FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935F8u;
        // 0x1935fc: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193600u;
        goto label_193600;
    }
    ctx->pc = 0x1935F8u;
    {
        const bool branch_taken_0x1935f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1935f8) {
            ctx->pc = 0x1935FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1935F8u;
            // 0x1935fc: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193610u;
            goto label_193610;
        }
    }
    ctx->pc = 0x193600u;
label_193600:
    // 0x193600: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x193600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_193604:
    // 0x193604: 0xc04c4ec  jal         func_1313B0
label_193608:
    if (ctx->pc == 0x193608u) {
        ctx->pc = 0x193608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193604u;
        // 0x193608: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19360Cu;
        goto label_19360c;
    }
    ctx->pc = 0x193604u;
    SET_GPR_U32(ctx, 31, 0x19360Cu);
    ctx->pc = 0x193608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193604u;
    // 0x193608: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1313B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1313B0u, 0x193604u, 0x19360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19360Cu;
label_19360c:
    // 0x19360c: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x19360cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_193610:
    // 0x193610: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_193614:
    if (ctx->pc == 0x193614u) {
        ctx->pc = 0x193614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193610u;
        // 0x193614: 0xae20004c  sw          $zero, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193618u;
        goto label_193618;
    }
    ctx->pc = 0x193610u;
    {
        const bool branch_taken_0x193610 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x193610) {
            ctx->pc = 0x193614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193610u;
            // 0x193614: 0xae20004c  sw          $zero, 0x4C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193624u;
            goto label_193624;
        }
    }
    ctx->pc = 0x193618u;
label_193618:
    // 0x193618: 0xc064b8a  jal         func_192E28
label_19361c:
    if (ctx->pc == 0x19361Cu) {
        ctx->pc = 0x19361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193618u;
        // 0x19361c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193620u;
        goto label_193620;
    }
    ctx->pc = 0x193618u;
    SET_GPR_U32(ctx, 31, 0x193620u);
    ctx->pc = 0x19361Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193618u;
    // 0x19361c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192E28u, 0x193618u, 0x193620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193620u;
label_193620:
    // 0x193620: 0xae20004c  sw          $zero, 0x4C($s1)
    ctx->pc = 0x193620u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
label_193624:
    // 0x193624: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x193624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_193628:
    // 0x193628: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x193628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19362c:
    // 0x19362c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19362cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_193630:
    // 0x193630: 0x3e00008  jr          $ra
label_193634:
    if (ctx->pc == 0x193634u) {
        ctx->pc = 0x193634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193630u;
        // 0x193634: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193638u;
        goto label_fallthrough_0x193630;
    }
    ctx->pc = 0x193630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193630u;
        // 0x193634: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x193630:
    ctx->pc = 0x193638u;
}
