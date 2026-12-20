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

// Function: func_00266470
// Address: 0x266470 - 0x266528
void func_00266470_0x266470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266470_0x266470");
#endif

    switch (ctx->pc) {
        case 0x266470u: goto label_266470;
        case 0x266474u: goto label_266474;
        case 0x266478u: goto label_266478;
        case 0x26647cu: goto label_26647c;
        case 0x266480u: goto label_266480;
        case 0x266484u: goto label_266484;
        case 0x266488u: goto label_266488;
        case 0x26648cu: goto label_26648c;
        case 0x266490u: goto label_266490;
        case 0x266494u: goto label_266494;
        case 0x266498u: goto label_266498;
        case 0x26649cu: goto label_26649c;
        case 0x2664a0u: goto label_2664a0;
        case 0x2664a4u: goto label_2664a4;
        case 0x2664a8u: goto label_2664a8;
        case 0x2664acu: goto label_2664ac;
        case 0x2664b0u: goto label_2664b0;
        case 0x2664b4u: goto label_2664b4;
        case 0x2664b8u: goto label_2664b8;
        case 0x2664bcu: goto label_2664bc;
        case 0x2664c0u: goto label_2664c0;
        case 0x2664c4u: goto label_2664c4;
        case 0x2664c8u: goto label_2664c8;
        case 0x2664ccu: goto label_2664cc;
        case 0x2664d0u: goto label_2664d0;
        case 0x2664d4u: goto label_2664d4;
        case 0x2664d8u: goto label_2664d8;
        case 0x2664dcu: goto label_2664dc;
        case 0x2664e0u: goto label_2664e0;
        case 0x2664e4u: goto label_2664e4;
        case 0x2664e8u: goto label_2664e8;
        case 0x2664ecu: goto label_2664ec;
        case 0x2664f0u: goto label_2664f0;
        case 0x2664f4u: goto label_2664f4;
        case 0x2664f8u: goto label_2664f8;
        case 0x2664fcu: goto label_2664fc;
        case 0x266500u: goto label_266500;
        case 0x266504u: goto label_266504;
        case 0x266508u: goto label_266508;
        case 0x26650cu: goto label_26650c;
        case 0x266510u: goto label_266510;
        case 0x266514u: goto label_266514;
        case 0x266518u: goto label_266518;
        case 0x26651cu: goto label_26651c;
        case 0x266520u: goto label_266520;
        case 0x266524u: goto label_266524;
        default: break;
    }

    ctx->pc = 0x266470u;

label_266470:
    // 0x266470: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x266470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_266474:
    // 0x266474: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x266474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_266478:
    // 0x266478: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x266478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_26647c:
    // 0x26647c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x26647cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_266480:
    // 0x266480: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x266480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_266484:
    // 0x266484: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x266484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_266488:
    // 0x266488: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x266488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26648c:
    // 0x26648c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26648cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_266490:
    // 0x266490: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x266490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_266494:
    // 0x266494: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x266494u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_266498:
    // 0x266498: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
label_26649c:
    if (ctx->pc == 0x26649Cu) {
        ctx->pc = 0x26649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266498u;
        // 0x26649c: 0x24720010  addiu       $s2, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2664A0u;
        goto label_2664a0;
    }
    ctx->pc = 0x266498u;
    {
        const bool branch_taken_0x266498 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266498u;
        // 0x26649c: 0x24720010  addiu       $s2, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266498) {
            ctx->pc = 0x2664ACu;
            goto label_2664ac;
        }
    }
    ctx->pc = 0x2664A0u;
label_2664a0:
    // 0x2664a0: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x2664a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
label_2664a4:
    // 0x2664a4: 0x54820013  bnel        $a0, $v0, . + 4 + (0x13 << 2)
label_2664a8:
    if (ctx->pc == 0x2664A8u) {
        ctx->pc = 0x2664A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2664A4u;
        // 0x2664a8: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2664ACu;
        goto label_2664ac;
    }
    ctx->pc = 0x2664A4u;
    {
        const bool branch_taken_0x2664a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2664a4) {
            ctx->pc = 0x2664A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2664A4u;
            // 0x2664a8: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2664F4u;
            goto label_2664f4;
        }
    }
    ctx->pc = 0x2664ACu;
label_2664ac:
    // 0x2664ac: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x2664acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_2664b0:
    // 0x2664b0: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x2664b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2664b4:
    // 0x2664b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2664b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2664b8:
    // 0x2664b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2664b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2664bc:
    // 0x2664bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2664bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2664c0:
    // 0x2664c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2664c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2664c4:
    // 0x2664c4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2664c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2664c8:
    // 0x2664c8: 0x40f809  jalr        $v0
label_2664cc:
    if (ctx->pc == 0x2664CCu) {
        ctx->pc = 0x2664CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2664C8u;
        // 0x2664cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2664D0u;
        goto label_2664d0;
    }
    ctx->pc = 0x2664C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2664D0u);
        ctx->pc = 0x2664CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2664C8u;
        // 0x2664cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2664C8u, 0x2664D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2664D0u;
label_2664d0:
    // 0x2664d0: 0xc08b1d6  jal         func_22C758
label_2664d4:
    if (ctx->pc == 0x2664D4u) {
        ctx->pc = 0x2664D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2664D0u;
        // 0x2664d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2664D8u;
        goto label_2664d8;
    }
    ctx->pc = 0x2664D0u;
    SET_GPR_U32(ctx, 31, 0x2664D8u);
    ctx->pc = 0x2664D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2664D0u;
    // 0x2664d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C758u, 0x2664D0u, 0x2664D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2664D8u;
label_2664d8:
    // 0x2664d8: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2664d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2664dc:
    // 0x2664dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2664dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2664e0:
    // 0x2664e0: 0xc0773c0  jal         func_1DCF00
label_2664e4:
    if (ctx->pc == 0x2664E4u) {
        ctx->pc = 0x2664E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2664E0u;
        // 0x2664e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2664E8u;
        goto label_2664e8;
    }
    ctx->pc = 0x2664E0u;
    SET_GPR_U32(ctx, 31, 0x2664E8u);
    ctx->pc = 0x2664E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2664E0u;
    // 0x2664e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCF00u, 0x2664E0u, 0x2664E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2664E8u;
label_2664e8:
    // 0x2664e8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2664e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2664ec:
    // 0x2664ec: 0x10000007  b           . + 4 + (0x7 << 2)
label_2664f0:
    if (ctx->pc == 0x2664F0u) {
        ctx->pc = 0x2664F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2664ECu;
        // 0x2664f0: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2664F4u;
        goto label_2664f4;
    }
    ctx->pc = 0x2664ECu;
    {
        const bool branch_taken_0x2664ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2664F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2664ECu;
        // 0x2664f0: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2664ec) {
            ctx->pc = 0x26650Cu;
            goto label_26650c;
        }
    }
    ctx->pc = 0x2664F4u;
label_2664f4:
    // 0x2664f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2664f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2664f8:
    // 0x2664f8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2664f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2664fc:
    // 0x2664fc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2664fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_266500:
    // 0x266500: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x266500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_266504:
    // 0x266504: 0x40f809  jalr        $v0
label_266508:
    if (ctx->pc == 0x266508u) {
        ctx->pc = 0x266508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266504u;
        // 0x266508: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26650Cu;
        goto label_26650c;
    }
    ctx->pc = 0x266504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26650Cu);
        ctx->pc = 0x266508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266504u;
        // 0x266508: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266504u, 0x26650Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26650Cu;
label_26650c:
    // 0x26650c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x26650cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_266510:
    // 0x266510: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x266510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_266514:
    // 0x266514: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x266514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_266518:
    // 0x266518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26651c:
    // 0x26651c: 0x3e00008  jr          $ra
label_266520:
    if (ctx->pc == 0x266520u) {
        ctx->pc = 0x266520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26651Cu;
        // 0x266520: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266524u;
        goto label_266524;
    }
    ctx->pc = 0x26651Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26651Cu;
        // 0x266520: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26651Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266524u;
label_266524:
    // 0x266524: 0x0  nop
    ctx->pc = 0x266524u;
    // NOP
    ctx->pc = 0x266528u;
}
