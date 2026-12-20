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

// Function: func_001364F0
// Address: 0x1364f0 - 0x1365a8
void func_001364F0_0x1364f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001364F0_0x1364f0");
#endif

    switch (ctx->pc) {
        case 0x1364f0u: goto label_1364f0;
        case 0x1364f4u: goto label_1364f4;
        case 0x1364f8u: goto label_1364f8;
        case 0x1364fcu: goto label_1364fc;
        case 0x136500u: goto label_136500;
        case 0x136504u: goto label_136504;
        case 0x136508u: goto label_136508;
        case 0x13650cu: goto label_13650c;
        case 0x136510u: goto label_136510;
        case 0x136514u: goto label_136514;
        case 0x136518u: goto label_136518;
        case 0x13651cu: goto label_13651c;
        case 0x136520u: goto label_136520;
        case 0x136524u: goto label_136524;
        case 0x136528u: goto label_136528;
        case 0x13652cu: goto label_13652c;
        case 0x136530u: goto label_136530;
        case 0x136534u: goto label_136534;
        case 0x136538u: goto label_136538;
        case 0x13653cu: goto label_13653c;
        case 0x136540u: goto label_136540;
        case 0x136544u: goto label_136544;
        case 0x136548u: goto label_136548;
        case 0x13654cu: goto label_13654c;
        case 0x136550u: goto label_136550;
        case 0x136554u: goto label_136554;
        case 0x136558u: goto label_136558;
        case 0x13655cu: goto label_13655c;
        case 0x136560u: goto label_136560;
        case 0x136564u: goto label_136564;
        case 0x136568u: goto label_136568;
        case 0x13656cu: goto label_13656c;
        case 0x136570u: goto label_136570;
        case 0x136574u: goto label_136574;
        case 0x136578u: goto label_136578;
        case 0x13657cu: goto label_13657c;
        case 0x136580u: goto label_136580;
        case 0x136584u: goto label_136584;
        case 0x136588u: goto label_136588;
        case 0x13658cu: goto label_13658c;
        case 0x136590u: goto label_136590;
        case 0x136594u: goto label_136594;
        case 0x136598u: goto label_136598;
        case 0x13659cu: goto label_13659c;
        case 0x1365a0u: goto label_1365a0;
        case 0x1365a4u: goto label_1365a4;
        default: break;
    }

    ctx->pc = 0x1364f0u;

label_1364f0:
    // 0x1364f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1364f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1364f4:
    // 0x1364f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1364f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1364f8:
    // 0x1364f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1364f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1364fc:
    // 0x1364fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1364fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_136500:
    // 0x136500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x136500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_136504:
    // 0x136504: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x136504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_136508:
    // 0x136508: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x136508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_13650c:
    // 0x13650c: 0x8e250048  lw          $a1, 0x48($s1)
    ctx->pc = 0x13650cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_136510:
    // 0x136510: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x136510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_136514:
    // 0x136514: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x136514u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_136518:
    // 0x136518: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x136518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_13651c:
    // 0x13651c: 0x40f809  jalr        $v0
label_136520:
    if (ctx->pc == 0x136520u) {
        ctx->pc = 0x136520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13651Cu;
        // 0x136520: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136524u;
        goto label_136524;
    }
    ctx->pc = 0x13651Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x136524u);
        ctx->pc = 0x136520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13651Cu;
        // 0x136520: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13651Cu, 0x136524u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x136524u;
label_136524:
    // 0x136524: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x136524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_136528:
    // 0x136528: 0xc04f856  jal         func_13E158
label_13652c:
    if (ctx->pc == 0x13652Cu) {
        ctx->pc = 0x13652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136528u;
        // 0x13652c: 0x8c440074  lw          $a0, 0x74($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136530u;
        goto label_136530;
    }
    ctx->pc = 0x136528u;
    SET_GPR_U32(ctx, 31, 0x136530u);
    ctx->pc = 0x13652Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136528u;
    // 0x13652c: 0x8c440074  lw          $a0, 0x74($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x136528u, 0x136530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136530u;
label_136530:
    // 0x136530: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x136530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_136534:
    // 0x136534: 0x8c500024  lw          $s0, 0x24($v0)
    ctx->pc = 0x136534u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_136538:
    // 0x136538: 0xc04f824  jal         func_13E090
label_13653c:
    if (ctx->pc == 0x13653Cu) {
        ctx->pc = 0x13653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136538u;
        // 0x13653c: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136540u;
        goto label_136540;
    }
    ctx->pc = 0x136538u;
    SET_GPR_U32(ctx, 31, 0x136540u);
    ctx->pc = 0x13653Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136538u;
    // 0x13653c: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x136538u, 0x136540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136540u;
label_136540:
    // 0x136540: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x136540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_136544:
    // 0x136544: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x136544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_136548:
    // 0x136548: 0xc04f71e  jal         func_13DC78
label_13654c:
    if (ctx->pc == 0x13654Cu) {
        ctx->pc = 0x13654Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136548u;
        // 0x13654c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136550u;
        goto label_136550;
    }
    ctx->pc = 0x136548u;
    SET_GPR_U32(ctx, 31, 0x136550u);
    ctx->pc = 0x13654Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136548u;
    // 0x13654c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x136548u, 0x136550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136550u;
label_136550:
    // 0x136550: 0xc04f860  jal         func_13E180
label_136554:
    if (ctx->pc == 0x136554u) {
        ctx->pc = 0x136554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136550u;
        // 0x136554: 0xae220054  sw          $v0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136558u;
        goto label_136558;
    }
    ctx->pc = 0x136550u;
    SET_GPR_U32(ctx, 31, 0x136558u);
    ctx->pc = 0x136554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136550u;
    // 0x136554: 0xae220054  sw          $v0, 0x54($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x136550u, 0x136558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136558u;
label_136558:
    // 0x136558: 0x9622005c  lhu         $v0, 0x5C($s1)
    ctx->pc = 0x136558u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 92)));
label_13655c:
    // 0x13655c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_136560:
    if (ctx->pc == 0x136560u) {
        ctx->pc = 0x136560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13655Cu;
        // 0x136560: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136564u;
        goto label_136564;
    }
    ctx->pc = 0x13655Cu;
    {
        const bool branch_taken_0x13655c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x136560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13655Cu;
        // 0x136560: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13655c) {
            ctx->pc = 0x136594u;
            goto label_136594;
        }
    }
    ctx->pc = 0x136564u;
label_136564:
    // 0x136564: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x136564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_136568:
    // 0x136568: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x136568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13656c:
    // 0x13656c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x13656cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_136570:
    // 0x136570: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x136570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_136574:
    // 0x136574: 0x0  nop
    ctx->pc = 0x136574u;
    // NOP
label_136578:
    // 0x136578: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x136578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_13657c:
    // 0x13657c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x13657cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_136580:
    // 0x136580: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x136580u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_136584:
    // 0x136584: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x136584u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_136588:
    // 0x136588: 0x0  nop
    ctx->pc = 0x136588u;
    // NOP
label_13658c:
    // 0x13658c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_136590:
    if (ctx->pc == 0x136590u) {
        ctx->pc = 0x136590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13658Cu;
        // 0x136590: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136594u;
        goto label_136594;
    }
    ctx->pc = 0x13658Cu;
    {
        const bool branch_taken_0x13658c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x136590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13658Cu;
        // 0x136590: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13658c) {
            ctx->pc = 0x136578u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_136578;
        }
    }
    ctx->pc = 0x136594u;
label_136594:
    // 0x136594: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x136594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_136598:
    // 0x136598: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x136598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_13659c:
    // 0x13659c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13659cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1365a0:
    // 0x1365a0: 0x3e00008  jr          $ra
label_1365a4:
    if (ctx->pc == 0x1365A4u) {
        ctx->pc = 0x1365A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1365A0u;
        // 0x1365a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1365A8u;
        goto label_fallthrough_0x1365a0;
    }
    ctx->pc = 0x1365A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1365A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1365A0u;
        // 0x1365a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1365A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1365a0:
    ctx->pc = 0x1365A8u;
}
