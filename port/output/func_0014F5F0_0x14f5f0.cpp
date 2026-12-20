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

// Function: func_0014F5F0
// Address: 0x14f5f0 - 0x14f720
void func_0014F5F0_0x14f5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014F5F0_0x14f5f0");
#endif

    switch (ctx->pc) {
        case 0x14f620u: goto label_14f620;
        case 0x14f670u: goto label_14f670;
        case 0x14f680u: goto label_14f680;
        case 0x14f6b8u: goto label_14f6b8;
        case 0x14f6c0u: goto label_14f6c0;
        case 0x14f6d0u: goto label_14f6d0;
        default: break;
    }

    ctx->pc = 0x14f5f0u;

    // 0x14f5f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x14f5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x14f5f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x14f5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x14f5f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x14f5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x14f5fc: 0x30b20003  andi        $s2, $a1, 0x3
    ctx->pc = 0x14f5fcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x14f600: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x14f600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x14f604: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14f604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14f608: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x14f608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x14f60c: 0x8c910024  lw          $s1, 0x24($a0)
    ctx->pc = 0x14f60cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x14f610: 0x1220003b  beqz        $s1, . + 4 + (0x3B << 2)
    ctx->pc = 0x14F610u;
    {
        const bool branch_taken_0x14f610 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F610u;
        // 0x14f614: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f610) {
            ctx->pc = 0x14F700u;
            goto label_14f700;
        }
    }
    ctx->pc = 0x14F618u;
    // 0x14f618: 0x2622fff8  addiu       $v0, $s1, -0x8
    ctx->pc = 0x14f618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    // 0x14f61c: 0x0  nop
    ctx->pc = 0x14f61cu;
    // NOP
label_14f620:
    // 0x14f620: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14f620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f624: 0x51800b  movn        $s0, $v0, $s1
    ctx->pc = 0x14f624u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x14f628: 0x92020031  lbu         $v0, 0x31($s0)
    ctx->pc = 0x14f628u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
    // 0x14f62c: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x14f62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x14f630: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x14F630u;
    {
        const bool branch_taken_0x14f630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f630) {
            ctx->pc = 0x14F634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F630u;
            // 0x14f634: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F6F8u;
            goto label_14f6f8;
        }
    }
    ctx->pc = 0x14F638u;
    // 0x14f638: 0x92020030  lbu         $v0, 0x30($s0)
    ctx->pc = 0x14f638u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x14f63c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x14f63cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x14f640: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x14F640u;
    {
        const bool branch_taken_0x14f640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f640) {
            ctx->pc = 0x14F644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F640u;
            // 0x14f644: 0x96030026  lhu         $v1, 0x26($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F6D8u;
            goto label_14f6d8;
        }
    }
    ctx->pc = 0x14F648u;
    // 0x14f648: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x14f648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x14f64c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x14F64Cu;
    {
        const bool branch_taken_0x14f64c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F64Cu;
        // 0x14f650: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f64c) {
            ctx->pc = 0x14F678u;
            goto label_14f678;
        }
    }
    ctx->pc = 0x14F654u;
    // 0x14f654: 0x52600028  beql        $s3, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x14F654u;
    {
        const bool branch_taken_0x14f654 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f654) {
            ctx->pc = 0x14F658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F654u;
            // 0x14f658: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F6F8u;
            goto label_14f6f8;
        }
    }
    ctx->pc = 0x14F65Cu;
    // 0x14f65c: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x14f65cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14f660: 0x9607001e  lhu         $a3, 0x1E($s0)
    ctx->pc = 0x14f660u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x14f664: 0x86050014  lh          $a1, 0x14($s0)
    ctx->pc = 0x14f664u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x14f668: 0xc053a3c  jal         func_14E8F0
    ctx->pc = 0x14F668u;
    SET_GPR_U32(ctx, 31, 0x14F670u);
    ctx->pc = 0x14F66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F668u;
    // 0x14f66c: 0x8606001a  lh          $a2, 0x1A($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E8F0u, 0x14F668u, 0x14F670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F670u;
label_14f670:
    // 0x14f670: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x14F670u;
    {
        const bool branch_taken_0x14f670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F670u;
        // 0x14f674: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f670) {
            ctx->pc = 0x14F6F8u;
            goto label_14f6f8;
        }
    }
    ctx->pc = 0x14F678u;
label_14f678:
    // 0x14f678: 0xc053b86  jal         func_14EE18
    ctx->pc = 0x14F678u;
    SET_GPR_U32(ctx, 31, 0x14F680u);
    ctx->pc = 0x14F67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F678u;
    // 0x14f67c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14EE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14EE18u, 0x14F678u, 0x14F680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F680u;
label_14f680:
    // 0x14f680: 0x92030030  lbu         $v1, 0x30($s0)
    ctx->pc = 0x14f680u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x14f684: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x14f684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x14f688: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x14F688u;
    {
        const bool branch_taken_0x14f688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F688u;
        // 0x14f68c: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f688) {
            ctx->pc = 0x14F6F4u;
            goto label_14f6f4;
        }
    }
    ctx->pc = 0x14F690u;
    // 0x14f690: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x14f690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x14f694: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14f694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f698: 0x8c42382c  lw          $v0, 0x382C($v0)
    ctx->pc = 0x14f698u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x33382Cu));
    // 0x14f69c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x14f69cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x14f6a0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x14f6a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14f6a4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x14F6A4u;
    {
        const bool branch_taken_0x14f6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F6A4u;
        // 0x14f6a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f6a4) {
            ctx->pc = 0x14F6C8u;
            goto label_14f6c8;
        }
    }
    ctx->pc = 0x14F6ACu;
    // 0x14f6ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14f6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f6b0: 0xc05337e  jal         func_14CDF8
    ctx->pc = 0x14F6B0u;
    SET_GPR_U32(ctx, 31, 0x14F6B8u);
    ctx->pc = 0x14F6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F6B0u;
    // 0x14f6b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CDF8u, 0x14F6B0u, 0x14F6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F6B8u;
label_14f6b8:
    // 0x14f6b8: 0xc0533f2  jal         func_14CFC8
    ctx->pc = 0x14F6B8u;
    SET_GPR_U32(ctx, 31, 0x14F6C0u);
    ctx->pc = 0x14F6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F6B8u;
    // 0x14f6bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CFC8u, 0x14F6B8u, 0x14F6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F6C0u;
label_14f6c0:
    // 0x14f6c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x14F6C0u;
    {
        const bool branch_taken_0x14f6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F6C0u;
        // 0x14f6c4: 0x96030026  lhu         $v1, 0x26($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f6c0) {
            ctx->pc = 0x14F6D8u;
            goto label_14f6d8;
        }
    }
    ctx->pc = 0x14F6C8u;
label_14f6c8:
    // 0x14f6c8: 0xc0532ba  jal         func_14CAE8
    ctx->pc = 0x14F6C8u;
    SET_GPR_U32(ctx, 31, 0x14F6D0u);
    ctx->pc = 0x14F6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F6C8u;
    // 0x14f6cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CAE8u, 0x14F6C8u, 0x14F6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F6D0u;
label_14f6d0:
    // 0x14f6d0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x14F6D0u;
    {
        const bool branch_taken_0x14f6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F6D0u;
        // 0x14f6d4: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f6d0) {
            ctx->pc = 0x14F6F8u;
            goto label_14f6f8;
        }
    }
    ctx->pc = 0x14F6D8u;
label_14f6d8:
    // 0x14f6d8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x14f6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x14f6dc: 0x24421700  addiu       $v0, $v0, 0x1700
    ctx->pc = 0x14f6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5888));
    // 0x14f6e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x14f6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14f6e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x14f6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14f6e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x14f6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14f6ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14f6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14f6f0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x14f6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_14f6f4:
    // 0x14f6f4: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x14f6f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_14f6f8:
    // 0x14f6f8: 0x1620ffc9  bnez        $s1, . + 4 + (-0x37 << 2)
    ctx->pc = 0x14F6F8u;
    {
        const bool branch_taken_0x14f6f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x14F6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F6F8u;
        // 0x14f6fc: 0x2622fff8  addiu       $v0, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f6f8) {
            ctx->pc = 0x14F620u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_14f620;
        }
    }
    ctx->pc = 0x14F700u;
label_14f700:
    // 0x14f700: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x14f700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14f704: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x14f704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14f708: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x14f708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14f70c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x14f70cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14f710: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14f710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14f714: 0x3e00008  jr          $ra
    ctx->pc = 0x14F714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F714u;
        // 0x14f718: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F71Cu;
    // 0x14f71c: 0x0  nop
    ctx->pc = 0x14f71cu;
    // NOP
    ctx->pc = 0x14f720u;
}
