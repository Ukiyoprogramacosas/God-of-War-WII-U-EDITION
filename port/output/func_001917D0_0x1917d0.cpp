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

// Function: func_001917D0
// Address: 0x1917d0 - 0x191960
void func_001917D0_0x1917d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001917D0_0x1917d0");
#endif

    switch (ctx->pc) {
        case 0x1917ecu: goto label_1917ec;
        case 0x1917f4u: goto label_1917f4;
        case 0x1917fcu: goto label_1917fc;
        case 0x191810u: goto label_191810;
        case 0x191824u: goto label_191824;
        case 0x191840u: goto label_191840;
        case 0x191858u: goto label_191858;
        case 0x191870u: goto label_191870;
        case 0x191888u: goto label_191888;
        case 0x1918a0u: goto label_1918a0;
        case 0x1918b8u: goto label_1918b8;
        case 0x1918d0u: goto label_1918d0;
        case 0x1918e8u: goto label_1918e8;
        case 0x191900u: goto label_191900;
        case 0x191924u: goto label_191924;
        case 0x191940u: goto label_191940;
        case 0x19194cu: goto label_19194c;
        default: break;
    }

    ctx->pc = 0x1917d0u;

    // 0x1917d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1917d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1917d4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1917d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1917d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1917d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1917dc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1917dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1917e0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1917e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1917e4: 0xc090da2  jal         func_243688
    ctx->pc = 0x1917E4u;
    SET_GPR_U32(ctx, 31, 0x1917ECu);
    ctx->pc = 0x1917E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1917E4u;
    // 0x1917e8: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243688u, 0x1917E4u, 0x1917ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1917ECu;
label_1917ec:
    // 0x1917ec: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x1917ECu;
    SET_GPR_U32(ctx, 31, 0x1917F4u);
    ctx->pc = 0x1917F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1917ECu;
    // 0x1917f0: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x1917ECu, 0x1917F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1917F4u;
label_1917f4:
    // 0x1917f4: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x1917F4u;
    SET_GPR_U32(ctx, 31, 0x1917FCu);
    ctx->pc = 0x1917F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1917F4u;
    // 0x1917f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x1917F4u, 0x1917FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1917FCu;
label_1917fc:
    // 0x1917fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1917fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191800: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x191800u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x191804: 0x24a532e0  addiu       $a1, $a1, 0x32E0
    ctx->pc = 0x191804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13024));
    // 0x191808: 0xc060978  jal         func_1825E0
    ctx->pc = 0x191808u;
    SET_GPR_U32(ctx, 31, 0x191810u);
    ctx->pc = 0x19180Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191808u;
    // 0x19180c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1825E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1825E0u, 0x191808u, 0x191810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191810u;
label_191810:
    // 0x191810: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x191810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x191814: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x191814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191818: 0x24429fd0  addiu       $v0, $v0, -0x6030
    ctx->pc = 0x191818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942672));
    // 0x19181c: 0xc060b5a  jal         func_182D68
    ctx->pc = 0x19181Cu;
    SET_GPR_U32(ctx, 31, 0x191824u);
    ctx->pc = 0x191820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19181Cu;
    // 0x191820: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182D68u, 0x19181Cu, 0x191824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191824u;
label_191824:
    // 0x191824: 0x3c05819e  lui         $a1, 0x819E
    ctx->pc = 0x191824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33182 << 16));
    // 0x191828: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x191828u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19182c: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x19182cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x191830: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x191830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191834: 0xae30c900  sw          $s0, -0x3700($s1)
    ctx->pc = 0x191834u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294953216), GPR_U32(ctx, 16));
    // 0x191838: 0xc060570  jal         func_1815C0
    ctx->pc = 0x191838u;
    SET_GPR_U32(ctx, 31, 0x191840u);
    ctx->pc = 0x19183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191838u;
    // 0x19183c: 0x34a54a49  ori         $a1, $a1, 0x4A49 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19017);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1815C0u, 0x191838u, 0x191840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191840u;
label_191840:
    // 0x191840: 0x8e24c900  lw          $a0, -0x3700($s1)
    ctx->pc = 0x191840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953216)));
    // 0x191844: 0x3c05a9b9  lui         $a1, 0xA9B9
    ctx->pc = 0x191844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43449 << 16));
    // 0x191848: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x191848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19184c: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x19184cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x191850: 0xc060570  jal         func_1815C0
    ctx->pc = 0x191850u;
    SET_GPR_U32(ctx, 31, 0x191858u);
    ctx->pc = 0x191854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191850u;
    // 0x191854: 0x34a528b3  ori         $a1, $a1, 0x28B3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)10419);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1815C0u, 0x191850u, 0x191858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191858u;
label_191858:
    // 0x191858: 0x8e24c900  lw          $a0, -0x3700($s1)
    ctx->pc = 0x191858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953216)));
    // 0x19185c: 0x3c05b4af  lui         $a1, 0xB4AF
    ctx->pc = 0x19185cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46255 << 16));
    // 0x191860: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x191860u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191864: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x191864u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x191868: 0xc060570  jal         func_1815C0
    ctx->pc = 0x191868u;
    SET_GPR_U32(ctx, 31, 0x191870u);
    ctx->pc = 0x19186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191868u;
    // 0x19186c: 0x34a576ab  ori         $a1, $a1, 0x76AB (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30379);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1815C0u, 0x191868u, 0x191870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191870u;
label_191870:
    // 0x191870: 0x8e24c900  lw          $a0, -0x3700($s1)
    ctx->pc = 0x191870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953216)));
    // 0x191874: 0x3c051fc6  lui         $a1, 0x1FC6
    ctx->pc = 0x191874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8134 << 16));
    // 0x191878: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x191878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19187c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x19187cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x191880: 0xc060570  jal         func_1815C0
    ctx->pc = 0x191880u;
    SET_GPR_U32(ctx, 31, 0x191888u);
    ctx->pc = 0x191884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191880u;
    // 0x191884: 0x34a5d36d  ori         $a1, $a1, 0xD36D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)54125);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1815C0u, 0x191880u, 0x191888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191888u;
label_191888:
    // 0x191888: 0x8e24c900  lw          $a0, -0x3700($s1)
    ctx->pc = 0x191888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953216)));
    // 0x19188c: 0x3c054ba7  lui         $a1, 0x4BA7
    ctx->pc = 0x19188cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19367 << 16));
    // 0x191890: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x191890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191894: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x191894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x191898: 0xc060570  jal         func_1815C0
    ctx->pc = 0x191898u;
    SET_GPR_U32(ctx, 31, 0x1918A0u);
    ctx->pc = 0x19189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191898u;
    // 0x19189c: 0x34a5dfc2  ori         $a1, $a1, 0xDFC2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)57282);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1815C0u, 0x191898u, 0x1918A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1918A0u;
label_1918a0:
    // 0x1918a0: 0x8e24c900  lw          $a0, -0x3700($s1)
    ctx->pc = 0x1918a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953216)));
    // 0x1918a4: 0x3c051d8c  lui         $a1, 0x1D8C
    ctx->pc = 0x1918a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)7564 << 16));
    // 0x1918a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1918a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1918ac: 0x27a7002c  addiu       $a3, $sp, 0x2C
    ctx->pc = 0x1918acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1918b0: 0xc060570  jal         func_1815C0
    ctx->pc = 0x1918B0u;
    SET_GPR_U32(ctx, 31, 0x1918B8u);
    ctx->pc = 0x1918B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1918B0u;
    // 0x1918b4: 0x34a51daa  ori         $a1, $a1, 0x1DAA (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)7594);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1815C0u, 0x1918B0u, 0x1918B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1918B8u;
label_1918b8:
    // 0x1918b8: 0x8e24c900  lw          $a0, -0x3700($s1)
    ctx->pc = 0x1918b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953216)));
    // 0x1918bc: 0x3c05870e  lui         $a1, 0x870E
    ctx->pc = 0x1918bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)34574 << 16));
    // 0x1918c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1918c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1918c4: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x1918c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1918c8: 0xc060570  jal         func_1815C0
    ctx->pc = 0x1918C8u;
    SET_GPR_U32(ctx, 31, 0x1918D0u);
    ctx->pc = 0x1918CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1918C8u;
    // 0x1918cc: 0x34a56017  ori         $a1, $a1, 0x6017 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24599);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1815C0u, 0x1918C8u, 0x1918D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1918D0u;
label_1918d0:
    // 0x1918d0: 0x8e24c900  lw          $a0, -0x3700($s1)
    ctx->pc = 0x1918d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953216)));
    // 0x1918d4: 0x3c05f8fa  lui         $a1, 0xF8FA
    ctx->pc = 0x1918d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)63738 << 16));
    // 0x1918d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1918d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1918dc: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x1918dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1918e0: 0xc06063a  jal         func_1818E8
    ctx->pc = 0x1918E0u;
    SET_GPR_U32(ctx, 31, 0x1918E8u);
    ctx->pc = 0x1918E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1918E0u;
    // 0x1918e4: 0x34a58e13  ori         $a1, $a1, 0x8E13 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)36371);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1818E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1818E8u, 0x1918E0u, 0x1918E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1918E8u;
label_1918e8:
    // 0x1918e8: 0x8e24c900  lw          $a0, -0x3700($s1)
    ctx->pc = 0x1918e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953216)));
    // 0x1918ec: 0x3c059314  lui         $a1, 0x9314
    ctx->pc = 0x1918ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37652 << 16));
    // 0x1918f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1918f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1918f4: 0x27a70036  addiu       $a3, $sp, 0x36
    ctx->pc = 0x1918f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 54));
    // 0x1918f8: 0xc06063a  jal         func_1818E8
    ctx->pc = 0x1918F8u;
    SET_GPR_U32(ctx, 31, 0x191900u);
    ctx->pc = 0x1918FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1918F8u;
    // 0x1918fc: 0x34a559a0  ori         $a1, $a1, 0x59A0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22944);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1818E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1818E8u, 0x1918F8u, 0x191900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191900u;
label_191900:
    // 0x191900: 0x8e24c900  lw          $a0, -0x3700($s1)
    ctx->pc = 0x191900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953216)));
    // 0x191904: 0x3c09002a  lui         $t1, 0x2A
    ctx->pc = 0x191904u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)42 << 16));
    // 0x191908: 0x3c05d650  lui         $a1, 0xD650
    ctx->pc = 0x191908u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54864 << 16));
    // 0x19190c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19190cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191910: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x191910u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x191914: 0x2529c8e0  addiu       $t1, $t1, -0x3720
    ctx->pc = 0x191914u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294953184));
    // 0x191918: 0x34a5acb2  ori         $a1, $a1, 0xACB2
    ctx->pc = 0x191918u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)44210);
    // 0x19191c: 0xc06074a  jal         func_181D28
    ctx->pc = 0x19191Cu;
    SET_GPR_U32(ctx, 31, 0x191924u);
    ctx->pc = 0x191920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19191Cu;
    // 0x191920: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181D28u, 0x19191Cu, 0x191924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191924u;
label_191924:
    // 0x191924: 0x8e24c900  lw          $a0, -0x3700($s1)
    ctx->pc = 0x191924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953216)));
    // 0x191928: 0x3c05353d  lui         $a1, 0x353D
    ctx->pc = 0x191928u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)13629 << 16));
    // 0x19192c: 0x34a5ead6  ori         $a1, $a1, 0xEAD6
    ctx->pc = 0x19192cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)60118);
    // 0x191930: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x191930u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191934: 0x27a7003a  addiu       $a3, $sp, 0x3A
    ctx->pc = 0x191934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 58));
    // 0x191938: 0xc06081c  jal         func_182070
    ctx->pc = 0x191938u;
    SET_GPR_U32(ctx, 31, 0x191940u);
    ctx->pc = 0x19193Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191938u;
    // 0x19193c: 0x24080018  addiu       $t0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182070u, 0x191938u, 0x191940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191940u;
label_191940:
    // 0x191940: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x191940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191944: 0xc090d8a  jal         func_243628
    ctx->pc = 0x191944u;
    SET_GPR_U32(ctx, 31, 0x19194Cu);
    ctx->pc = 0x191948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191944u;
    // 0x191948: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243628u, 0x191944u, 0x19194Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19194Cu;
label_19194c:
    // 0x19194c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x19194cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x191950: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x191950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x191954: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x191954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x191958: 0x3e00008  jr          $ra
    ctx->pc = 0x191958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191958u;
        // 0x19195c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191960u;
}
