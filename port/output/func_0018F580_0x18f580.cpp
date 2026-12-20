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

// Function: func_0018F580
// Address: 0x18f580 - 0x18f638
void func_0018F580_0x18f580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018F580_0x18f580");
#endif

    switch (ctx->pc) {
        case 0x18f580u: goto label_18f580;
        case 0x18f584u: goto label_18f584;
        case 0x18f588u: goto label_18f588;
        case 0x18f58cu: goto label_18f58c;
        case 0x18f590u: goto label_18f590;
        case 0x18f594u: goto label_18f594;
        case 0x18f598u: goto label_18f598;
        case 0x18f59cu: goto label_18f59c;
        case 0x18f5a0u: goto label_18f5a0;
        case 0x18f5a4u: goto label_18f5a4;
        case 0x18f5a8u: goto label_18f5a8;
        case 0x18f5acu: goto label_18f5ac;
        case 0x18f5b0u: goto label_18f5b0;
        case 0x18f5b4u: goto label_18f5b4;
        case 0x18f5b8u: goto label_18f5b8;
        case 0x18f5bcu: goto label_18f5bc;
        case 0x18f5c0u: goto label_18f5c0;
        case 0x18f5c4u: goto label_18f5c4;
        case 0x18f5c8u: goto label_18f5c8;
        case 0x18f5ccu: goto label_18f5cc;
        case 0x18f5d0u: goto label_18f5d0;
        case 0x18f5d4u: goto label_18f5d4;
        case 0x18f5d8u: goto label_18f5d8;
        case 0x18f5dcu: goto label_18f5dc;
        case 0x18f5e0u: goto label_18f5e0;
        case 0x18f5e4u: goto label_18f5e4;
        case 0x18f5e8u: goto label_18f5e8;
        case 0x18f5ecu: goto label_18f5ec;
        case 0x18f5f0u: goto label_18f5f0;
        case 0x18f5f4u: goto label_18f5f4;
        case 0x18f5f8u: goto label_18f5f8;
        case 0x18f5fcu: goto label_18f5fc;
        case 0x18f600u: goto label_18f600;
        case 0x18f604u: goto label_18f604;
        case 0x18f608u: goto label_18f608;
        case 0x18f60cu: goto label_18f60c;
        case 0x18f610u: goto label_18f610;
        case 0x18f614u: goto label_18f614;
        case 0x18f618u: goto label_18f618;
        case 0x18f61cu: goto label_18f61c;
        case 0x18f620u: goto label_18f620;
        case 0x18f624u: goto label_18f624;
        case 0x18f628u: goto label_18f628;
        case 0x18f62cu: goto label_18f62c;
        case 0x18f630u: goto label_18f630;
        case 0x18f634u: goto label_18f634;
        default: break;
    }

    ctx->pc = 0x18f580u;

label_18f580:
    // 0x18f580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18f580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_18f584:
    // 0x18f584: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18f584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_18f588:
    // 0x18f588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18f588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_18f58c:
    // 0x18f58c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18f58cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18f590:
    // 0x18f590: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x18f590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_18f594:
    // 0x18f594: 0x8e30004c  lw          $s0, 0x4C($s1)
    ctx->pc = 0x18f594u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_18f598:
    // 0x18f598: 0x52000022  beql        $s0, $zero, . + 4 + (0x22 << 2)
label_18f59c:
    if (ctx->pc == 0x18F59Cu) {
        ctx->pc = 0x18F59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F598u;
        // 0x18f59c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F5A0u;
        goto label_18f5a0;
    }
    ctx->pc = 0x18F598u;
    {
        const bool branch_taken_0x18f598 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f598) {
            ctx->pc = 0x18F59Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F598u;
            // 0x18f59c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F624u;
            goto label_18f624;
        }
    }
    ctx->pc = 0x18F5A0u;
label_18f5a0:
    // 0x18f5a0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x18f5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_18f5a4:
    // 0x18f5a4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_18f5a8:
    if (ctx->pc == 0x18F5A8u) {
        ctx->pc = 0x18F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5A4u;
        // 0x18f5a8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F5ACu;
        goto label_18f5ac;
    }
    ctx->pc = 0x18F5A4u;
    {
        const bool branch_taken_0x18f5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5A4u;
        // 0x18f5a8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f5a4) {
            ctx->pc = 0x18F614u;
            goto label_18f614;
        }
    }
    ctx->pc = 0x18F5ACu;
label_18f5ac:
    // 0x18f5ac: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18f5acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18f5b0:
    // 0x18f5b0: 0xc04cb8e  jal         func_132E38
label_18f5b4:
    if (ctx->pc == 0x18F5B4u) {
        ctx->pc = 0x18F5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5B0u;
        // 0x18f5b4: 0x8c44be04  lw          $a0, -0x41FC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950404)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F5B8u;
        goto label_18f5b8;
    }
    ctx->pc = 0x18F5B0u;
    SET_GPR_U32(ctx, 31, 0x18F5B8u);
    ctx->pc = 0x18F5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F5B0u;
    // 0x18f5b4: 0x8c44be04  lw          $a0, -0x41FC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950404)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132E38u, 0x18F5B0u, 0x18F5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F5B8u;
label_18f5b8:
    // 0x18f5b8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x18f5b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_18f5bc:
    // 0x18f5bc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x18f5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_18f5c0:
    // 0x18f5c0: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_18f5c4:
    if (ctx->pc == 0x18F5C4u) {
        ctx->pc = 0x18F5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5C0u;
        // 0x18f5c4: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F5C8u;
        goto label_18f5c8;
    }
    ctx->pc = 0x18F5C0u;
    {
        const bool branch_taken_0x18f5c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f5c0) {
            ctx->pc = 0x18F5C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F5C0u;
            // 0x18f5c4: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F614u;
            goto label_18f614;
        }
    }
    ctx->pc = 0x18F5C8u;
label_18f5c8:
    // 0x18f5c8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x18f5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_18f5cc:
    // 0x18f5cc: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x18f5ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_18f5d0:
    // 0x18f5d0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x18f5d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_18f5d4:
    // 0x18f5d4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_18f5d8:
    if (ctx->pc == 0x18F5D8u) {
        ctx->pc = 0x18F5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5D4u;
        // 0x18f5d8: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F5DCu;
        goto label_18f5dc;
    }
    ctx->pc = 0x18F5D4u;
    {
        const bool branch_taken_0x18f5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5D4u;
        // 0x18f5d8: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f5d4) {
            ctx->pc = 0x18F608u;
            goto label_18f608;
        }
    }
    ctx->pc = 0x18F5DCu;
label_18f5dc:
    // 0x18f5dc: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x18f5dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_18f5e0:
    // 0x18f5e0: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x18f5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_18f5e4:
    // 0x18f5e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18f5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_18f5e8:
    // 0x18f5e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18f5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_18f5ec:
    // 0x18f5ec: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x18f5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18f5f0:
    // 0x18f5f0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18f5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18f5f4:
    // 0x18f5f4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x18f5f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_18f5f8:
    // 0x18f5f8: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x18f5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_18f5fc:
    // 0x18f5fc: 0x40f809  jalr        $v0
label_18f600:
    if (ctx->pc == 0x18F600u) {
        ctx->pc = 0x18F600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5FCu;
        // 0x18f600: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F604u;
        goto label_18f604;
    }
    ctx->pc = 0x18F5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18F604u);
        ctx->pc = 0x18F600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5FCu;
        // 0x18f600: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F5FCu, 0x18F604u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18F604u;
label_18f604:
    // 0x18f604: 0x0  nop
    ctx->pc = 0x18f604u;
    // NOP
label_18f608:
    // 0x18f608: 0xc04c9da  jal         func_132768
label_18f60c:
    if (ctx->pc == 0x18F60Cu) {
        ctx->pc = 0x18F60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F608u;
        // 0x18f60c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F610u;
        goto label_18f610;
    }
    ctx->pc = 0x18F608u;
    SET_GPR_U32(ctx, 31, 0x18F610u);
    ctx->pc = 0x18F60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F608u;
    // 0x18f60c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132768u, 0x18F608u, 0x18F610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F610u;
label_18f610:
    // 0x18f610: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x18f610u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_18f614:
    // 0x18f614: 0xc063ab0  jal         func_18EAC0
label_18f618:
    if (ctx->pc == 0x18F618u) {
        ctx->pc = 0x18F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F614u;
        // 0x18f618: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F61Cu;
        goto label_18f61c;
    }
    ctx->pc = 0x18F614u;
    SET_GPR_U32(ctx, 31, 0x18F61Cu);
    ctx->pc = 0x18F618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F614u;
    // 0x18f618: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EAC0u, 0x18F614u, 0x18F61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F61Cu;
label_18f61c:
    // 0x18f61c: 0xae20004c  sw          $zero, 0x4C($s1)
    ctx->pc = 0x18f61cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
label_18f620:
    // 0x18f620: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x18f620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_18f624:
    // 0x18f624: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18f624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_18f628:
    // 0x18f628: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18f628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18f62c:
    // 0x18f62c: 0x3e00008  jr          $ra
label_18f630:
    if (ctx->pc == 0x18F630u) {
        ctx->pc = 0x18F630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F62Cu;
        // 0x18f630: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F634u;
        goto label_18f634;
    }
    ctx->pc = 0x18F62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F62Cu;
        // 0x18f630: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F634u;
label_18f634:
    // 0x18f634: 0x0  nop
    ctx->pc = 0x18f634u;
    // NOP
    ctx->pc = 0x18f638u;
}
