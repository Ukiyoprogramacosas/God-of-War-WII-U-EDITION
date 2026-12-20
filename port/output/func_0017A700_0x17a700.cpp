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

// Function: func_0017A700
// Address: 0x17a700 - 0x17a7a8
void func_0017A700_0x17a700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017A700_0x17a700");
#endif

    switch (ctx->pc) {
        case 0x17a700u: goto label_17a700;
        case 0x17a704u: goto label_17a704;
        case 0x17a708u: goto label_17a708;
        case 0x17a70cu: goto label_17a70c;
        case 0x17a710u: goto label_17a710;
        case 0x17a714u: goto label_17a714;
        case 0x17a718u: goto label_17a718;
        case 0x17a71cu: goto label_17a71c;
        case 0x17a720u: goto label_17a720;
        case 0x17a724u: goto label_17a724;
        case 0x17a728u: goto label_17a728;
        case 0x17a72cu: goto label_17a72c;
        case 0x17a730u: goto label_17a730;
        case 0x17a734u: goto label_17a734;
        case 0x17a738u: goto label_17a738;
        case 0x17a73cu: goto label_17a73c;
        case 0x17a740u: goto label_17a740;
        case 0x17a744u: goto label_17a744;
        case 0x17a748u: goto label_17a748;
        case 0x17a74cu: goto label_17a74c;
        case 0x17a750u: goto label_17a750;
        case 0x17a754u: goto label_17a754;
        case 0x17a758u: goto label_17a758;
        case 0x17a75cu: goto label_17a75c;
        case 0x17a760u: goto label_17a760;
        case 0x17a764u: goto label_17a764;
        case 0x17a768u: goto label_17a768;
        case 0x17a76cu: goto label_17a76c;
        case 0x17a770u: goto label_17a770;
        case 0x17a774u: goto label_17a774;
        case 0x17a778u: goto label_17a778;
        case 0x17a77cu: goto label_17a77c;
        case 0x17a780u: goto label_17a780;
        case 0x17a784u: goto label_17a784;
        case 0x17a788u: goto label_17a788;
        case 0x17a78cu: goto label_17a78c;
        case 0x17a790u: goto label_17a790;
        case 0x17a794u: goto label_17a794;
        case 0x17a798u: goto label_17a798;
        case 0x17a79cu: goto label_17a79c;
        case 0x17a7a0u: goto label_17a7a0;
        case 0x17a7a4u: goto label_17a7a4;
        default: break;
    }

    ctx->pc = 0x17a700u;

label_17a700:
    // 0x17a700: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17a700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_17a704:
    // 0x17a704: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17a704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_17a708:
    // 0x17a708: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x17a708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_17a70c:
    // 0x17a70c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17a70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_17a710:
    // 0x17a710: 0xc05d656  jal         func_175958
label_17a714:
    if (ctx->pc == 0x17A714u) {
        ctx->pc = 0x17A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A710u;
        // 0x17a714: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A718u;
        goto label_17a718;
    }
    ctx->pc = 0x17A710u;
    SET_GPR_U32(ctx, 31, 0x17A718u);
    ctx->pc = 0x17A714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A710u;
    // 0x17a714: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x17A710u, 0x17A718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A718u;
label_17a718:
    // 0x17a718: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17a718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17a71c:
    // 0x17a71c: 0xc05d6b6  jal         func_175AD8
label_17a720:
    if (ctx->pc == 0x17A720u) {
        ctx->pc = 0x17A720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A71Cu;
        // 0x17a720: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A724u;
        goto label_17a724;
    }
    ctx->pc = 0x17A71Cu;
    SET_GPR_U32(ctx, 31, 0x17A724u);
    ctx->pc = 0x17A720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A71Cu;
    // 0x17a720: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175AD8u, 0x17A71Cu, 0x17A724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A724u;
label_17a724:
    // 0x17a724: 0xc05d656  jal         func_175958
label_17a728:
    if (ctx->pc == 0x17A728u) {
        ctx->pc = 0x17A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A724u;
        // 0x17a728: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A72Cu;
        goto label_17a72c;
    }
    ctx->pc = 0x17A724u;
    SET_GPR_U32(ctx, 31, 0x17A72Cu);
    ctx->pc = 0x17A728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A724u;
    // 0x17a728: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x17A724u, 0x17A72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A72Cu;
label_17a72c:
    // 0x17a72c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x17a72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_17a730:
    // 0x17a730: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_17a734:
    if (ctx->pc == 0x17A734u) {
        ctx->pc = 0x17A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A730u;
        // 0x17a734: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A738u;
        goto label_17a738;
    }
    ctx->pc = 0x17A730u;
    {
        const bool branch_taken_0x17a730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A730u;
        // 0x17a734: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a730) {
            ctx->pc = 0x17A790u;
            goto label_17a790;
        }
    }
    ctx->pc = 0x17A738u;
label_17a738:
    // 0x17a738: 0x2450e848  addiu       $s0, $v0, -0x17B8
    ctx->pc = 0x17a738u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_17a73c:
    // 0x17a73c: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x17a73cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_17a740:
    // 0x17a740: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
label_17a744:
    if (ctx->pc == 0x17A744u) {
        ctx->pc = 0x17A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A740u;
        // 0x17a744: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A748u;
        goto label_17a748;
    }
    ctx->pc = 0x17A740u;
    {
        const bool branch_taken_0x17a740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A740u;
        // 0x17a744: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a740) {
            ctx->pc = 0x17A794u;
            goto label_17a794;
        }
    }
    ctx->pc = 0x17A748u;
label_17a748:
    // 0x17a748: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x17a748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_17a74c:
    // 0x17a74c: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x17a74cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_17a750:
    // 0x17a750: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x17a750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_17a754:
    // 0x17a754: 0x40f809  jalr        $v0
label_17a758:
    if (ctx->pc == 0x17A758u) {
        ctx->pc = 0x17A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A754u;
        // 0x17a758: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A75Cu;
        goto label_17a75c;
    }
    ctx->pc = 0x17A754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17A75Cu);
        ctx->pc = 0x17A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A754u;
        // 0x17a758: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A754u, 0x17A75Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17A75Cu;
label_17a75c:
    // 0x17a75c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_17a760:
    if (ctx->pc == 0x17A760u) {
        ctx->pc = 0x17A760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A75Cu;
        // 0x17a760: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A764u;
        goto label_17a764;
    }
    ctx->pc = 0x17A75Cu;
    {
        const bool branch_taken_0x17a75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A75Cu;
        // 0x17a760: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a75c) {
            ctx->pc = 0x17A794u;
            goto label_17a794;
        }
    }
    ctx->pc = 0x17A764u;
label_17a764:
    // 0x17a764: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x17a764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_17a768:
    // 0x17a768: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x17a768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_17a76c:
    // 0x17a76c: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x17a76cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_17a770:
    // 0x17a770: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x17a770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_17a774:
    // 0x17a774: 0x40f809  jalr        $v0
label_17a778:
    if (ctx->pc == 0x17A778u) {
        ctx->pc = 0x17A778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A774u;
        // 0x17a778: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A77Cu;
        goto label_17a77c;
    }
    ctx->pc = 0x17A774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17A77Cu);
        ctx->pc = 0x17A778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A774u;
        // 0x17a778: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A774u, 0x17A77Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17A77Cu;
label_17a77c:
    // 0x17a77c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17a77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17a780:
    // 0x17a780: 0xc061a3c  jal         func_1868F0
label_17a784:
    if (ctx->pc == 0x17A784u) {
        ctx->pc = 0x17A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A780u;
        // 0x17a784: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A788u;
        goto label_17a788;
    }
    ctx->pc = 0x17A780u;
    SET_GPR_U32(ctx, 31, 0x17A788u);
    ctx->pc = 0x17A784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A780u;
    // 0x17a784: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1868F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1868F0u, 0x17A780u, 0x17A788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A788u;
label_17a788:
    // 0x17a788: 0x10000003  b           . + 4 + (0x3 << 2)
label_17a78c:
    if (ctx->pc == 0x17A78Cu) {
        ctx->pc = 0x17A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A788u;
        // 0x17a78c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A790u;
        goto label_17a790;
    }
    ctx->pc = 0x17A788u;
    {
        const bool branch_taken_0x17a788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A788u;
        // 0x17a78c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a788) {
            ctx->pc = 0x17A798u;
            goto label_17a798;
        }
    }
    ctx->pc = 0x17A790u;
label_17a790:
    // 0x17a790: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x17a790u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17a794:
    // 0x17a794: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x17a794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_17a798:
    // 0x17a798: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17a798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_17a79c:
    // 0x17a79c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17a79cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17a7a0:
    // 0x17a7a0: 0x3e00008  jr          $ra
label_17a7a4:
    if (ctx->pc == 0x17A7A4u) {
        ctx->pc = 0x17A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A7A0u;
        // 0x17a7a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A7A8u;
        goto label_fallthrough_0x17a7a0;
    }
    ctx->pc = 0x17A7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A7A0u;
        // 0x17a7a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x17a7a0:
    ctx->pc = 0x17A7A8u;
}
