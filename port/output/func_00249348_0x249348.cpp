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

// Function: func_00249348
// Address: 0x249348 - 0x2494c8
void func_00249348_0x249348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00249348_0x249348");
#endif

    switch (ctx->pc) {
        case 0x249384u: goto label_249384;
        case 0x24938cu: goto label_24938c;
        case 0x2493b8u: goto label_2493b8;
        case 0x2493c4u: goto label_2493c4;
        case 0x2493ccu: goto label_2493cc;
        case 0x2493e8u: goto label_2493e8;
        case 0x24942cu: goto label_24942c;
        case 0x24944cu: goto label_24944c;
        case 0x249458u: goto label_249458;
        case 0x24947cu: goto label_24947c;
        case 0x249488u: goto label_249488;
        case 0x249490u: goto label_249490;
        default: break;
    }

    ctx->pc = 0x249348u;

    // 0x249348: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x249348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24934c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24934cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x249350: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x249350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x249354: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x249354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249358: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x249358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24935c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24935cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249360: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x249360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x249364: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x249364u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249368: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x249368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24936c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24936cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249370: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x249370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x249374: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x249374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x249378: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x249378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24937c: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24937Cu;
    SET_GPR_U32(ctx, 31, 0x249384u);
    ctx->pc = 0x249380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24937Cu;
    // 0x249380: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24937Cu, 0x249384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249384u;
label_249384:
    // 0x249384: 0xc0881e6  jal         func_220798
    ctx->pc = 0x249384u;
    SET_GPR_U32(ctx, 31, 0x24938Cu);
    ctx->pc = 0x249388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249384u;
    // 0x249388: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220798u, 0x249384u, 0x24938Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24938Cu;
label_24938c:
    // 0x24938c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24938cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249390: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x249390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249394: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249398: 0xa6300012  sh          $s0, 0x12($s1)
    ctx->pc = 0x249398u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    // 0x24939c: 0x24429878  addiu       $v0, $v0, -0x6788
    ctx->pc = 0x24939cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940792));
    // 0x2493a0: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x2493a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x2493a4: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x2493a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x2493a8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2493a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x2493ac: 0xa6200010  sh          $zero, 0x10($s1)
    ctx->pc = 0x2493acu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x2493b0: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x2493B0u;
    SET_GPR_U32(ctx, 31, 0x2493B8u);
    ctx->pc = 0x2493B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2493B0u;
    // 0x2493b4: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x2493B0u, 0x2493B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2493B8u;
label_2493b8:
    // 0x2493b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2493b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2493bc: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x2493BCu;
    SET_GPR_U32(ctx, 31, 0x2493C4u);
    ctx->pc = 0x2493C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2493BCu;
    // 0x2493c0: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2493BCu, 0x2493C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2493C4u;
label_2493c4:
    // 0x2493c4: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x2493C4u;
    SET_GPR_U32(ctx, 31, 0x2493CCu);
    ctx->pc = 0x2493C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2493C4u;
    // 0x2493c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2493C4u, 0x2493CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2493CCu;
label_2493cc:
    // 0x2493cc: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x2493ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2493d0: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2493d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2493d4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2493d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2493d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2493d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2493dc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2493dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2493e0: 0xc060284  jal         func_180A10
    ctx->pc = 0x2493E0u;
    SET_GPR_U32(ctx, 31, 0x2493E8u);
    ctx->pc = 0x2493E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2493E0u;
    // 0x2493e4: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x2493E0u, 0x2493E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2493E8u;
label_2493e8:
    // 0x2493e8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2493e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x2493ec: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2493ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2493f0: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x2493f0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x2493f4: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x2493f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x2493f8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2493f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2493fc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2493fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249400: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x249400u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x249404: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x249404u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x249408: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x249408u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24940c: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24940cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x249410: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x249410u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x249414: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x249414u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x249418: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x249418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24941c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24941Cu;
    {
        const bool branch_taken_0x24941c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x249420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24941Cu;
        // 0x249420: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24941c) {
            ctx->pc = 0x249430u;
            goto label_249430;
        }
    }
    ctx->pc = 0x249424u;
    // 0x249424: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x249424u;
    SET_GPR_U32(ctx, 31, 0x24942Cu);
    ctx->pc = 0x249428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249424u;
    // 0x249428: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x249424u, 0x24942Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24942Cu;
label_24942c:
    // 0x24942c: 0x0  nop
    ctx->pc = 0x24942cu;
    // NOP
label_249430:
    // 0x249430: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249434: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x249434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x249438: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x249438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24943c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24943cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249440: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249440u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249444: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x249444u;
    SET_GPR_U32(ctx, 31, 0x24944Cu);
    ctx->pc = 0x249448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249444u;
    // 0x249448: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x249444u, 0x24944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24944Cu;
label_24944c:
    // 0x24944c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24944cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249450: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x249450u;
    SET_GPR_U32(ctx, 31, 0x249458u);
    ctx->pc = 0x249454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249450u;
    // 0x249454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x249450u, 0x249458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249458u;
label_249458:
    // 0x249458: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24945c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24945cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x249460: 0x244215a0  addiu       $v0, $v0, 0x15A0
    ctx->pc = 0x249460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5536));
    // 0x249464: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x249464u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249468: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x249468u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24946c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24946cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249470: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249474: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x249474u;
    SET_GPR_U32(ctx, 31, 0x24947Cu);
    ctx->pc = 0x249478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249474u;
    // 0x249478: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x249474u, 0x24947Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24947Cu;
label_24947c:
    // 0x24947c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24947cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249480: 0xc0882a8  jal         func_220AA0
    ctx->pc = 0x249480u;
    SET_GPR_U32(ctx, 31, 0x249488u);
    ctx->pc = 0x249484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249480u;
    // 0x249484: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220AA0u, 0x249480u, 0x249488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249488u;
label_249488:
    // 0x249488: 0xc04f860  jal         func_13E180
    ctx->pc = 0x249488u;
    SET_GPR_U32(ctx, 31, 0x249490u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x249488u, 0x249490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249490u;
label_249490:
    // 0x249490: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x249490u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x249494: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x249494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249498: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x249498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24949c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24949cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2494a0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x2494a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2494a4: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x2494a4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x2494a8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x2494a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2494ac: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x2494acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2494b0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x2494b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2494b4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x2494b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2494b8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2494b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2494bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2494BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2494C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2494BCu;
        // 0x2494c0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2494BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2494C4u;
    // 0x2494c4: 0x0  nop
    ctx->pc = 0x2494c4u;
    // NOP
    ctx->pc = 0x2494c8u;
}
