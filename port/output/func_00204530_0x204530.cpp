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

// Function: func_00204530
// Address: 0x204530 - 0x2045e8
void func_00204530_0x204530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00204530_0x204530");
#endif

    switch (ctx->pc) {
        case 0x204530u: goto label_204530;
        case 0x204534u: goto label_204534;
        case 0x204538u: goto label_204538;
        case 0x20453cu: goto label_20453c;
        case 0x204540u: goto label_204540;
        case 0x204544u: goto label_204544;
        case 0x204548u: goto label_204548;
        case 0x20454cu: goto label_20454c;
        case 0x204550u: goto label_204550;
        case 0x204554u: goto label_204554;
        case 0x204558u: goto label_204558;
        case 0x20455cu: goto label_20455c;
        case 0x204560u: goto label_204560;
        case 0x204564u: goto label_204564;
        case 0x204568u: goto label_204568;
        case 0x20456cu: goto label_20456c;
        case 0x204570u: goto label_204570;
        case 0x204574u: goto label_204574;
        case 0x204578u: goto label_204578;
        case 0x20457cu: goto label_20457c;
        case 0x204580u: goto label_204580;
        case 0x204584u: goto label_204584;
        case 0x204588u: goto label_204588;
        case 0x20458cu: goto label_20458c;
        case 0x204590u: goto label_204590;
        case 0x204594u: goto label_204594;
        case 0x204598u: goto label_204598;
        case 0x20459cu: goto label_20459c;
        case 0x2045a0u: goto label_2045a0;
        case 0x2045a4u: goto label_2045a4;
        case 0x2045a8u: goto label_2045a8;
        case 0x2045acu: goto label_2045ac;
        case 0x2045b0u: goto label_2045b0;
        case 0x2045b4u: goto label_2045b4;
        case 0x2045b8u: goto label_2045b8;
        case 0x2045bcu: goto label_2045bc;
        case 0x2045c0u: goto label_2045c0;
        case 0x2045c4u: goto label_2045c4;
        case 0x2045c8u: goto label_2045c8;
        case 0x2045ccu: goto label_2045cc;
        case 0x2045d0u: goto label_2045d0;
        case 0x2045d4u: goto label_2045d4;
        case 0x2045d8u: goto label_2045d8;
        case 0x2045dcu: goto label_2045dc;
        case 0x2045e0u: goto label_2045e0;
        case 0x2045e4u: goto label_2045e4;
        default: break;
    }

    ctx->pc = 0x204530u;

label_204530:
    // 0x204530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x204530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_204534:
    // 0x204534: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x204534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_204538:
    // 0x204538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x204538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_20453c:
    // 0x20453c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20453cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_204540:
    // 0x204540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x204540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_204544:
    // 0x204544: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x204544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_204548:
    // 0x204548: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_20454c:
    if (ctx->pc == 0x20454Cu) {
        ctx->pc = 0x20454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204548u;
        // 0x20454c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204550u;
        goto label_204550;
    }
    ctx->pc = 0x204548u;
    {
        const bool branch_taken_0x204548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x204548) {
            ctx->pc = 0x20454Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x204548u;
            // 0x20454c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204558u;
            goto label_204558;
        }
    }
    ctx->pc = 0x204550u;
label_204550:
    // 0x204550: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x204550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_204554:
    // 0x204554: 0x9442000e  lhu         $v0, 0xE($v0)
    ctx->pc = 0x204554u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
label_204558:
    // 0x204558: 0x30420060  andi        $v0, $v0, 0x60
    ctx->pc = 0x204558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)96);
label_20455c:
    // 0x20455c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_204560:
    if (ctx->pc == 0x204560u) {
        ctx->pc = 0x204560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20455Cu;
        // 0x204560: 0x8e0201ac  lw          $v0, 0x1AC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 428)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204564u;
        goto label_204564;
    }
    ctx->pc = 0x20455Cu;
    {
        const bool branch_taken_0x20455c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x204560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20455Cu;
        // 0x204560: 0x8e0201ac  lw          $v0, 0x1AC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 428)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20455c) {
            ctx->pc = 0x2045C0u;
            goto label_2045c0;
        }
    }
    ctx->pc = 0x204564u;
label_204564:
    // 0x204564: 0x30424004  andi        $v0, $v0, 0x4004
    ctx->pc = 0x204564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16388);
label_204568:
    // 0x204568: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_20456c:
    if (ctx->pc == 0x20456Cu) {
        ctx->pc = 0x20456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204568u;
        // 0x20456c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204570u;
        goto label_204570;
    }
    ctx->pc = 0x204568u;
    {
        const bool branch_taken_0x204568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204568u;
        // 0x20456c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204568) {
            ctx->pc = 0x2045D0u;
            goto label_2045d0;
        }
    }
    ctx->pc = 0x204570u;
label_204570:
    // 0x204570: 0xc081be6  jal         func_206F98
label_204574:
    if (ctx->pc == 0x204574u) {
        ctx->pc = 0x204574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204570u;
        // 0x204574: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204578u;
        goto label_204578;
    }
    ctx->pc = 0x204570u;
    SET_GPR_U32(ctx, 31, 0x204578u);
    ctx->pc = 0x204574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204570u;
    // 0x204574: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206F98u, 0x204570u, 0x204578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204578u;
label_204578:
    // 0x204578: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x204578u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20457c:
    // 0x20457c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_204580:
    if (ctx->pc == 0x204580u) {
        ctx->pc = 0x204584u;
        goto label_204584;
    }
    ctx->pc = 0x20457Cu;
    {
        const bool branch_taken_0x20457c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20457c) {
            ctx->pc = 0x2045A0u;
            goto label_2045a0;
        }
    }
    ctx->pc = 0x204584u;
label_204584:
    // 0x204584: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x204584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_204588:
    // 0x204588: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x204588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_20458c:
    // 0x20458c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x20458cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_204590:
    // 0x204590: 0x40f809  jalr        $v0
label_204594:
    if (ctx->pc == 0x204594u) {
        ctx->pc = 0x204594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204590u;
        // 0x204594: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204598u;
        goto label_204598;
    }
    ctx->pc = 0x204590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x204598u);
        ctx->pc = 0x204594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204590u;
        // 0x204594: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204590u, 0x204598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x204598u;
label_204598:
    // 0x204598: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x204598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_20459c:
    // 0x20459c: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x20459cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_2045a0:
    // 0x2045a0: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
label_2045a4:
    if (ctx->pc == 0x2045A4u) {
        ctx->pc = 0x2045A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2045A0u;
        // 0x2045a4: 0x260301c0  addiu       $v1, $s0, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2045A8u;
        goto label_2045a8;
    }
    ctx->pc = 0x2045A0u;
    {
        const bool branch_taken_0x2045a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2045A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2045A0u;
        // 0x2045a4: 0x260301c0  addiu       $v1, $s0, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2045a0) {
            ctx->pc = 0x2045D0u;
            goto label_2045d0;
        }
    }
    ctx->pc = 0x2045A8u;
label_2045a8:
    // 0x2045a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2045a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2045ac:
    // 0x2045ac: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x2045acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
label_2045b0:
    // 0x2045b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2045b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2045b4:
    // 0x2045b4: 0xc08235e  jal         func_208D78
label_2045b8:
    if (ctx->pc == 0x2045B8u) {
        ctx->pc = 0x2045B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2045B4u;
        // 0x2045b8: 0xa0600006  sb          $zero, 0x6($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2045BCu;
        goto label_2045bc;
    }
    ctx->pc = 0x2045B4u;
    SET_GPR_U32(ctx, 31, 0x2045BCu);
    ctx->pc = 0x2045B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2045B4u;
    // 0x2045b8: 0xa0600006  sb          $zero, 0x6($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D78u, 0x2045B4u, 0x2045BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2045BCu;
label_2045bc:
    // 0x2045bc: 0x8e0201ac  lw          $v0, 0x1AC($s0)
    ctx->pc = 0x2045bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 428)));
label_2045c0:
    // 0x2045c0: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x2045c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
label_2045c4:
    // 0x2045c4: 0xae000084  sw          $zero, 0x84($s0)
    ctx->pc = 0x2045c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
label_2045c8:
    // 0x2045c8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2045c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2045cc:
    // 0x2045cc: 0xae0201ac  sw          $v0, 0x1AC($s0)
    ctx->pc = 0x2045ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 428), GPR_U32(ctx, 2));
label_2045d0:
    // 0x2045d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2045d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2045d4:
    // 0x2045d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2045d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2045d8:
    // 0x2045d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2045d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2045dc:
    // 0x2045dc: 0x3e00008  jr          $ra
label_2045e0:
    if (ctx->pc == 0x2045E0u) {
        ctx->pc = 0x2045E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2045DCu;
        // 0x2045e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2045E4u;
        goto label_2045e4;
    }
    ctx->pc = 0x2045DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2045E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2045DCu;
        // 0x2045e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2045DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2045E4u;
label_2045e4:
    // 0x2045e4: 0x0  nop
    ctx->pc = 0x2045e4u;
    // NOP
    ctx->pc = 0x2045e8u;
}
