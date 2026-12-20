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

// Function: func_001AE778
// Address: 0x1ae778 - 0x1ae9d8
void func_001AE778_0x1ae778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AE778_0x1ae778");
#endif

    switch (ctx->pc) {
        case 0x1ae7a8u: goto label_1ae7a8;
        case 0x1ae7f4u: goto label_1ae7f4;
        case 0x1ae830u: goto label_1ae830;
        case 0x1ae85cu: goto label_1ae85c;
        case 0x1ae878u: goto label_1ae878;
        case 0x1ae8f8u: goto label_1ae8f8;
        case 0x1ae910u: goto label_1ae910;
        case 0x1ae98cu: goto label_1ae98c;
        case 0x1ae9b4u: goto label_1ae9b4;
        default: break;
    }

    ctx->pc = 0x1ae778u;

    // 0x1ae778: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ae778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ae77c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1ae77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1ae780: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1ae780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x1ae784: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ae784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae788: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ae788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ae78c: 0x30b4ffff  andi        $s4, $a1, 0xFFFF
    ctx->pc = 0x1ae78cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1ae790: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1ae790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1ae794: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ae794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae798: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1ae798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1ae79c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ae79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ae7a0: 0xc06b9b4  jal         func_1AE6D0
    ctx->pc = 0x1AE7A0u;
    SET_GPR_U32(ctx, 31, 0x1AE7A8u);
    ctx->pc = 0x1AE7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE7A0u;
    // 0x1ae7a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE6D0u, 0x1AE7A0u, 0x1AE7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE7A8u;
label_1ae7a8:
    // 0x1ae7a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ae7a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae7ac: 0x8e02170c  lw          $v0, 0x170C($s0)
    ctx->pc = 0x1ae7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5900)));
    // 0x1ae7b0: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1AE7B0u;
    {
        const bool branch_taken_0x1ae7b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae7b0) {
            ctx->pc = 0x1AE7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE7B0u;
            // 0x1ae7b4: 0x92230018  lbu         $v1, 0x18($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE814u;
            goto label_1ae814;
        }
    }
    ctx->pc = 0x1AE7B8u;
    // 0x1ae7b8: 0x92220019  lbu         $v0, 0x19($s1)
    ctx->pc = 0x1ae7b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
    // 0x1ae7bc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1AE7BCu;
    {
        const bool branch_taken_0x1ae7bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE7BCu;
        // 0x1ae7c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae7bc) {
            ctx->pc = 0x1AE7FCu;
            goto label_1ae7fc;
        }
    }
    ctx->pc = 0x1AE7C4u;
    // 0x1ae7c4: 0x92230018  lbu         $v1, 0x18($s1)
    ctx->pc = 0x1ae7c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1ae7c8: 0x1062007b  beq         $v1, $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x1AE7C8u;
    {
        const bool branch_taken_0x1ae7c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AE7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE7C8u;
        // 0x1ae7cc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae7c8) {
            ctx->pc = 0x1AE9B8u;
            goto label_1ae9b8;
        }
    }
    ctx->pc = 0x1AE7D0u;
    // 0x1ae7d0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1ae7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ae7d4: 0x10520078  beq         $v0, $s2, . + 4 + (0x78 << 2)
    ctx->pc = 0x1AE7D4u;
    {
        const bool branch_taken_0x1ae7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x1AE7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE7D4u;
        // 0x1ae7d8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae7d4) {
            ctx->pc = 0x1AE9B8u;
            goto label_1ae9b8;
        }
    }
    ctx->pc = 0x1AE7DCu;
    // 0x1ae7dc: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1ae7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x1ae7e0: 0x8c44cac8  lw          $a0, -0x3538($v0)
    ctx->pc = 0x1ae7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953672)));
    // 0x1ae7e4: 0x24c643b0  addiu       $a2, $a2, 0x43B0
    ctx->pc = 0x1ae7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17328));
    // 0x1ae7e8: 0x26270008  addiu       $a3, $s1, 0x8
    ctx->pc = 0x1ae7e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1ae7ec: 0xc091258  jal         func_244960
    ctx->pc = 0x1AE7ECu;
    SET_GPR_U32(ctx, 31, 0x1AE7F4u);
    ctx->pc = 0x1AE7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE7ECu;
    // 0x1ae7f0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AE7ECu, 0x1AE7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE7F4u;
label_1ae7f4:
    // 0x1ae7f4: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x1AE7F4u;
    {
        const bool branch_taken_0x1ae7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE7F4u;
        // 0x1ae7f8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae7f4) {
            ctx->pc = 0x1AE9B8u;
            goto label_1ae9b8;
        }
    }
    ctx->pc = 0x1AE7FCu;
label_1ae7fc:
    // 0x1ae7fc: 0x92230018  lbu         $v1, 0x18($s1)
    ctx->pc = 0x1ae7fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1ae800: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AE800u;
    {
        const bool branch_taken_0x1ae800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ae800) {
            ctx->pc = 0x1AE804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE800u;
            // 0x1ae804: 0xae320004  sw          $s2, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE808u;
            goto label_1ae808;
        }
    }
    ctx->pc = 0x1AE808u;
label_1ae808:
    // 0x1ae808: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ae808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae80c: 0xa2220019  sb          $v0, 0x19($s1)
    ctx->pc = 0x1ae80cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ae810: 0x92230018  lbu         $v1, 0x18($s1)
    ctx->pc = 0x1ae810u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
label_1ae814:
    // 0x1ae814: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ae814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ae818: 0x5462001e  bnel        $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1AE818u;
    {
        const bool branch_taken_0x1ae818 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ae818) {
            ctx->pc = 0x1AE81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE818u;
            // 0x1ae81c: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE894u;
            goto label_1ae894;
        }
    }
    ctx->pc = 0x1AE820u;
    // 0x1ae820: 0x52400017  beql        $s2, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x1AE820u;
    {
        const bool branch_taken_0x1ae820 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae820) {
            ctx->pc = 0x1AE824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE820u;
            // 0x1ae824: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE880u;
            goto label_1ae880;
        }
    }
    ctx->pc = 0x1AE828u;
    // 0x1ae828: 0xc0a268a  jal         func_289A28
    ctx->pc = 0x1AE828u;
    SET_GPR_U32(ctx, 31, 0x1AE830u);
    ctx->pc = 0x1AE82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE828u;
    // 0x1ae82c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289A28u, 0x1AE828u, 0x1AE830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE830u;
label_1ae830:
    // 0x1ae830: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x1ae830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1ae834: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1AE834u;
    {
        const bool branch_taken_0x1ae834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ae834) {
            ctx->pc = 0x1AE838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE834u;
            // 0x1ae838: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE860u;
            goto label_1ae860;
        }
    }
    ctx->pc = 0x1AE83Cu;
    // 0x1ae83c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ae83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ae840: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1ae840u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x1ae844: 0x8c44cac8  lw          $a0, -0x3538($v0)
    ctx->pc = 0x1ae844u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CAC8u));
    // 0x1ae848: 0x24c643d8  addiu       $a2, $a2, 0x43D8
    ctx->pc = 0x1ae848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17368));
    // 0x1ae84c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1ae84cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ae850: 0x26270008  addiu       $a3, $s1, 0x8
    ctx->pc = 0x1ae850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1ae854: 0xc091258  jal         func_244960
    ctx->pc = 0x1AE854u;
    SET_GPR_U32(ctx, 31, 0x1AE85Cu);
    ctx->pc = 0x1AE858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE854u;
    // 0x1ae858: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AE854u, 0x1AE85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE85Cu;
label_1ae85c:
    // 0x1ae85c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1ae85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1ae860:
    // 0x1ae860: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x1ae860u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x1ae864: 0x2484fcbc  addiu       $a0, $a0, -0x344
    ctx->pc = 0x1ae864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966460));
    // 0x1ae868: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ae868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae86c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1ae86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ae870: 0xc0a274e  jal         func_289D38
    ctx->pc = 0x1AE870u;
    SET_GPR_U32(ctx, 31, 0x1AE878u);
    ctx->pc = 0x1AE874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE870u;
    // 0x1ae874: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D38u, 0x1AE870u, 0x1AE878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE878u;
label_1ae878:
    // 0x1ae878: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1AE878u;
    {
        const bool branch_taken_0x1ae878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE878u;
        // 0x1ae87c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae878) {
            ctx->pc = 0x1AE884u;
            goto label_1ae884;
        }
    }
    ctx->pc = 0x1AE880u;
label_1ae880:
    // 0x1ae880: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1ae880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1ae884:
    // 0x1ae884: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1ae884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1ae888: 0x2442e6b8  addiu       $v0, $v0, -0x1948
    ctx->pc = 0x1ae888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960824));
    // 0x1ae88c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ae88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ae890: 0xa0601613  sb          $zero, 0x1613($v1)
    ctx->pc = 0x1ae890u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5651), (uint8_t)GPR_U32(ctx, 0));
label_1ae894:
    // 0x1ae894: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x1ae894u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1ae898: 0x1260003e  beqz        $s3, . + 4 + (0x3E << 2)
    ctx->pc = 0x1AE898u;
    {
        const bool branch_taken_0x1ae898 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE898u;
        // 0x1ae89c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae898) {
            ctx->pc = 0x1AE994u;
            goto label_1ae994;
        }
    }
    ctx->pc = 0x1AE8A0u;
    // 0x1ae8a0: 0x92230018  lbu         $v1, 0x18($s1)
    ctx->pc = 0x1ae8a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1ae8a4: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1AE8A4u;
    {
        const bool branch_taken_0x1ae8a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AE8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE8A4u;
        // 0x1ae8a8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae8a4) {
            ctx->pc = 0x1AE918u;
            goto label_1ae918;
        }
    }
    ctx->pc = 0x1AE8ACu;
    // 0x1ae8ac: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AE8ACu;
    {
        const bool branch_taken_0x1ae8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae8ac) {
            ctx->pc = 0x1AE8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE8ACu;
            // 0x1ae8b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE8C4u;
            goto label_1ae8c4;
        }
    }
    ctx->pc = 0x1AE8B4u;
    // 0x1ae8b4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AE8B4u;
    {
        const bool branch_taken_0x1ae8b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE8B4u;
        // 0x1ae8b8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae8b4) {
            ctx->pc = 0x1AE8DCu;
            goto label_1ae8dc;
        }
    }
    ctx->pc = 0x1AE8BCu;
    // 0x1ae8bc: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1AE8BCu;
    {
        const bool branch_taken_0x1ae8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE8BCu;
        // 0x1ae8c0: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae8bc) {
            ctx->pc = 0x1AE9BCu;
            goto label_1ae9bc;
        }
    }
    ctx->pc = 0x1AE8C4u;
label_1ae8c4:
    // 0x1ae8c4: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1AE8C4u;
    {
        const bool branch_taken_0x1ae8c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AE8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE8C4u;
        // 0x1ae8c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae8c4) {
            ctx->pc = 0x1AE934u;
            goto label_1ae934;
        }
    }
    ctx->pc = 0x1AE8CCu;
    // 0x1ae8cc: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1AE8CCu;
    {
        const bool branch_taken_0x1ae8cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AE8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE8CCu;
        // 0x1ae8d0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae8cc) {
            ctx->pc = 0x1AE960u;
            goto label_1ae960;
        }
    }
    ctx->pc = 0x1AE8D4u;
    // 0x1ae8d4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1AE8D4u;
    {
        const bool branch_taken_0x1ae8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE8D4u;
        // 0x1ae8d8: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae8d4) {
            ctx->pc = 0x1AE9BCu;
            goto label_1ae9bc;
        }
    }
    ctx->pc = 0x1AE8DCu;
label_1ae8dc:
    // 0x1ae8dc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ae8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ae8e0: 0x3c10002b  lui         $s0, 0x2B
    ctx->pc = 0x1ae8e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)43 << 16));
    // 0x1ae8e4: 0x8c51cac8  lw          $s1, -0x3538($v0)
    ctx->pc = 0x1ae8e4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x29CAC8u));
    // 0x1ae8e8: 0x261043f0  addiu       $s0, $s0, 0x43F0
    ctx->pc = 0x1ae8e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17392));
    // 0x1ae8ec: 0x44926000  mtc1        $s2, $f12
    ctx->pc = 0x1ae8ecu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ae8f0: 0xc0a1510  jal         func_285440
    ctx->pc = 0x1AE8F0u;
    SET_GPR_U32(ctx, 31, 0x1AE8F8u);
    ctx->pc = 0x285440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285440u, 0x1AE8F0u, 0x1AE8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE8F8u;
label_1ae8f8:
    // 0x1ae8f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ae8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae8fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ae8fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae900: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1ae900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae904: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1ae904u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae908: 0xc091258  jal         func_244960
    ctx->pc = 0x1AE908u;
    SET_GPR_U32(ctx, 31, 0x1AE910u);
    ctx->pc = 0x1AE90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE908u;
    // 0x1ae90c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AE908u, 0x1AE910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE910u;
label_1ae910:
    // 0x1ae910: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1AE910u;
    {
        const bool branch_taken_0x1ae910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE910u;
        // 0x1ae914: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae910) {
            ctx->pc = 0x1AE9B8u;
            goto label_1ae9b8;
        }
    }
    ctx->pc = 0x1AE918u;
label_1ae918:
    // 0x1ae918: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ae918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ae91c: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1ae91cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x1ae920: 0x8c44cac8  lw          $a0, -0x3538($v0)
    ctx->pc = 0x1ae920u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CAC8u));
    // 0x1ae924: 0x24c643f8  addiu       $a2, $a2, 0x43F8
    ctx->pc = 0x1ae924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17400));
    // 0x1ae928: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1ae928u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae92c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1AE92Cu;
    {
        const bool branch_taken_0x1ae92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE92Cu;
        // 0x1ae930: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae92c) {
            ctx->pc = 0x1AE984u;
            goto label_1ae984;
        }
    }
    ctx->pc = 0x1AE934u;
label_1ae934:
    // 0x1ae934: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ae934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ae938: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x1ae938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
    // 0x1ae93c: 0x8c44cac8  lw          $a0, -0x3538($v0)
    ctx->pc = 0x1ae93cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CAC8u));
    // 0x1ae940: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AE940u;
    {
        const bool branch_taken_0x1ae940 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE940u;
        // 0x1ae944: 0x24664400  addiu       $a2, $v1, 0x4400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 17408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae940) {
            ctx->pc = 0x1AE954u;
            goto label_1ae954;
        }
    }
    ctx->pc = 0x1AE948u;
    // 0x1ae948: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1ae948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x1ae94c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1AE94Cu;
    {
        const bool branch_taken_0x1ae94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE94Cu;
        // 0x1ae950: 0x24482c90  addiu       $t0, $v0, 0x2C90 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 11408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae94c) {
            ctx->pc = 0x1AE980u;
            goto label_1ae980;
        }
    }
    ctx->pc = 0x1AE954u;
label_1ae954:
    // 0x1ae954: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1ae954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x1ae958: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AE958u;
    {
        const bool branch_taken_0x1ae958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE958u;
        // 0x1ae95c: 0x24482c88  addiu       $t0, $v0, 0x2C88 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 11400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae958) {
            ctx->pc = 0x1AE980u;
            goto label_1ae980;
        }
    }
    ctx->pc = 0x1AE960u;
label_1ae960:
    // 0x1ae960: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1ae960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ae964: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ae964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ae968: 0x3c080030  lui         $t0, 0x30
    ctx->pc = 0x1ae968u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)48 << 16));
    // 0x1ae96c: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1ae96cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x1ae970: 0x2508fcbc  addiu       $t0, $t0, -0x344
    ctx->pc = 0x1ae970u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966460));
    // 0x1ae974: 0x8c44cac8  lw          $a0, -0x3538($v0)
    ctx->pc = 0x1ae974u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CAC8u));
    // 0x1ae978: 0x684021  addu        $t0, $v1, $t0
    ctx->pc = 0x1ae978u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1ae97c: 0x24c64408  addiu       $a2, $a2, 0x4408
    ctx->pc = 0x1ae97cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17416));
label_1ae980:
    // 0x1ae980: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1ae980u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ae984:
    // 0x1ae984: 0xc091258  jal         func_244960
    ctx->pc = 0x1AE984u;
    SET_GPR_U32(ctx, 31, 0x1AE98Cu);
    ctx->pc = 0x1AE988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE984u;
    // 0x1ae988: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AE984u, 0x1AE98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE98Cu;
label_1ae98c:
    // 0x1ae98c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1AE98Cu;
    {
        const bool branch_taken_0x1ae98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE98Cu;
        // 0x1ae990: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae98c) {
            ctx->pc = 0x1AE9B8u;
            goto label_1ae9b8;
        }
    }
    ctx->pc = 0x1AE994u;
label_1ae994:
    // 0x1ae994: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ae994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ae998: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1ae998u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x1ae99c: 0x8c44cac8  lw          $a0, -0x3538($v0)
    ctx->pc = 0x1ae99cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CAC8u));
    // 0x1ae9a0: 0x24c64418  addiu       $a2, $a2, 0x4418
    ctx->pc = 0x1ae9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17432));
    // 0x1ae9a4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1ae9a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae9a8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1ae9a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae9ac: 0xc091258  jal         func_244960
    ctx->pc = 0x1AE9ACu;
    SET_GPR_U32(ctx, 31, 0x1AE9B4u);
    ctx->pc = 0x1AE9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE9ACu;
    // 0x1ae9b0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AE9ACu, 0x1AE9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE9B4u;
label_1ae9b4:
    // 0x1ae9b4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1ae9b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ae9b8:
    // 0x1ae9b8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1ae9b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1ae9bc:
    // 0x1ae9bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ae9bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ae9c0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1ae9c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ae9c4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1ae9c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ae9c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ae9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ae9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE9CCu;
        // 0x1ae9d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE9D4u;
    // 0x1ae9d4: 0x0  nop
    ctx->pc = 0x1ae9d4u;
    // NOP
    ctx->pc = 0x1ae9d8u;
}
