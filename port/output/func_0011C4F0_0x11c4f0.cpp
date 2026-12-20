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

// Function: func_0011C4F0
// Address: 0x11c4f0 - 0x11c5a8
void func_0011C4F0_0x11c4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C4F0_0x11c4f0");
#endif

    switch (ctx->pc) {
        case 0x11c4f0u: goto label_11c4f0;
        case 0x11c4f4u: goto label_11c4f4;
        case 0x11c4f8u: goto label_11c4f8;
        case 0x11c4fcu: goto label_11c4fc;
        case 0x11c500u: goto label_11c500;
        case 0x11c504u: goto label_11c504;
        case 0x11c508u: goto label_11c508;
        case 0x11c50cu: goto label_11c50c;
        case 0x11c510u: goto label_11c510;
        case 0x11c514u: goto label_11c514;
        case 0x11c518u: goto label_11c518;
        case 0x11c51cu: goto label_11c51c;
        case 0x11c520u: goto label_11c520;
        case 0x11c524u: goto label_11c524;
        case 0x11c528u: goto label_11c528;
        case 0x11c52cu: goto label_11c52c;
        case 0x11c530u: goto label_11c530;
        case 0x11c534u: goto label_11c534;
        case 0x11c538u: goto label_11c538;
        case 0x11c53cu: goto label_11c53c;
        case 0x11c540u: goto label_11c540;
        case 0x11c544u: goto label_11c544;
        case 0x11c548u: goto label_11c548;
        case 0x11c54cu: goto label_11c54c;
        case 0x11c550u: goto label_11c550;
        case 0x11c554u: goto label_11c554;
        case 0x11c558u: goto label_11c558;
        case 0x11c55cu: goto label_11c55c;
        case 0x11c560u: goto label_11c560;
        case 0x11c564u: goto label_11c564;
        case 0x11c568u: goto label_11c568;
        case 0x11c56cu: goto label_11c56c;
        case 0x11c570u: goto label_11c570;
        case 0x11c574u: goto label_11c574;
        case 0x11c578u: goto label_11c578;
        case 0x11c57cu: goto label_11c57c;
        case 0x11c580u: goto label_11c580;
        case 0x11c584u: goto label_11c584;
        case 0x11c588u: goto label_11c588;
        case 0x11c58cu: goto label_11c58c;
        case 0x11c590u: goto label_11c590;
        case 0x11c594u: goto label_11c594;
        case 0x11c598u: goto label_11c598;
        case 0x11c59cu: goto label_11c59c;
        case 0x11c5a0u: goto label_11c5a0;
        case 0x11c5a4u: goto label_11c5a4;
        default: break;
    }

    ctx->pc = 0x11c4f0u;

label_11c4f0:
    // 0x11c4f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x11c4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_11c4f4:
    // 0x11c4f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x11c4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_11c4f8:
    // 0x11c4f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x11c4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_11c4fc:
    // 0x11c4fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x11c4fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11c500:
    // 0x11c500: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x11c500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_11c504:
    // 0x11c504: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11c504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_11c508:
    // 0x11c508: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x11c508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_11c50c:
    // 0x11c50c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_11c510:
    if (ctx->pc == 0x11C510u) {
        ctx->pc = 0x11C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C50Cu;
        // 0x11c510: 0x8e420034  lw          $v0, 0x34($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C514u;
        goto label_11c514;
    }
    ctx->pc = 0x11C50Cu;
    {
        const bool branch_taken_0x11c50c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c50c) {
            ctx->pc = 0x11C510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C50Cu;
            // 0x11c510: 0x8e420034  lw          $v0, 0x34($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C530u;
            goto label_11c530;
        }
    }
    ctx->pc = 0x11C514u;
label_11c514:
    // 0x11c514: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x11c514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_11c518:
    // 0x11c518: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_11c51c:
    if (ctx->pc == 0x11C51Cu) {
        ctx->pc = 0x11C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C518u;
        // 0x11c51c: 0x8e420034  lw          $v0, 0x34($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C520u;
        goto label_11c520;
    }
    ctx->pc = 0x11C518u;
    {
        const bool branch_taken_0x11c518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c518) {
            ctx->pc = 0x11C51Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C518u;
            // 0x11c51c: 0x8e420034  lw          $v0, 0x34($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C530u;
            goto label_11c530;
        }
    }
    ctx->pc = 0x11C520u;
label_11c520:
    // 0x11c520: 0xc04e23c  jal         func_1388F0
label_11c524:
    if (ctx->pc == 0x11C524u) {
        ctx->pc = 0x11C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C520u;
        // 0x11c524: 0x80440008  lb          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C528u;
        goto label_11c528;
    }
    ctx->pc = 0x11C520u;
    SET_GPR_U32(ctx, 31, 0x11C528u);
    ctx->pc = 0x11C524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C520u;
    // 0x11c524: 0x80440008  lb          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388F0u, 0x11C520u, 0x11C528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C528u;
label_11c528:
    // 0x11c528: 0xae420030  sw          $v0, 0x30($s2)
    ctx->pc = 0x11c528u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
label_11c52c:
    // 0x11c52c: 0x8e420034  lw          $v0, 0x34($s2)
    ctx->pc = 0x11c52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_11c530:
    // 0x11c530: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_11c534:
    if (ctx->pc == 0x11C534u) {
        ctx->pc = 0x11C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C530u;
        // 0x11c534: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C538u;
        goto label_11c538;
    }
    ctx->pc = 0x11C530u;
    {
        const bool branch_taken_0x11c530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C530u;
        // 0x11c534: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c530) {
            ctx->pc = 0x11C590u;
            goto label_11c590;
        }
    }
    ctx->pc = 0x11C538u;
label_11c538:
    // 0x11c538: 0x8e470030  lw          $a3, 0x30($s2)
    ctx->pc = 0x11c538u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_11c53c:
    // 0x11c53c: 0x10e00014  beqz        $a3, . + 4 + (0x14 << 2)
label_11c540:
    if (ctx->pc == 0x11C540u) {
        ctx->pc = 0x11C540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C53Cu;
        // 0x11c540: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C544u;
        goto label_11c544;
    }
    ctx->pc = 0x11C53Cu;
    {
        const bool branch_taken_0x11c53c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C53Cu;
        // 0x11c540: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c53c) {
            ctx->pc = 0x11C590u;
            goto label_11c590;
        }
    }
    ctx->pc = 0x11C544u;
label_11c544:
    // 0x11c544: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x11c544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_11c548:
    // 0x11c548: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x11c548u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_11c54c:
    // 0x11c54c: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x11c54cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_11c550:
    // 0x11c550: 0x8e11bcf4  lw          $s1, -0x430C($s0)
    ctx->pc = 0x11c550u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950132)));
label_11c554:
    // 0x11c554: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11c554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_11c558:
    // 0x11c558: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x11c558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_11c55c:
    // 0x11c55c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x11c55cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_11c560:
    // 0x11c560: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x11c560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_11c564:
    // 0x11c564: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x11c564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_11c568:
    // 0x11c568: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x11c568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_11c56c:
    // 0x11c56c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x11c56cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_11c570:
    // 0x11c570: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x11c570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_11c574:
    // 0x11c574: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x11c574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_11c578:
    // 0x11c578: 0x40f809  jalr        $v0
label_11c57c:
    if (ctx->pc == 0x11C57Cu) {
        ctx->pc = 0x11C57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C578u;
        // 0x11c57c: 0xae1dbcf4  sw          $sp, -0x430C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294950132), GPR_U32(ctx, 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C580u;
        goto label_11c580;
    }
    ctx->pc = 0x11C578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11C580u);
        ctx->pc = 0x11C57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C578u;
        // 0x11c57c: 0xae1dbcf4  sw          $sp, -0x430C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294950132), GPR_U32(ctx, 29));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C578u, 0x11C580u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11C580u;
label_11c580:
    // 0x11c580: 0xae420034  sw          $v0, 0x34($s2)
    ctx->pc = 0x11c580u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
label_11c584:
    // 0x11c584: 0xae11bcf4  sw          $s1, -0x430C($s0)
    ctx->pc = 0x11c584u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294950132), GPR_U32(ctx, 17));
label_11c588:
    // 0x11c588: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x11c588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_11c58c:
    // 0x11c58c: 0x0  nop
    ctx->pc = 0x11c58cu;
    // NOP
label_11c590:
    // 0x11c590: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x11c590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11c594:
    // 0x11c594: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x11c594u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11c598:
    // 0x11c598: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11c598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_11c59c:
    // 0x11c59c: 0x3e00008  jr          $ra
label_11c5a0:
    if (ctx->pc == 0x11C5A0u) {
        ctx->pc = 0x11C5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C59Cu;
        // 0x11c5a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C5A4u;
        goto label_11c5a4;
    }
    ctx->pc = 0x11C59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C59Cu;
        // 0x11c5a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C5A4u;
label_11c5a4:
    // 0x11c5a4: 0x0  nop
    ctx->pc = 0x11c5a4u;
    // NOP
    ctx->pc = 0x11c5a8u;
}
