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

// Function: func_0023E7F8
// Address: 0x23e7f8 - 0x23e920
void func_0023E7F8_0x23e7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023E7F8_0x23e7f8");
#endif

    switch (ctx->pc) {
        case 0x23e83cu: goto label_23e83c;
        case 0x23e860u: goto label_23e860;
        case 0x23e870u: goto label_23e870;
        case 0x23e884u: goto label_23e884;
        case 0x23e898u: goto label_23e898;
        case 0x23e8acu: goto label_23e8ac;
        case 0x23e8bcu: goto label_23e8bc;
        case 0x23e8e0u: goto label_23e8e0;
        case 0x23e8f0u: goto label_23e8f0;
        case 0x23e904u: goto label_23e904;
        default: break;
    }

    ctx->pc = 0x23e7f8u;

    // 0x23e7f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23e7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23e7fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23e7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23e800: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23e800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23e804: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23e804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e808: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x23e808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x23e80c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23e80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23e810: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x23e810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23e814: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x23e814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23e818: 0xa2182b  sltu        $v1, $a1, $v0
    ctx->pc = 0x23e818u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x23e81c: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x23e81cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x23e820: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23e820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23e824: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x23e824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x23e828: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x23e828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23e82c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x23E82Cu;
    {
        const bool branch_taken_0x23e82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e82c) {
            ctx->pc = 0x23E8B4u;
            goto label_23e8b4;
        }
    }
    ctx->pc = 0x23E834u;
    // 0x23e834: 0xc04f824  jal         func_13E090
    ctx->pc = 0x23E834u;
    SET_GPR_U32(ctx, 31, 0x23E83Cu);
    ctx->pc = 0x23E838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E834u;
    // 0x23e838: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x23E834u, 0x23E83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E83Cu;
label_23e83c:
    // 0x23e83c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x23e83cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e840: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x23E840u;
    {
        const bool branch_taken_0x23e840 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e840) {
            ctx->pc = 0x23E860u;
            goto label_23e860;
        }
    }
    ctx->pc = 0x23E848u;
    // 0x23e848: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x23e848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23e84c: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23E84Cu;
    {
        const bool branch_taken_0x23e84c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x23E850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E84Cu;
        // 0x23e850: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e84c) {
            ctx->pc = 0x23E858u;
            goto label_23e858;
        }
    }
    ctx->pc = 0x23E854u;
    // 0x23e854: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x23e854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_23e858:
    // 0x23e858: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x23E858u;
    SET_GPR_U32(ctx, 31, 0x23E860u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x23E858u, 0x23E860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E860u;
label_23e860:
    // 0x23e860: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x23E860u;
    {
        const bool branch_taken_0x23e860 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e860) {
            ctx->pc = 0x23E864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E860u;
            // 0x23e864: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E874u;
            goto label_23e874;
        }
    }
    ctx->pc = 0x23E868u;
    // 0x23e868: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x23E868u;
    SET_GPR_U32(ctx, 31, 0x23E870u);
    ctx->pc = 0x23E86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E868u;
    // 0x23e86c: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x23E868u, 0x23E870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E870u;
label_23e870:
    // 0x23e870: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x23e870u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23e874:
    // 0x23e874: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x23E874u;
    {
        const bool branch_taken_0x23e874 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e874) {
            ctx->pc = 0x23E878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E874u;
            // 0x23e878: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E888u;
            goto label_23e888;
        }
    }
    ctx->pc = 0x23E87Cu;
    // 0x23e87c: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x23E87Cu;
    SET_GPR_U32(ctx, 31, 0x23E884u);
    ctx->pc = 0x23E880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E87Cu;
    // 0x23e880: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x23E87Cu, 0x23E884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E884u;
label_23e884:
    // 0x23e884: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x23e884u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23e888:
    // 0x23e888: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23e888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e88c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x23e88cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23e890: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x23E890u;
    SET_GPR_U32(ctx, 31, 0x23E898u);
    ctx->pc = 0x23E894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E890u;
    // 0x23e894: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x23E890u, 0x23E898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E898u;
label_23e898:
    // 0x23e898: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x23e898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23e89c: 0x5080001a  beql        $a0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x23E89Cu;
    {
        const bool branch_taken_0x23e89c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e89c) {
            ctx->pc = 0x23E8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E89Cu;
            // 0x23e8a0: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E908u;
            goto label_23e908;
        }
    }
    ctx->pc = 0x23E8A4u;
    // 0x23e8a4: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x23E8A4u;
    SET_GPR_U32(ctx, 31, 0x23E8ACu);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x23E8A4u, 0x23E8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E8ACu;
label_23e8ac:
    // 0x23e8ac: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x23E8ACu;
    {
        const bool branch_taken_0x23e8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E8ACu;
        // 0x23e8b0: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e8ac) {
            ctx->pc = 0x23E908u;
            goto label_23e908;
        }
    }
    ctx->pc = 0x23E8B4u;
label_23e8b4:
    // 0x23e8b4: 0xc04f824  jal         func_13E090
    ctx->pc = 0x23E8B4u;
    SET_GPR_U32(ctx, 31, 0x23E8BCu);
    ctx->pc = 0x23E8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E8B4u;
    // 0x23e8b8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x23E8B4u, 0x23E8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E8BCu;
label_23e8bc:
    // 0x23e8bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x23e8bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e8c0: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x23E8C0u;
    {
        const bool branch_taken_0x23e8c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e8c0) {
            ctx->pc = 0x23E8E0u;
            goto label_23e8e0;
        }
    }
    ctx->pc = 0x23E8C8u;
    // 0x23e8c8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x23e8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23e8cc: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23E8CCu;
    {
        const bool branch_taken_0x23e8cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x23E8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E8CCu;
        // 0x23e8d0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e8cc) {
            ctx->pc = 0x23E8D8u;
            goto label_23e8d8;
        }
    }
    ctx->pc = 0x23E8D4u;
    // 0x23e8d4: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x23e8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_23e8d8:
    // 0x23e8d8: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x23E8D8u;
    SET_GPR_U32(ctx, 31, 0x23E8E0u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x23E8D8u, 0x23E8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E8E0u;
label_23e8e0:
    // 0x23e8e0: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x23E8E0u;
    {
        const bool branch_taken_0x23e8e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e8e0) {
            ctx->pc = 0x23E8E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E8E0u;
            // 0x23e8e4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E8F4u;
            goto label_23e8f4;
        }
    }
    ctx->pc = 0x23E8E8u;
    // 0x23e8e8: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x23E8E8u;
    SET_GPR_U32(ctx, 31, 0x23E8F0u);
    ctx->pc = 0x23E8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E8E8u;
    // 0x23e8ec: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x23E8E8u, 0x23E8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E8F0u;
label_23e8f0:
    // 0x23e8f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x23e8f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23e8f4:
    // 0x23e8f4: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x23E8F4u;
    {
        const bool branch_taken_0x23e8f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e8f4) {
            ctx->pc = 0x23E8F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E8F4u;
            // 0x23e8f8: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E908u;
            goto label_23e908;
        }
    }
    ctx->pc = 0x23E8FCu;
    // 0x23e8fc: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x23E8FCu;
    SET_GPR_U32(ctx, 31, 0x23E904u);
    ctx->pc = 0x23E900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E8FCu;
    // 0x23e900: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x23E8FCu, 0x23E904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E904u;
label_23e904:
    // 0x23e904: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x23e904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_23e908:
    // 0x23e908: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23e908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23e90c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23e90cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e910: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x23e910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e918: 0x3e00008  jr          $ra
    ctx->pc = 0x23E918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E918u;
        // 0x23e91c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E920u;
}
