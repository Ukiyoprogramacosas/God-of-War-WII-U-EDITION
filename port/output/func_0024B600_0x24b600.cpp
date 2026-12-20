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

// Function: func_0024B600
// Address: 0x24b600 - 0x24b810
void func_0024B600_0x24b600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024B600_0x24b600");
#endif

    switch (ctx->pc) {
        case 0x24b644u: goto label_24b644;
        case 0x24b64cu: goto label_24b64c;
        case 0x24b654u: goto label_24b654;
        case 0x24b664u: goto label_24b664;
        case 0x24b670u: goto label_24b670;
        case 0x24b678u: goto label_24b678;
        case 0x24b694u: goto label_24b694;
        case 0x24b6d4u: goto label_24b6d4;
        case 0x24b6f4u: goto label_24b6f4;
        case 0x24b700u: goto label_24b700;
        case 0x24b724u: goto label_24b724;
        case 0x24b7d4u: goto label_24b7d4;
        default: break;
    }

    ctx->pc = 0x24b600u;

    // 0x24b600: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x24b600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x24b604: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x24b604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x24b608: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x24b608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x24b60c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24b60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b610: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x24b610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x24b614: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x24b614u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b618: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x24b618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x24b61c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x24b61cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b620: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x24b620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x24b624: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x24b624u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b628: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x24b628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x24b62c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x24b62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x24b630: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24b630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24b634: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24b634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24b638: 0x8c44ec4c  lw          $a0, -0x13B4($v0)
    ctx->pc = 0x24b638u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32EC4Cu));
    // 0x24b63c: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24B63Cu;
    SET_GPR_U32(ctx, 31, 0x24B644u);
    ctx->pc = 0x24B640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B63Cu;
    // 0x24b640: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24B63Cu, 0x24B644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B644u;
label_24b644:
    // 0x24b644: 0xc0655c0  jal         func_195700
    ctx->pc = 0x24B644u;
    SET_GPR_U32(ctx, 31, 0x24B64Cu);
    ctx->pc = 0x24B648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B644u;
    // 0x24b648: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195700u, 0x24B644u, 0x24B64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B64Cu;
label_24b64c:
    // 0x24b64c: 0xc090e08  jal         func_243820
    ctx->pc = 0x24B64Cu;
    SET_GPR_U32(ctx, 31, 0x24B654u);
    ctx->pc = 0x24B650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B64Cu;
    // 0x24b650: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243820u, 0x24B64Cu, 0x24B654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B654u;
label_24b654:
    // 0x24b654: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24b654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b658: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24b658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b65c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24B65Cu;
    SET_GPR_U32(ctx, 31, 0x24B664u);
    ctx->pc = 0x24B660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B65Cu;
    // 0x24b660: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24B65Cu, 0x24B664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B664u;
label_24b664:
    // 0x24b664: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24b664u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b668: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24B668u;
    SET_GPR_U32(ctx, 31, 0x24B670u);
    ctx->pc = 0x24B66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B668u;
    // 0x24b66c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24B668u, 0x24B670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B670u;
label_24b670:
    // 0x24b670: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24B670u;
    SET_GPR_U32(ctx, 31, 0x24B678u);
    ctx->pc = 0x24B674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B670u;
    // 0x24b674: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24B670u, 0x24B678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B678u;
label_24b678:
    // 0x24b678: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24b678u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24b67c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24b67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24b680: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24b680u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24b684: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24b684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b688: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x24b688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b68c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24B68Cu;
    SET_GPR_U32(ctx, 31, 0x24B694u);
    ctx->pc = 0x24B690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B68Cu;
    // 0x24b690: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24B68Cu, 0x24B694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B694u;
label_24b694:
    // 0x24b694: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24b694u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24b698: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24b698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24b69c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24b69cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24b6a0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24b6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24b6a4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24b6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24b6a8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24b6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24b6ac: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24b6acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b6b0: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24b6b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b6b4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24b6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24b6b8: 0xa613001e  sh          $s3, 0x1E($s0)
    ctx->pc = 0x24b6b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 19));
    // 0x24b6bc: 0xa613001c  sh          $s3, 0x1C($s0)
    ctx->pc = 0x24b6bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 19));
    // 0x24b6c0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24b6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24b6c4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24B6C4u;
    {
        const bool branch_taken_0x24b6c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B6C4u;
        // 0x24b6c8: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b6c4) {
            ctx->pc = 0x24B6D8u;
            goto label_24b6d8;
        }
    }
    ctx->pc = 0x24B6CCu;
    // 0x24b6cc: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24B6CCu;
    SET_GPR_U32(ctx, 31, 0x24B6D4u);
    ctx->pc = 0x24B6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B6CCu;
    // 0x24b6d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24B6CCu, 0x24B6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B6D4u;
label_24b6d4:
    // 0x24b6d4: 0x0  nop
    ctx->pc = 0x24b6d4u;
    // NOP
label_24b6d8:
    // 0x24b6d8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24b6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24b6dc: 0xae160024  sw          $s6, 0x24($s0)
    ctx->pc = 0x24b6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 22));
    // 0x24b6e0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24b6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24b6e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24b6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b6e8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24b6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24b6ec: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24B6ECu;
    SET_GPR_U32(ctx, 31, 0x24B6F4u);
    ctx->pc = 0x24B6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B6ECu;
    // 0x24b6f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24B6ECu, 0x24B6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B6F4u;
label_24b6f4:
    // 0x24b6f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24b6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b6f8: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24B6F8u;
    SET_GPR_U32(ctx, 31, 0x24B700u);
    ctx->pc = 0x24B6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B6F8u;
    // 0x24b6fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24B6F8u, 0x24B700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B700u;
label_24b700:
    // 0x24b700: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24b700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24b704: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24b704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24b708: 0x24421128  addiu       $v0, $v0, 0x1128
    ctx->pc = 0x24b708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4392));
    // 0x24b70c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x24b70cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b710: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x24b710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b714: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24b714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24b718: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24b718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b71c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24B71Cu;
    SET_GPR_U32(ctx, 31, 0x24B724u);
    ctx->pc = 0x24B720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B71Cu;
    // 0x24b720: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24B71Cu, 0x24B724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B724u;
label_24b724:
    // 0x24b724: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x24b724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x24b728: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x24b728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
    // 0x24b72c: 0x24473038  addiu       $a3, $v0, 0x3038
    ctx->pc = 0x24b72cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 12344));
    // 0x24b730: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x24b730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x24b734: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x24b734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x24b738: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x24b738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x24b73c: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x24b73cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x24b740: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x24b740u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x2B3044u));
    // 0x24b744: 0xb2240051  sdl         $a0, 0x51($s1)
    ctx->pc = 0x24b744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 81); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24b748: 0xb624004a  sdr         $a0, 0x4A($s1)
    ctx->pc = 0x24b748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 74); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24b74c: 0xaa250055  swl         $a1, 0x55($s1)
    ctx->pc = 0x24b74cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 85); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24b750: 0xba250052  swr         $a1, 0x52($s1)
    ctx->pc = 0x24b750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 82); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24b754: 0xa2260056  sb          $a2, 0x56($s1)
    ctx->pc = 0x24b754u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 86), (uint8_t)GPR_U32(ctx, 6));
    // 0x24b758: 0x24673048  addiu       $a3, $v1, 0x3048
    ctx->pc = 0x24b758u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 12360));
    // 0x24b75c: 0x68e80007  ldl         $t0, 0x7($a3)
    ctx->pc = 0x24b75cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x24b760: 0x6ce80000  ldr         $t0, 0x0($a3)
    ctx->pc = 0x24b760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x24b764: 0x84e50008  lh          $a1, 0x8($a3)
    ctx->pc = 0x24b764u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x2B3050u));
    // 0x24b768: 0x80e6000a  lb          $a2, 0xA($a3)
    ctx->pc = 0x24b768u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x2B3052u));
    // 0x24b76c: 0xb2280039  sdl         $t0, 0x39($s1)
    ctx->pc = 0x24b76cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 57); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24b770: 0xb6280032  sdr         $t0, 0x32($s1)
    ctx->pc = 0x24b770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 50); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x24b774: 0xa625003a  sh          $a1, 0x3A($s1)
    ctx->pc = 0x24b774u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 58), (uint16_t)GPR_U32(ctx, 5));
    // 0x24b778: 0xa226003c  sb          $a2, 0x3C($s1)
    ctx->pc = 0x24b778u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 60), (uint8_t)GPR_U32(ctx, 6));
    // 0x24b77c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24b77cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b780: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x24b780u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x24b784: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x24b784u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x24b788: 0x240200a0  addiu       $v0, $zero, 0xA0
    ctx->pc = 0x24b788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x24b78c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x24b78cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x24b790: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x24b790u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24b794: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x24b794u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x24b798: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x24b798u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x24b79c: 0x3c013dc2  lui         $at, 0x3DC2
    ctx->pc = 0x24b79cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15810 << 16));
    // 0x24b7a0: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x24b7a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x24b7a4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x24b7a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x24b7a8: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x24b7a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x24b7ac: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x24b7acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x24b7b0: 0xa6330030  sh          $s3, 0x30($s1)
    ctx->pc = 0x24b7b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 48), (uint16_t)GPR_U32(ctx, 19));
    // 0x24b7b4: 0xe6220018  swc1        $f2, 0x18($s1)
    ctx->pc = 0x24b7b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x24b7b8: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x24b7b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x24b7bc: 0xe6210020  swc1        $f1, 0x20($s1)
    ctx->pc = 0x24b7bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x24b7c0: 0xa624002c  sh          $a0, 0x2C($s1)
    ctx->pc = 0x24b7c0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x24b7c4: 0xe6230024  swc1        $f3, 0x24($s1)
    ctx->pc = 0x24b7c4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x24b7c8: 0xe6240028  swc1        $f4, 0x28($s1)
    ctx->pc = 0x24b7c8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x24b7cc: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24B7CCu;
    SET_GPR_U32(ctx, 31, 0x24B7D4u);
    ctx->pc = 0x24B7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B7CCu;
    // 0x24b7d0: 0xa622002e  sh          $v0, 0x2E($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 46), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24B7CCu, 0x24B7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B7D4u;
label_24b7d4:
    // 0x24b7d4: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24b7d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24b7d8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24b7d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b7dc: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x24b7dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24b7e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24b7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24b7e4: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x24b7e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24b7e8: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24b7e8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b7ec: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x24b7ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24b7f0: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x24b7f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24b7f4: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x24b7f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24b7f8: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x24b7f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24b7fc: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x24b7fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24b800: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24b800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24b804: 0x3e00008  jr          $ra
    ctx->pc = 0x24B804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B804u;
        // 0x24b808: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B80Cu;
    // 0x24b80c: 0x0  nop
    ctx->pc = 0x24b80cu;
    // NOP
    ctx->pc = 0x24b810u;
}
