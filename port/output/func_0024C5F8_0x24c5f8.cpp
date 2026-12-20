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

// Function: func_0024C5F8
// Address: 0x24c5f8 - 0x24c770
void func_0024C5F8_0x24c5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024C5F8_0x24c5f8");
#endif

    switch (ctx->pc) {
        case 0x24c63cu: goto label_24c63c;
        case 0x24c648u: goto label_24c648;
        case 0x24c650u: goto label_24c650;
        case 0x24c66cu: goto label_24c66c;
        case 0x24c6b0u: goto label_24c6b0;
        case 0x24c6ccu: goto label_24c6cc;
        case 0x24c6d8u: goto label_24c6d8;
        case 0x24c6fcu: goto label_24c6fc;
        default: break;
    }

    ctx->pc = 0x24c5f8u;

    // 0x24c5f8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24c5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24c5fc: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24c5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24c600: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24c600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24c604: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24c604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24c608: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24c608u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c60c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24c60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24c610: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24c610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24c614: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24c614u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c618: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24c618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24c61c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24c61cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c620: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24c620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24c624: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24c624u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c628: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24c628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c62c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24c62cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24c630: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24c630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24c634: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24C634u;
    SET_GPR_U32(ctx, 31, 0x24C63Cu);
    ctx->pc = 0x24C638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C634u;
    // 0x24c638: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24C634u, 0x24C63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C63Cu;
label_24c63c:
    // 0x24c63c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24c63cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c640: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24C640u;
    SET_GPR_U32(ctx, 31, 0x24C648u);
    ctx->pc = 0x24C644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C640u;
    // 0x24c644: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24C640u, 0x24C648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C648u;
label_24c648:
    // 0x24c648: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24C648u;
    SET_GPR_U32(ctx, 31, 0x24C650u);
    ctx->pc = 0x24C64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C648u;
    // 0x24c64c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24C648u, 0x24C650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C650u;
label_24c650:
    // 0x24c650: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24c650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24c654: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24c654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24c658: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24c658u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24c65c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24c65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c660: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24c660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c664: 0xc060284  jal         func_180A10
    ctx->pc = 0x24C664u;
    SET_GPR_U32(ctx, 31, 0x24C66Cu);
    ctx->pc = 0x24C668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C664u;
    // 0x24c668: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24C664u, 0x24C66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C66Cu;
label_24c66c:
    // 0x24c66c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24c66cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24c670: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24c670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24c674: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24c674u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24c678: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24c678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24c67c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24c67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c680: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24c680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24c684: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24c684u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c688: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24c688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24c68c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24c68cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c690: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24c690u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c694: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24c694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24c698: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24c698u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c69c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24c69cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24c6a0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24C6A0u;
    {
        const bool branch_taken_0x24c6a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C6A0u;
        // 0x24c6a4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c6a0) {
            ctx->pc = 0x24C6B0u;
            goto label_24c6b0;
        }
    }
    ctx->pc = 0x24C6A8u;
    // 0x24c6a8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24C6A8u;
    SET_GPR_U32(ctx, 31, 0x24C6B0u);
    ctx->pc = 0x24C6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C6A8u;
    // 0x24c6ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24C6A8u, 0x24C6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C6B0u;
label_24c6b0:
    // 0x24c6b0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24c6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24c6b4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24c6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24c6b8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24c6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24c6bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24c6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c6c0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24c6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24c6c4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24C6C4u;
    SET_GPR_U32(ctx, 31, 0x24C6CCu);
    ctx->pc = 0x24C6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C6C4u;
    // 0x24c6c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24C6C4u, 0x24C6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C6CCu;
label_24c6cc:
    // 0x24c6cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24c6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c6d0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24C6D0u;
    SET_GPR_U32(ctx, 31, 0x24C6D8u);
    ctx->pc = 0x24C6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C6D0u;
    // 0x24c6d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24C6D0u, 0x24C6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C6D8u;
label_24c6d8:
    // 0x24c6d8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24c6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24c6dc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24c6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24c6e0: 0x24420f88  addiu       $v0, $v0, 0xF88
    ctx->pc = 0x24c6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3976));
    // 0x24c6e4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24c6e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c6e8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24c6e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c6ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24c6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c6f0: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24c6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24c6f4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24C6F4u;
    SET_GPR_U32(ctx, 31, 0x24C6FCu);
    ctx->pc = 0x24C6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C6F4u;
    // 0x24c6f8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24C6F4u, 0x24C6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C6FCu;
label_24c6fc:
    // 0x24c6fc: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x24c6fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x24c700: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x24c700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x24c704: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x24c704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c708: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x24c708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x24c70c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x24c70cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24c710: 0x24022710  addiu       $v0, $zero, 0x2710
    ctx->pc = 0x24c710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x24c714: 0x24030057  addiu       $v1, $zero, 0x57
    ctx->pc = 0x24c714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x24c718: 0xe6210040  swc1        $f1, 0x40($s1)
    ctx->pc = 0x24c718u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x24c71c: 0xe6200044  swc1        $f0, 0x44($s1)
    ctx->pc = 0x24c71cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    // 0x24c720: 0xae240050  sw          $a0, 0x50($s1)
    ctx->pc = 0x24c720u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 4));
    // 0x24c724: 0xa622005a  sh          $v0, 0x5A($s1)
    ctx->pc = 0x24c724u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 90), (uint16_t)GPR_U32(ctx, 2));
    // 0x24c728: 0xae230054  sw          $v1, 0x54($s1)
    ctx->pc = 0x24c728u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 3));
    // 0x24c72c: 0xae200060  sw          $zero, 0x60($s1)
    ctx->pc = 0x24c72cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
    // 0x24c730: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x24c730u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
    // 0x24c734: 0xe621003c  swc1        $f1, 0x3C($s1)
    ctx->pc = 0x24c734u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
    // 0x24c738: 0xae200048  sw          $zero, 0x48($s1)
    ctx->pc = 0x24c738u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
    // 0x24c73c: 0xae24004c  sw          $a0, 0x4C($s1)
    ctx->pc = 0x24c73cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 4));
    // 0x24c740: 0xa6200058  sh          $zero, 0x58($s1)
    ctx->pc = 0x24c740u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c744: 0xae20005c  sw          $zero, 0x5C($s1)
    ctx->pc = 0x24c744u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
    // 0x24c748: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24c748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24c74c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24c74cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24c750: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24c750u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24c754: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24c754u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24c758: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24c758u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24c75c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24c75cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24c760: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24c760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24c764: 0x3e00008  jr          $ra
    ctx->pc = 0x24C764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C764u;
        // 0x24c768: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C76Cu;
    // 0x24c76c: 0x0  nop
    ctx->pc = 0x24c76cu;
    // NOP
    ctx->pc = 0x24c770u;
}
