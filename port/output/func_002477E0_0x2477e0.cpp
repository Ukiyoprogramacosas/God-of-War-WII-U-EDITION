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

// Function: func_002477E0
// Address: 0x2477e0 - 0x247960
void func_002477E0_0x2477e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002477E0_0x2477e0");
#endif

    switch (ctx->pc) {
        case 0x24781cu: goto label_24781c;
        case 0x247824u: goto label_247824;
        case 0x247854u: goto label_247854;
        case 0x247860u: goto label_247860;
        case 0x247868u: goto label_247868;
        case 0x247884u: goto label_247884;
        case 0x2478c8u: goto label_2478c8;
        case 0x2478e4u: goto label_2478e4;
        case 0x2478f0u: goto label_2478f0;
        case 0x247914u: goto label_247914;
        case 0x247920u: goto label_247920;
        case 0x247928u: goto label_247928;
        default: break;
    }

    ctx->pc = 0x2477e0u;

    // 0x2477e0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2477e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2477e4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2477e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x2477e8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2477e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x2477ec: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2477ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2477f0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x2477f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x2477f4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2477f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2477f8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x2477f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x2477fc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2477fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247800: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x247800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x247804: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x247804u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247808: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x247808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24780c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24780cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x247810: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x247810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x247814: 0xc04f856  jal         func_13E158
    ctx->pc = 0x247814u;
    SET_GPR_U32(ctx, 31, 0x24781Cu);
    ctx->pc = 0x247818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247814u;
    // 0x247818: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x247814u, 0x24781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24781Cu;
label_24781c:
    // 0x24781c: 0xc08ace8  jal         func_22B3A0
    ctx->pc = 0x24781Cu;
    SET_GPR_U32(ctx, 31, 0x247824u);
    ctx->pc = 0x247820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24781Cu;
    // 0x247820: 0x24040144  addiu       $a0, $zero, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B3A0u, 0x24781Cu, 0x247824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247824u;
label_247824:
    // 0x247824: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x247824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247828: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x247828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24782c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24782cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x247830: 0xa6300012  sh          $s0, 0x12($s1)
    ctx->pc = 0x247830u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    // 0x247834: 0x24428c48  addiu       $v0, $v0, -0x73B8
    ctx->pc = 0x247834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937672));
    // 0x247838: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x247838u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x24783c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x24783cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x247840: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x247840u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x247844: 0xa6200010  sh          $zero, 0x10($s1)
    ctx->pc = 0x247844u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x247848: 0xae200140  sw          $zero, 0x140($s1)
    ctx->pc = 0x247848u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 320), GPR_U32(ctx, 0));
    // 0x24784c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24784Cu;
    SET_GPR_U32(ctx, 31, 0x247854u);
    ctx->pc = 0x247850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24784Cu;
    // 0x247850: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24784Cu, 0x247854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247854u;
label_247854:
    // 0x247854: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x247854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247858: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x247858u;
    SET_GPR_U32(ctx, 31, 0x247860u);
    ctx->pc = 0x24785Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247858u;
    // 0x24785c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x247858u, 0x247860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247860u;
label_247860:
    // 0x247860: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x247860u;
    SET_GPR_U32(ctx, 31, 0x247868u);
    ctx->pc = 0x247864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247860u;
    // 0x247864: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x247860u, 0x247868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247868u;
label_247868:
    // 0x247868: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x247868u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24786c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24786cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x247870: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x247870u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x247874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x247874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247878: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x247878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24787c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24787Cu;
    SET_GPR_U32(ctx, 31, 0x247884u);
    ctx->pc = 0x247880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24787Cu;
    // 0x247880: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24787Cu, 0x247884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247884u;
label_247884:
    // 0x247884: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x247884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x247888: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24788c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24788cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x247890: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x247890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x247894: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x247894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247898: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24789c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24789cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x2478a0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2478a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2478a4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x2478a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2478a8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x2478a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x2478ac: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x2478acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x2478b0: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x2478b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x2478b4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2478b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2478b8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2478B8u;
    {
        const bool branch_taken_0x2478b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2478BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2478B8u;
        // 0x2478bc: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2478b8) {
            ctx->pc = 0x2478C8u;
            goto label_2478c8;
        }
    }
    ctx->pc = 0x2478C0u;
    // 0x2478c0: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x2478C0u;
    SET_GPR_U32(ctx, 31, 0x2478C8u);
    ctx->pc = 0x2478C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2478C0u;
    // 0x2478c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x2478C0u, 0x2478C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2478C8u;
label_2478c8:
    // 0x2478c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2478c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2478cc: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x2478ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x2478d0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x2478d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x2478d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2478d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2478d8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2478d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2478dc: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x2478DCu;
    SET_GPR_U32(ctx, 31, 0x2478E4u);
    ctx->pc = 0x2478E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2478DCu;
    // 0x2478e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x2478DCu, 0x2478E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2478E4u;
label_2478e4:
    // 0x2478e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2478e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2478e8: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x2478E8u;
    SET_GPR_U32(ctx, 31, 0x2478F0u);
    ctx->pc = 0x2478ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2478E8u;
    // 0x2478ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x2478E8u, 0x2478F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2478F0u;
label_2478f0:
    // 0x2478f0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2478f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2478f4: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x2478f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x2478f8: 0x24421948  addiu       $v0, $v0, 0x1948
    ctx->pc = 0x2478f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6472));
    // 0x2478fc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2478fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247900: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x247900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247904: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x247904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247908: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24790c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24790Cu;
    SET_GPR_U32(ctx, 31, 0x247914u);
    ctx->pc = 0x247910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24790Cu;
    // 0x247910: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24790Cu, 0x247914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247914u;
label_247914:
    // 0x247914: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x247914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247918: 0xc08ad44  jal         func_22B510
    ctx->pc = 0x247918u;
    SET_GPR_U32(ctx, 31, 0x247920u);
    ctx->pc = 0x24791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247918u;
    // 0x24791c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B510u, 0x247918u, 0x247920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247920u;
label_247920:
    // 0x247920: 0xc04f860  jal         func_13E180
    ctx->pc = 0x247920u;
    SET_GPR_U32(ctx, 31, 0x247928u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x247920u, 0x247928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247928u;
label_247928:
    // 0x247928: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x247928u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24792c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24792cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247930: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x247930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x247934: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x247934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x247938: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x247938u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24793c: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24793cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x247940: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x247940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x247944: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x247944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x247948: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x247948u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24794c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24794cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x247950: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x247950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x247954: 0x3e00008  jr          $ra
    ctx->pc = 0x247954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247954u;
        // 0x247958: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24795Cu;
    // 0x24795c: 0x0  nop
    ctx->pc = 0x24795cu;
    // NOP
    ctx->pc = 0x247960u;
}
