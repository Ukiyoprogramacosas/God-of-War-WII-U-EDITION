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

// Function: func_00117470
// Address: 0x117470 - 0x117560
void func_00117470_0x117470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00117470_0x117470");
#endif

    switch (ctx->pc) {
        case 0x117470u: goto label_117470;
        case 0x117474u: goto label_117474;
        case 0x117478u: goto label_117478;
        case 0x11747cu: goto label_11747c;
        case 0x117480u: goto label_117480;
        case 0x117484u: goto label_117484;
        case 0x117488u: goto label_117488;
        case 0x11748cu: goto label_11748c;
        case 0x117490u: goto label_117490;
        case 0x117494u: goto label_117494;
        case 0x117498u: goto label_117498;
        case 0x11749cu: goto label_11749c;
        case 0x1174a0u: goto label_1174a0;
        case 0x1174a4u: goto label_1174a4;
        case 0x1174a8u: goto label_1174a8;
        case 0x1174acu: goto label_1174ac;
        case 0x1174b0u: goto label_1174b0;
        case 0x1174b4u: goto label_1174b4;
        case 0x1174b8u: goto label_1174b8;
        case 0x1174bcu: goto label_1174bc;
        case 0x1174c0u: goto label_1174c0;
        case 0x1174c4u: goto label_1174c4;
        case 0x1174c8u: goto label_1174c8;
        case 0x1174ccu: goto label_1174cc;
        case 0x1174d0u: goto label_1174d0;
        case 0x1174d4u: goto label_1174d4;
        case 0x1174d8u: goto label_1174d8;
        case 0x1174dcu: goto label_1174dc;
        case 0x1174e0u: goto label_1174e0;
        case 0x1174e4u: goto label_1174e4;
        case 0x1174e8u: goto label_1174e8;
        case 0x1174ecu: goto label_1174ec;
        case 0x1174f0u: goto label_1174f0;
        case 0x1174f4u: goto label_1174f4;
        case 0x1174f8u: goto label_1174f8;
        case 0x1174fcu: goto label_1174fc;
        case 0x117500u: goto label_117500;
        case 0x117504u: goto label_117504;
        case 0x117508u: goto label_117508;
        case 0x11750cu: goto label_11750c;
        case 0x117510u: goto label_117510;
        case 0x117514u: goto label_117514;
        case 0x117518u: goto label_117518;
        case 0x11751cu: goto label_11751c;
        case 0x117520u: goto label_117520;
        case 0x117524u: goto label_117524;
        case 0x117528u: goto label_117528;
        case 0x11752cu: goto label_11752c;
        case 0x117530u: goto label_117530;
        case 0x117534u: goto label_117534;
        case 0x117538u: goto label_117538;
        case 0x11753cu: goto label_11753c;
        case 0x117540u: goto label_117540;
        case 0x117544u: goto label_117544;
        case 0x117548u: goto label_117548;
        case 0x11754cu: goto label_11754c;
        case 0x117550u: goto label_117550;
        case 0x117554u: goto label_117554;
        case 0x117558u: goto label_117558;
        case 0x11755cu: goto label_11755c;
        default: break;
    }

    ctx->pc = 0x117470u;

label_117470:
    // 0x117470: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x117470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_117474:
    // 0x117474: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x117474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_117478:
    // 0x117478: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x117478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_11747c:
    // 0x11747c: 0x24920044  addiu       $s2, $a0, 0x44
    ctx->pc = 0x11747cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
label_117480:
    // 0x117480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x117480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_117484:
    // 0x117484: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x117484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_117488:
    // 0x117488: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x117488u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_11748c:
    // 0x11748c: 0x5212002e  beql        $s0, $s2, . + 4 + (0x2E << 2)
label_117490:
    if (ctx->pc == 0x117490u) {
        ctx->pc = 0x117490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11748Cu;
        // 0x117490: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117494u;
        goto label_117494;
    }
    ctx->pc = 0x11748Cu;
    {
        const bool branch_taken_0x11748c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x11748c) {
            ctx->pc = 0x117490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11748Cu;
            // 0x117490: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117548u;
            goto label_117548;
        }
    }
    ctx->pc = 0x117494u;
label_117494:
    // 0x117494: 0x8e110008  lw          $s1, 0x8($s0)
    ctx->pc = 0x117494u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_117498:
    // 0x117498: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x117498u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_11749c:
    // 0x11749c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x11749cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1174a0:
    // 0x1174a0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1174a4:
    if (ctx->pc == 0x1174A4u) {
        ctx->pc = 0x1174A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1174A0u;
        // 0x1174a4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1174A8u;
        goto label_1174a8;
    }
    ctx->pc = 0x1174A0u;
    {
        const bool branch_taken_0x1174a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1174A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1174A0u;
        // 0x1174a4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1174a0) {
            ctx->pc = 0x1174D8u;
            goto label_1174d8;
        }
    }
    ctx->pc = 0x1174A8u;
label_1174a8:
    // 0x1174a8: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x1174a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_1174ac:
    // 0x1174ac: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1174acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1174b0:
    // 0x1174b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1174b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1174b4:
    // 0x1174b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1174b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1174b8:
    // 0x1174b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1174b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1174bc:
    // 0x1174bc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1174bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1174c0:
    // 0x1174c0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1174c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1174c4:
    // 0x1174c4: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1174c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1174c8:
    // 0x1174c8: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1174c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1174cc:
    // 0x1174cc: 0x40f809  jalr        $v0
label_1174d0:
    if (ctx->pc == 0x1174D0u) {
        ctx->pc = 0x1174D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1174CCu;
        // 0x1174d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1174D4u;
        goto label_1174d4;
    }
    ctx->pc = 0x1174CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1174D4u);
        ctx->pc = 0x1174D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1174CCu;
        // 0x1174d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1174CCu, 0x1174D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1174D4u;
label_1174d4:
    // 0x1174d4: 0x0  nop
    ctx->pc = 0x1174d4u;
    // NOP
label_1174d8:
    // 0x1174d8: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x1174d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_1174dc:
    // 0x1174dc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1174dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1174e0:
    // 0x1174e0: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1174e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1174e4:
    // 0x1174e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1174e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1174e8:
    // 0x1174e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1174e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1174ec:
    // 0x1174ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1174ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1174f0:
    // 0x1174f0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1174f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1174f4:
    // 0x1174f4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1174f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1174f8:
    // 0x1174f8: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x1174f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_1174fc:
    // 0x1174fc: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x1174fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_117500:
    // 0x117500: 0x40f809  jalr        $v0
label_117504:
    if (ctx->pc == 0x117504u) {
        ctx->pc = 0x117504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117500u;
        // 0x117504: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117508u;
        goto label_117508;
    }
    ctx->pc = 0x117500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x117508u);
        ctx->pc = 0x117504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117500u;
        // 0x117504: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117500u, 0x117508u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x117508u;
label_117508:
    // 0x117508: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x117508u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_11750c:
    // 0x11750c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x11750cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_117510:
    // 0x117510: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x117510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_117514:
    // 0x117514: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x117514u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_117518:
    // 0x117518: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11751c:
    // 0x11751c: 0x8c647910  lw          $a0, 0x7910($v1)
    ctx->pc = 0x11751cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30992)));
label_117520:
    // 0x117520: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x117520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_117524:
    // 0x117524: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x117524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_117528:
    // 0x117528: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x117528u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_11752c:
    // 0x11752c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x11752cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_117530:
    // 0x117530: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x117530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_117534:
    // 0x117534: 0xc04f6c6  jal         func_13DB18
label_117538:
    if (ctx->pc == 0x117538u) {
        ctx->pc = 0x117538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117534u;
        // 0x117538: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11753Cu;
        goto label_11753c;
    }
    ctx->pc = 0x117534u;
    SET_GPR_U32(ctx, 31, 0x11753Cu);
    ctx->pc = 0x117538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117534u;
    // 0x117538: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x117534u, 0x11753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11753Cu;
label_11753c:
    // 0x11753c: 0x5612ffd6  bnel        $s0, $s2, . + 4 + (-0x2A << 2)
label_117540:
    if (ctx->pc == 0x117540u) {
        ctx->pc = 0x117540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11753Cu;
        // 0x117540: 0x8e110008  lw          $s1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117544u;
        goto label_117544;
    }
    ctx->pc = 0x11753Cu;
    {
        const bool branch_taken_0x11753c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x11753c) {
            ctx->pc = 0x117540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11753Cu;
            // 0x117540: 0x8e110008  lw          $s1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117498u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_117498;
        }
    }
    ctx->pc = 0x117544u;
label_117544:
    // 0x117544: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x117544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_117548:
    // 0x117548: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x117548u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11754c:
    // 0x11754c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x11754cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_117550:
    // 0x117550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x117550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_117554:
    // 0x117554: 0x3e00008  jr          $ra
label_117558:
    if (ctx->pc == 0x117558u) {
        ctx->pc = 0x117558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117554u;
        // 0x117558: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11755Cu;
        goto label_11755c;
    }
    ctx->pc = 0x117554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117554u;
        // 0x117558: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11755Cu;
label_11755c:
    // 0x11755c: 0x0  nop
    ctx->pc = 0x11755cu;
    // NOP
    ctx->pc = 0x117560u;
}
