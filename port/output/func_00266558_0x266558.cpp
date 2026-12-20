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

// Function: func_00266558
// Address: 0x266558 - 0x266610
void func_00266558_0x266558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266558_0x266558");
#endif

    switch (ctx->pc) {
        case 0x266558u: goto label_266558;
        case 0x26655cu: goto label_26655c;
        case 0x266560u: goto label_266560;
        case 0x266564u: goto label_266564;
        case 0x266568u: goto label_266568;
        case 0x26656cu: goto label_26656c;
        case 0x266570u: goto label_266570;
        case 0x266574u: goto label_266574;
        case 0x266578u: goto label_266578;
        case 0x26657cu: goto label_26657c;
        case 0x266580u: goto label_266580;
        case 0x266584u: goto label_266584;
        case 0x266588u: goto label_266588;
        case 0x26658cu: goto label_26658c;
        case 0x266590u: goto label_266590;
        case 0x266594u: goto label_266594;
        case 0x266598u: goto label_266598;
        case 0x26659cu: goto label_26659c;
        case 0x2665a0u: goto label_2665a0;
        case 0x2665a4u: goto label_2665a4;
        case 0x2665a8u: goto label_2665a8;
        case 0x2665acu: goto label_2665ac;
        case 0x2665b0u: goto label_2665b0;
        case 0x2665b4u: goto label_2665b4;
        case 0x2665b8u: goto label_2665b8;
        case 0x2665bcu: goto label_2665bc;
        case 0x2665c0u: goto label_2665c0;
        case 0x2665c4u: goto label_2665c4;
        case 0x2665c8u: goto label_2665c8;
        case 0x2665ccu: goto label_2665cc;
        case 0x2665d0u: goto label_2665d0;
        case 0x2665d4u: goto label_2665d4;
        case 0x2665d8u: goto label_2665d8;
        case 0x2665dcu: goto label_2665dc;
        case 0x2665e0u: goto label_2665e0;
        case 0x2665e4u: goto label_2665e4;
        case 0x2665e8u: goto label_2665e8;
        case 0x2665ecu: goto label_2665ec;
        case 0x2665f0u: goto label_2665f0;
        case 0x2665f4u: goto label_2665f4;
        case 0x2665f8u: goto label_2665f8;
        case 0x2665fcu: goto label_2665fc;
        case 0x266600u: goto label_266600;
        case 0x266604u: goto label_266604;
        case 0x266608u: goto label_266608;
        case 0x26660cu: goto label_26660c;
        default: break;
    }

    ctx->pc = 0x266558u;

label_266558:
    // 0x266558: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x266558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_26655c:
    // 0x26655c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x26655cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_266560:
    // 0x266560: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x266560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_266564:
    // 0x266564: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x266564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_266568:
    // 0x266568: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x266568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_26656c:
    // 0x26656c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26656cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_266570:
    // 0x266570: 0x8ca70030  lw          $a3, 0x30($a1)
    ctx->pc = 0x266570u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
label_266574:
    // 0x266574: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x266574u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_266578:
    // 0x266578: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
label_26657c:
    if (ctx->pc == 0x26657Cu) {
        ctx->pc = 0x26657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266578u;
        // 0x26657c: 0x24f10004  addiu       $s1, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266580u;
        goto label_266580;
    }
    ctx->pc = 0x266578u;
    {
        const bool branch_taken_0x266578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x26657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266578u;
        // 0x26657c: 0x24f10004  addiu       $s1, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266578) {
            ctx->pc = 0x2665DCu;
            goto label_2665dc;
        }
    }
    ctx->pc = 0x266580u;
label_266580:
    // 0x266580: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x266580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_266584:
    // 0x266584: 0x8cf00004  lw          $s0, 0x4($a3)
    ctx->pc = 0x266584u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_266588:
    // 0x266588: 0x8c52cd58  lw          $s2, -0x32A8($v0)
    ctx->pc = 0x266588u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_26658c:
    // 0x26658c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x26658cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_266590:
    // 0x266590: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x266590u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_266594:
    // 0x266594: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_266598:
    if (ctx->pc == 0x266598u) {
        ctx->pc = 0x266598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266594u;
        // 0x266598: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26659Cu;
        goto label_26659c;
    }
    ctx->pc = 0x266594u;
    {
        const bool branch_taken_0x266594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x266598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266594u;
        // 0x266598: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266594) {
            ctx->pc = 0x2665A4u;
            goto label_2665a4;
        }
    }
    ctx->pc = 0x26659Cu;
label_26659c:
    // 0x26659c: 0x10000008  b           . + 4 + (0x8 << 2)
label_2665a0:
    if (ctx->pc == 0x2665A0u) {
        ctx->pc = 0x2665A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26659Cu;
        // 0x2665a0: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2665A4u;
        goto label_2665a4;
    }
    ctx->pc = 0x26659Cu;
    {
        const bool branch_taken_0x26659c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2665A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26659Cu;
        // 0x2665a0: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26659c) {
            ctx->pc = 0x2665C0u;
            goto label_2665c0;
        }
    }
    ctx->pc = 0x2665A4u;
label_2665a4:
    // 0x2665a4: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x2665a4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_2665a8:
    // 0x2665a8: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x2665a8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_2665ac:
    // 0x2665ac: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_2665b0:
    if (ctx->pc == 0x2665B0u) {
        ctx->pc = 0x2665B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2665ACu;
        // 0x2665b0: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2665B4u;
        goto label_2665b4;
    }
    ctx->pc = 0x2665ACu;
    {
        const bool branch_taken_0x2665ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x2665B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2665ACu;
        // 0x2665b0: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2665ac) {
            ctx->pc = 0x2665C0u;
            goto label_2665c0;
        }
    }
    ctx->pc = 0x2665B4u;
label_2665b4:
    // 0x2665b4: 0xc04c0f4  jal         func_1303D0
label_2665b8:
    if (ctx->pc == 0x2665B8u) {
        ctx->pc = 0x2665B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2665B4u;
        // 0x2665b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2665BCu;
        goto label_2665bc;
    }
    ctx->pc = 0x2665B4u;
    SET_GPR_U32(ctx, 31, 0x2665BCu);
    ctx->pc = 0x2665B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2665B4u;
    // 0x2665b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x2665B4u, 0x2665BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2665BCu;
label_2665bc:
    // 0x2665bc: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x2665bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_2665c0:
    // 0x2665c0: 0x78860030  lq          $a2, 0x30($a0)
    ctx->pc = 0x2665c0u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_2665c4:
    // 0x2665c4: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x2665c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2665c8:
    // 0x2665c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2665c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2665cc:
    // 0x2665cc: 0xc076eae  jal         func_1DBAB8
label_2665d0:
    if (ctx->pc == 0x2665D0u) {
        ctx->pc = 0x2665D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2665CCu;
        // 0x2665d0: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2665D4u;
        goto label_2665d4;
    }
    ctx->pc = 0x2665CCu;
    SET_GPR_U32(ctx, 31, 0x2665D4u);
    ctx->pc = 0x2665D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2665CCu;
    // 0x2665d0: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBAB8u, 0x2665CCu, 0x2665D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2665D4u;
label_2665d4:
    // 0x2665d4: 0x10000007  b           . + 4 + (0x7 << 2)
label_2665d8:
    if (ctx->pc == 0x2665D8u) {
        ctx->pc = 0x2665D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2665D4u;
        // 0x2665d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2665DCu;
        goto label_2665dc;
    }
    ctx->pc = 0x2665D4u;
    {
        const bool branch_taken_0x2665d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2665D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2665D4u;
        // 0x2665d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2665d4) {
            ctx->pc = 0x2665F4u;
            goto label_2665f4;
        }
    }
    ctx->pc = 0x2665DCu;
label_2665dc:
    // 0x2665dc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2665dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2665e0:
    // 0x2665e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2665e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2665e4:
    // 0x2665e4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2665e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2665e8:
    // 0x2665e8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2665e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2665ec:
    // 0x2665ec: 0x40f809  jalr        $v0
label_2665f0:
    if (ctx->pc == 0x2665F0u) {
        ctx->pc = 0x2665F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2665ECu;
        // 0x2665f0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2665F4u;
        goto label_2665f4;
    }
    ctx->pc = 0x2665ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2665F4u);
        ctx->pc = 0x2665F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2665ECu;
        // 0x2665f0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2665ECu, 0x2665F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2665F4u;
label_2665f4:
    // 0x2665f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2665f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2665f8:
    // 0x2665f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2665f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2665fc:
    // 0x2665fc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2665fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_266600:
    // 0x266600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266604:
    // 0x266604: 0x3e00008  jr          $ra
label_266608:
    if (ctx->pc == 0x266608u) {
        ctx->pc = 0x266608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266604u;
        // 0x266608: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26660Cu;
        goto label_26660c;
    }
    ctx->pc = 0x266604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266604u;
        // 0x266608: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26660Cu;
label_26660c:
    // 0x26660c: 0x0  nop
    ctx->pc = 0x26660cu;
    // NOP
    ctx->pc = 0x266610u;
}
