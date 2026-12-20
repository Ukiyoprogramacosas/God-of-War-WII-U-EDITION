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

// Function: func_0023D3C8
// Address: 0x23d3c8 - 0x23d490
void func_0023D3C8_0x23d3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023D3C8_0x23d3c8");
#endif

    switch (ctx->pc) {
        case 0x23d3c8u: goto label_23d3c8;
        case 0x23d3ccu: goto label_23d3cc;
        case 0x23d3d0u: goto label_23d3d0;
        case 0x23d3d4u: goto label_23d3d4;
        case 0x23d3d8u: goto label_23d3d8;
        case 0x23d3dcu: goto label_23d3dc;
        case 0x23d3e0u: goto label_23d3e0;
        case 0x23d3e4u: goto label_23d3e4;
        case 0x23d3e8u: goto label_23d3e8;
        case 0x23d3ecu: goto label_23d3ec;
        case 0x23d3f0u: goto label_23d3f0;
        case 0x23d3f4u: goto label_23d3f4;
        case 0x23d3f8u: goto label_23d3f8;
        case 0x23d3fcu: goto label_23d3fc;
        case 0x23d400u: goto label_23d400;
        case 0x23d404u: goto label_23d404;
        case 0x23d408u: goto label_23d408;
        case 0x23d40cu: goto label_23d40c;
        case 0x23d410u: goto label_23d410;
        case 0x23d414u: goto label_23d414;
        case 0x23d418u: goto label_23d418;
        case 0x23d41cu: goto label_23d41c;
        case 0x23d420u: goto label_23d420;
        case 0x23d424u: goto label_23d424;
        case 0x23d428u: goto label_23d428;
        case 0x23d42cu: goto label_23d42c;
        case 0x23d430u: goto label_23d430;
        case 0x23d434u: goto label_23d434;
        case 0x23d438u: goto label_23d438;
        case 0x23d43cu: goto label_23d43c;
        case 0x23d440u: goto label_23d440;
        case 0x23d444u: goto label_23d444;
        case 0x23d448u: goto label_23d448;
        case 0x23d44cu: goto label_23d44c;
        case 0x23d450u: goto label_23d450;
        case 0x23d454u: goto label_23d454;
        case 0x23d458u: goto label_23d458;
        case 0x23d45cu: goto label_23d45c;
        case 0x23d460u: goto label_23d460;
        case 0x23d464u: goto label_23d464;
        case 0x23d468u: goto label_23d468;
        case 0x23d46cu: goto label_23d46c;
        case 0x23d470u: goto label_23d470;
        case 0x23d474u: goto label_23d474;
        case 0x23d478u: goto label_23d478;
        case 0x23d47cu: goto label_23d47c;
        case 0x23d480u: goto label_23d480;
        case 0x23d484u: goto label_23d484;
        case 0x23d488u: goto label_23d488;
        case 0x23d48cu: goto label_23d48c;
        default: break;
    }

    ctx->pc = 0x23d3c8u;

label_23d3c8:
    // 0x23d3c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23d3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_23d3cc:
    // 0x23d3cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23d3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_23d3d0:
    // 0x23d3d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23d3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_23d3d4:
    // 0x23d3d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23d3d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23d3d8:
    // 0x23d3d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23d3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_23d3dc:
    // 0x23d3dc: 0x8e02008c  lw          $v0, 0x8C($s0)
    ctx->pc = 0x23d3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_23d3e0:
    // 0x23d3e0: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_23d3e4:
    if (ctx->pc == 0x23D3E4u) {
        ctx->pc = 0x23D3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D3E0u;
        // 0x23d3e4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D3E8u;
        goto label_23d3e8;
    }
    ctx->pc = 0x23D3E0u;
    {
        const bool branch_taken_0x23d3e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23D3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D3E0u;
        // 0x23d3e4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d3e0) {
            ctx->pc = 0x23D464u;
            goto label_23d464;
        }
    }
    ctx->pc = 0x23D3E8u;
label_23d3e8:
    // 0x23d3e8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x23d3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_23d3ec:
    // 0x23d3ec: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x23d3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_23d3f0:
    // 0x23d3f0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23d3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23d3f4:
    // 0x23d3f4: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x23d3f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_23d3f8:
    // 0x23d3f8: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x23d3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_23d3fc:
    // 0x23d3fc: 0x40f809  jalr        $v0
label_23d400:
    if (ctx->pc == 0x23D400u) {
        ctx->pc = 0x23D400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D3FCu;
        // 0x23d400: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D404u;
        goto label_23d404;
    }
    ctx->pc = 0x23D3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D404u);
        ctx->pc = 0x23D400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D3FCu;
        // 0x23d400: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D3FCu, 0x23D404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D404u;
label_23d404:
    // 0x23d404: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23d404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23d408:
    // 0x23d408: 0x8c430184  lw          $v1, 0x184($v0)
    ctx->pc = 0x23d408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 388)));
label_23d40c:
    // 0x23d40c: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
label_23d410:
    if (ctx->pc == 0x23D410u) {
        ctx->pc = 0x23D410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D40Cu;
        // 0x23d410: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D414u;
        goto label_23d414;
    }
    ctx->pc = 0x23D40Cu;
    {
        const bool branch_taken_0x23d40c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d40c) {
            ctx->pc = 0x23D410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D40Cu;
            // 0x23d410: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D41Cu;
            goto label_23d41c;
        }
    }
    ctx->pc = 0x23D414u;
label_23d414:
    // 0x23d414: 0x1000fffc  b           . + 4 + (-0x4 << 2)
label_23d418:
    if (ctx->pc == 0x23D418u) {
        ctx->pc = 0x23D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D414u;
        // 0x23d418: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D41Cu;
        goto label_23d41c;
    }
    ctx->pc = 0x23D414u;
    {
        const bool branch_taken_0x23d414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D414u;
        // 0x23d418: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d414) {
            ctx->pc = 0x23D408u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_23d408;
        }
    }
    ctx->pc = 0x23D41Cu;
label_23d41c:
    // 0x23d41c: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x23d41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
label_23d420:
    // 0x23d420: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d420u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_23d424:
    // 0x23d424: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23d424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_23d428:
    // 0x23d428: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23d428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23d42c:
    // 0x23d42c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23d430:
    if (ctx->pc == 0x23D430u) {
        ctx->pc = 0x23D430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D42Cu;
        // 0x23d430: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D434u;
        goto label_23d434;
    }
    ctx->pc = 0x23D42Cu;
    {
        const bool branch_taken_0x23d42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d42c) {
            ctx->pc = 0x23D430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D42Cu;
            // 0x23d430: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D454u;
            goto label_23d454;
        }
    }
    ctx->pc = 0x23D434u;
label_23d434:
    // 0x23d434: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x23d434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_23d438:
    // 0x23d438: 0x24060070  addiu       $a2, $zero, 0x70
    ctx->pc = 0x23d438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
label_23d43c:
    // 0x23d43c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x23d43cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_23d440:
    // 0x23d440: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x23d440u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_23d444:
    // 0x23d444: 0xc061e1a  jal         func_187868
label_23d448:
    if (ctx->pc == 0x23D448u) {
        ctx->pc = 0x23D448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D444u;
        // 0x23d448: 0x24090008  addiu       $t1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D44Cu;
        goto label_23d44c;
    }
    ctx->pc = 0x23D444u;
    SET_GPR_U32(ctx, 31, 0x23D44Cu);
    ctx->pc = 0x23D448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D444u;
    // 0x23d448: 0x24090008  addiu       $t1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187868u, 0x23D444u, 0x23D44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D44Cu;
label_23d44c:
    // 0x23d44c: 0x10000005  b           . + 4 + (0x5 << 2)
label_23d450:
    if (ctx->pc == 0x23D450u) {
        ctx->pc = 0x23D450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D44Cu;
        // 0x23d450: 0xae02008c  sw          $v0, 0x8C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D454u;
        goto label_23d454;
    }
    ctx->pc = 0x23D44Cu;
    {
        const bool branch_taken_0x23d44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D44Cu;
        // 0x23d450: 0xae02008c  sw          $v0, 0x8C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d44c) {
            ctx->pc = 0x23D464u;
            goto label_23d464;
        }
    }
    ctx->pc = 0x23D454u;
label_23d454:
    // 0x23d454: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23d454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23d458:
    // 0x23d458: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x23d458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_23d45c:
    // 0x23d45c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x23d45cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_23d460:
    // 0x23d460: 0xae03008c  sw          $v1, 0x8C($s0)
    ctx->pc = 0x23d460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 3));
label_23d464:
    // 0x23d464: 0xc04f684  jal         func_13DA10
label_23d468:
    if (ctx->pc == 0x23D468u) {
        ctx->pc = 0x23D468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D464u;
        // 0x23d468: 0x8e04008c  lw          $a0, 0x8C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D46Cu;
        goto label_23d46c;
    }
    ctx->pc = 0x23D464u;
    SET_GPR_U32(ctx, 31, 0x23D46Cu);
    ctx->pc = 0x23D468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D464u;
    // 0x23d468: 0x8e04008c  lw          $a0, 0x8C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x23D464u, 0x23D46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D46Cu;
label_23d46c:
    // 0x23d46c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23d46cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23d470:
    // 0x23d470: 0xc04ca22  jal         func_132888
label_23d474:
    if (ctx->pc == 0x23D474u) {
        ctx->pc = 0x23D474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D470u;
        // 0x23d474: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D478u;
        goto label_23d478;
    }
    ctx->pc = 0x23D470u;
    SET_GPR_U32(ctx, 31, 0x23D478u);
    ctx->pc = 0x23D474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D470u;
    // 0x23d474: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132888u, 0x23D470u, 0x23D478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D478u;
label_23d478:
    // 0x23d478: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23d478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23d47c:
    // 0x23d47c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23d47cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23d480:
    // 0x23d480: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23d480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23d484:
    // 0x23d484: 0x3e00008  jr          $ra
label_23d488:
    if (ctx->pc == 0x23D488u) {
        ctx->pc = 0x23D488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D484u;
        // 0x23d488: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D48Cu;
        goto label_23d48c;
    }
    ctx->pc = 0x23D484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D484u;
        // 0x23d488: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D48Cu;
label_23d48c:
    // 0x23d48c: 0x0  nop
    ctx->pc = 0x23d48cu;
    // NOP
    ctx->pc = 0x23d490u;
}
