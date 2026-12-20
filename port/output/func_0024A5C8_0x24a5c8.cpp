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

// Function: func_0024A5C8
// Address: 0x24a5c8 - 0x24a748
void func_0024A5C8_0x24a5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024A5C8_0x24a5c8");
#endif

    switch (ctx->pc) {
        case 0x24a60cu: goto label_24a60c;
        case 0x24a614u: goto label_24a614;
        case 0x24a61cu: goto label_24a61c;
        case 0x24a62cu: goto label_24a62c;
        case 0x24a638u: goto label_24a638;
        case 0x24a640u: goto label_24a640;
        case 0x24a65cu: goto label_24a65c;
        case 0x24a69cu: goto label_24a69c;
        case 0x24a6bcu: goto label_24a6bc;
        case 0x24a6c8u: goto label_24a6c8;
        case 0x24a6ecu: goto label_24a6ec;
        case 0x24a710u: goto label_24a710;
        default: break;
    }

    ctx->pc = 0x24a5c8u;

    // 0x24a5c8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x24a5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x24a5cc: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x24a5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x24a5d0: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x24a5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x24a5d4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24a5d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a5d8: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x24a5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x24a5dc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x24a5dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a5e0: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x24a5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x24a5e4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x24a5e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a5e8: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x24a5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x24a5ec: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x24a5ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a5f0: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x24a5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x24a5f4: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x24a5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x24a5f8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24a5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24a5fc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24a5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24a600: 0x8c44ec4c  lw          $a0, -0x13B4($v0)
    ctx->pc = 0x24a600u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32EC4Cu));
    // 0x24a604: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24A604u;
    SET_GPR_U32(ctx, 31, 0x24A60Cu);
    ctx->pc = 0x24A608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A604u;
    // 0x24a608: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24A604u, 0x24A60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A60Cu;
label_24a60c:
    // 0x24a60c: 0xc063532  jal         func_18D4C8
    ctx->pc = 0x24A60Cu;
    SET_GPR_U32(ctx, 31, 0x24A614u);
    ctx->pc = 0x24A610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A60Cu;
    // 0x24a610: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D4C8u, 0x24A60Cu, 0x24A614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A614u;
label_24a614:
    // 0x24a614: 0xc090ebe  jal         func_243AF8
    ctx->pc = 0x24A614u;
    SET_GPR_U32(ctx, 31, 0x24A61Cu);
    ctx->pc = 0x24A618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A614u;
    // 0x24a618: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243AF8u, 0x24A614u, 0x24A61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A61Cu;
label_24a61c:
    // 0x24a61c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24a61cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a620: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24a620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a624: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24A624u;
    SET_GPR_U32(ctx, 31, 0x24A62Cu);
    ctx->pc = 0x24A628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A624u;
    // 0x24a628: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24A624u, 0x24A62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A62Cu;
label_24a62c:
    // 0x24a62c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24a62cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a630: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24A630u;
    SET_GPR_U32(ctx, 31, 0x24A638u);
    ctx->pc = 0x24A634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A630u;
    // 0x24a634: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24A630u, 0x24A638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A638u;
label_24a638:
    // 0x24a638: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24A638u;
    SET_GPR_U32(ctx, 31, 0x24A640u);
    ctx->pc = 0x24A63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A638u;
    // 0x24a63c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24A638u, 0x24A640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A640u;
label_24a640:
    // 0x24a640: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24a640u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24a644: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24a644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24a648: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24a648u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24a64c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24a64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a650: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x24a650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a654: 0xc060284  jal         func_180A10
    ctx->pc = 0x24A654u;
    SET_GPR_U32(ctx, 31, 0x24A65Cu);
    ctx->pc = 0x24A658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A654u;
    // 0x24a658: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24A654u, 0x24A65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A65Cu;
label_24a65c:
    // 0x24a65c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24a65cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24a660: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a664: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24a664u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24a668: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24a668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24a66c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a66cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a670: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24a670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24a674: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24a674u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a678: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24a678u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a67c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24a67cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24a680: 0xa613001e  sh          $s3, 0x1E($s0)
    ctx->pc = 0x24a680u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 19));
    // 0x24a684: 0xa613001c  sh          $s3, 0x1C($s0)
    ctx->pc = 0x24a684u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 19));
    // 0x24a688: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24a688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24a68c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24A68Cu;
    {
        const bool branch_taken_0x24a68c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A68Cu;
        // 0x24a690: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a68c) {
            ctx->pc = 0x24A6A0u;
            goto label_24a6a0;
        }
    }
    ctx->pc = 0x24A694u;
    // 0x24a694: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24A694u;
    SET_GPR_U32(ctx, 31, 0x24A69Cu);
    ctx->pc = 0x24A698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A694u;
    // 0x24a698: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24A694u, 0x24A69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A69Cu;
label_24a69c:
    // 0x24a69c: 0x0  nop
    ctx->pc = 0x24a69cu;
    // NOP
label_24a6a0:
    // 0x24a6a0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a6a4: 0xae160024  sw          $s6, 0x24($s0)
    ctx->pc = 0x24a6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 22));
    // 0x24a6a8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24a6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24a6ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24a6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a6b0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a6b4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24A6B4u;
    SET_GPR_U32(ctx, 31, 0x24A6BCu);
    ctx->pc = 0x24A6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A6B4u;
    // 0x24a6b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24A6B4u, 0x24A6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A6BCu;
label_24a6bc:
    // 0x24a6bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24a6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a6c0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24A6C0u;
    SET_GPR_U32(ctx, 31, 0x24A6C8u);
    ctx->pc = 0x24A6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A6C0u;
    // 0x24a6c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24A6C0u, 0x24A6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A6C8u;
label_24a6c8:
    // 0x24a6c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a6cc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24a6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24a6d0: 0x24421330  addiu       $v0, $v0, 0x1330
    ctx->pc = 0x24a6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4912));
    // 0x24a6d4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x24a6d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a6d8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x24a6d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a6dc: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24a6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24a6e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24a6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a6e4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24A6E4u;
    SET_GPR_U32(ctx, 31, 0x24A6ECu);
    ctx->pc = 0x24A6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A6E4u;
    // 0x24a6e8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24A6E4u, 0x24A6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A6ECu;
label_24a6ec:
    // 0x24a6ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x24a6ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x24a6f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x24a6f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24a6f4: 0xa633002a  sh          $s3, 0x2A($s1)
    ctx->pc = 0x24a6f4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 19));
    // 0x24a6f8: 0xa6330028  sh          $s3, 0x28($s1)
    ctx->pc = 0x24a6f8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 40), (uint16_t)GPR_U32(ctx, 19));
    // 0x24a6fc: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x24a6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x24a700: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x24a700u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x24a704: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x24a704u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x24a708: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24A708u;
    SET_GPR_U32(ctx, 31, 0x24A710u);
    ctx->pc = 0x24A70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A708u;
    // 0x24a70c: 0xe6200018  swc1        $f0, 0x18($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24A708u, 0x24A710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A710u;
label_24a710:
    // 0x24a710: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24a710u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24a714: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24a714u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a718: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x24a718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24a71c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24a71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24a720: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x24a720u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24a724: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24a724u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a728: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x24a728u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24a72c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x24a72cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24a730: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x24a730u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24a734: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x24a734u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24a738: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x24a738u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24a73c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24a73cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24a740: 0x3e00008  jr          $ra
    ctx->pc = 0x24A740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A740u;
        // 0x24a744: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A748u;
}
