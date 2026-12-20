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

// Function: func_001E7398
// Address: 0x1e7398 - 0x1e74c0
void func_001E7398_0x1e7398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E7398_0x1e7398");
#endif

    switch (ctx->pc) {
        case 0x1e7398u: goto label_1e7398;
        case 0x1e739cu: goto label_1e739c;
        case 0x1e73a0u: goto label_1e73a0;
        case 0x1e73a4u: goto label_1e73a4;
        case 0x1e73a8u: goto label_1e73a8;
        case 0x1e73acu: goto label_1e73ac;
        case 0x1e73b0u: goto label_1e73b0;
        case 0x1e73b4u: goto label_1e73b4;
        case 0x1e73b8u: goto label_1e73b8;
        case 0x1e73bcu: goto label_1e73bc;
        case 0x1e73c0u: goto label_1e73c0;
        case 0x1e73c4u: goto label_1e73c4;
        case 0x1e73c8u: goto label_1e73c8;
        case 0x1e73ccu: goto label_1e73cc;
        case 0x1e73d0u: goto label_1e73d0;
        case 0x1e73d4u: goto label_1e73d4;
        case 0x1e73d8u: goto label_1e73d8;
        case 0x1e73dcu: goto label_1e73dc;
        case 0x1e73e0u: goto label_1e73e0;
        case 0x1e73e4u: goto label_1e73e4;
        case 0x1e73e8u: goto label_1e73e8;
        case 0x1e73ecu: goto label_1e73ec;
        case 0x1e73f0u: goto label_1e73f0;
        case 0x1e73f4u: goto label_1e73f4;
        case 0x1e73f8u: goto label_1e73f8;
        case 0x1e73fcu: goto label_1e73fc;
        case 0x1e7400u: goto label_1e7400;
        case 0x1e7404u: goto label_1e7404;
        case 0x1e7408u: goto label_1e7408;
        case 0x1e740cu: goto label_1e740c;
        case 0x1e7410u: goto label_1e7410;
        case 0x1e7414u: goto label_1e7414;
        case 0x1e7418u: goto label_1e7418;
        case 0x1e741cu: goto label_1e741c;
        case 0x1e7420u: goto label_1e7420;
        case 0x1e7424u: goto label_1e7424;
        case 0x1e7428u: goto label_1e7428;
        case 0x1e742cu: goto label_1e742c;
        case 0x1e7430u: goto label_1e7430;
        case 0x1e7434u: goto label_1e7434;
        case 0x1e7438u: goto label_1e7438;
        case 0x1e743cu: goto label_1e743c;
        case 0x1e7440u: goto label_1e7440;
        case 0x1e7444u: goto label_1e7444;
        case 0x1e7448u: goto label_1e7448;
        case 0x1e744cu: goto label_1e744c;
        case 0x1e7450u: goto label_1e7450;
        case 0x1e7454u: goto label_1e7454;
        case 0x1e7458u: goto label_1e7458;
        case 0x1e745cu: goto label_1e745c;
        case 0x1e7460u: goto label_1e7460;
        case 0x1e7464u: goto label_1e7464;
        case 0x1e7468u: goto label_1e7468;
        case 0x1e746cu: goto label_1e746c;
        case 0x1e7470u: goto label_1e7470;
        case 0x1e7474u: goto label_1e7474;
        case 0x1e7478u: goto label_1e7478;
        case 0x1e747cu: goto label_1e747c;
        case 0x1e7480u: goto label_1e7480;
        case 0x1e7484u: goto label_1e7484;
        case 0x1e7488u: goto label_1e7488;
        case 0x1e748cu: goto label_1e748c;
        case 0x1e7490u: goto label_1e7490;
        case 0x1e7494u: goto label_1e7494;
        case 0x1e7498u: goto label_1e7498;
        case 0x1e749cu: goto label_1e749c;
        case 0x1e74a0u: goto label_1e74a0;
        case 0x1e74a4u: goto label_1e74a4;
        case 0x1e74a8u: goto label_1e74a8;
        case 0x1e74acu: goto label_1e74ac;
        case 0x1e74b0u: goto label_1e74b0;
        case 0x1e74b4u: goto label_1e74b4;
        case 0x1e74b8u: goto label_1e74b8;
        case 0x1e74bcu: goto label_1e74bc;
        default: break;
    }

    ctx->pc = 0x1e7398u;

label_1e7398:
    // 0x1e7398: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e7398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1e739c:
    // 0x1e739c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e739cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1e73a0:
    // 0x1e73a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1e73a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1e73a4:
    // 0x1e73a4: 0x2442a528  addiu       $v0, $v0, -0x5AD8
    ctx->pc = 0x1e73a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944040));
label_1e73a8:
    // 0x1e73a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e73a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e73ac:
    // 0x1e73ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e73acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e73b0:
    // 0x1e73b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e73b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1e73b4:
    // 0x1e73b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e73b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1e73b8:
    // 0x1e73b8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1e73b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1e73bc:
    // 0x1e73bc: 0xc07110c  jal         func_1C4430
label_1e73c0:
    if (ctx->pc == 0x1E73C0u) {
        ctx->pc = 0x1E73C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E73BCu;
        // 0x1e73c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E73C4u;
        goto label_1e73c4;
    }
    ctx->pc = 0x1E73BCu;
    SET_GPR_U32(ctx, 31, 0x1E73C4u);
    ctx->pc = 0x1E73C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E73BCu;
    // 0x1e73c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4430u, 0x1E73BCu, 0x1E73C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E73C4u;
label_1e73c4:
    // 0x1e73c4: 0xc079cbc  jal         func_1E72F0
label_1e73c8:
    if (ctx->pc == 0x1E73C8u) {
        ctx->pc = 0x1E73C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E73C4u;
        // 0x1e73c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E73CCu;
        goto label_1e73cc;
    }
    ctx->pc = 0x1E73C4u;
    SET_GPR_U32(ctx, 31, 0x1E73CCu);
    ctx->pc = 0x1E73C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E73C4u;
    // 0x1e73c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E72F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E72F0u, 0x1E73C4u, 0x1E73CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E73CCu;
label_1e73cc:
    // 0x1e73cc: 0x8e030334  lw          $v1, 0x334($s0)
    ctx->pc = 0x1e73ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 820)));
label_1e73d0:
    // 0x1e73d0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_1e73d4:
    if (ctx->pc == 0x1E73D4u) {
        ctx->pc = 0x1E73D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E73D0u;
        // 0x1e73d4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E73D8u;
        goto label_1e73d8;
    }
    ctx->pc = 0x1E73D0u;
    {
        const bool branch_taken_0x1e73d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E73D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E73D0u;
        // 0x1e73d4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e73d0) {
            ctx->pc = 0x1E73ECu;
            goto label_1e73ec;
        }
    }
    ctx->pc = 0x1E73D8u;
label_1e73d8:
    // 0x1e73d8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1e73d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1e73dc:
    // 0x1e73dc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x1e73dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_1e73e0:
    // 0x1e73e0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e73e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1e73e4:
    // 0x1e73e4: 0x40f809  jalr        $v0
label_1e73e8:
    if (ctx->pc == 0x1E73E8u) {
        ctx->pc = 0x1E73E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E73E4u;
        // 0x1e73e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E73ECu;
        goto label_1e73ec;
    }
    ctx->pc = 0x1E73E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E73ECu);
        ctx->pc = 0x1E73E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E73E4u;
        // 0x1e73e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E73E4u, 0x1E73ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E73ECu;
label_1e73ec:
    // 0x1e73ec: 0x8e030330  lw          $v1, 0x330($s0)
    ctx->pc = 0x1e73ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
label_1e73f0:
    // 0x1e73f0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_1e73f4:
    if (ctx->pc == 0x1E73F4u) {
        ctx->pc = 0x1E73F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E73F0u;
        // 0x1e73f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E73F8u;
        goto label_1e73f8;
    }
    ctx->pc = 0x1E73F0u;
    {
        const bool branch_taken_0x1e73f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E73F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E73F0u;
        // 0x1e73f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e73f0) {
            ctx->pc = 0x1E740Cu;
            goto label_1e740c;
        }
    }
    ctx->pc = 0x1E73F8u;
label_1e73f8:
    // 0x1e73f8: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x1e73f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_1e73fc:
    // 0x1e73fc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x1e73fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_1e7400:
    // 0x1e7400: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e7400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1e7404:
    // 0x1e7404: 0x40f809  jalr        $v0
label_1e7408:
    if (ctx->pc == 0x1E7408u) {
        ctx->pc = 0x1E7408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7404u;
        // 0x1e7408: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E740Cu;
        goto label_1e740c;
    }
    ctx->pc = 0x1E7404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E740Cu);
        ctx->pc = 0x1E7408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7404u;
        // 0x1e7408: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7404u, 0x1E740Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E740Cu;
label_1e740c:
    // 0x1e740c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x1e740cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
label_1e7410:
    // 0x1e7410: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_1e7414:
    if (ctx->pc == 0x1E7414u) {
        ctx->pc = 0x1E7414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7410u;
        // 0x1e7414: 0x8e030338  lw          $v1, 0x338($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7418u;
        goto label_1e7418;
    }
    ctx->pc = 0x1E7410u;
    {
        const bool branch_taken_0x1e7410 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7410) {
            ctx->pc = 0x1E7414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7410u;
            // 0x1e7414: 0x8e030338  lw          $v1, 0x338($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7424u;
            goto label_1e7424;
        }
    }
    ctx->pc = 0x1E7418u;
label_1e7418:
    // 0x1e7418: 0xc0808f0  jal         func_2023C0
label_1e741c:
    if (ctx->pc == 0x1E741Cu) {
        ctx->pc = 0x1E741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7418u;
        // 0x1e741c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7420u;
        goto label_1e7420;
    }
    ctx->pc = 0x1E7418u;
    SET_GPR_U32(ctx, 31, 0x1E7420u);
    ctx->pc = 0x1E741Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7418u;
    // 0x1e741c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2023C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2023C0u, 0x1E7418u, 0x1E7420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7420u;
label_1e7420:
    // 0x1e7420: 0x8e030338  lw          $v1, 0x338($s0)
    ctx->pc = 0x1e7420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
label_1e7424:
    // 0x1e7424: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_1e7428:
    if (ctx->pc == 0x1E7428u) {
        ctx->pc = 0x1E7428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7424u;
        // 0x1e7428: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E742Cu;
        goto label_1e742c;
    }
    ctx->pc = 0x1E7424u;
    {
        const bool branch_taken_0x1e7424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7424u;
        // 0x1e7428: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7424) {
            ctx->pc = 0x1E7440u;
            goto label_1e7440;
        }
    }
    ctx->pc = 0x1E742Cu;
label_1e742c:
    // 0x1e742c: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x1e742cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_1e7430:
    // 0x1e7430: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x1e7430u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_1e7434:
    // 0x1e7434: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e7434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1e7438:
    // 0x1e7438: 0x40f809  jalr        $v0
label_1e743c:
    if (ctx->pc == 0x1E743Cu) {
        ctx->pc = 0x1E743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7438u;
        // 0x1e743c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7440u;
        goto label_1e7440;
    }
    ctx->pc = 0x1E7438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E7440u);
        ctx->pc = 0x1E743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7438u;
        // 0x1e743c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7438u, 0x1E7440u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E7440u;
label_1e7440:
    // 0x1e7440: 0x8e030328  lw          $v1, 0x328($s0)
    ctx->pc = 0x1e7440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
label_1e7444:
    // 0x1e7444: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_1e7448:
    if (ctx->pc == 0x1E7448u) {
        ctx->pc = 0x1E7448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7444u;
        // 0x1e7448: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E744Cu;
        goto label_1e744c;
    }
    ctx->pc = 0x1E7444u;
    {
        const bool branch_taken_0x1e7444 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7444u;
        // 0x1e7448: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7444) {
            ctx->pc = 0x1E7460u;
            goto label_1e7460;
        }
    }
    ctx->pc = 0x1E744Cu;
label_1e744c:
    // 0x1e744c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1e744cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1e7450:
    // 0x1e7450: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x1e7450u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_1e7454:
    // 0x1e7454: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1e7454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_1e7458:
    // 0x1e7458: 0x40f809  jalr        $v0
label_1e745c:
    if (ctx->pc == 0x1E745Cu) {
        ctx->pc = 0x1E745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7458u;
        // 0x1e745c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7460u;
        goto label_1e7460;
    }
    ctx->pc = 0x1E7458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E7460u);
        ctx->pc = 0x1E745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7458u;
        // 0x1e745c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7458u, 0x1E7460u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E7460u;
label_1e7460:
    // 0x1e7460: 0x8e03033c  lw          $v1, 0x33C($s0)
    ctx->pc = 0x1e7460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 828)));
label_1e7464:
    // 0x1e7464: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_1e7468:
    if (ctx->pc == 0x1E7468u) {
        ctx->pc = 0x1E7468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7464u;
        // 0x1e7468: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E746Cu;
        goto label_1e746c;
    }
    ctx->pc = 0x1E7464u;
    {
        const bool branch_taken_0x1e7464 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7464u;
        // 0x1e7468: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7464) {
            ctx->pc = 0x1E7480u;
            goto label_1e7480;
        }
    }
    ctx->pc = 0x1E746Cu;
label_1e746c:
    // 0x1e746c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x1e746cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_1e7470:
    // 0x1e7470: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x1e7470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_1e7474:
    // 0x1e7474: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e7474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1e7478:
    // 0x1e7478: 0x40f809  jalr        $v0
label_1e747c:
    if (ctx->pc == 0x1E747Cu) {
        ctx->pc = 0x1E747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7478u;
        // 0x1e747c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7480u;
        goto label_1e7480;
    }
    ctx->pc = 0x1E7478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E7480u);
        ctx->pc = 0x1E747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7478u;
        // 0x1e747c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7478u, 0x1E7480u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E7480u;
label_1e7480:
    // 0x1e7480: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e7480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1e7484:
    // 0x1e7484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e7484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e7488:
    // 0x1e7488: 0x2442a670  addiu       $v0, $v0, -0x5990
    ctx->pc = 0x1e7488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944368));
label_1e748c:
    // 0x1e748c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e748cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e7490:
    // 0x1e7490: 0xc077a14  jal         func_1DE850
label_1e7494:
    if (ctx->pc == 0x1E7494u) {
        ctx->pc = 0x1E7494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7490u;
        // 0x1e7494: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E7498u;
        goto label_1e7498;
    }
    ctx->pc = 0x1E7490u;
    SET_GPR_U32(ctx, 31, 0x1E7498u);
    ctx->pc = 0x1E7494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7490u;
    // 0x1e7494: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE850u, 0x1E7490u, 0x1E7498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7498u;
label_1e7498:
    // 0x1e7498: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1e7498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_1e749c:
    // 0x1e749c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_1e74a0:
    if (ctx->pc == 0x1E74A0u) {
        ctx->pc = 0x1E74A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E749Cu;
        // 0x1e74a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E74A4u;
        goto label_1e74a4;
    }
    ctx->pc = 0x1E749Cu;
    {
        const bool branch_taken_0x1e749c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e749c) {
            ctx->pc = 0x1E74A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E749Cu;
            // 0x1e74a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E74B0u;
            goto label_1e74b0;
        }
    }
    ctx->pc = 0x1E74A4u;
label_1e74a4:
    // 0x1e74a4: 0xc079848  jal         func_1E6120
label_1e74a8:
    if (ctx->pc == 0x1E74A8u) {
        ctx->pc = 0x1E74A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E74A4u;
        // 0x1e74a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E74ACu;
        goto label_1e74ac;
    }
    ctx->pc = 0x1E74A4u;
    SET_GPR_U32(ctx, 31, 0x1E74ACu);
    ctx->pc = 0x1E74A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E74A4u;
    // 0x1e74a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6120u, 0x1E74A4u, 0x1E74ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E74ACu;
label_1e74ac:
    // 0x1e74ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1e74acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e74b0:
    // 0x1e74b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e74b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e74b4:
    // 0x1e74b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e74b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e74b8:
    // 0x1e74b8: 0x3e00008  jr          $ra
label_1e74bc:
    if (ctx->pc == 0x1E74BCu) {
        ctx->pc = 0x1E74BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E74B8u;
        // 0x1e74bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E74C0u;
        goto label_fallthrough_0x1e74b8;
    }
    ctx->pc = 0x1E74B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E74BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E74B8u;
        // 0x1e74bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E74B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1e74b8:
    ctx->pc = 0x1E74C0u;
}
