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

// Function: func_002465E0
// Address: 0x2465e0 - 0x246748
void func_002465E0_0x2465e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002465E0_0x2465e0");
#endif

    switch (ctx->pc) {
        case 0x24661cu: goto label_24661c;
        case 0x246624u: goto label_246624;
        case 0x24662cu: goto label_24662c;
        case 0x24663cu: goto label_24663c;
        case 0x246648u: goto label_246648;
        case 0x246650u: goto label_246650;
        case 0x24666cu: goto label_24666c;
        case 0x2466b0u: goto label_2466b0;
        case 0x2466ccu: goto label_2466cc;
        case 0x2466d8u: goto label_2466d8;
        case 0x2466fcu: goto label_2466fc;
        case 0x246708u: goto label_246708;
        case 0x246710u: goto label_246710;
        default: break;
    }

    ctx->pc = 0x2465e0u;

    // 0x2465e0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2465e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2465e4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2465e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x2465e8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2465e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x2465ec: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2465ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2465f0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x2465f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x2465f4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2465f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2465f8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x2465f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x2465fc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2465fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246600: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x246600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x246604: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x246604u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246608: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x246608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24660c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24660cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x246610: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x246610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x246614: 0xc04f856  jal         func_13E158
    ctx->pc = 0x246614u;
    SET_GPR_U32(ctx, 31, 0x24661Cu);
    ctx->pc = 0x246618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246614u;
    // 0x246618: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x246614u, 0x24661Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24661Cu;
label_24661c:
    // 0x24661c: 0xc08572e  jal         func_215CB8
    ctx->pc = 0x24661Cu;
    SET_GPR_U32(ctx, 31, 0x246624u);
    ctx->pc = 0x246620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24661Cu;
    // 0x246620: 0x240400c0  addiu       $a0, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215CB8u, 0x24661Cu, 0x246624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246624u;
label_246624:
    // 0x246624: 0xc091346  jal         func_244D18
    ctx->pc = 0x246624u;
    SET_GPR_U32(ctx, 31, 0x24662Cu);
    ctx->pc = 0x246628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246624u;
    // 0x246628: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244D18u, 0x246624u, 0x24662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24662Cu;
label_24662c:
    // 0x24662c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24662cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246630: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x246630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246634: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x246634u;
    SET_GPR_U32(ctx, 31, 0x24663Cu);
    ctx->pc = 0x246638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246634u;
    // 0x246638: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x246634u, 0x24663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24663Cu;
label_24663c:
    // 0x24663c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24663cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246640: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x246640u;
    SET_GPR_U32(ctx, 31, 0x246648u);
    ctx->pc = 0x246644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246640u;
    // 0x246644: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x246640u, 0x246648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246648u;
label_246648:
    // 0x246648: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x246648u;
    SET_GPR_U32(ctx, 31, 0x246650u);
    ctx->pc = 0x24664Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246648u;
    // 0x24664c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x246648u, 0x246650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246650u;
label_246650:
    // 0x246650: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x246650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x246654: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x246654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x246658: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x246658u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24665c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24665cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246660: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x246660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246664: 0xc060284  jal         func_180A10
    ctx->pc = 0x246664u;
    SET_GPR_U32(ctx, 31, 0x24666Cu);
    ctx->pc = 0x246668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246664u;
    // 0x246668: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x246664u, 0x24666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24666Cu;
label_24666c:
    // 0x24666c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24666cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x246670: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x246670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x246674: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x246674u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x246678: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x246678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24667c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24667cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x246680: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x246680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x246684: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x246684u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x246688: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x246688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24668c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24668cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x246690: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x246690u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x246694: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x246694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x246698: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x246698u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24669c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24669cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2466a0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2466A0u;
    {
        const bool branch_taken_0x2466a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2466A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2466A0u;
        // 0x2466a4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2466a0) {
            ctx->pc = 0x2466B0u;
            goto label_2466b0;
        }
    }
    ctx->pc = 0x2466A8u;
    // 0x2466a8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x2466A8u;
    SET_GPR_U32(ctx, 31, 0x2466B0u);
    ctx->pc = 0x2466ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2466A8u;
    // 0x2466ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x2466A8u, 0x2466B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2466B0u;
label_2466b0:
    // 0x2466b0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2466b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2466b4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x2466b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x2466b8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x2466b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x2466bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2466bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2466c0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2466c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2466c4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x2466C4u;
    SET_GPR_U32(ctx, 31, 0x2466CCu);
    ctx->pc = 0x2466C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2466C4u;
    // 0x2466c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x2466C4u, 0x2466CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2466CCu;
label_2466cc:
    // 0x2466cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2466ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2466d0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x2466D0u;
    SET_GPR_U32(ctx, 31, 0x2466D8u);
    ctx->pc = 0x2466D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2466D0u;
    // 0x2466d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x2466D0u, 0x2466D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2466D8u;
label_2466d8:
    // 0x2466d8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2466d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2466dc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x2466dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x2466e0: 0x24421bb8  addiu       $v0, $v0, 0x1BB8
    ctx->pc = 0x2466e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7096));
    // 0x2466e4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2466e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2466e8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2466e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2466ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2466ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2466f0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2466f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2466f4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x2466F4u;
    SET_GPR_U32(ctx, 31, 0x2466FCu);
    ctx->pc = 0x2466F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2466F4u;
    // 0x2466f8: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x2466F4u, 0x2466FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2466FCu;
label_2466fc:
    // 0x2466fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2466fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246700: 0xc0857da  jal         func_215F68
    ctx->pc = 0x246700u;
    SET_GPR_U32(ctx, 31, 0x246708u);
    ctx->pc = 0x246704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246700u;
    // 0x246704: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215F68u, 0x246700u, 0x246708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246708u;
label_246708:
    // 0x246708: 0xc04f860  jal         func_13E180
    ctx->pc = 0x246708u;
    SET_GPR_U32(ctx, 31, 0x246710u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x246708u, 0x246710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246710u;
label_246710:
    // 0x246710: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x246710u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x246714: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x246714u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246718: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x246718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24671c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24671cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x246720: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x246720u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x246724: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x246724u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x246728: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x246728u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24672c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24672cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x246730: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x246730u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x246734: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x246734u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x246738: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x246738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24673c: 0x3e00008  jr          $ra
    ctx->pc = 0x24673Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24673Cu;
        // 0x246740: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24673Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246744u;
    // 0x246744: 0x0  nop
    ctx->pc = 0x246744u;
    // NOP
    ctx->pc = 0x246748u;
}
