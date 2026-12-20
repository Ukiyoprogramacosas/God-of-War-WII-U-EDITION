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

// Function: func_0025A7D0
// Address: 0x25a7d0 - 0x25a8f8
void func_0025A7D0_0x25a7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025A7D0_0x25a7d0");
#endif

    switch (ctx->pc) {
        case 0x25a814u: goto label_25a814;
        case 0x25a838u: goto label_25a838;
        case 0x25a848u: goto label_25a848;
        case 0x25a85cu: goto label_25a85c;
        case 0x25a870u: goto label_25a870;
        case 0x25a884u: goto label_25a884;
        case 0x25a894u: goto label_25a894;
        case 0x25a8b8u: goto label_25a8b8;
        case 0x25a8c8u: goto label_25a8c8;
        case 0x25a8dcu: goto label_25a8dc;
        default: break;
    }

    ctx->pc = 0x25a7d0u;

    // 0x25a7d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25a7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25a7d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x25a7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x25a7d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x25a7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x25a7dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25a7dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a7e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x25a7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x25a7e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a7e8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x25a7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x25a7ec: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x25a7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x25a7f0: 0xa2182b  sltu        $v1, $a1, $v0
    ctx->pc = 0x25a7f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25a7f4: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x25a7f4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x25a7f8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x25a7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25a7fc: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x25a7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x25a800: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x25a800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25a804: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x25A804u;
    {
        const bool branch_taken_0x25a804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a804) {
            ctx->pc = 0x25A88Cu;
            goto label_25a88c;
        }
    }
    ctx->pc = 0x25A80Cu;
    // 0x25a80c: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25A80Cu;
    SET_GPR_U32(ctx, 31, 0x25A814u);
    ctx->pc = 0x25A810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A80Cu;
    // 0x25a810: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25A80Cu, 0x25A814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A814u;
label_25a814:
    // 0x25a814: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25a814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a818: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x25A818u;
    {
        const bool branch_taken_0x25a818 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a818) {
            ctx->pc = 0x25A838u;
            goto label_25a838;
        }
    }
    ctx->pc = 0x25A820u;
    // 0x25a820: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x25a820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x25a824: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x25A824u;
    {
        const bool branch_taken_0x25a824 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A824u;
        // 0x25a828: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a824) {
            ctx->pc = 0x25A830u;
            goto label_25a830;
        }
    }
    ctx->pc = 0x25A82Cu;
    // 0x25a82c: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x25a82cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_25a830:
    // 0x25a830: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x25A830u;
    SET_GPR_U32(ctx, 31, 0x25A838u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x25A830u, 0x25A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A838u;
label_25a838:
    // 0x25a838: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25A838u;
    {
        const bool branch_taken_0x25a838 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a838) {
            ctx->pc = 0x25A83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A838u;
            // 0x25a83c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A84Cu;
            goto label_25a84c;
        }
    }
    ctx->pc = 0x25A840u;
    // 0x25a840: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x25A840u;
    SET_GPR_U32(ctx, 31, 0x25A848u);
    ctx->pc = 0x25A844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A840u;
    // 0x25a844: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x25A840u, 0x25A848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A848u;
label_25a848:
    // 0x25a848: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25a848u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a84c:
    // 0x25a84c: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25A84Cu;
    {
        const bool branch_taken_0x25a84c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a84c) {
            ctx->pc = 0x25A850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A84Cu;
            // 0x25a850: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A860u;
            goto label_25a860;
        }
    }
    ctx->pc = 0x25A854u;
    // 0x25a854: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x25A854u;
    SET_GPR_U32(ctx, 31, 0x25A85Cu);
    ctx->pc = 0x25A858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A854u;
    // 0x25a858: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x25A854u, 0x25A85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A85Cu;
label_25a85c:
    // 0x25a85c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x25a85cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25a860:
    // 0x25a860: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25a860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a864: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x25a864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25a868: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x25A868u;
    SET_GPR_U32(ctx, 31, 0x25A870u);
    ctx->pc = 0x25A86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A868u;
    // 0x25a86c: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25A868u, 0x25A870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A870u;
label_25a870:
    // 0x25a870: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x25a870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25a874: 0x5080001a  beql        $a0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x25A874u;
    {
        const bool branch_taken_0x25a874 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a874) {
            ctx->pc = 0x25A878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A874u;
            // 0x25a878: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A8E0u;
            goto label_25a8e0;
        }
    }
    ctx->pc = 0x25A87Cu;
    // 0x25a87c: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x25A87Cu;
    SET_GPR_U32(ctx, 31, 0x25A884u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x25A87Cu, 0x25A884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A884u;
label_25a884:
    // 0x25a884: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x25A884u;
    {
        const bool branch_taken_0x25a884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A884u;
        // 0x25a888: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a884) {
            ctx->pc = 0x25A8E0u;
            goto label_25a8e0;
        }
    }
    ctx->pc = 0x25A88Cu;
label_25a88c:
    // 0x25a88c: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25A88Cu;
    SET_GPR_U32(ctx, 31, 0x25A894u);
    ctx->pc = 0x25A890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A88Cu;
    // 0x25a890: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25A88Cu, 0x25A894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A894u;
label_25a894:
    // 0x25a894: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25a894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a898: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x25A898u;
    {
        const bool branch_taken_0x25a898 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a898) {
            ctx->pc = 0x25A8B8u;
            goto label_25a8b8;
        }
    }
    ctx->pc = 0x25A8A0u;
    // 0x25a8a0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x25a8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x25a8a4: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x25A8A4u;
    {
        const bool branch_taken_0x25a8a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A8A4u;
        // 0x25a8a8: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a8a4) {
            ctx->pc = 0x25A8B0u;
            goto label_25a8b0;
        }
    }
    ctx->pc = 0x25A8ACu;
    // 0x25a8ac: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x25a8acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_25a8b0:
    // 0x25a8b0: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x25A8B0u;
    SET_GPR_U32(ctx, 31, 0x25A8B8u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x25A8B0u, 0x25A8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A8B8u;
label_25a8b8:
    // 0x25a8b8: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25A8B8u;
    {
        const bool branch_taken_0x25a8b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a8b8) {
            ctx->pc = 0x25A8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A8B8u;
            // 0x25a8bc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A8CCu;
            goto label_25a8cc;
        }
    }
    ctx->pc = 0x25A8C0u;
    // 0x25a8c0: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x25A8C0u;
    SET_GPR_U32(ctx, 31, 0x25A8C8u);
    ctx->pc = 0x25A8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A8C0u;
    // 0x25a8c4: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x25A8C0u, 0x25A8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A8C8u;
label_25a8c8:
    // 0x25a8c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25a8c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a8cc:
    // 0x25a8cc: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25A8CCu;
    {
        const bool branch_taken_0x25a8cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a8cc) {
            ctx->pc = 0x25A8D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A8CCu;
            // 0x25a8d0: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A8E0u;
            goto label_25a8e0;
        }
    }
    ctx->pc = 0x25A8D4u;
    // 0x25a8d4: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x25A8D4u;
    SET_GPR_U32(ctx, 31, 0x25A8DCu);
    ctx->pc = 0x25A8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A8D4u;
    // 0x25a8d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x25A8D4u, 0x25A8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A8DCu;
label_25a8dc:
    // 0x25a8dc: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x25a8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_25a8e0:
    // 0x25a8e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x25a8e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25a8e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25a8e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a8e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x25a8e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a8ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a8ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a8f0: 0x3e00008  jr          $ra
    ctx->pc = 0x25A8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A8F0u;
        // 0x25a8f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A8F8u;
}
