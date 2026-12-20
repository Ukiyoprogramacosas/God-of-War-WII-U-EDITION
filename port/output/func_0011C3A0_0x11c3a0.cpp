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

// Function: func_0011C3A0
// Address: 0x11c3a0 - 0x11c448
void func_0011C3A0_0x11c3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C3A0_0x11c3a0");
#endif

    switch (ctx->pc) {
        case 0x11c3a0u: goto label_11c3a0;
        case 0x11c3a4u: goto label_11c3a4;
        case 0x11c3a8u: goto label_11c3a8;
        case 0x11c3acu: goto label_11c3ac;
        case 0x11c3b0u: goto label_11c3b0;
        case 0x11c3b4u: goto label_11c3b4;
        case 0x11c3b8u: goto label_11c3b8;
        case 0x11c3bcu: goto label_11c3bc;
        case 0x11c3c0u: goto label_11c3c0;
        case 0x11c3c4u: goto label_11c3c4;
        case 0x11c3c8u: goto label_11c3c8;
        case 0x11c3ccu: goto label_11c3cc;
        case 0x11c3d0u: goto label_11c3d0;
        case 0x11c3d4u: goto label_11c3d4;
        case 0x11c3d8u: goto label_11c3d8;
        case 0x11c3dcu: goto label_11c3dc;
        case 0x11c3e0u: goto label_11c3e0;
        case 0x11c3e4u: goto label_11c3e4;
        case 0x11c3e8u: goto label_11c3e8;
        case 0x11c3ecu: goto label_11c3ec;
        case 0x11c3f0u: goto label_11c3f0;
        case 0x11c3f4u: goto label_11c3f4;
        case 0x11c3f8u: goto label_11c3f8;
        case 0x11c3fcu: goto label_11c3fc;
        case 0x11c400u: goto label_11c400;
        case 0x11c404u: goto label_11c404;
        case 0x11c408u: goto label_11c408;
        case 0x11c40cu: goto label_11c40c;
        case 0x11c410u: goto label_11c410;
        case 0x11c414u: goto label_11c414;
        case 0x11c418u: goto label_11c418;
        case 0x11c41cu: goto label_11c41c;
        case 0x11c420u: goto label_11c420;
        case 0x11c424u: goto label_11c424;
        case 0x11c428u: goto label_11c428;
        case 0x11c42cu: goto label_11c42c;
        case 0x11c430u: goto label_11c430;
        case 0x11c434u: goto label_11c434;
        case 0x11c438u: goto label_11c438;
        case 0x11c43cu: goto label_11c43c;
        case 0x11c440u: goto label_11c440;
        case 0x11c444u: goto label_11c444;
        default: break;
    }

    ctx->pc = 0x11c3a0u;

label_11c3a0:
    // 0x11c3a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11c3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_11c3a4:
    // 0x11c3a4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x11c3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_11c3a8:
    // 0x11c3a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x11c3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_11c3ac:
    // 0x11c3ac: 0x2442e958  addiu       $v0, $v0, -0x16A8
    ctx->pc = 0x11c3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961496));
label_11c3b0:
    // 0x11c3b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x11c3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_11c3b4:
    // 0x11c3b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11c3b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11c3b8:
    // 0x11c3b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11c3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_11c3bc:
    // 0x11c3bc: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x11c3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_11c3c0:
    // 0x11c3c0: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x11c3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_11c3c4:
    // 0x11c3c4: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
label_11c3c8:
    if (ctx->pc == 0x11C3C8u) {
        ctx->pc = 0x11C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C3C4u;
        // 0x11c3c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C3CCu;
        goto label_11c3cc;
    }
    ctx->pc = 0x11C3C4u;
    {
        const bool branch_taken_0x11c3c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C3C4u;
        // 0x11c3c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c3c4) {
            ctx->pc = 0x11C428u;
            goto label_11c428;
        }
    }
    ctx->pc = 0x11C3CCu;
label_11c3cc:
    // 0x11c3cc: 0x8e080034  lw          $t0, 0x34($s0)
    ctx->pc = 0x11c3ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_11c3d0:
    // 0x11c3d0: 0x1100000e  beqz        $t0, . + 4 + (0xE << 2)
label_11c3d4:
    if (ctx->pc == 0x11C3D4u) {
        ctx->pc = 0x11C3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C3D0u;
        // 0x11c3d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C3D8u;
        goto label_11c3d8;
    }
    ctx->pc = 0x11C3D0u;
    {
        const bool branch_taken_0x11c3d0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C3D0u;
        // 0x11c3d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c3d0) {
            ctx->pc = 0x11C40Cu;
            goto label_11c40c;
        }
    }
    ctx->pc = 0x11C3D8u;
label_11c3d8:
    // 0x11c3d8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x11c3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_11c3dc:
    // 0x11c3dc: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x11c3dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
label_11c3e0:
    // 0x11c3e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11c3e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11c3e4:
    // 0x11c3e4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x11c3e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_11c3e8:
    // 0x11c3e8: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x11c3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_11c3ec:
    // 0x11c3ec: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x11c3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_11c3f0:
    // 0x11c3f0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x11c3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_11c3f4:
    // 0x11c3f4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x11c3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_11c3f8:
    // 0x11c3f8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x11c3f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_11c3fc:
    // 0x11c3fc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x11c3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_11c400:
    // 0x11c400: 0x40f809  jalr        $v0
label_11c404:
    if (ctx->pc == 0x11C404u) {
        ctx->pc = 0x11C404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C400u;
        // 0x11c404: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C408u;
        goto label_11c408;
    }
    ctx->pc = 0x11C400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11C408u);
        ctx->pc = 0x11C404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C400u;
        // 0x11c404: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C400u, 0x11C408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11C408u;
label_11c408:
    // 0x11c408: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x11c408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_11c40c:
    // 0x11c40c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_11c410:
    if (ctx->pc == 0x11C410u) {
        ctx->pc = 0x11C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C40Cu;
        // 0x11c410: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C414u;
        goto label_11c414;
    }
    ctx->pc = 0x11C40Cu;
    {
        const bool branch_taken_0x11c40c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C40Cu;
        // 0x11c410: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c40c) {
            ctx->pc = 0x11C428u;
            goto label_11c428;
        }
    }
    ctx->pc = 0x11C414u;
label_11c414:
    // 0x11c414: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x11c414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_11c418:
    // 0x11c418: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x11c418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_11c41c:
    // 0x11c41c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x11c41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_11c420:
    // 0x11c420: 0x40f809  jalr        $v0
label_11c424:
    if (ctx->pc == 0x11C424u) {
        ctx->pc = 0x11C424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C420u;
        // 0x11c424: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C428u;
        goto label_11c428;
    }
    ctx->pc = 0x11C420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11C428u);
        ctx->pc = 0x11C424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C420u;
        // 0x11c424: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C420u, 0x11C428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11C428u;
label_11c428:
    // 0x11c428: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11c428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11c42c:
    // 0x11c42c: 0xc047030  jal         func_11C0C0
label_11c430:
    if (ctx->pc == 0x11C430u) {
        ctx->pc = 0x11C430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C42Cu;
        // 0x11c430: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C434u;
        goto label_11c434;
    }
    ctx->pc = 0x11C42Cu;
    SET_GPR_U32(ctx, 31, 0x11C434u);
    ctx->pc = 0x11C430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C42Cu;
    // 0x11c430: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C0C0u, 0x11C42Cu, 0x11C434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C434u;
label_11c434:
    // 0x11c434: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x11c434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11c438:
    // 0x11c438: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x11c438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11c43c:
    // 0x11c43c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11c43cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_11c440:
    // 0x11c440: 0x3e00008  jr          $ra
label_11c444:
    if (ctx->pc == 0x11C444u) {
        ctx->pc = 0x11C444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C440u;
        // 0x11c444: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C448u;
        goto label_fallthrough_0x11c440;
    }
    ctx->pc = 0x11C440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C440u;
        // 0x11c444: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x11c440:
    ctx->pc = 0x11C448u;
}
