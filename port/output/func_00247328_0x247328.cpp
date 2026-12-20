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

// Function: func_00247328
// Address: 0x247328 - 0x247460
void func_00247328_0x247328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00247328_0x247328");
#endif

    switch (ctx->pc) {
        case 0x24736cu: goto label_24736c;
        case 0x247378u: goto label_247378;
        case 0x247380u: goto label_247380;
        case 0x24739cu: goto label_24739c;
        case 0x2473e0u: goto label_2473e0;
        case 0x2473fcu: goto label_2473fc;
        case 0x247408u: goto label_247408;
        case 0x24742cu: goto label_24742c;
        case 0x247438u: goto label_247438;
        default: break;
    }

    ctx->pc = 0x247328u;

    // 0x247328: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x247328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24732c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24732cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x247330: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x247330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x247334: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x247334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x247338: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x247338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24733c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24733cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x247340: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x247340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x247344: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x247344u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247348: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x247348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24734c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24734cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247350: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x247350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x247354: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x247354u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247358: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x247358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24735c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24735cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x247360: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x247360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x247364: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x247364u;
    SET_GPR_U32(ctx, 31, 0x24736Cu);
    ctx->pc = 0x247368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247364u;
    // 0x247368: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x247364u, 0x24736Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24736Cu;
label_24736c:
    // 0x24736c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24736cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247370: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x247370u;
    SET_GPR_U32(ctx, 31, 0x247378u);
    ctx->pc = 0x247374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247370u;
    // 0x247374: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x247370u, 0x247378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247378u;
label_247378:
    // 0x247378: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x247378u;
    SET_GPR_U32(ctx, 31, 0x247380u);
    ctx->pc = 0x24737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247378u;
    // 0x24737c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x247378u, 0x247380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247380u;
label_247380:
    // 0x247380: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x247380u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x247384: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x247384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x247388: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x247388u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24738c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24738cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247390: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x247390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247394: 0xc060284  jal         func_180A10
    ctx->pc = 0x247394u;
    SET_GPR_U32(ctx, 31, 0x24739Cu);
    ctx->pc = 0x247398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247394u;
    // 0x247398: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x247394u, 0x24739Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24739Cu;
label_24739c:
    // 0x24739c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24739cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x2473a0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2473a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2473a4: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x2473a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x2473a8: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x2473a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x2473ac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2473acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2473b0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2473b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2473b4: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x2473b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x2473b8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2473b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2473bc: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x2473bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2473c0: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x2473c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x2473c4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x2473c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x2473c8: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x2473c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x2473cc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2473ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2473d0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2473D0u;
    {
        const bool branch_taken_0x2473d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2473D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2473D0u;
        // 0x2473d4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2473d0) {
            ctx->pc = 0x2473E0u;
            goto label_2473e0;
        }
    }
    ctx->pc = 0x2473D8u;
    // 0x2473d8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x2473D8u;
    SET_GPR_U32(ctx, 31, 0x2473E0u);
    ctx->pc = 0x2473DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2473D8u;
    // 0x2473dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x2473D8u, 0x2473E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2473E0u;
label_2473e0:
    // 0x2473e0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2473e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2473e4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x2473e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x2473e8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x2473e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x2473ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2473ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2473f0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2473f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2473f4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x2473F4u;
    SET_GPR_U32(ctx, 31, 0x2473FCu);
    ctx->pc = 0x2473F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2473F4u;
    // 0x2473f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x2473F4u, 0x2473FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2473FCu;
label_2473fc:
    // 0x2473fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2473fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247400: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x247400u;
    SET_GPR_U32(ctx, 31, 0x247408u);
    ctx->pc = 0x247404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247400u;
    // 0x247404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x247400u, 0x247408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247408u;
label_247408:
    // 0x247408: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24740c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24740cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x247410: 0x24421a18  addiu       $v0, $v0, 0x1A18
    ctx->pc = 0x247410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6680));
    // 0x247414: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x247414u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247418: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x247418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24741c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24741cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247420: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x247424: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x247424u;
    SET_GPR_U32(ctx, 31, 0x24742Cu);
    ctx->pc = 0x247428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247424u;
    // 0x247428: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x247424u, 0x24742Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24742Cu;
label_24742c:
    // 0x24742c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24742cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247430: 0xc07cfd0  jal         func_1F3F40
    ctx->pc = 0x247430u;
    SET_GPR_U32(ctx, 31, 0x247438u);
    ctx->pc = 0x247434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247430u;
    // 0x247434: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3F40u, 0x247430u, 0x247438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247438u;
label_247438:
    // 0x247438: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x247438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24743c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24743cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x247440: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x247440u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x247444: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x247444u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x247448: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x247448u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24744c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24744cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x247450: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x247450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x247454: 0x3e00008  jr          $ra
    ctx->pc = 0x247454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247454u;
        // 0x247458: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24745Cu;
    // 0x24745c: 0x0  nop
    ctx->pc = 0x24745cu;
    // NOP
    ctx->pc = 0x247460u;
}
