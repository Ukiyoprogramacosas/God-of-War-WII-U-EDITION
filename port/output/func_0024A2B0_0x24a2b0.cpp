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

// Function: func_0024A2B0
// Address: 0x24a2b0 - 0x24a418
void func_0024A2B0_0x24a2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024A2B0_0x24a2b0");
#endif

    switch (ctx->pc) {
        case 0x24a2ecu: goto label_24a2ec;
        case 0x24a2f4u: goto label_24a2f4;
        case 0x24a2fcu: goto label_24a2fc;
        case 0x24a30cu: goto label_24a30c;
        case 0x24a318u: goto label_24a318;
        case 0x24a320u: goto label_24a320;
        case 0x24a33cu: goto label_24a33c;
        case 0x24a380u: goto label_24a380;
        case 0x24a39cu: goto label_24a39c;
        case 0x24a3a8u: goto label_24a3a8;
        case 0x24a3ccu: goto label_24a3cc;
        case 0x24a3d8u: goto label_24a3d8;
        case 0x24a3e0u: goto label_24a3e0;
        default: break;
    }

    ctx->pc = 0x24a2b0u;

    // 0x24a2b0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24a2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24a2b4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24a2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24a2b8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24a2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24a2bc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24a2bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a2c0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24a2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24a2c4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24a2c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a2c8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24a2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24a2cc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24a2ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a2d0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24a2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24a2d4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24a2d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a2d8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24a2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24a2dc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24a2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24a2e0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24a2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24a2e4: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24A2E4u;
    SET_GPR_U32(ctx, 31, 0x24A2ECu);
    ctx->pc = 0x24A2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A2E4u;
    // 0x24a2e8: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24A2E4u, 0x24A2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A2ECu;
label_24a2ec:
    // 0x24a2ec: 0xc0885e6  jal         func_221798
    ctx->pc = 0x24A2ECu;
    SET_GPR_U32(ctx, 31, 0x24A2F4u);
    ctx->pc = 0x24A2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A2ECu;
    // 0x24a2f0: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221798u, 0x24A2ECu, 0x24A2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A2F4u;
label_24a2f4:
    // 0x24a2f4: 0xc090f06  jal         func_243C18
    ctx->pc = 0x24A2F4u;
    SET_GPR_U32(ctx, 31, 0x24A2FCu);
    ctx->pc = 0x24A2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A2F4u;
    // 0x24a2f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243C18u, 0x24A2F4u, 0x24A2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A2FCu;
label_24a2fc:
    // 0x24a2fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24a2fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a300: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24a300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a304: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24A304u;
    SET_GPR_U32(ctx, 31, 0x24A30Cu);
    ctx->pc = 0x24A308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A304u;
    // 0x24a308: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24A304u, 0x24A30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A30Cu;
label_24a30c:
    // 0x24a30c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24a30cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a310: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24A310u;
    SET_GPR_U32(ctx, 31, 0x24A318u);
    ctx->pc = 0x24A314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A310u;
    // 0x24a314: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24A310u, 0x24A318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A318u;
label_24a318:
    // 0x24a318: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24A318u;
    SET_GPR_U32(ctx, 31, 0x24A320u);
    ctx->pc = 0x24A31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A318u;
    // 0x24a31c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24A318u, 0x24A320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A320u;
label_24a320:
    // 0x24a320: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24a320u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24a324: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24a324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24a328: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24a328u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24a32c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24a32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a330: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24a330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a334: 0xc060284  jal         func_180A10
    ctx->pc = 0x24A334u;
    SET_GPR_U32(ctx, 31, 0x24A33Cu);
    ctx->pc = 0x24A338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A334u;
    // 0x24a338: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24A334u, 0x24A33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A33Cu;
label_24a33c:
    // 0x24a33c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24a33cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24a340: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a344: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24a344u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24a348: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24a348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24a34c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24a34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24a350: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a354: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24a354u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a358: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24a358u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24a35c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24a35cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a360: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24a360u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a364: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24a364u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24a368: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24a368u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a36c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24a36cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24a370: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24A370u;
    {
        const bool branch_taken_0x24a370 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A370u;
        // 0x24a374: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a370) {
            ctx->pc = 0x24A380u;
            goto label_24a380;
        }
    }
    ctx->pc = 0x24A378u;
    // 0x24a378: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24A378u;
    SET_GPR_U32(ctx, 31, 0x24A380u);
    ctx->pc = 0x24A37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A378u;
    // 0x24a37c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24A378u, 0x24A380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A380u;
label_24a380:
    // 0x24a380: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a384: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24a384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24a388: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24a388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24a38c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24a38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a390: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a394: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24A394u;
    SET_GPR_U32(ctx, 31, 0x24A39Cu);
    ctx->pc = 0x24A398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A394u;
    // 0x24a398: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24A394u, 0x24A39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A39Cu;
label_24a39c:
    // 0x24a39c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24a39cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a3a0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24A3A0u;
    SET_GPR_U32(ctx, 31, 0x24A3A8u);
    ctx->pc = 0x24A3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A3A0u;
    // 0x24a3a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24A3A0u, 0x24A3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A3A8u;
label_24a3a8:
    // 0x24a3a8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a3ac: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24a3acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24a3b0: 0x24421398  addiu       $v0, $v0, 0x1398
    ctx->pc = 0x24a3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5016));
    // 0x24a3b4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24a3b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a3b8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24a3b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a3bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24a3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a3c0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a3c4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24A3C4u;
    SET_GPR_U32(ctx, 31, 0x24A3CCu);
    ctx->pc = 0x24A3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A3C4u;
    // 0x24a3c8: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24A3C4u, 0x24A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A3CCu;
label_24a3cc:
    // 0x24a3cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24a3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a3d0: 0xc0886be  jal         func_221AF8
    ctx->pc = 0x24A3D0u;
    SET_GPR_U32(ctx, 31, 0x24A3D8u);
    ctx->pc = 0x24A3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A3D0u;
    // 0x24a3d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221AF8u, 0x24A3D0u, 0x24A3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A3D8u;
label_24a3d8:
    // 0x24a3d8: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24A3D8u;
    SET_GPR_U32(ctx, 31, 0x24A3E0u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24A3D8u, 0x24A3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A3E0u;
label_24a3e0:
    // 0x24a3e0: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24a3e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24a3e4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24a3e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a3e8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24a3e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24a3ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24a3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24a3f0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24a3f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24a3f4: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24a3f4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a3f8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24a3f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24a3fc: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24a3fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24a400: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24a400u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24a404: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24a404u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24a408: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24a408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24a40c: 0x3e00008  jr          $ra
    ctx->pc = 0x24A40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A40Cu;
        // 0x24a410: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A414u;
    // 0x24a414: 0x0  nop
    ctx->pc = 0x24a414u;
    // NOP
    ctx->pc = 0x24a418u;
}
