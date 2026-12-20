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

// Function: func_0017A588
// Address: 0x17a588 - 0x17a658
void func_0017A588_0x17a588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017A588_0x17a588");
#endif

    switch (ctx->pc) {
        case 0x17a588u: goto label_17a588;
        case 0x17a58cu: goto label_17a58c;
        case 0x17a590u: goto label_17a590;
        case 0x17a594u: goto label_17a594;
        case 0x17a598u: goto label_17a598;
        case 0x17a59cu: goto label_17a59c;
        case 0x17a5a0u: goto label_17a5a0;
        case 0x17a5a4u: goto label_17a5a4;
        case 0x17a5a8u: goto label_17a5a8;
        case 0x17a5acu: goto label_17a5ac;
        case 0x17a5b0u: goto label_17a5b0;
        case 0x17a5b4u: goto label_17a5b4;
        case 0x17a5b8u: goto label_17a5b8;
        case 0x17a5bcu: goto label_17a5bc;
        case 0x17a5c0u: goto label_17a5c0;
        case 0x17a5c4u: goto label_17a5c4;
        case 0x17a5c8u: goto label_17a5c8;
        case 0x17a5ccu: goto label_17a5cc;
        case 0x17a5d0u: goto label_17a5d0;
        case 0x17a5d4u: goto label_17a5d4;
        case 0x17a5d8u: goto label_17a5d8;
        case 0x17a5dcu: goto label_17a5dc;
        case 0x17a5e0u: goto label_17a5e0;
        case 0x17a5e4u: goto label_17a5e4;
        case 0x17a5e8u: goto label_17a5e8;
        case 0x17a5ecu: goto label_17a5ec;
        case 0x17a5f0u: goto label_17a5f0;
        case 0x17a5f4u: goto label_17a5f4;
        case 0x17a5f8u: goto label_17a5f8;
        case 0x17a5fcu: goto label_17a5fc;
        case 0x17a600u: goto label_17a600;
        case 0x17a604u: goto label_17a604;
        case 0x17a608u: goto label_17a608;
        case 0x17a60cu: goto label_17a60c;
        case 0x17a610u: goto label_17a610;
        case 0x17a614u: goto label_17a614;
        case 0x17a618u: goto label_17a618;
        case 0x17a61cu: goto label_17a61c;
        case 0x17a620u: goto label_17a620;
        case 0x17a624u: goto label_17a624;
        case 0x17a628u: goto label_17a628;
        case 0x17a62cu: goto label_17a62c;
        case 0x17a630u: goto label_17a630;
        case 0x17a634u: goto label_17a634;
        case 0x17a638u: goto label_17a638;
        case 0x17a63cu: goto label_17a63c;
        case 0x17a640u: goto label_17a640;
        case 0x17a644u: goto label_17a644;
        case 0x17a648u: goto label_17a648;
        case 0x17a64cu: goto label_17a64c;
        case 0x17a650u: goto label_17a650;
        case 0x17a654u: goto label_17a654;
        default: break;
    }

    ctx->pc = 0x17a588u;

label_17a588:
    // 0x17a588: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17a588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_17a58c:
    // 0x17a58c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17a58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_17a590:
    // 0x17a590: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x17a590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_17a594:
    // 0x17a594: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x17a594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_17a598:
    // 0x17a598: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x17a598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_17a59c:
    // 0x17a59c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17a59cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_17a5a0:
    // 0x17a5a0: 0xc05d656  jal         func_175958
label_17a5a4:
    if (ctx->pc == 0x17A5A4u) {
        ctx->pc = 0x17A5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A5A0u;
        // 0x17a5a4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A5A8u;
        goto label_17a5a8;
    }
    ctx->pc = 0x17A5A0u;
    SET_GPR_U32(ctx, 31, 0x17A5A8u);
    ctx->pc = 0x17A5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A5A0u;
    // 0x17a5a4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x17A5A0u, 0x17A5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A5A8u;
label_17a5a8:
    // 0x17a5a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17a5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17a5ac:
    // 0x17a5ac: 0xc05d6ac  jal         func_175AB0
label_17a5b0:
    if (ctx->pc == 0x17A5B0u) {
        ctx->pc = 0x17A5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A5ACu;
        // 0x17a5b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A5B4u;
        goto label_17a5b4;
    }
    ctx->pc = 0x17A5ACu;
    SET_GPR_U32(ctx, 31, 0x17A5B4u);
    ctx->pc = 0x17A5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A5ACu;
    // 0x17a5b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175AB0u, 0x17A5ACu, 0x17A5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A5B4u;
label_17a5b4:
    // 0x17a5b4: 0xc05d656  jal         func_175958
label_17a5b8:
    if (ctx->pc == 0x17A5B8u) {
        ctx->pc = 0x17A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A5B4u;
        // 0x17a5b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A5BCu;
        goto label_17a5bc;
    }
    ctx->pc = 0x17A5B4u;
    SET_GPR_U32(ctx, 31, 0x17A5BCu);
    ctx->pc = 0x17A5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A5B4u;
    // 0x17a5b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x17A5B4u, 0x17A5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A5BCu;
label_17a5bc:
    // 0x17a5bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x17a5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_17a5c0:
    // 0x17a5c0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_17a5c4:
    if (ctx->pc == 0x17A5C4u) {
        ctx->pc = 0x17A5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A5C0u;
        // 0x17a5c4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A5C8u;
        goto label_17a5c8;
    }
    ctx->pc = 0x17A5C0u;
    {
        const bool branch_taken_0x17a5c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A5C0u;
        // 0x17a5c4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a5c0) {
            ctx->pc = 0x17A630u;
            goto label_17a630;
        }
    }
    ctx->pc = 0x17A5C8u;
label_17a5c8:
    // 0x17a5c8: 0x2450e848  addiu       $s0, $v0, -0x17B8
    ctx->pc = 0x17a5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_17a5cc:
    // 0x17a5cc: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x17a5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_17a5d0:
    // 0x17a5d0: 0x50600015  beql        $v1, $zero, . + 4 + (0x15 << 2)
label_17a5d4:
    if (ctx->pc == 0x17A5D4u) {
        ctx->pc = 0x17A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A5D0u;
        // 0x17a5d4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A5D8u;
        goto label_17a5d8;
    }
    ctx->pc = 0x17A5D0u;
    {
        const bool branch_taken_0x17a5d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a5d0) {
            ctx->pc = 0x17A5D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17A5D0u;
            // 0x17a5d4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17A628u;
            goto label_17a628;
        }
    }
    ctx->pc = 0x17A5D8u;
label_17a5d8:
    // 0x17a5d8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x17a5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_17a5dc:
    // 0x17a5dc: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x17a5dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_17a5e0:
    // 0x17a5e0: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x17a5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_17a5e4:
    // 0x17a5e4: 0x40f809  jalr        $v0
label_17a5e8:
    if (ctx->pc == 0x17A5E8u) {
        ctx->pc = 0x17A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A5E4u;
        // 0x17a5e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A5ECu;
        goto label_17a5ec;
    }
    ctx->pc = 0x17A5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17A5ECu);
        ctx->pc = 0x17A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A5E4u;
        // 0x17a5e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A5E4u, 0x17A5ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17A5ECu;
label_17a5ec:
    // 0x17a5ec: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_17a5f0:
    if (ctx->pc == 0x17A5F0u) {
        ctx->pc = 0x17A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A5ECu;
        // 0x17a5f0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A5F4u;
        goto label_17a5f4;
    }
    ctx->pc = 0x17A5ECu;
    {
        const bool branch_taken_0x17a5ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a5ec) {
            ctx->pc = 0x17A5F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17A5ECu;
            // 0x17a5f0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17A628u;
            goto label_17a628;
        }
    }
    ctx->pc = 0x17A5F4u;
label_17a5f4:
    // 0x17a5f4: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x17a5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_17a5f8:
    // 0x17a5f8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x17a5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_17a5fc:
    // 0x17a5fc: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x17a5fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_17a600:
    // 0x17a600: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x17a600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_17a604:
    // 0x17a604: 0x40f809  jalr        $v0
label_17a608:
    if (ctx->pc == 0x17A608u) {
        ctx->pc = 0x17A608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A604u;
        // 0x17a608: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A60Cu;
        goto label_17a60c;
    }
    ctx->pc = 0x17A604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17A60Cu);
        ctx->pc = 0x17A608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A604u;
        // 0x17a608: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A604u, 0x17A60Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17A60Cu;
label_17a60c:
    // 0x17a60c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17a60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17a610:
    // 0x17a610: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x17a610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_17a614:
    // 0x17a614: 0xc0619c4  jal         func_186710
label_17a618:
    if (ctx->pc == 0x17A618u) {
        ctx->pc = 0x17A618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A614u;
        // 0x17a618: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A61Cu;
        goto label_17a61c;
    }
    ctx->pc = 0x17A614u;
    SET_GPR_U32(ctx, 31, 0x17A61Cu);
    ctx->pc = 0x17A618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A614u;
    // 0x17a618: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186710u, 0x17A614u, 0x17A61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A61Cu;
label_17a61c:
    // 0x17a61c: 0x10000008  b           . + 4 + (0x8 << 2)
label_17a620:
    if (ctx->pc == 0x17A620u) {
        ctx->pc = 0x17A620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A61Cu;
        // 0x17a620: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A624u;
        goto label_17a624;
    }
    ctx->pc = 0x17A61Cu;
    {
        const bool branch_taken_0x17a61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A61Cu;
        // 0x17a620: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a61c) {
            ctx->pc = 0x17A640u;
            goto label_17a640;
        }
    }
    ctx->pc = 0x17A624u;
label_17a624:
    // 0x17a624: 0x0  nop
    ctx->pc = 0x17a624u;
    // NOP
label_17a628:
    // 0x17a628: 0x10000004  b           . + 4 + (0x4 << 2)
label_17a62c:
    if (ctx->pc == 0x17A62Cu) {
        ctx->pc = 0x17A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A628u;
        // 0x17a62c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A630u;
        goto label_17a630;
    }
    ctx->pc = 0x17A628u;
    {
        const bool branch_taken_0x17a628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A628u;
        // 0x17a62c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a628) {
            ctx->pc = 0x17A63Cu;
            goto label_17a63c;
        }
    }
    ctx->pc = 0x17A630u;
label_17a630:
    // 0x17a630: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17a630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17a634:
    // 0x17a634: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x17a634u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17a638:
    // 0x17a638: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x17a638u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_17a63c:
    // 0x17a63c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x17a63cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_17a640:
    // 0x17a640: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17a640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_17a644:
    // 0x17a644: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x17a644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_17a648:
    // 0x17a648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17a648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17a64c:
    // 0x17a64c: 0x3e00008  jr          $ra
label_17a650:
    if (ctx->pc == 0x17A650u) {
        ctx->pc = 0x17A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A64Cu;
        // 0x17a650: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A654u;
        goto label_17a654;
    }
    ctx->pc = 0x17A64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A64Cu;
        // 0x17a650: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A654u;
label_17a654:
    // 0x17a654: 0x0  nop
    ctx->pc = 0x17a654u;
    // NOP
    ctx->pc = 0x17a658u;
}
