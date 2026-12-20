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

// Function: func_0025A6A8
// Address: 0x25a6a8 - 0x25a7d0
void func_0025A6A8_0x25a6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025A6A8_0x25a6a8");
#endif

    switch (ctx->pc) {
        case 0x25a6ecu: goto label_25a6ec;
        case 0x25a710u: goto label_25a710;
        case 0x25a720u: goto label_25a720;
        case 0x25a734u: goto label_25a734;
        case 0x25a748u: goto label_25a748;
        case 0x25a75cu: goto label_25a75c;
        case 0x25a76cu: goto label_25a76c;
        case 0x25a790u: goto label_25a790;
        case 0x25a7a0u: goto label_25a7a0;
        case 0x25a7b4u: goto label_25a7b4;
        default: break;
    }

    ctx->pc = 0x25a6a8u;

    // 0x25a6a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25a6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25a6ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x25a6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x25a6b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x25a6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x25a6b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25a6b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a6b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x25a6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x25a6bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a6c0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x25a6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x25a6c4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x25a6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x25a6c8: 0xa2182b  sltu        $v1, $a1, $v0
    ctx->pc = 0x25a6c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25a6cc: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x25a6ccu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x25a6d0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x25a6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25a6d4: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x25a6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x25a6d8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x25a6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25a6dc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x25A6DCu;
    {
        const bool branch_taken_0x25a6dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a6dc) {
            ctx->pc = 0x25A764u;
            goto label_25a764;
        }
    }
    ctx->pc = 0x25A6E4u;
    // 0x25a6e4: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25A6E4u;
    SET_GPR_U32(ctx, 31, 0x25A6ECu);
    ctx->pc = 0x25A6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A6E4u;
    // 0x25a6e8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25A6E4u, 0x25A6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A6ECu;
label_25a6ec:
    // 0x25a6ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25a6ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a6f0: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x25A6F0u;
    {
        const bool branch_taken_0x25a6f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a6f0) {
            ctx->pc = 0x25A710u;
            goto label_25a710;
        }
    }
    ctx->pc = 0x25A6F8u;
    // 0x25a6f8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x25a6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x25a6fc: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x25A6FCu;
    {
        const bool branch_taken_0x25a6fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6FCu;
        // 0x25a700: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a6fc) {
            ctx->pc = 0x25A708u;
            goto label_25a708;
        }
    }
    ctx->pc = 0x25A704u;
    // 0x25a704: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x25a704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_25a708:
    // 0x25a708: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x25A708u;
    SET_GPR_U32(ctx, 31, 0x25A710u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x25A708u, 0x25A710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A710u;
label_25a710:
    // 0x25a710: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25A710u;
    {
        const bool branch_taken_0x25a710 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a710) {
            ctx->pc = 0x25A714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A710u;
            // 0x25a714: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A724u;
            goto label_25a724;
        }
    }
    ctx->pc = 0x25A718u;
    // 0x25a718: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x25A718u;
    SET_GPR_U32(ctx, 31, 0x25A720u);
    ctx->pc = 0x25A71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A718u;
    // 0x25a71c: 0x122040  sll         $a0, $s2, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x25A718u, 0x25A720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A720u;
label_25a720:
    // 0x25a720: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25a720u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a724:
    // 0x25a724: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25A724u;
    {
        const bool branch_taken_0x25a724 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a724) {
            ctx->pc = 0x25A728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A724u;
            // 0x25a728: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A738u;
            goto label_25a738;
        }
    }
    ctx->pc = 0x25A72Cu;
    // 0x25a72c: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x25A72Cu;
    SET_GPR_U32(ctx, 31, 0x25A734u);
    ctx->pc = 0x25A730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A72Cu;
    // 0x25a730: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x25A72Cu, 0x25A734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A734u;
label_25a734:
    // 0x25a734: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x25a734u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25a738:
    // 0x25a738: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25a738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a73c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x25a73cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25a740: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x25A740u;
    SET_GPR_U32(ctx, 31, 0x25A748u);
    ctx->pc = 0x25A744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A740u;
    // 0x25a744: 0x63040  sll         $a2, $a2, 1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25A740u, 0x25A748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A748u;
label_25a748:
    // 0x25a748: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x25a748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25a74c: 0x5080001a  beql        $a0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x25A74Cu;
    {
        const bool branch_taken_0x25a74c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a74c) {
            ctx->pc = 0x25A750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A74Cu;
            // 0x25a750: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A7B8u;
            goto label_25a7b8;
        }
    }
    ctx->pc = 0x25A754u;
    // 0x25a754: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x25A754u;
    SET_GPR_U32(ctx, 31, 0x25A75Cu);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x25A754u, 0x25A75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A75Cu;
label_25a75c:
    // 0x25a75c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x25A75Cu;
    {
        const bool branch_taken_0x25a75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A75Cu;
        // 0x25a760: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a75c) {
            ctx->pc = 0x25A7B8u;
            goto label_25a7b8;
        }
    }
    ctx->pc = 0x25A764u;
label_25a764:
    // 0x25a764: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25A764u;
    SET_GPR_U32(ctx, 31, 0x25A76Cu);
    ctx->pc = 0x25A768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A764u;
    // 0x25a768: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25A764u, 0x25A76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A76Cu;
label_25a76c:
    // 0x25a76c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25a76cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a770: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x25A770u;
    {
        const bool branch_taken_0x25a770 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a770) {
            ctx->pc = 0x25A790u;
            goto label_25a790;
        }
    }
    ctx->pc = 0x25A778u;
    // 0x25a778: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x25a778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x25a77c: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x25A77Cu;
    {
        const bool branch_taken_0x25a77c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A77Cu;
        // 0x25a780: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a77c) {
            ctx->pc = 0x25A788u;
            goto label_25a788;
        }
    }
    ctx->pc = 0x25A784u;
    // 0x25a784: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x25a784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_25a788:
    // 0x25a788: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x25A788u;
    SET_GPR_U32(ctx, 31, 0x25A790u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x25A788u, 0x25A790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A790u;
label_25a790:
    // 0x25a790: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25A790u;
    {
        const bool branch_taken_0x25a790 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a790) {
            ctx->pc = 0x25A794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A790u;
            // 0x25a794: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A7A4u;
            goto label_25a7a4;
        }
    }
    ctx->pc = 0x25A798u;
    // 0x25a798: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x25A798u;
    SET_GPR_U32(ctx, 31, 0x25A7A0u);
    ctx->pc = 0x25A79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A798u;
    // 0x25a79c: 0x122040  sll         $a0, $s2, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x25A798u, 0x25A7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A7A0u;
label_25a7a0:
    // 0x25a7a0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25a7a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a7a4:
    // 0x25a7a4: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25A7A4u;
    {
        const bool branch_taken_0x25a7a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a7a4) {
            ctx->pc = 0x25A7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A7A4u;
            // 0x25a7a8: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A7B8u;
            goto label_25a7b8;
        }
    }
    ctx->pc = 0x25A7ACu;
    // 0x25a7ac: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x25A7ACu;
    SET_GPR_U32(ctx, 31, 0x25A7B4u);
    ctx->pc = 0x25A7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A7ACu;
    // 0x25a7b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x25A7ACu, 0x25A7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A7B4u;
label_25a7b4:
    // 0x25a7b4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x25a7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_25a7b8:
    // 0x25a7b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x25a7b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25a7bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25a7bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a7c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x25a7c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a7c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a7c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x25A7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A7C8u;
        // 0x25a7cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A7D0u;
}
