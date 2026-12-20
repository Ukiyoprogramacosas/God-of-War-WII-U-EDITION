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

// Function: func_002416F0
// Address: 0x2416f0 - 0x241818
void func_002416F0_0x2416f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002416F0_0x2416f0");
#endif

    switch (ctx->pc) {
        case 0x241734u: goto label_241734;
        case 0x241758u: goto label_241758;
        case 0x241768u: goto label_241768;
        case 0x24177cu: goto label_24177c;
        case 0x241790u: goto label_241790;
        case 0x2417a4u: goto label_2417a4;
        case 0x2417b4u: goto label_2417b4;
        case 0x2417d8u: goto label_2417d8;
        case 0x2417e8u: goto label_2417e8;
        case 0x2417fcu: goto label_2417fc;
        default: break;
    }

    ctx->pc = 0x2416f0u;

    // 0x2416f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2416f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2416f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2416f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2416f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2416f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2416fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2416fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241700: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x241700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x241704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x241708: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x241708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x24170c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x24170cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x241710: 0xa2182b  sltu        $v1, $a1, $v0
    ctx->pc = 0x241710u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x241714: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x241714u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x241718: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x241718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24171c: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x24171cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x241720: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x241720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x241724: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x241724u;
    {
        const bool branch_taken_0x241724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x241724) {
            ctx->pc = 0x2417ACu;
            goto label_2417ac;
        }
    }
    ctx->pc = 0x24172Cu;
    // 0x24172c: 0xc04f824  jal         func_13E090
    ctx->pc = 0x24172Cu;
    SET_GPR_U32(ctx, 31, 0x241734u);
    ctx->pc = 0x241730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24172Cu;
    // 0x241730: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x24172Cu, 0x241734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241734u;
label_241734:
    // 0x241734: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x241734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241738: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x241738u;
    {
        const bool branch_taken_0x241738 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x241738) {
            ctx->pc = 0x241758u;
            goto label_241758;
        }
    }
    ctx->pc = 0x241740u;
    // 0x241740: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x241740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x241744: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x241744u;
    {
        const bool branch_taken_0x241744 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x241748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241744u;
        // 0x241748: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241744) {
            ctx->pc = 0x241750u;
            goto label_241750;
        }
    }
    ctx->pc = 0x24174Cu;
    // 0x24174c: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x24174cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_241750:
    // 0x241750: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x241750u;
    SET_GPR_U32(ctx, 31, 0x241758u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x241750u, 0x241758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241758u;
label_241758:
    // 0x241758: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x241758u;
    {
        const bool branch_taken_0x241758 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x241758) {
            ctx->pc = 0x24175Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241758u;
            // 0x24175c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24176Cu;
            goto label_24176c;
        }
    }
    ctx->pc = 0x241760u;
    // 0x241760: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x241760u;
    SET_GPR_U32(ctx, 31, 0x241768u);
    ctx->pc = 0x241764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241760u;
    // 0x241764: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x241760u, 0x241768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241768u;
label_241768:
    // 0x241768: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x241768u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24176c:
    // 0x24176c: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x24176Cu;
    {
        const bool branch_taken_0x24176c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x24176c) {
            ctx->pc = 0x241770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24176Cu;
            // 0x241770: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241780u;
            goto label_241780;
        }
    }
    ctx->pc = 0x241774u;
    // 0x241774: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x241774u;
    SET_GPR_U32(ctx, 31, 0x24177Cu);
    ctx->pc = 0x241778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241774u;
    // 0x241778: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x241774u, 0x24177Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24177Cu;
label_24177c:
    // 0x24177c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x24177cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_241780:
    // 0x241780: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x241780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241784: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x241784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x241788: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x241788u;
    SET_GPR_U32(ctx, 31, 0x241790u);
    ctx->pc = 0x24178Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241788u;
    // 0x24178c: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x241788u, 0x241790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241790u;
label_241790:
    // 0x241790: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x241790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x241794: 0x5080001a  beql        $a0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x241794u;
    {
        const bool branch_taken_0x241794 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x241794) {
            ctx->pc = 0x241798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241794u;
            // 0x241798: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241800u;
            goto label_241800;
        }
    }
    ctx->pc = 0x24179Cu;
    // 0x24179c: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x24179Cu;
    SET_GPR_U32(ctx, 31, 0x2417A4u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x24179Cu, 0x2417A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2417A4u;
label_2417a4:
    // 0x2417a4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2417A4u;
    {
        const bool branch_taken_0x2417a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2417A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2417A4u;
        // 0x2417a8: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2417a4) {
            ctx->pc = 0x241800u;
            goto label_241800;
        }
    }
    ctx->pc = 0x2417ACu;
label_2417ac:
    // 0x2417ac: 0xc04f824  jal         func_13E090
    ctx->pc = 0x2417ACu;
    SET_GPR_U32(ctx, 31, 0x2417B4u);
    ctx->pc = 0x2417B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2417ACu;
    // 0x2417b0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x2417ACu, 0x2417B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2417B4u;
label_2417b4:
    // 0x2417b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2417b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2417b8: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2417B8u;
    {
        const bool branch_taken_0x2417b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2417b8) {
            ctx->pc = 0x2417D8u;
            goto label_2417d8;
        }
    }
    ctx->pc = 0x2417C0u;
    // 0x2417c0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2417c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2417c4: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2417C4u;
    {
        const bool branch_taken_0x2417c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2417C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2417C4u;
        // 0x2417c8: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2417c4) {
            ctx->pc = 0x2417D0u;
            goto label_2417d0;
        }
    }
    ctx->pc = 0x2417CCu;
    // 0x2417cc: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x2417ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_2417d0:
    // 0x2417d0: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x2417D0u;
    SET_GPR_U32(ctx, 31, 0x2417D8u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x2417D0u, 0x2417D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2417D8u;
label_2417d8:
    // 0x2417d8: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2417D8u;
    {
        const bool branch_taken_0x2417d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2417d8) {
            ctx->pc = 0x2417DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2417D8u;
            // 0x2417dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2417ECu;
            goto label_2417ec;
        }
    }
    ctx->pc = 0x2417E0u;
    // 0x2417e0: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x2417E0u;
    SET_GPR_U32(ctx, 31, 0x2417E8u);
    ctx->pc = 0x2417E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2417E0u;
    // 0x2417e4: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x2417E0u, 0x2417E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2417E8u;
label_2417e8:
    // 0x2417e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2417e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2417ec:
    // 0x2417ec: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2417ECu;
    {
        const bool branch_taken_0x2417ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2417ec) {
            ctx->pc = 0x2417F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2417ECu;
            // 0x2417f0: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241800u;
            goto label_241800;
        }
    }
    ctx->pc = 0x2417F4u;
    // 0x2417f4: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x2417F4u;
    SET_GPR_U32(ctx, 31, 0x2417FCu);
    ctx->pc = 0x2417F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2417F4u;
    // 0x2417f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x2417F4u, 0x2417FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2417FCu;
label_2417fc:
    // 0x2417fc: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x2417fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_241800:
    // 0x241800: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x241800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x241804: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x241804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241808: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x241808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24180c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24180cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241810: 0x3e00008  jr          $ra
    ctx->pc = 0x241810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241810u;
        // 0x241814: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241818u;
}
