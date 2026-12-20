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

// Function: func_0015B450
// Address: 0x15b450 - 0x15b588
void func_0015B450_0x15b450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015B450_0x15b450");
#endif

    switch (ctx->pc) {
        case 0x15b450u: goto label_15b450;
        case 0x15b454u: goto label_15b454;
        case 0x15b458u: goto label_15b458;
        case 0x15b45cu: goto label_15b45c;
        case 0x15b460u: goto label_15b460;
        case 0x15b464u: goto label_15b464;
        case 0x15b468u: goto label_15b468;
        case 0x15b46cu: goto label_15b46c;
        case 0x15b470u: goto label_15b470;
        case 0x15b474u: goto label_15b474;
        case 0x15b478u: goto label_15b478;
        case 0x15b47cu: goto label_15b47c;
        case 0x15b480u: goto label_15b480;
        case 0x15b484u: goto label_15b484;
        case 0x15b488u: goto label_15b488;
        case 0x15b48cu: goto label_15b48c;
        case 0x15b490u: goto label_15b490;
        case 0x15b494u: goto label_15b494;
        case 0x15b498u: goto label_15b498;
        case 0x15b49cu: goto label_15b49c;
        case 0x15b4a0u: goto label_15b4a0;
        case 0x15b4a4u: goto label_15b4a4;
        case 0x15b4a8u: goto label_15b4a8;
        case 0x15b4acu: goto label_15b4ac;
        case 0x15b4b0u: goto label_15b4b0;
        case 0x15b4b4u: goto label_15b4b4;
        case 0x15b4b8u: goto label_15b4b8;
        case 0x15b4bcu: goto label_15b4bc;
        case 0x15b4c0u: goto label_15b4c0;
        case 0x15b4c4u: goto label_15b4c4;
        case 0x15b4c8u: goto label_15b4c8;
        case 0x15b4ccu: goto label_15b4cc;
        case 0x15b4d0u: goto label_15b4d0;
        case 0x15b4d4u: goto label_15b4d4;
        case 0x15b4d8u: goto label_15b4d8;
        case 0x15b4dcu: goto label_15b4dc;
        case 0x15b4e0u: goto label_15b4e0;
        case 0x15b4e4u: goto label_15b4e4;
        case 0x15b4e8u: goto label_15b4e8;
        case 0x15b4ecu: goto label_15b4ec;
        case 0x15b4f0u: goto label_15b4f0;
        case 0x15b4f4u: goto label_15b4f4;
        case 0x15b4f8u: goto label_15b4f8;
        case 0x15b4fcu: goto label_15b4fc;
        case 0x15b500u: goto label_15b500;
        case 0x15b504u: goto label_15b504;
        case 0x15b508u: goto label_15b508;
        case 0x15b50cu: goto label_15b50c;
        case 0x15b510u: goto label_15b510;
        case 0x15b514u: goto label_15b514;
        case 0x15b518u: goto label_15b518;
        case 0x15b51cu: goto label_15b51c;
        case 0x15b520u: goto label_15b520;
        case 0x15b524u: goto label_15b524;
        case 0x15b528u: goto label_15b528;
        case 0x15b52cu: goto label_15b52c;
        case 0x15b530u: goto label_15b530;
        case 0x15b534u: goto label_15b534;
        case 0x15b538u: goto label_15b538;
        case 0x15b53cu: goto label_15b53c;
        case 0x15b540u: goto label_15b540;
        case 0x15b544u: goto label_15b544;
        case 0x15b548u: goto label_15b548;
        case 0x15b54cu: goto label_15b54c;
        case 0x15b550u: goto label_15b550;
        case 0x15b554u: goto label_15b554;
        case 0x15b558u: goto label_15b558;
        case 0x15b55cu: goto label_15b55c;
        case 0x15b560u: goto label_15b560;
        case 0x15b564u: goto label_15b564;
        case 0x15b568u: goto label_15b568;
        case 0x15b56cu: goto label_15b56c;
        case 0x15b570u: goto label_15b570;
        case 0x15b574u: goto label_15b574;
        case 0x15b578u: goto label_15b578;
        case 0x15b57cu: goto label_15b57c;
        case 0x15b580u: goto label_15b580;
        case 0x15b584u: goto label_15b584;
        default: break;
    }

    ctx->pc = 0x15b450u;

label_15b450:
    // 0x15b450: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x15b450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_15b454:
    // 0x15b454: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x15b454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_15b458:
    // 0x15b458: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x15b458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_15b45c:
    // 0x15b45c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x15b45cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15b460:
    // 0x15b460: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x15b460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_15b464:
    // 0x15b464: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15b464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_15b468:
    // 0x15b468: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x15b468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_15b46c:
    // 0x15b46c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x15b46cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_15b470:
    // 0x15b470: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x15b470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15b474:
    // 0x15b474: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
label_15b478:
    if (ctx->pc == 0x15B478u) {
        ctx->pc = 0x15B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B474u;
        // 0x15b478: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B47Cu;
        goto label_15b47c;
    }
    ctx->pc = 0x15B474u;
    {
        const bool branch_taken_0x15b474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B474u;
        // 0x15b478: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b474) {
            ctx->pc = 0x15B508u;
            goto label_15b508;
        }
    }
    ctx->pc = 0x15B47Cu;
label_15b47c:
    // 0x15b47c: 0x0  nop
    ctx->pc = 0x15b47cu;
    // NOP
label_15b480:
    // 0x15b480: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x15b480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_15b484:
    // 0x15b484: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x15b484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_15b488:
    // 0x15b488: 0x8c510008  lw          $s1, 0x8($v0)
    ctx->pc = 0x15b488u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_15b48c:
    // 0x15b48c: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x15b48cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_15b490:
    // 0x15b490: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
label_15b494:
    if (ctx->pc == 0x15B494u) {
        ctx->pc = 0x15B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B490u;
        // 0x15b494: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B498u;
        goto label_15b498;
    }
    ctx->pc = 0x15B490u;
    {
        const bool branch_taken_0x15b490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B490u;
        // 0x15b494: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b490) {
            ctx->pc = 0x15B4F8u;
            goto label_15b4f8;
        }
    }
    ctx->pc = 0x15B498u;
label_15b498:
    // 0x15b498: 0x26500010  addiu       $s0, $s2, 0x10
    ctx->pc = 0x15b498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_15b49c:
    // 0x15b49c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x15b49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_15b4a0:
    // 0x15b4a0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x15b4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_15b4a4:
    // 0x15b4a4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x15b4a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_15b4a8:
    // 0x15b4a8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_15b4ac:
    if (ctx->pc == 0x15B4ACu) {
        ctx->pc = 0x15B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B4A8u;
        // 0x15b4ac: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B4B0u;
        goto label_15b4b0;
    }
    ctx->pc = 0x15B4A8u;
    {
        const bool branch_taken_0x15b4a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15b4a8) {
            ctx->pc = 0x15B4ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15B4A8u;
            // 0x15b4ac: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15B4D8u;
            goto label_15b4d8;
        }
    }
    ctx->pc = 0x15B4B0u;
label_15b4b0:
    // 0x15b4b0: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x15b4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_15b4b4:
    // 0x15b4b4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_15b4b8:
    if (ctx->pc == 0x15B4B8u) {
        ctx->pc = 0x15B4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B4B4u;
        // 0x15b4b8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B4BCu;
        goto label_15b4bc;
    }
    ctx->pc = 0x15B4B4u;
    {
        const bool branch_taken_0x15b4b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b4b4) {
            ctx->pc = 0x15B4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15B4B4u;
            // 0x15b4b8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15B4D8u;
            goto label_15b4d8;
        }
    }
    ctx->pc = 0x15B4BCu;
label_15b4bc:
    // 0x15b4bc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x15b4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_15b4c0:
    // 0x15b4c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x15b4c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_15b4c4:
    // 0x15b4c4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x15b4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_15b4c8:
    // 0x15b4c8: 0x40f809  jalr        $v0
label_15b4cc:
    if (ctx->pc == 0x15B4CCu) {
        ctx->pc = 0x15B4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B4C8u;
        // 0x15b4cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B4D0u;
        goto label_15b4d0;
    }
    ctx->pc = 0x15B4C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15B4D0u);
        ctx->pc = 0x15B4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B4C8u;
        // 0x15b4cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B4C8u, 0x15B4D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15B4D0u;
label_15b4d0:
    // 0x15b4d0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15b4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15b4d4:
    // 0x15b4d4: 0x0  nop
    ctx->pc = 0x15b4d4u;
    // NOP
label_15b4d8:
    // 0x15b4d8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x15b4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_15b4dc:
    // 0x15b4dc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15b4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15b4e0:
    // 0x15b4e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_15b4e4:
    // 0x15b4e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15b4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_15b4e8:
    // 0x15b4e8: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x15b4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_15b4ec:
    // 0x15b4ec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15b4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_15b4f0:
    // 0x15b4f0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x15b4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_15b4f4:
    // 0x15b4f4: 0x0  nop
    ctx->pc = 0x15b4f4u;
    // NOP
label_15b4f8:
    // 0x15b4f8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x15b4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_15b4fc:
    // 0x15b4fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15b4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15b500:
    // 0x15b500: 0x1443ffdf  bne         $v0, $v1, . + 4 + (-0x21 << 2)
label_15b504:
    if (ctx->pc == 0x15B504u) {
        ctx->pc = 0x15B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B500u;
        // 0x15b504: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B508u;
        goto label_15b508;
    }
    ctx->pc = 0x15B500u;
    {
        const bool branch_taken_0x15b500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B500u;
        // 0x15b504: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b500) {
            ctx->pc = 0x15B480u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_15b480;
        }
    }
    ctx->pc = 0x15B508u;
label_15b508:
    // 0x15b508: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x15b508u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_15b50c:
    // 0x15b50c: 0x52000018  beql        $s0, $zero, . + 4 + (0x18 << 2)
label_15b510:
    if (ctx->pc == 0x15B510u) {
        ctx->pc = 0x15B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B50Cu;
        // 0x15b510: 0xae400004  sw          $zero, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B514u;
        goto label_15b514;
    }
    ctx->pc = 0x15B50Cu;
    {
        const bool branch_taken_0x15b50c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b50c) {
            ctx->pc = 0x15B510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15B50Cu;
            // 0x15b510: 0xae400004  sw          $zero, 0x4($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15B570u;
            goto label_15b570;
        }
    }
    ctx->pc = 0x15B514u;
label_15b514:
    // 0x15b514: 0xc05e394  jal         func_178E50
label_15b518:
    if (ctx->pc == 0x15B518u) {
        ctx->pc = 0x15B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B514u;
        // 0x15b518: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B51Cu;
        goto label_15b51c;
    }
    ctx->pc = 0x15B514u;
    SET_GPR_U32(ctx, 31, 0x15B51Cu);
    ctx->pc = 0x15B518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B514u;
    // 0x15b518: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178E50u, 0x15B514u, 0x15B51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B51Cu;
label_15b51c:
    // 0x15b51c: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x15b51cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
label_15b520:
    // 0x15b520: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x15b520u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_15b524:
    // 0x15b524: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15b524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_15b528:
    // 0x15b528: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x15b528u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_15b52c:
    // 0x15b52c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x15b52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_15b530:
    // 0x15b530: 0x5050000b  beql        $v0, $s0, . + 4 + (0xB << 2)
label_15b534:
    if (ctx->pc == 0x15B534u) {
        ctx->pc = 0x15B534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B530u;
        // 0x15b534: 0xae100000  sw          $s0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B538u;
        goto label_15b538;
    }
    ctx->pc = 0x15B530u;
    {
        const bool branch_taken_0x15b530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x15b530) {
            ctx->pc = 0x15B534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15B530u;
            // 0x15b534: 0xae100000  sw          $s0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15B560u;
            goto label_15b560;
        }
    }
    ctx->pc = 0x15B538u;
label_15b538:
    // 0x15b538: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x15b538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_15b53c:
    // 0x15b53c: 0x0  nop
    ctx->pc = 0x15b53cu;
    // NOP
label_15b540:
    // 0x15b540: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x15b540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15b544:
    // 0x15b544: 0xc05e374  jal         func_178DD0
label_15b548:
    if (ctx->pc == 0x15B548u) {
        ctx->pc = 0x15B548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B544u;
        // 0x15b548: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B54Cu;
        goto label_15b54c;
    }
    ctx->pc = 0x15B544u;
    SET_GPR_U32(ctx, 31, 0x15B54Cu);
    ctx->pc = 0x15B548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B544u;
    // 0x15b548: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178DD0u, 0x15B544u, 0x15B54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B54Cu;
label_15b54c:
    // 0x15b54c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x15b54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_15b550:
    // 0x15b550: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x15b550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_15b554:
    // 0x15b554: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
label_15b558:
    if (ctx->pc == 0x15B558u) {
        ctx->pc = 0x15B558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B554u;
        // 0x15b558: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B55Cu;
        goto label_15b55c;
    }
    ctx->pc = 0x15B554u;
    {
        const bool branch_taken_0x15b554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x15B558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B554u;
        // 0x15b558: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b554) {
            ctx->pc = 0x15B540u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_15b540;
        }
    }
    ctx->pc = 0x15B55Cu;
label_15b55c:
    // 0x15b55c: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x15b55cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
label_15b560:
    // 0x15b560: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15b560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15b564:
    // 0x15b564: 0xc08e204  jal         func_238810
label_15b568:
    if (ctx->pc == 0x15B568u) {
        ctx->pc = 0x15B568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B564u;
        // 0x15b568: 0xae100004  sw          $s0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B56Cu;
        goto label_15b56c;
    }
    ctx->pc = 0x15B564u;
    SET_GPR_U32(ctx, 31, 0x15B56Cu);
    ctx->pc = 0x15B568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B564u;
    // 0x15b568: 0xae100004  sw          $s0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238810u, 0x15B564u, 0x15B56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B56Cu;
label_15b56c:
    // 0x15b56c: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x15b56cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_15b570:
    // 0x15b570: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x15b570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_15b574:
    // 0x15b574: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x15b574u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_15b578:
    // 0x15b578: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x15b578u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_15b57c:
    // 0x15b57c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15b57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_15b580:
    // 0x15b580: 0x3e00008  jr          $ra
label_15b584:
    if (ctx->pc == 0x15B584u) {
        ctx->pc = 0x15B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B580u;
        // 0x15b584: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B588u;
        goto label_fallthrough_0x15b580;
    }
    ctx->pc = 0x15B580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B580u;
        // 0x15b584: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x15b580:
    ctx->pc = 0x15B588u;
}
