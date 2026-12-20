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

// Function: func_00241818
// Address: 0x241818 - 0x241940
void func_00241818_0x241818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00241818_0x241818");
#endif

    switch (ctx->pc) {
        case 0x24185cu: goto label_24185c;
        case 0x241880u: goto label_241880;
        case 0x241890u: goto label_241890;
        case 0x2418a4u: goto label_2418a4;
        case 0x2418b8u: goto label_2418b8;
        case 0x2418ccu: goto label_2418cc;
        case 0x2418dcu: goto label_2418dc;
        case 0x241900u: goto label_241900;
        case 0x241910u: goto label_241910;
        case 0x241924u: goto label_241924;
        default: break;
    }

    ctx->pc = 0x241818u;

    // 0x241818: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x241818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24181c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x24181cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x241820: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x241820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x241824: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241828: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x241828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x24182c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24182cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x241830: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x241830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x241834: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x241834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x241838: 0xa2182b  sltu        $v1, $a1, $v0
    ctx->pc = 0x241838u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24183c: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x24183cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x241840: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x241840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x241844: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x241844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x241848: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x241848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24184c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x24184Cu;
    {
        const bool branch_taken_0x24184c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24184c) {
            ctx->pc = 0x2418D4u;
            goto label_2418d4;
        }
    }
    ctx->pc = 0x241854u;
    // 0x241854: 0xc04f824  jal         func_13E090
    ctx->pc = 0x241854u;
    SET_GPR_U32(ctx, 31, 0x24185Cu);
    ctx->pc = 0x241858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241854u;
    // 0x241858: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x241854u, 0x24185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24185Cu;
label_24185c:
    // 0x24185c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24185cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241860: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x241860u;
    {
        const bool branch_taken_0x241860 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x241860) {
            ctx->pc = 0x241880u;
            goto label_241880;
        }
    }
    ctx->pc = 0x241868u;
    // 0x241868: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x241868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24186c: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x24186Cu;
    {
        const bool branch_taken_0x24186c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x241870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24186Cu;
        // 0x241870: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24186c) {
            ctx->pc = 0x241878u;
            goto label_241878;
        }
    }
    ctx->pc = 0x241874u;
    // 0x241874: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x241874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_241878:
    // 0x241878: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x241878u;
    SET_GPR_U32(ctx, 31, 0x241880u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x241878u, 0x241880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241880u;
label_241880:
    // 0x241880: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x241880u;
    {
        const bool branch_taken_0x241880 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x241880) {
            ctx->pc = 0x241884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241880u;
            // 0x241884: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241894u;
            goto label_241894;
        }
    }
    ctx->pc = 0x241888u;
    // 0x241888: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x241888u;
    SET_GPR_U32(ctx, 31, 0x241890u);
    ctx->pc = 0x24188Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241888u;
    // 0x24188c: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x241888u, 0x241890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241890u;
label_241890:
    // 0x241890: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x241890u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_241894:
    // 0x241894: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x241894u;
    {
        const bool branch_taken_0x241894 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x241894) {
            ctx->pc = 0x241898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241894u;
            // 0x241898: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2418A8u;
            goto label_2418a8;
        }
    }
    ctx->pc = 0x24189Cu;
    // 0x24189c: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x24189Cu;
    SET_GPR_U32(ctx, 31, 0x2418A4u);
    ctx->pc = 0x2418A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24189Cu;
    // 0x2418a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x24189Cu, 0x2418A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2418A4u;
label_2418a4:
    // 0x2418a4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x2418a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2418a8:
    // 0x2418a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2418a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2418ac: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2418acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2418b0: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x2418B0u;
    SET_GPR_U32(ctx, 31, 0x2418B8u);
    ctx->pc = 0x2418B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2418B0u;
    // 0x2418b4: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x2418B0u, 0x2418B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2418B8u;
label_2418b8:
    // 0x2418b8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2418b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2418bc: 0x5080001a  beql        $a0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x2418BCu;
    {
        const bool branch_taken_0x2418bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2418bc) {
            ctx->pc = 0x2418C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2418BCu;
            // 0x2418c0: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241928u;
            goto label_241928;
        }
    }
    ctx->pc = 0x2418C4u;
    // 0x2418c4: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x2418C4u;
    SET_GPR_U32(ctx, 31, 0x2418CCu);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x2418C4u, 0x2418CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2418CCu;
label_2418cc:
    // 0x2418cc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2418CCu;
    {
        const bool branch_taken_0x2418cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2418D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2418CCu;
        // 0x2418d0: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2418cc) {
            ctx->pc = 0x241928u;
            goto label_241928;
        }
    }
    ctx->pc = 0x2418D4u;
label_2418d4:
    // 0x2418d4: 0xc04f824  jal         func_13E090
    ctx->pc = 0x2418D4u;
    SET_GPR_U32(ctx, 31, 0x2418DCu);
    ctx->pc = 0x2418D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2418D4u;
    // 0x2418d8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x2418D4u, 0x2418DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2418DCu;
label_2418dc:
    // 0x2418dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2418dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2418e0: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2418E0u;
    {
        const bool branch_taken_0x2418e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2418e0) {
            ctx->pc = 0x241900u;
            goto label_241900;
        }
    }
    ctx->pc = 0x2418E8u;
    // 0x2418e8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2418e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2418ec: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2418ECu;
    {
        const bool branch_taken_0x2418ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2418F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2418ECu;
        // 0x2418f0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2418ec) {
            ctx->pc = 0x2418F8u;
            goto label_2418f8;
        }
    }
    ctx->pc = 0x2418F4u;
    // 0x2418f4: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x2418f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_2418f8:
    // 0x2418f8: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x2418F8u;
    SET_GPR_U32(ctx, 31, 0x241900u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x2418F8u, 0x241900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241900u;
label_241900:
    // 0x241900: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x241900u;
    {
        const bool branch_taken_0x241900 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x241900) {
            ctx->pc = 0x241904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241900u;
            // 0x241904: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241914u;
            goto label_241914;
        }
    }
    ctx->pc = 0x241908u;
    // 0x241908: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x241908u;
    SET_GPR_U32(ctx, 31, 0x241910u);
    ctx->pc = 0x24190Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241908u;
    // 0x24190c: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x241908u, 0x241910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241910u;
label_241910:
    // 0x241910: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x241910u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_241914:
    // 0x241914: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x241914u;
    {
        const bool branch_taken_0x241914 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x241914) {
            ctx->pc = 0x241918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241914u;
            // 0x241918: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241928u;
            goto label_241928;
        }
    }
    ctx->pc = 0x24191Cu;
    // 0x24191c: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x24191Cu;
    SET_GPR_U32(ctx, 31, 0x241924u);
    ctx->pc = 0x241920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24191Cu;
    // 0x241920: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x24191Cu, 0x241924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241924u;
label_241924:
    // 0x241924: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x241924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_241928:
    // 0x241928: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x241928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24192c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24192cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241930: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x241930u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241938: 0x3e00008  jr          $ra
    ctx->pc = 0x241938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241938u;
        // 0x24193c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241940u;
}
