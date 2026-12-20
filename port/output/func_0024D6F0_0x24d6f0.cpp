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

// Function: func_0024D6F0
// Address: 0x24d6f0 - 0x24d918
void func_0024D6F0_0x24d6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024D6F0_0x24d6f0");
#endif

    switch (ctx->pc) {
        case 0x24d734u: goto label_24d734;
        case 0x24d740u: goto label_24d740;
        case 0x24d748u: goto label_24d748;
        case 0x24d764u: goto label_24d764;
        case 0x24d7a8u: goto label_24d7a8;
        case 0x24d7c8u: goto label_24d7c8;
        case 0x24d7d4u: goto label_24d7d4;
        case 0x24d7f8u: goto label_24d7f8;
        case 0x24d800u: goto label_24d800;
        case 0x24d818u: goto label_24d818;
        case 0x24d840u: goto label_24d840;
        case 0x24d860u: goto label_24d860;
        default: break;
    }

    ctx->pc = 0x24d6f0u;

    // 0x24d6f0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24d6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24d6f4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24d6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24d6f8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24d6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24d6fc: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24d6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24d700: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24d700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24d704: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x24d704u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d708: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24d708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24d70c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24d70cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d710: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24d710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24d714: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x24d714u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d718: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24d718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24d71c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x24d71cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d720: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24d720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d724: 0x96420010  lhu         $v0, 0x10($s2)
    ctx->pc = 0x24d724u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x24d728: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24d728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24d72c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24D72Cu;
    SET_GPR_U32(ctx, 31, 0x24D734u);
    ctx->pc = 0x24D730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D72Cu;
    // 0x24d730: 0xa6420010  sh          $v0, 0x10($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24D72Cu, 0x24D734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D734u;
label_24d734:
    // 0x24d734: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24d734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d738: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24D738u;
    SET_GPR_U32(ctx, 31, 0x24D740u);
    ctx->pc = 0x24D73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D738u;
    // 0x24d73c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24D738u, 0x24D740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D740u;
label_24d740:
    // 0x24d740: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24D740u;
    SET_GPR_U32(ctx, 31, 0x24D748u);
    ctx->pc = 0x24D744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D740u;
    // 0x24d744: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24D740u, 0x24D748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D748u;
label_24d748:
    // 0x24d748: 0x24510004  addiu       $s1, $v0, 0x4
    ctx->pc = 0x24d748u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24d74c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24d74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24d750: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24d750u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24d754: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d758: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x24d758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d75c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24D75Cu;
    SET_GPR_U32(ctx, 31, 0x24D764u);
    ctx->pc = 0x24D760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D75Cu;
    // 0x24d760: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24D75Cu, 0x24D764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D764u;
label_24d764:
    // 0x24d764: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24d764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24d768: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d76c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24d76cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24d770: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24d770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24d774: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24d774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d778: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x24d778u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x24d77c: 0xa623001c  sh          $v1, 0x1C($s1)
    ctx->pc = 0x24d77cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d780: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x24d780u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x24d784: 0xa6200020  sh          $zero, 0x20($s1)
    ctx->pc = 0x24d784u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d788: 0xa6200022  sh          $zero, 0x22($s1)
    ctx->pc = 0x24d788u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d78c: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x24d78cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x24d790: 0xa623001e  sh          $v1, 0x1E($s1)
    ctx->pc = 0x24d790u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d794: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x24d794u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x24d798: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D798u;
    {
        const bool branch_taken_0x24d798 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D798u;
        // 0x24d79c: 0xae240010  sw          $a0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d798) {
            ctx->pc = 0x24D7A8u;
            goto label_24d7a8;
        }
    }
    ctx->pc = 0x24D7A0u;
    // 0x24d7a0: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24D7A0u;
    SET_GPR_U32(ctx, 31, 0x24D7A8u);
    ctx->pc = 0x24D7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D7A0u;
    // 0x24d7a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24D7A0u, 0x24D7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7A8u;
label_24d7a8:
    // 0x24d7a8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d7ac: 0xae330024  sw          $s3, 0x24($s1)
    ctx->pc = 0x24d7acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 19));
    // 0x24d7b0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24d7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24d7b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24d7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d7b8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x24d7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x24d7bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24d7bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d7c0: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24D7C0u;
    SET_GPR_U32(ctx, 31, 0x24D7C8u);
    ctx->pc = 0x24D7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D7C0u;
    // 0x24d7c4: 0x26500018  addiu       $s0, $s2, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24D7C0u, 0x24D7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7C8u;
label_24d7c8:
    // 0x24d7c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d7cc: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24D7CCu;
    SET_GPR_U32(ctx, 31, 0x24D7D4u);
    ctx->pc = 0x24D7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D7CCu;
    // 0x24d7d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24D7CCu, 0x24D7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7D4u;
label_24d7d4:
    // 0x24d7d4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d7d8: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24d7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24d7dc: 0x24420d80  addiu       $v0, $v0, 0xD80
    ctx->pc = 0x24d7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3456));
    // 0x24d7e0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x24d7e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d7e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24d7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d7e8: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24d7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24d7ec: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x24d7ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d7f0: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24D7F0u;
    SET_GPR_U32(ctx, 31, 0x24D7F8u);
    ctx->pc = 0x24D7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D7F0u;
    // 0x24d7f4: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24D7F0u, 0x24D7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7F8u;
label_24d7f8:
    // 0x24d7f8: 0xc068512  jal         func_1A1448
    ctx->pc = 0x24D7F8u;
    SET_GPR_U32(ctx, 31, 0x24D800u);
    ctx->pc = 0x24D7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D7F8u;
    // 0x24d7fc: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1448u, 0x24D7F8u, 0x24D800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D800u;
label_24d800:
    // 0x24d800: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24d800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d804: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x24d804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x24d808: 0x24a52fe0  addiu       $a1, $a1, 0x2FE0
    ctx->pc = 0x24d808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12256));
    // 0x24d80c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d810: 0xc060284  jal         func_180A10
    ctx->pc = 0x24D810u;
    SET_GPR_U32(ctx, 31, 0x24D818u);
    ctx->pc = 0x24D814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D810u;
    // 0x24d814: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24D810u, 0x24D818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D818u;
label_24d818:
    // 0x24d818: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d81c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x24d81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x24d820: 0x2442a230  addiu       $v0, $v0, -0x5DD0
    ctx->pc = 0x24d820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x24d824: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x24d824u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
    // 0x24d828: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x24d828u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x24d82c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d830: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x24d830u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x24d834: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24d834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d838: 0xc05f652  jal         func_17D948
    ctx->pc = 0x24D838u;
    SET_GPR_U32(ctx, 31, 0x24D840u);
    ctx->pc = 0x24D83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D838u;
    // 0x24d83c: 0xae230014  sw          $v1, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D948u, 0x24D838u, 0x24D840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D840u;
label_24d840:
    // 0x24d840: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x24d840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x24d844: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x24d844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x24d848: 0x24471db8  addiu       $a3, $v0, 0x1DB8
    ctx->pc = 0x24d848u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 7608));
    // 0x24d84c: 0x90a2c678  lbu         $v0, -0x3988($a1)
    ctx->pc = 0x24d84cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x29C678u));
    // 0x24d850: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x24D850u;
    {
        const bool branch_taken_0x24d850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D850u;
        // 0x24d854: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d850) {
            ctx->pc = 0x24D8A8u;
            goto label_24d8a8;
        }
    }
    ctx->pc = 0x24D858u;
    // 0x24d858: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x24d858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x24d85c: 0x0  nop
    ctx->pc = 0x24d85cu;
    // NOP
label_24d860:
    // 0x24d860: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24d860u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24d864: 0x2442c680  addiu       $v0, $v0, -0x3980
    ctx->pc = 0x24d864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952576));
    // 0x24d868: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24d868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24d86c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x24d86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24d870: 0x14e20009  bne         $a3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24D870u;
    {
        const bool branch_taken_0x24d870 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x24D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D870u;
        // 0x24d874: 0x90a2c678  lbu         $v0, -0x3988($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294952568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d870) {
            ctx->pc = 0x24D898u;
            goto label_24d898;
        }
    }
    ctx->pc = 0x24D878u;
    // 0x24d878: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x24d878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x24d87c: 0x3c0307ff  lui         $v1, 0x7FF
    ctx->pc = 0x24d87cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2047 << 16));
    // 0x24d880: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x24d880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x24d884: 0x426c0  sll         $a0, $a0, 27
    ctx->pc = 0x24d884u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 27));
    // 0x24d888: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x24d888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x24d88c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x24d88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x24d890: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x24D890u;
    {
        const bool branch_taken_0x24d890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D890u;
        // 0x24d894: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d890) {
            ctx->pc = 0x24D8F0u;
            goto label_24d8f0;
        }
    }
    ctx->pc = 0x24D898u;
label_24d898:
    // 0x24d898: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24d898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24d89c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x24d89cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24d8a0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x24D8A0u;
    {
        const bool branch_taken_0x24d8a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D8A0u;
        // 0x24d8a4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d8a0) {
            ctx->pc = 0x24D860u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_24d860;
        }
    }
    ctx->pc = 0x24D8A8u;
label_24d8a8:
    // 0x24d8a8: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x24d8a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x24d8ac: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x24d8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x24d8b0: 0x90c4c678  lbu         $a0, -0x3988($a2)
    ctx->pc = 0x24d8b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x29C678u));
    // 0x24d8b4: 0x3c0307ff  lui         $v1, 0x7FF
    ctx->pc = 0x24d8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2047 << 16));
    // 0x24d8b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x24d8b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x24d8bc: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x24d8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x24d8c0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x24d8c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x24d8c4: 0x426c0  sll         $a0, $a0, 27
    ctx->pc = 0x24d8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 27));
    // 0x24d8c8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x24d8c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x24d8cc: 0x24a5c680  addiu       $a1, $a1, -0x3980
    ctx->pc = 0x24d8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952576));
    // 0x24d8d0: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x24d8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x24d8d4: 0x216c2  srl         $v0, $v0, 27
    ctx->pc = 0x24d8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 27));
    // 0x24d8d8: 0x90c3c678  lbu         $v1, -0x3988($a2)
    ctx->pc = 0x24d8d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4294952568)));
    // 0x24d8dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24d8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24d8e0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x24d8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x24d8e4: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x24d8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x24d8e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24d8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24d8ec: 0xa0c3c678  sb          $v1, -0x3988($a2)
    ctx->pc = 0x24d8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4294952568), (uint8_t)GPR_U32(ctx, 3));
label_24d8f0:
    // 0x24d8f0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24d8f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24d8f4: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24d8f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24d8f8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24d8f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24d8fc: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24d8fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24d900: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24d900u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24d904: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24d904u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24d908: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24d908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24d90c: 0x3e00008  jr          $ra
    ctx->pc = 0x24D90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D90Cu;
        // 0x24d910: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D914u;
    // 0x24d914: 0x0  nop
    ctx->pc = 0x24d914u;
    // NOP
    ctx->pc = 0x24d918u;
}
