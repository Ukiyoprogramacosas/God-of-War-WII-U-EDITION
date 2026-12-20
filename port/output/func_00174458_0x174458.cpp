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

// Function: func_00174458
// Address: 0x174458 - 0x174608
void func_00174458_0x174458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00174458_0x174458");
#endif

    switch (ctx->pc) {
        case 0x174458u: goto label_174458;
        case 0x17445cu: goto label_17445c;
        case 0x174460u: goto label_174460;
        case 0x174464u: goto label_174464;
        case 0x174468u: goto label_174468;
        case 0x17446cu: goto label_17446c;
        case 0x174470u: goto label_174470;
        case 0x174474u: goto label_174474;
        case 0x174478u: goto label_174478;
        case 0x17447cu: goto label_17447c;
        case 0x174480u: goto label_174480;
        case 0x174484u: goto label_174484;
        case 0x174488u: goto label_174488;
        case 0x17448cu: goto label_17448c;
        case 0x174490u: goto label_174490;
        case 0x174494u: goto label_174494;
        case 0x174498u: goto label_174498;
        case 0x17449cu: goto label_17449c;
        case 0x1744a0u: goto label_1744a0;
        case 0x1744a4u: goto label_1744a4;
        case 0x1744a8u: goto label_1744a8;
        case 0x1744acu: goto label_1744ac;
        case 0x1744b0u: goto label_1744b0;
        case 0x1744b4u: goto label_1744b4;
        case 0x1744b8u: goto label_1744b8;
        case 0x1744bcu: goto label_1744bc;
        case 0x1744c0u: goto label_1744c0;
        case 0x1744c4u: goto label_1744c4;
        case 0x1744c8u: goto label_1744c8;
        case 0x1744ccu: goto label_1744cc;
        case 0x1744d0u: goto label_1744d0;
        case 0x1744d4u: goto label_1744d4;
        case 0x1744d8u: goto label_1744d8;
        case 0x1744dcu: goto label_1744dc;
        case 0x1744e0u: goto label_1744e0;
        case 0x1744e4u: goto label_1744e4;
        case 0x1744e8u: goto label_1744e8;
        case 0x1744ecu: goto label_1744ec;
        case 0x1744f0u: goto label_1744f0;
        case 0x1744f4u: goto label_1744f4;
        case 0x1744f8u: goto label_1744f8;
        case 0x1744fcu: goto label_1744fc;
        case 0x174500u: goto label_174500;
        case 0x174504u: goto label_174504;
        case 0x174508u: goto label_174508;
        case 0x17450cu: goto label_17450c;
        case 0x174510u: goto label_174510;
        case 0x174514u: goto label_174514;
        case 0x174518u: goto label_174518;
        case 0x17451cu: goto label_17451c;
        case 0x174520u: goto label_174520;
        case 0x174524u: goto label_174524;
        case 0x174528u: goto label_174528;
        case 0x17452cu: goto label_17452c;
        case 0x174530u: goto label_174530;
        case 0x174534u: goto label_174534;
        case 0x174538u: goto label_174538;
        case 0x17453cu: goto label_17453c;
        case 0x174540u: goto label_174540;
        case 0x174544u: goto label_174544;
        case 0x174548u: goto label_174548;
        case 0x17454cu: goto label_17454c;
        case 0x174550u: goto label_174550;
        case 0x174554u: goto label_174554;
        case 0x174558u: goto label_174558;
        case 0x17455cu: goto label_17455c;
        case 0x174560u: goto label_174560;
        case 0x174564u: goto label_174564;
        case 0x174568u: goto label_174568;
        case 0x17456cu: goto label_17456c;
        case 0x174570u: goto label_174570;
        case 0x174574u: goto label_174574;
        case 0x174578u: goto label_174578;
        case 0x17457cu: goto label_17457c;
        case 0x174580u: goto label_174580;
        case 0x174584u: goto label_174584;
        case 0x174588u: goto label_174588;
        case 0x17458cu: goto label_17458c;
        case 0x174590u: goto label_174590;
        case 0x174594u: goto label_174594;
        case 0x174598u: goto label_174598;
        case 0x17459cu: goto label_17459c;
        case 0x1745a0u: goto label_1745a0;
        case 0x1745a4u: goto label_1745a4;
        case 0x1745a8u: goto label_1745a8;
        case 0x1745acu: goto label_1745ac;
        case 0x1745b0u: goto label_1745b0;
        case 0x1745b4u: goto label_1745b4;
        case 0x1745b8u: goto label_1745b8;
        case 0x1745bcu: goto label_1745bc;
        case 0x1745c0u: goto label_1745c0;
        case 0x1745c4u: goto label_1745c4;
        case 0x1745c8u: goto label_1745c8;
        case 0x1745ccu: goto label_1745cc;
        case 0x1745d0u: goto label_1745d0;
        case 0x1745d4u: goto label_1745d4;
        case 0x1745d8u: goto label_1745d8;
        case 0x1745dcu: goto label_1745dc;
        case 0x1745e0u: goto label_1745e0;
        case 0x1745e4u: goto label_1745e4;
        case 0x1745e8u: goto label_1745e8;
        case 0x1745ecu: goto label_1745ec;
        case 0x1745f0u: goto label_1745f0;
        case 0x1745f4u: goto label_1745f4;
        case 0x1745f8u: goto label_1745f8;
        case 0x1745fcu: goto label_1745fc;
        case 0x174600u: goto label_174600;
        case 0x174604u: goto label_174604;
        default: break;
    }

    ctx->pc = 0x174458u;

label_174458:
    // 0x174458: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x174458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_17445c:
    // 0x17445c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x17445cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_174460:
    // 0x174460: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x174460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_174464:
    // 0x174464: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x174464u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_174468:
    // 0x174468: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x174468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_17446c:
    // 0x17446c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x17446cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_174470:
    // 0x174470: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x174470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_174474:
    // 0x174474: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x174474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_174478:
    // 0x174478: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x174478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_17447c:
    // 0x17447c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17447cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_174480:
    // 0x174480: 0x14400057  bnez        $v0, . + 4 + (0x57 << 2)
label_174484:
    if (ctx->pc == 0x174484u) {
        ctx->pc = 0x174484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174480u;
        // 0x174484: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174488u;
        goto label_174488;
    }
    ctx->pc = 0x174480u;
    {
        const bool branch_taken_0x174480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174480u;
        // 0x174484: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174480) {
            ctx->pc = 0x1745E0u;
            goto label_1745e0;
        }
    }
    ctx->pc = 0x174488u;
label_174488:
    // 0x174488: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x174488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_17448c:
    // 0x17448c: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x17448cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
label_174490:
    // 0x174490: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x174490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_174494:
    // 0x174494: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x174494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_174498:
    // 0x174498: 0x40f809  jalr        $v0
label_17449c:
    if (ctx->pc == 0x17449Cu) {
        ctx->pc = 0x17449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174498u;
        // 0x17449c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1744A0u;
        goto label_1744a0;
    }
    ctx->pc = 0x174498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1744A0u);
        ctx->pc = 0x17449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174498u;
        // 0x17449c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174498u, 0x1744A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1744A0u;
label_1744a0:
    // 0x1744a0: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x1744a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_1744a4:
    // 0x1744a4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1744a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_1744a8:
    // 0x1744a8: 0x10500015  beq         $v0, $s0, . + 4 + (0x15 << 2)
label_1744ac:
    if (ctx->pc == 0x1744ACu) {
        ctx->pc = 0x1744ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744A8u;
        // 0x1744ac: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1744B0u;
        goto label_1744b0;
    }
    ctx->pc = 0x1744A8u;
    {
        const bool branch_taken_0x1744a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x1744ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744A8u;
        // 0x1744ac: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1744a8) {
            ctx->pc = 0x174500u;
            goto label_174500;
        }
    }
    ctx->pc = 0x1744B0u;
label_1744b0:
    // 0x1744b0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1744b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1744b4:
    // 0x1744b4: 0x0  nop
    ctx->pc = 0x1744b4u;
    // NOP
label_1744b8:
    // 0x1744b8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x1744b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1744bc:
    // 0x1744bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1744bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1744c0:
    // 0x1744c0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x1744c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1744c4:
    // 0x1744c4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1744c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_1744c8:
    // 0x1744c8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1744c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1744cc:
    // 0x1744cc: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1744ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1744d0:
    // 0x1744d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1744d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1744d4:
    // 0x1744d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1744d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1744d8:
    // 0x1744d8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1744d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1744dc:
    // 0x1744dc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1744dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1744e0:
    // 0x1744e0: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x1744e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_1744e4:
    // 0x1744e4: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x1744e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_1744e8:
    // 0x1744e8: 0x40f809  jalr        $v0
label_1744ec:
    if (ctx->pc == 0x1744ECu) {
        ctx->pc = 0x1744ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744E8u;
        // 0x1744ec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1744F0u;
        goto label_1744f0;
    }
    ctx->pc = 0x1744E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1744F0u);
        ctx->pc = 0x1744ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744E8u;
        // 0x1744ec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1744E8u, 0x1744F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1744F0u;
label_1744f0:
    // 0x1744f0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1744f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1744f4:
    // 0x1744f4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1744f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1744f8:
    // 0x1744f8: 0x1462ffef  bne         $v1, $v0, . + 4 + (-0x11 << 2)
label_1744fc:
    if (ctx->pc == 0x1744FCu) {
        ctx->pc = 0x1744FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744F8u;
        // 0x1744fc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174500u;
        goto label_174500;
    }
    ctx->pc = 0x1744F8u;
    {
        const bool branch_taken_0x1744f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1744FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1744F8u;
        // 0x1744fc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1744f8) {
            ctx->pc = 0x1744B8u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_1744b8;
        }
    }
    ctx->pc = 0x174500u;
label_174500:
    // 0x174500: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x174500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_174504:
    // 0x174504: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x174504u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_174508:
    // 0x174508: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x174508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
label_17450c:
    // 0x17450c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x17450cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_174510:
    // 0x174510: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x174510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_174514:
    // 0x174514: 0x5050000c  beql        $v0, $s0, . + 4 + (0xC << 2)
label_174518:
    if (ctx->pc == 0x174518u) {
        ctx->pc = 0x174518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174514u;
        // 0x174518: 0x8e650030  lw          $a1, 0x30($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17451Cu;
        goto label_17451c;
    }
    ctx->pc = 0x174514u;
    {
        const bool branch_taken_0x174514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x174514) {
            ctx->pc = 0x174518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x174514u;
            // 0x174518: 0x8e650030  lw          $a1, 0x30($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174548u;
            goto label_174548;
        }
    }
    ctx->pc = 0x17451Cu;
label_17451c:
    // 0x17451c: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x17451cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_174520:
    // 0x174520: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x174520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_174524:
    // 0x174524: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x174524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_174528:
    // 0x174528: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x174528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_17452c:
    // 0x17452c: 0xc04f6c6  jal         func_13DB18
label_174530:
    if (ctx->pc == 0x174530u) {
        ctx->pc = 0x174530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17452Cu;
        // 0x174530: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174534u;
        goto label_174534;
    }
    ctx->pc = 0x17452Cu;
    SET_GPR_U32(ctx, 31, 0x174534u);
    ctx->pc = 0x174530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17452Cu;
    // 0x174530: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x17452Cu, 0x174534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174534u;
label_174534:
    // 0x174534: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x174534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_174538:
    // 0x174538: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x174538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_17453c:
    // 0x17453c: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
label_174540:
    if (ctx->pc == 0x174540u) {
        ctx->pc = 0x174540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17453Cu;
        // 0x174540: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174544u;
        goto label_174544;
    }
    ctx->pc = 0x17453Cu;
    {
        const bool branch_taken_0x17453c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x174540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17453Cu;
        // 0x174540: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17453c) {
            ctx->pc = 0x174520u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_174520;
        }
    }
    ctx->pc = 0x174544u;
label_174544:
    // 0x174544: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x174544u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_174548:
    // 0x174548: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x174548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
label_17454c:
    // 0x17454c: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x17454cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_174550:
    // 0x174550: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x174550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
label_174554:
    // 0x174554: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x174554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_174558:
    // 0x174558: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x174558u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_17455c:
    // 0x17455c: 0x40f809  jalr        $v0
label_174560:
    if (ctx->pc == 0x174560u) {
        ctx->pc = 0x174560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17455Cu;
        // 0x174560: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174564u;
        goto label_174564;
    }
    ctx->pc = 0x17455Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x174564u);
        ctx->pc = 0x174560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17455Cu;
        // 0x174560: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17455Cu, 0x174564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x174564u;
label_174564:
    // 0x174564: 0x54510008  bnel        $v0, $s1, . + 4 + (0x8 << 2)
label_174568:
    if (ctx->pc == 0x174568u) {
        ctx->pc = 0x174568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174564u;
        // 0x174568: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17456Cu;
        goto label_17456c;
    }
    ctx->pc = 0x174564u;
    {
        const bool branch_taken_0x174564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x174564) {
            ctx->pc = 0x174568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x174564u;
            // 0x174568: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174588u;
            goto label_174588;
        }
    }
    ctx->pc = 0x17456Cu;
label_17456c:
    // 0x17456c: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x17456cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_174570:
    // 0x174570: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x174570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_174574:
    // 0x174574: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x174574u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_174578:
    // 0x174578: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x174578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_17457c:
    // 0x17457c: 0x40f809  jalr        $v0
label_174580:
    if (ctx->pc == 0x174580u) {
        ctx->pc = 0x174580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17457Cu;
        // 0x174580: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174584u;
        goto label_174584;
    }
    ctx->pc = 0x17457Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x174584u);
        ctx->pc = 0x174580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17457Cu;
        // 0x174580: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17457Cu, 0x174584u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x174584u;
label_174584:
    // 0x174584: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x174584u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_174588:
    // 0x174588: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x174588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_17458c:
    // 0x17458c: 0x8ca40044  lw          $a0, 0x44($a1)
    ctx->pc = 0x17458cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
label_174590:
    // 0x174590: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x174590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_174594:
    // 0x174594: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x174594u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_174598:
    // 0x174598: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x174598u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_17459c:
    // 0x17459c: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x17459cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_1745a0:
    // 0x1745a0: 0x24a60034  addiu       $a2, $a1, 0x34
    ctx->pc = 0x1745a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
label_1745a4:
    // 0x1745a4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1745a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1745a8:
    // 0x1745a8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1745a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1745ac:
    // 0x1745ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1745acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1745b0:
    // 0x1745b0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1745b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_1745b4:
    // 0x1745b4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1745b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_1745b8:
    // 0x1745b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1745b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1745bc:
    // 0x1745bc: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x1745bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_1745c0:
    // 0x1745c0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1745c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1745c4:
    // 0x1745c4: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x1745c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_1745c8:
    // 0x1745c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1745c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1745cc:
    // 0x1745cc: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x1745ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_1745d0:
    // 0x1745d0: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x1745d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
label_1745d4:
    // 0x1745d4: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x1745d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_1745d8:
    // 0x1745d8: 0x10000003  b           . + 4 + (0x3 << 2)
label_1745dc:
    if (ctx->pc == 0x1745DCu) {
        ctx->pc = 0x1745DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1745D8u;
        // 0x1745dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1745E0u;
        goto label_1745e0;
    }
    ctx->pc = 0x1745D8u;
    {
        const bool branch_taken_0x1745d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1745DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1745D8u;
        // 0x1745dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1745d8) {
            ctx->pc = 0x1745E8u;
            goto label_1745e8;
        }
    }
    ctx->pc = 0x1745E0u;
label_1745e0:
    // 0x1745e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1745e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1745e4:
    // 0x1745e4: 0x0  nop
    ctx->pc = 0x1745e4u;
    // NOP
label_1745e8:
    // 0x1745e8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1745e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1745ec:
    // 0x1745ec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1745ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1745f0:
    // 0x1745f0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1745f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1745f4:
    // 0x1745f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1745f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1745f8:
    // 0x1745f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1745f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1745fc:
    // 0x1745fc: 0x3e00008  jr          $ra
label_174600:
    if (ctx->pc == 0x174600u) {
        ctx->pc = 0x174600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1745FCu;
        // 0x174600: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174604u;
        goto label_174604;
    }
    ctx->pc = 0x1745FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1745FCu;
        // 0x174600: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1745FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174604u;
label_174604:
    // 0x174604: 0x0  nop
    ctx->pc = 0x174604u;
    // NOP
    ctx->pc = 0x174608u;
}
