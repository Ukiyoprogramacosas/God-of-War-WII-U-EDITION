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

// Function: func_00248708
// Address: 0x248708 - 0x248870
void func_00248708_0x248708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00248708_0x248708");
#endif

    switch (ctx->pc) {
        case 0x248744u: goto label_248744;
        case 0x24874cu: goto label_24874c;
        case 0x248754u: goto label_248754;
        case 0x248764u: goto label_248764;
        case 0x248770u: goto label_248770;
        case 0x248778u: goto label_248778;
        case 0x248794u: goto label_248794;
        case 0x2487d8u: goto label_2487d8;
        case 0x2487f4u: goto label_2487f4;
        case 0x248800u: goto label_248800;
        case 0x248824u: goto label_248824;
        case 0x248830u: goto label_248830;
        case 0x248838u: goto label_248838;
        default: break;
    }

    ctx->pc = 0x248708u;

    // 0x248708: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x248708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24870c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24870cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x248710: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x248710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x248714: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x248714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248718: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x248718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24871c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24871cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248720: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x248720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x248724: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x248724u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248728: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x248728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24872c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24872cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248730: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x248730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x248734: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x248734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x248738: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x248738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24873c: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24873Cu;
    SET_GPR_U32(ctx, 31, 0x248744u);
    ctx->pc = 0x248740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24873Cu;
    // 0x248740: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24873Cu, 0x248744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248744u;
label_248744:
    // 0x248744: 0xc0855da  jal         func_215768
    ctx->pc = 0x248744u;
    SET_GPR_U32(ctx, 31, 0x24874Cu);
    ctx->pc = 0x248748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248744u;
    // 0x248748: 0x24040114  addiu       $a0, $zero, 0x114 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215768u, 0x248744u, 0x24874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24874Cu;
label_24874c:
    // 0x24874c: 0xc09109c  jal         func_244270
    ctx->pc = 0x24874Cu;
    SET_GPR_U32(ctx, 31, 0x248754u);
    ctx->pc = 0x248750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24874Cu;
    // 0x248750: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244270u, 0x24874Cu, 0x248754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248754u;
label_248754:
    // 0x248754: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x248754u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248758: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x248758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24875c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24875Cu;
    SET_GPR_U32(ctx, 31, 0x248764u);
    ctx->pc = 0x248760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24875Cu;
    // 0x248760: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24875Cu, 0x248764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248764u;
label_248764:
    // 0x248764: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x248764u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248768: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x248768u;
    SET_GPR_U32(ctx, 31, 0x248770u);
    ctx->pc = 0x24876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248768u;
    // 0x24876c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x248768u, 0x248770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248770u;
label_248770:
    // 0x248770: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x248770u;
    SET_GPR_U32(ctx, 31, 0x248778u);
    ctx->pc = 0x248774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248770u;
    // 0x248774: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x248770u, 0x248778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248778u;
label_248778:
    // 0x248778: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x248778u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24877c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24877cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x248780: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x248780u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x248784: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x248784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248788: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x248788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24878c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24878Cu;
    SET_GPR_U32(ctx, 31, 0x248794u);
    ctx->pc = 0x248790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24878Cu;
    // 0x248790: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24878Cu, 0x248794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248794u;
label_248794:
    // 0x248794: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x248794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x248798: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24879c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24879cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x2487a0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x2487a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x2487a4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2487a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2487a8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2487a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2487ac: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x2487acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x2487b0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2487b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2487b4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x2487b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2487b8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x2487b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x2487bc: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x2487bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x2487c0: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x2487c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x2487c4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2487c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2487c8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2487C8u;
    {
        const bool branch_taken_0x2487c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2487CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2487C8u;
        // 0x2487cc: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2487c8) {
            ctx->pc = 0x2487D8u;
            goto label_2487d8;
        }
    }
    ctx->pc = 0x2487D0u;
    // 0x2487d0: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x2487D0u;
    SET_GPR_U32(ctx, 31, 0x2487D8u);
    ctx->pc = 0x2487D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2487D0u;
    // 0x2487d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x2487D0u, 0x2487D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2487D8u;
label_2487d8:
    // 0x2487d8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2487d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2487dc: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x2487dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x2487e0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x2487e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x2487e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2487e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2487e8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2487e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2487ec: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x2487ECu;
    SET_GPR_U32(ctx, 31, 0x2487F4u);
    ctx->pc = 0x2487F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2487ECu;
    // 0x2487f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x2487ECu, 0x2487F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2487F4u;
label_2487f4:
    // 0x2487f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2487f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2487f8: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x2487F8u;
    SET_GPR_U32(ctx, 31, 0x248800u);
    ctx->pc = 0x2487FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2487F8u;
    // 0x2487fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x2487F8u, 0x248800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248800u;
label_248800:
    // 0x248800: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248804: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x248804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x248808: 0x24421740  addiu       $v0, $v0, 0x1740
    ctx->pc = 0x248808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5952));
    // 0x24880c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24880cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248810: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x248810u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248814: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x248814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248818: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24881c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24881Cu;
    SET_GPR_U32(ctx, 31, 0x248824u);
    ctx->pc = 0x248820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24881Cu;
    // 0x248820: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24881Cu, 0x248824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248824u;
label_248824:
    // 0x248824: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x248824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248828: 0xc0856fa  jal         func_215BE8
    ctx->pc = 0x248828u;
    SET_GPR_U32(ctx, 31, 0x248830u);
    ctx->pc = 0x24882Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248828u;
    // 0x24882c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215BE8u, 0x248828u, 0x248830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248830u;
label_248830:
    // 0x248830: 0xc04f860  jal         func_13E180
    ctx->pc = 0x248830u;
    SET_GPR_U32(ctx, 31, 0x248838u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x248830u, 0x248838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248838u;
label_248838:
    // 0x248838: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x248838u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24883c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24883cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248840: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x248840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x248844: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x248844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x248848: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x248848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24884c: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24884cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x248850: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x248850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x248854: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x248854u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x248858: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x248858u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24885c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24885cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x248860: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x248860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x248864: 0x3e00008  jr          $ra
    ctx->pc = 0x248864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248864u;
        // 0x248868: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24886Cu;
    // 0x24886c: 0x0  nop
    ctx->pc = 0x24886cu;
    // NOP
    ctx->pc = 0x248870u;
}
