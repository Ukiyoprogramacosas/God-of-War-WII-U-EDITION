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

// Function: func_0023C270
// Address: 0x23c270 - 0x23c490
void func_0023C270_0x23c270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023C270_0x23c270");
#endif

    switch (ctx->pc) {
        case 0x23c298u: goto label_23c298;
        case 0x23c2a0u: goto label_23c2a0;
        case 0x23c2d4u: goto label_23c2d4;
        case 0x23c2e0u: goto label_23c2e0;
        case 0x23c330u: goto label_23c330;
        case 0x23c348u: goto label_23c348;
        case 0x23c38cu: goto label_23c38c;
        case 0x23c3d8u: goto label_23c3d8;
        case 0x23c40cu: goto label_23c40c;
        case 0x23c428u: goto label_23c428;
        case 0x23c430u: goto label_23c430;
        case 0x23c464u: goto label_23c464;
        case 0x23c470u: goto label_23c470;
        default: break;
    }

    ctx->pc = 0x23c270u;

    // 0x23c270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23c270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23c274: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23c274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23c278: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23c278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23c27c: 0x2442ecd0  addiu       $v0, $v0, -0x1330
    ctx->pc = 0x23c27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962384));
    // 0x23c280: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23c280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c288: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x23c288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x23c28c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23c28cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c290: 0xc04198a  jal         func_106628
    ctx->pc = 0x23C290u;
    SET_GPR_U32(ctx, 31, 0x23C298u);
    ctx->pc = 0x23C294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C290u;
    // 0x23c294: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106628u, 0x23C290u, 0x23C298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C298u;
label_23c298:
    // 0x23c298: 0xc04060a  jal         func_101828
    ctx->pc = 0x23C298u;
    SET_GPR_U32(ctx, 31, 0x23C2A0u);
    ctx->pc = 0x23C29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C298u;
    // 0x23c29c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x23C298u, 0x23C2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C2A0u;
label_23c2a0:
    // 0x23c2a0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x23c2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23c2a4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x23c2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x23c2a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23c2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23c2ac: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x23c2acu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x23c2b0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23C2B0u;
    {
        const bool branch_taken_0x23c2b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c2b0) {
            ctx->pc = 0x23C2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C2B0u;
            // 0x23c2b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C2B8u;
            goto label_23c2b8;
        }
    }
    ctx->pc = 0x23C2B8u;
label_23c2b8:
    // 0x23c2b8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x23c2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x23c2bc: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x23c2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x23c2c0: 0x2012  mflo        $a0
    ctx->pc = 0x23c2c0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x23c2c4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23c2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23c2c8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23c2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23c2cc: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23C2CCu;
    SET_GPR_U32(ctx, 31, 0x23C2D4u);
    ctx->pc = 0x23C2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C2CCu;
    // 0x23c2d0: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23C2CCu, 0x23C2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C2D4u;
label_23c2d4:
    // 0x23c2d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23c2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c2d8: 0xc0418f6  jal         func_1063D8
    ctx->pc = 0x23C2D8u;
    SET_GPR_U32(ctx, 31, 0x23C2E0u);
    ctx->pc = 0x23C2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C2D8u;
    // 0x23c2dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1063D8u, 0x23C2D8u, 0x23C2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C2E0u;
label_23c2e0:
    // 0x23c2e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23c2e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c2e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c2e8: 0x3e00008  jr          $ra
    ctx->pc = 0x23C2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C2E8u;
        // 0x23c2ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C2F0u;
    // 0x23c2f0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23c2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23c2f4: 0x0  nop
    ctx->pc = 0x23c2f4u;
    // NOP
    // 0x23c2f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23c2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23c2fc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23c2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23c300: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23c300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23c304: 0x2442ec58  addiu       $v0, $v0, -0x13A8
    ctx->pc = 0x23c304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962264));
    // 0x23c308: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23c308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c30c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23c30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23c310: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x23c310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x23c314: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23c314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23c318: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23c318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c31c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c320: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23c320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c324: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x23c324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x23c328: 0xc04198a  jal         func_106628
    ctx->pc = 0x23C328u;
    SET_GPR_U32(ctx, 31, 0x23C330u);
    ctx->pc = 0x23C32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C328u;
    // 0x23c32c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106628u, 0x23C328u, 0x23C330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C330u;
label_23c330:
    // 0x23c330: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x23c330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23c334: 0x8e130128  lw          $s3, 0x128($s0)
    ctx->pc = 0x23c334u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
    // 0x23c338: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x23C338u;
    {
        const bool branch_taken_0x23c338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C338u;
        // 0x23c33c: 0x8e030064  lw          $v1, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c338) {
            ctx->pc = 0x23C3A0u;
            goto label_23c3a0;
        }
    }
    ctx->pc = 0x23C340u;
    // 0x23c340: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x23c340u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c344: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x23c344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_23c348:
    // 0x23c348: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x23c348u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x23c34c: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x23c34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x23c350: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23c350u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23c354: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23c354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23c358: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x23c358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23c35c: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x23c35cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x23c360: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23C360u;
    {
        const bool branch_taken_0x23c360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c360) {
            ctx->pc = 0x23C364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C360u;
            // 0x23c364: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C368u;
            goto label_23c368;
        }
    }
    ctx->pc = 0x23C368u;
label_23c368:
    // 0x23c368: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x23c368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x23c36c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x23c36cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x23c370: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x23c370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23c374: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x23c374u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x23c378: 0x1812  mflo        $v1
    ctx->pc = 0x23c378u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x23c37c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23c37cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23c380: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23c380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23c384: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23C384u;
    SET_GPR_U32(ctx, 31, 0x23C38Cu);
    ctx->pc = 0x23C388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C384u;
    // 0x23c388: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23C384u, 0x23C38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C38Cu;
label_23c38c:
    // 0x23c38c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x23c38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23c390: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x23c390u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x23c394: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x23C394u;
    {
        const bool branch_taken_0x23c394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c394) {
            ctx->pc = 0x23C398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C394u;
            // 0x23c398: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C348u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_23c348;
        }
    }
    ctx->pc = 0x23C39Cu;
    // 0x23c39c: 0x0  nop
    ctx->pc = 0x23c39cu;
    // NOP
label_23c3a0:
    // 0x23c3a0: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x23c3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23c3a4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x23c3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23c3a8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x23c3a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x23c3ac: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x23c3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23c3b0: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x23c3b0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x23c3b4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23C3B4u;
    {
        const bool branch_taken_0x23c3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c3b4) {
            ctx->pc = 0x23C3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C3B4u;
            // 0x23c3b8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C3BCu;
            goto label_23c3bc;
        }
    }
    ctx->pc = 0x23C3BCu;
label_23c3bc:
    // 0x23c3bc: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x23c3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x23c3c0: 0x8e05006c  lw          $a1, 0x6C($s0)
    ctx->pc = 0x23c3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x23c3c4: 0x1812  mflo        $v1
    ctx->pc = 0x23c3c4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x23c3c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23c3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23c3cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23c3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23c3d0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23C3D0u;
    SET_GPR_U32(ctx, 31, 0x23C3D8u);
    ctx->pc = 0x23C3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C3D0u;
    // 0x23c3d4: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23C3D0u, 0x23C3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C3D8u;
label_23c3d8:
    // 0x23c3d8: 0x8e03007c  lw          $v1, 0x7C($s0)
    ctx->pc = 0x23c3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x23c3dc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x23c3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23c3e0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x23c3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23c3e4: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x23c3e4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x23c3e8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23C3E8u;
    {
        const bool branch_taken_0x23c3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c3e8) {
            ctx->pc = 0x23C3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C3E8u;
            // 0x23c3ec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C3F0u;
            goto label_23c3f0;
        }
    }
    ctx->pc = 0x23C3F0u;
label_23c3f0:
    // 0x23c3f0: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x23c3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x23c3f4: 0x8e050078  lw          $a1, 0x78($s0)
    ctx->pc = 0x23c3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x23c3f8: 0x1812  mflo        $v1
    ctx->pc = 0x23c3f8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x23c3fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23c3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23c400: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23c400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23c404: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23C404u;
    SET_GPR_U32(ctx, 31, 0x23C40Cu);
    ctx->pc = 0x23C408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C404u;
    // 0x23c408: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23C404u, 0x23C40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C40Cu;
label_23c40c:
    // 0x23c40c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23c40cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23c410: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23c410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c414: 0x2442ecd0  addiu       $v0, $v0, -0x1330
    ctx->pc = 0x23c414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962384));
    // 0x23c418: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23c418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c41c: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x23c41cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x23c420: 0xc04198a  jal         func_106628
    ctx->pc = 0x23C420u;
    SET_GPR_U32(ctx, 31, 0x23C428u);
    ctx->pc = 0x23C424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C420u;
    // 0x23c424: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106628u, 0x23C420u, 0x23C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C428u;
label_23c428:
    // 0x23c428: 0xc04060a  jal         func_101828
    ctx->pc = 0x23C428u;
    SET_GPR_U32(ctx, 31, 0x23C430u);
    ctx->pc = 0x23C42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C428u;
    // 0x23c42c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x23C428u, 0x23C430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C430u;
label_23c430:
    // 0x23c430: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x23c430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23c434: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x23c434u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x23c438: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23c438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23c43c: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x23c43cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x23c440: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23C440u;
    {
        const bool branch_taken_0x23c440 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c440) {
            ctx->pc = 0x23C444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C440u;
            // 0x23c444: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C448u;
            goto label_23c448;
        }
    }
    ctx->pc = 0x23C448u;
label_23c448:
    // 0x23c448: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x23c448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x23c44c: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x23c44cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x23c450: 0x2012  mflo        $a0
    ctx->pc = 0x23c450u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x23c454: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23c454u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23c458: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23c458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23c45c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23C45Cu;
    SET_GPR_U32(ctx, 31, 0x23C464u);
    ctx->pc = 0x23C460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C45Cu;
    // 0x23c460: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23C45Cu, 0x23C464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C464u;
label_23c464:
    // 0x23c464: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23c464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c468: 0xc0418f6  jal         func_1063D8
    ctx->pc = 0x23C468u;
    SET_GPR_U32(ctx, 31, 0x23C470u);
    ctx->pc = 0x23C46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C468u;
    // 0x23c46c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1063D8u, 0x23C468u, 0x23C470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C470u;
label_23c470:
    // 0x23c470: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23c470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23c474: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23c474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23c478: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23c478u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c47c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x23c47cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c484: 0x3e00008  jr          $ra
    ctx->pc = 0x23C484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C484u;
        // 0x23c488: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C48Cu;
    // 0x23c48c: 0x0  nop
    ctx->pc = 0x23c48cu;
    // NOP
    ctx->pc = 0x23c490u;
}
