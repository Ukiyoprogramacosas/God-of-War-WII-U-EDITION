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

// Function: func_001AE2D0
// Address: 0x1ae2d0 - 0x1ae450
void func_001AE2D0_0x1ae2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AE2D0_0x1ae2d0");
#endif

    switch (ctx->pc) {
        case 0x1ae328u: goto label_1ae328;
        case 0x1ae340u: goto label_1ae340;
        case 0x1ae36cu: goto label_1ae36c;
        case 0x1ae374u: goto label_1ae374;
        case 0x1ae3b4u: goto label_1ae3b4;
        case 0x1ae3c8u: goto label_1ae3c8;
        case 0x1ae3e4u: goto label_1ae3e4;
        case 0x1ae3f0u: goto label_1ae3f0;
        case 0x1ae418u: goto label_1ae418;
        default: break;
    }

    ctx->pc = 0x1ae2d0u;

    // 0x1ae2d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ae2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ae2d4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1ae2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1ae2d8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1ae2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1ae2dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ae2dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae2e0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1ae2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1ae2e4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ae2e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae2e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ae2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ae2ec: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1ae2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1ae2f0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x1ae2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x1ae2f4: 0x16400036  bnez        $s2, . + 4 + (0x36 << 2)
    ctx->pc = 0x1AE2F4u;
    {
        const bool branch_taken_0x1ae2f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE2F4u;
        // 0x1ae2f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae2f4) {
            ctx->pc = 0x1AE3D0u;
            goto label_1ae3d0;
        }
    }
    ctx->pc = 0x1AE2FCu;
    // 0x1ae2fc: 0x86340044  lh          $s4, 0x44($s1)
    ctx->pc = 0x1ae2fcu;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x1ae300: 0x96330046  lhu         $s3, 0x46($s1)
    ctx->pc = 0x1ae300u;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x1ae304: 0x86240048  lh          $a0, 0x48($s1)
    ctx->pc = 0x1ae304u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x1ae308: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x1ae308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1ae30c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x1ae30cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1ae310: 0x3c150030  lui         $s5, 0x30
    ctx->pc = 0x1ae310u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)48 << 16));
    // 0x1ae314: 0x26a22668  addiu       $v0, $s5, 0x2668
    ctx->pc = 0x1ae314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 9832));
    // 0x1ae318: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ae318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae31c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1ae31cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae320: 0xc06baea  jal         func_1AEBA8
    ctx->pc = 0x1AE320u;
    SET_GPR_U32(ctx, 31, 0x1AE328u);
    ctx->pc = 0x1AE324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE320u;
    // 0x1ae324: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEBA8u, 0x1AE320u, 0x1AE328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE328u;
label_1ae328:
    // 0x1ae328: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ae328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ae32c: 0x8c50cad0  lw          $s0, -0x3530($v0)
    ctx->pc = 0x1ae32cu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x29CAD0u));
    // 0x1ae330: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1AE330u;
    {
        const bool branch_taken_0x1ae330 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE330u;
        // 0x1ae334: 0x253102a  slt         $v0, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae330) {
            ctx->pc = 0x1AE388u;
            goto label_1ae388;
        }
    }
    ctx->pc = 0x1AE338u;
    // 0x1ae338: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AE338u;
    {
        const bool branch_taken_0x1ae338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE338u;
        // 0x1ae33c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae338) {
            ctx->pc = 0x1AE388u;
            goto label_1ae388;
        }
    }
    ctx->pc = 0x1AE340u;
label_1ae340:
    // 0x1ae340: 0x82070000  lb          $a3, 0x0($s0)
    ctx->pc = 0x1ae340u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ae344: 0x86240048  lh          $a0, 0x48($s1)
    ctx->pc = 0x1ae344u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x1ae348: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ae348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ae34c: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x1ae34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1ae350: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x1ae350u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1ae354: 0x2922821  addu        $a1, $s4, $s2
    ctx->pc = 0x1ae354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x1ae358: 0x26a22668  addiu       $v0, $s5, 0x2668
    ctx->pc = 0x1ae358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 9832));
    // 0x1ae35c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ae35cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae360: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1ae360u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ae364: 0xc06bb06  jal         func_1AEC18
    ctx->pc = 0x1AE364u;
    SET_GPR_U32(ctx, 31, 0x1AE36Cu);
    ctx->pc = 0x1AE368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE364u;
    // 0x1ae368: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEC18u, 0x1AE364u, 0x1AE36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE36Cu;
label_1ae36c:
    // 0x1ae36c: 0xc0a268a  jal         func_289A28
    ctx->pc = 0x1AE36Cu;
    SET_GPR_U32(ctx, 31, 0x1AE374u);
    ctx->pc = 0x1AE370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE36Cu;
    // 0x1ae370: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289A28u, 0x1AE36Cu, 0x1AE374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE374u;
label_1ae374:
    // 0x1ae374: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ae374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ae378: 0x253182a  slt         $v1, $s2, $s3
    ctx->pc = 0x1ae378u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1ae37c: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1AE37Cu;
    {
        const bool branch_taken_0x1ae37c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE37Cu;
        // 0x1ae380: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae37c) {
            ctx->pc = 0x1AE340u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_1ae340;
        }
    }
    ctx->pc = 0x1AE384u;
    // 0x1ae384: 0x0  nop
    ctx->pc = 0x1ae384u;
    // NOP
label_1ae388:
    // 0x1ae388: 0x8e2300b0  lw          $v1, 0xB0($s1)
    ctx->pc = 0x1ae388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x1ae38c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ae38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ae390: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AE390u;
    {
        const bool branch_taken_0x1ae390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AE394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE390u;
        // 0x1ae394: 0x263000b0  addiu       $s0, $s1, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae390) {
            ctx->pc = 0x1AE3B8u;
            goto label_1ae3b8;
        }
    }
    ctx->pc = 0x1AE398u;
    // 0x1ae398: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ae398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x1ae39c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ae39cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ae3a0: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ae3a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ae3a4: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ae3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x1ae3a8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ae3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ae3ac: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AE3ACu;
    SET_GPR_U32(ctx, 31, 0x1AE3B4u);
    ctx->pc = 0x1AE3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE3ACu;
    // 0x1ae3b0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AE3ACu, 0x1AE3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE3B4u;
label_1ae3b4:
    // 0x1ae3b4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ae3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ae3b8:
    // 0x1ae3b8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x1ae3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ae3bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ae3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae3c0: 0xc06a3bc  jal         func_1A8EF0
    ctx->pc = 0x1AE3C0u;
    SET_GPR_U32(ctx, 31, 0x1AE3C8u);
    ctx->pc = 0x1AE3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE3C0u;
    // 0x1ae3c4: 0x24a503e8  addiu       $a1, $a1, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8EF0u, 0x1AE3C0u, 0x1AE3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE3C8u;
label_1ae3c8:
    // 0x1ae3c8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1AE3C8u;
    {
        const bool branch_taken_0x1ae3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE3C8u;
        // 0x1ae3cc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae3c8) {
            ctx->pc = 0x1AE42Cu;
            goto label_1ae42c;
        }
    }
    ctx->pc = 0x1AE3D0u;
label_1ae3d0:
    // 0x1ae3d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ae3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae3d4: 0x16420015  bne         $s2, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1AE3D4u;
    {
        const bool branch_taken_0x1ae3d4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AE3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE3D4u;
        // 0x1ae3d8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae3d4) {
            ctx->pc = 0x1AE42Cu;
            goto label_1ae42c;
        }
    }
    ctx->pc = 0x1AE3DCu;
    // 0x1ae3dc: 0xc06a60e  jal         func_1A9838
    ctx->pc = 0x1AE3DCu;
    SET_GPR_U32(ctx, 31, 0x1AE3E4u);
    ctx->pc = 0x1AE3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE3DCu;
    // 0x1ae3e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9838u, 0x1AE3DCu, 0x1AE3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE3E4u;
label_1ae3e4:
    // 0x1ae3e4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1AE3E4u;
    {
        const bool branch_taken_0x1ae3e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE3E4u;
        // 0x1ae3e8: 0x263000b8  addiu       $s0, $s1, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae3e4) {
            ctx->pc = 0x1AE428u;
            goto label_1ae428;
        }
    }
    ctx->pc = 0x1AE3ECu;
    // 0x1ae3ec: 0x2412000f  addiu       $s2, $zero, 0xF
    ctx->pc = 0x1ae3ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1ae3f0:
    // 0x1ae3f0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1ae3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ae3f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ae3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ae3f8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE3F8u;
    {
        const bool branch_taken_0x1ae3f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE3F8u;
        // 0x1ae3fc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae3f8) {
            ctx->pc = 0x1AE41Cu;
            goto label_1ae41c;
        }
    }
    ctx->pc = 0x1AE400u;
    // 0x1ae400: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ae400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x1ae404: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ae404u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
    // 0x1ae408: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ae408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x1ae40c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ae40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ae410: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AE410u;
    SET_GPR_U32(ctx, 31, 0x1AE418u);
    ctx->pc = 0x1AE414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE410u;
    // 0x1ae414: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AE410u, 0x1AE418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE418u;
label_1ae418:
    // 0x1ae418: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ae418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ae41c:
    // 0x1ae41c: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1ae41cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1ae420: 0x641fff3  bgez        $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x1AE420u;
    {
        const bool branch_taken_0x1ae420 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1AE424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE420u;
        // 0x1ae424: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae420) {
            ctx->pc = 0x1AE3F0u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_1ae3f0;
        }
    }
    ctx->pc = 0x1AE428u;
label_1ae428:
    // 0x1ae428: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1ae428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1ae42c:
    // 0x1ae42c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1ae42cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ae430: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1ae430u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ae434: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ae434u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ae438: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1ae438u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ae43c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x1ae43cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ae440: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ae440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ae444: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE444u;
        // 0x1ae448: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE44Cu;
    // 0x1ae44c: 0x0  nop
    ctx->pc = 0x1ae44cu;
    // NOP
    ctx->pc = 0x1ae450u;
}
