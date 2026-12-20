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

// Function: func_002323F8
// Address: 0x2323f8 - 0x2324d8
void func_002323F8_0x2323f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002323F8_0x2323f8");
#endif

    switch (ctx->pc) {
        case 0x2323f8u: goto label_2323f8;
        case 0x2323fcu: goto label_2323fc;
        case 0x232400u: goto label_232400;
        case 0x232404u: goto label_232404;
        case 0x232408u: goto label_232408;
        case 0x23240cu: goto label_23240c;
        case 0x232410u: goto label_232410;
        case 0x232414u: goto label_232414;
        case 0x232418u: goto label_232418;
        case 0x23241cu: goto label_23241c;
        case 0x232420u: goto label_232420;
        case 0x232424u: goto label_232424;
        case 0x232428u: goto label_232428;
        case 0x23242cu: goto label_23242c;
        case 0x232430u: goto label_232430;
        case 0x232434u: goto label_232434;
        case 0x232438u: goto label_232438;
        case 0x23243cu: goto label_23243c;
        case 0x232440u: goto label_232440;
        case 0x232444u: goto label_232444;
        case 0x232448u: goto label_232448;
        case 0x23244cu: goto label_23244c;
        case 0x232450u: goto label_232450;
        case 0x232454u: goto label_232454;
        case 0x232458u: goto label_232458;
        case 0x23245cu: goto label_23245c;
        case 0x232460u: goto label_232460;
        case 0x232464u: goto label_232464;
        case 0x232468u: goto label_232468;
        case 0x23246cu: goto label_23246c;
        case 0x232470u: goto label_232470;
        case 0x232474u: goto label_232474;
        case 0x232478u: goto label_232478;
        case 0x23247cu: goto label_23247c;
        case 0x232480u: goto label_232480;
        case 0x232484u: goto label_232484;
        case 0x232488u: goto label_232488;
        case 0x23248cu: goto label_23248c;
        case 0x232490u: goto label_232490;
        case 0x232494u: goto label_232494;
        case 0x232498u: goto label_232498;
        case 0x23249cu: goto label_23249c;
        case 0x2324a0u: goto label_2324a0;
        case 0x2324a4u: goto label_2324a4;
        case 0x2324a8u: goto label_2324a8;
        case 0x2324acu: goto label_2324ac;
        case 0x2324b0u: goto label_2324b0;
        case 0x2324b4u: goto label_2324b4;
        case 0x2324b8u: goto label_2324b8;
        case 0x2324bcu: goto label_2324bc;
        case 0x2324c0u: goto label_2324c0;
        case 0x2324c4u: goto label_2324c4;
        case 0x2324c8u: goto label_2324c8;
        case 0x2324ccu: goto label_2324cc;
        case 0x2324d0u: goto label_2324d0;
        case 0x2324d4u: goto label_2324d4;
        default: break;
    }

    ctx->pc = 0x2323f8u;

label_2323f8:
    // 0x2323f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2323f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2323fc:
    // 0x2323fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2323fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_232400:
    // 0x232400: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x232400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_232404:
    // 0x232404: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x232404u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_232408:
    // 0x232408: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x232408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_23240c:
    // 0x23240c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x23240cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_232410:
    // 0x232410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x232410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_232414:
    // 0x232414: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x232414u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_232418:
    // 0x232418: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x232418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_23241c:
    // 0x23241c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x23241cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_232420:
    // 0x232420: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x232420u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_232424:
    // 0x232424: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x232424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_232428:
    // 0x232428: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x232428u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23242c:
    // 0x23242c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23242cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_232430:
    // 0x232430: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x232430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_232434:
    // 0x232434: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x232434u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_232438:
    // 0x232438: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x232438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_23243c:
    // 0x23243c: 0x40f809  jalr        $v0
label_232440:
    if (ctx->pc == 0x232440u) {
        ctx->pc = 0x232440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23243Cu;
        // 0x232440: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232444u;
        goto label_232444;
    }
    ctx->pc = 0x23243Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232444u);
        ctx->pc = 0x232440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23243Cu;
        // 0x232440: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23243Cu, 0x232444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232444u;
label_232444:
    // 0x232444: 0x16600002  bnez        $s3, . + 4 + (0x2 << 2)
label_232448:
    if (ctx->pc == 0x232448u) {
        ctx->pc = 0x232448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232444u;
        // 0x232448: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23244Cu;
        goto label_23244c;
    }
    ctx->pc = 0x232444u;
    {
        const bool branch_taken_0x232444 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x232448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232444u;
        // 0x232448: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232444) {
            ctx->pc = 0x232450u;
            goto label_232450;
        }
    }
    ctx->pc = 0x23244Cu;
label_23244c:
    // 0x23244c: 0x8e330028  lw          $s3, 0x28($s1)
    ctx->pc = 0x23244cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_232450:
    // 0x232450: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x232450u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_232454:
    // 0x232454: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x232454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_232458:
    // 0x232458: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_23245c:
    if (ctx->pc == 0x23245Cu) {
        ctx->pc = 0x23245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232458u;
        // 0x23245c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232460u;
        goto label_232460;
    }
    ctx->pc = 0x232458u;
    {
        const bool branch_taken_0x232458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232458u;
        // 0x23245c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232458) {
            ctx->pc = 0x232478u;
            goto label_232478;
        }
    }
    ctx->pc = 0x232460u;
label_232460:
    // 0x232460: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x232460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_232464:
    // 0x232464: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x232464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_232468:
    // 0x232468: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x232468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_23246c:
    // 0x23246c: 0x40f809  jalr        $v0
label_232470:
    if (ctx->pc == 0x232470u) {
        ctx->pc = 0x232470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23246Cu;
        // 0x232470: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232474u;
        goto label_232474;
    }
    ctx->pc = 0x23246Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232474u);
        ctx->pc = 0x232470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23246Cu;
        // 0x232470: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23246Cu, 0x232474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232474u;
label_232474:
    // 0x232474: 0x0  nop
    ctx->pc = 0x232474u;
    // NOP
label_232478:
    // 0x232478: 0x2630002c  addiu       $s0, $s1, 0x2C
    ctx->pc = 0x232478u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_23247c:
    // 0x23247c: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x23247cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_232480:
    // 0x232480: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_232484:
    // 0x232484: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x232484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_232488:
    // 0x232488: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x232488u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_23248c:
    // 0x23248c: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x23248cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_232490:
    // 0x232490: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x232490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_232494:
    // 0x232494: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x232494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_232498:
    // 0x232498: 0xac730000  sw          $s3, 0x0($v1)
    ctx->pc = 0x232498u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
label_23249c:
    // 0x23249c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23249cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2324a0:
    // 0x2324a0: 0x84840030  lh          $a0, 0x30($a0)
    ctx->pc = 0x2324a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
label_2324a4:
    // 0x2324a4: 0x40f809  jalr        $v0
label_2324a8:
    if (ctx->pc == 0x2324A8u) {
        ctx->pc = 0x2324A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2324A4u;
        // 0x2324a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2324ACu;
        goto label_2324ac;
    }
    ctx->pc = 0x2324A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2324ACu);
        ctx->pc = 0x2324A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2324A4u;
        // 0x2324a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2324A4u, 0x2324ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2324ACu;
label_2324ac:
    // 0x2324ac: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x2324acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_2324b0:
    // 0x2324b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2324b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2324b4:
    // 0x2324b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2324b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2324b8:
    // 0x2324b8: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x2324b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_2324bc:
    // 0x2324bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2324bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2324c0:
    // 0x2324c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2324c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2324c4:
    // 0x2324c4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2324c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2324c8:
    // 0x2324c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2324c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2324cc:
    // 0x2324cc: 0x3e00008  jr          $ra
label_2324d0:
    if (ctx->pc == 0x2324D0u) {
        ctx->pc = 0x2324D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2324CCu;
        // 0x2324d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2324D4u;
        goto label_2324d4;
    }
    ctx->pc = 0x2324CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2324D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2324CCu;
        // 0x2324d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2324CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2324D4u;
label_2324d4:
    // 0x2324d4: 0x0  nop
    ctx->pc = 0x2324d4u;
    // NOP
    ctx->pc = 0x2324d8u;
}
