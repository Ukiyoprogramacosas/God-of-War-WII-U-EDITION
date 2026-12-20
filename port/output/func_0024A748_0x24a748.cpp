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

// Function: func_0024A748
// Address: 0x24a748 - 0x24a898
void func_0024A748_0x24a748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024A748_0x24a748");
#endif

    switch (ctx->pc) {
        case 0x24a794u: goto label_24a794;
        case 0x24a7a0u: goto label_24a7a0;
        case 0x24a7a8u: goto label_24a7a8;
        case 0x24a7c4u: goto label_24a7c4;
        case 0x24a804u: goto label_24a804;
        case 0x24a820u: goto label_24a820;
        case 0x24a82cu: goto label_24a82c;
        case 0x24a850u: goto label_24a850;
        default: break;
    }

    ctx->pc = 0x24a748u;

    // 0x24a748: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x24a748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x24a74c: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x24a74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x24a750: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x24a750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x24a754: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x24a754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x24a758: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24a758u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a75c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x24a75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x24a760: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x24a760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x24a764: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x24a764u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24a768: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x24a768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x24a76c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x24a76cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a770: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x24a770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x24a774: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x24a774u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a778: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24a778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24a77c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x24a77cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a780: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24a780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a784: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24a784u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24a788: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24a788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24a78c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24A78Cu;
    SET_GPR_U32(ctx, 31, 0x24A794u);
    ctx->pc = 0x24A790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A78Cu;
    // 0x24a790: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24A78Cu, 0x24A794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A794u;
label_24a794:
    // 0x24a794: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24a794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a798: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24A798u;
    SET_GPR_U32(ctx, 31, 0x24A7A0u);
    ctx->pc = 0x24A79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A798u;
    // 0x24a79c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24A798u, 0x24A7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A7A0u;
label_24a7a0:
    // 0x24a7a0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24A7A0u;
    SET_GPR_U32(ctx, 31, 0x24A7A8u);
    ctx->pc = 0x24A7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A7A0u;
    // 0x24a7a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24A7A0u, 0x24A7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A7A8u;
label_24a7a8:
    // 0x24a7a8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24a7a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24a7ac: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24a7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24a7b0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24a7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24a7b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24a7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a7b8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x24a7b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a7bc: 0xc060284  jal         func_180A10
    ctx->pc = 0x24A7BCu;
    SET_GPR_U32(ctx, 31, 0x24A7C4u);
    ctx->pc = 0x24A7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A7BCu;
    // 0x24a7c0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24A7BCu, 0x24A7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A7C4u;
label_24a7c4:
    // 0x24a7c4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24a7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24a7c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a7cc: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24a7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24a7d0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24a7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24a7d4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a7d8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24a7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24a7dc: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24a7dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a7e0: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24a7e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a7e4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24a7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24a7e8: 0xa613001e  sh          $s3, 0x1E($s0)
    ctx->pc = 0x24a7e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 19));
    // 0x24a7ec: 0xa613001c  sh          $s3, 0x1C($s0)
    ctx->pc = 0x24a7ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 19));
    // 0x24a7f0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24a7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24a7f4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24A7F4u;
    {
        const bool branch_taken_0x24a7f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A7F4u;
        // 0x24a7f8: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a7f4) {
            ctx->pc = 0x24A804u;
            goto label_24a804;
        }
    }
    ctx->pc = 0x24A7FCu;
    // 0x24a7fc: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24A7FCu;
    SET_GPR_U32(ctx, 31, 0x24A804u);
    ctx->pc = 0x24A800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A7FCu;
    // 0x24a800: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24A7FCu, 0x24A804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A804u;
label_24a804:
    // 0x24a804: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a808: 0xae160024  sw          $s6, 0x24($s0)
    ctx->pc = 0x24a808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 22));
    // 0x24a80c: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24a80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24a810: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24a810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a814: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a814u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a818: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24A818u;
    SET_GPR_U32(ctx, 31, 0x24A820u);
    ctx->pc = 0x24A81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A818u;
    // 0x24a81c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24A818u, 0x24A820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A820u;
label_24a820:
    // 0x24a820: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24a820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a824: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24A824u;
    SET_GPR_U32(ctx, 31, 0x24A82Cu);
    ctx->pc = 0x24A828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A824u;
    // 0x24a828: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24A824u, 0x24A82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A82Cu;
label_24a82c:
    // 0x24a82c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a830: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24a830u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24a834: 0x24421330  addiu       $v0, $v0, 0x1330
    ctx->pc = 0x24a834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4912));
    // 0x24a838: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x24a838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a83c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x24a83cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a840: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24a840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24a844: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a848: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24A848u;
    SET_GPR_U32(ctx, 31, 0x24A850u);
    ctx->pc = 0x24A84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A848u;
    // 0x24a84c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24A848u, 0x24A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A850u;
label_24a850:
    // 0x24a850: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x24a850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x24a854: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x24a854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24a858: 0xa633002a  sh          $s3, 0x2A($s1)
    ctx->pc = 0x24a858u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 19));
    // 0x24a85c: 0xa6330028  sh          $s3, 0x28($s1)
    ctx->pc = 0x24a85cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 40), (uint16_t)GPR_U32(ctx, 19));
    // 0x24a860: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x24a860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x24a864: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x24a864u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x24a868: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x24a868u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x24a86c: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x24a86cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x24a870: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x24a870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a874: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x24a874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24a878: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x24a878u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24a87c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x24a87cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24a880: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x24a880u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24a884: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x24a884u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24a888: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x24a888u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24a88c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24a88cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24a890: 0x3e00008  jr          $ra
    ctx->pc = 0x24A890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A890u;
        // 0x24a894: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A898u;
}
