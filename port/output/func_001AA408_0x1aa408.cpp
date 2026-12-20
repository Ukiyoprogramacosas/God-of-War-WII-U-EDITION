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

// Function: func_001AA408
// Address: 0x1aa408 - 0x1aa530
void func_001AA408_0x1aa408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AA408_0x1aa408");
#endif

    switch (ctx->pc) {
        case 0x1aa408u: goto label_1aa408;
        case 0x1aa40cu: goto label_1aa40c;
        case 0x1aa410u: goto label_1aa410;
        case 0x1aa414u: goto label_1aa414;
        case 0x1aa418u: goto label_1aa418;
        case 0x1aa41cu: goto label_1aa41c;
        case 0x1aa420u: goto label_1aa420;
        case 0x1aa424u: goto label_1aa424;
        case 0x1aa428u: goto label_1aa428;
        case 0x1aa42cu: goto label_1aa42c;
        case 0x1aa430u: goto label_1aa430;
        case 0x1aa434u: goto label_1aa434;
        case 0x1aa438u: goto label_1aa438;
        case 0x1aa43cu: goto label_1aa43c;
        case 0x1aa440u: goto label_1aa440;
        case 0x1aa444u: goto label_1aa444;
        case 0x1aa448u: goto label_1aa448;
        case 0x1aa44cu: goto label_1aa44c;
        case 0x1aa450u: goto label_1aa450;
        case 0x1aa454u: goto label_1aa454;
        case 0x1aa458u: goto label_1aa458;
        case 0x1aa45cu: goto label_1aa45c;
        case 0x1aa460u: goto label_1aa460;
        case 0x1aa464u: goto label_1aa464;
        case 0x1aa468u: goto label_1aa468;
        case 0x1aa46cu: goto label_1aa46c;
        case 0x1aa470u: goto label_1aa470;
        case 0x1aa474u: goto label_1aa474;
        case 0x1aa478u: goto label_1aa478;
        case 0x1aa47cu: goto label_1aa47c;
        case 0x1aa480u: goto label_1aa480;
        case 0x1aa484u: goto label_1aa484;
        case 0x1aa488u: goto label_1aa488;
        case 0x1aa48cu: goto label_1aa48c;
        case 0x1aa490u: goto label_1aa490;
        case 0x1aa494u: goto label_1aa494;
        case 0x1aa498u: goto label_1aa498;
        case 0x1aa49cu: goto label_1aa49c;
        case 0x1aa4a0u: goto label_1aa4a0;
        case 0x1aa4a4u: goto label_1aa4a4;
        case 0x1aa4a8u: goto label_1aa4a8;
        case 0x1aa4acu: goto label_1aa4ac;
        case 0x1aa4b0u: goto label_1aa4b0;
        case 0x1aa4b4u: goto label_1aa4b4;
        case 0x1aa4b8u: goto label_1aa4b8;
        case 0x1aa4bcu: goto label_1aa4bc;
        case 0x1aa4c0u: goto label_1aa4c0;
        case 0x1aa4c4u: goto label_1aa4c4;
        case 0x1aa4c8u: goto label_1aa4c8;
        case 0x1aa4ccu: goto label_1aa4cc;
        case 0x1aa4d0u: goto label_1aa4d0;
        case 0x1aa4d4u: goto label_1aa4d4;
        case 0x1aa4d8u: goto label_1aa4d8;
        case 0x1aa4dcu: goto label_1aa4dc;
        case 0x1aa4e0u: goto label_1aa4e0;
        case 0x1aa4e4u: goto label_1aa4e4;
        case 0x1aa4e8u: goto label_1aa4e8;
        case 0x1aa4ecu: goto label_1aa4ec;
        case 0x1aa4f0u: goto label_1aa4f0;
        case 0x1aa4f4u: goto label_1aa4f4;
        case 0x1aa4f8u: goto label_1aa4f8;
        case 0x1aa4fcu: goto label_1aa4fc;
        case 0x1aa500u: goto label_1aa500;
        case 0x1aa504u: goto label_1aa504;
        case 0x1aa508u: goto label_1aa508;
        case 0x1aa50cu: goto label_1aa50c;
        case 0x1aa510u: goto label_1aa510;
        case 0x1aa514u: goto label_1aa514;
        case 0x1aa518u: goto label_1aa518;
        case 0x1aa51cu: goto label_1aa51c;
        case 0x1aa520u: goto label_1aa520;
        case 0x1aa524u: goto label_1aa524;
        case 0x1aa528u: goto label_1aa528;
        case 0x1aa52cu: goto label_1aa52c;
        default: break;
    }

    ctx->pc = 0x1aa408u;

label_1aa408:
    // 0x1aa408: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1aa408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1aa40c:
    // 0x1aa40c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aa40cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1aa410:
    // 0x1aa410: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1aa410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1aa414:
    // 0x1aa414: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1aa414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1aa418:
    // 0x1aa418: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1aa418u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1aa41c:
    // 0x1aa41c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1aa41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_1aa420:
    // 0x1aa420: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1aa420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1aa424:
    // 0x1aa424: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1aa424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_1aa428:
    // 0x1aa428: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1aa428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1aa42c:
    // 0x1aa42c: 0x8c43d2ac  lw          $v1, -0x2D54($v0)
    ctx->pc = 0x1aa42cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1aa430:
    // 0x1aa430: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x1aa430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_1aa434:
    // 0x1aa434: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x1aa434u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_1aa438:
    // 0x1aa438: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1aa438u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1aa43c:
    // 0x1aa43c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1aa43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_1aa440:
    // 0x1aa440: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1aa440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1aa444:
    // 0x1aa444: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1aa444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1aa448:
    // 0x1aa448: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_1aa44c:
    if (ctx->pc == 0x1AA44Cu) {
        ctx->pc = 0x1AA44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA448u;
        // 0x1aa44c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA450u;
        goto label_1aa450;
    }
    ctx->pc = 0x1AA448u;
    {
        const bool branch_taken_0x1aa448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1AA44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA448u;
        // 0x1aa44c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa448) {
            ctx->pc = 0x1AA454u;
            goto label_1aa454;
        }
    }
    ctx->pc = 0x1AA450u;
label_1aa450:
    // 0x1aa450: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x1aa450u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1aa454:
    // 0x1aa454: 0xc0697f0  jal         func_1A5FC0
label_1aa458:
    if (ctx->pc == 0x1AA458u) {
        ctx->pc = 0x1AA458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA454u;
        // 0x1aa458: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA45Cu;
        goto label_1aa45c;
    }
    ctx->pc = 0x1AA454u;
    SET_GPR_U32(ctx, 31, 0x1AA45Cu);
    ctx->pc = 0x1AA458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA454u;
    // 0x1aa458: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5FC0u, 0x1AA454u, 0x1AA45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA45Cu;
label_1aa45c:
    // 0x1aa45c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1aa45cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1aa460:
    // 0x1aa460: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1aa460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1aa464:
    // 0x1aa464: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1aa464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1aa468:
    // 0x1aa468: 0xac73cacc  sw          $s3, -0x3534($v1)
    ctx->pc = 0x1aa468u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953676), GPR_U32(ctx, 19));
label_1aa46c:
    // 0x1aa46c: 0x8c442618  lw          $a0, 0x2618($v0)
    ctx->pc = 0x1aa46cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 9752)));
label_1aa470:
    // 0x1aa470: 0x24422618  addiu       $v0, $v0, 0x2618
    ctx->pc = 0x1aa470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9752));
label_1aa474:
    // 0x1aa474: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1aa474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1aa478:
    // 0x1aa478: 0x10820025  beq         $a0, $v0, . + 4 + (0x25 << 2)
label_1aa47c:
    if (ctx->pc == 0x1AA47Cu) {
        ctx->pc = 0x1AA47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA478u;
        // 0x1aa47c: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA480u;
        goto label_1aa480;
    }
    ctx->pc = 0x1AA478u;
    {
        const bool branch_taken_0x1aa478 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AA47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA478u;
        // 0x1aa47c: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa478) {
            ctx->pc = 0x1AA510u;
            goto label_1aa510;
        }
    }
    ctx->pc = 0x1AA480u;
label_1aa480:
    // 0x1aa480: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1aa480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1aa484:
    // 0x1aa484: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1aa484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1aa488:
    // 0x1aa488: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x1aa488u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1aa48c:
    // 0x1aa48c: 0x8e0600b0  lw          $a2, 0xB0($s0)
    ctx->pc = 0x1aa48cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
label_1aa490:
    // 0x1aa490: 0x10c30009  beq         $a2, $v1, . + 4 + (0x9 << 2)
label_1aa494:
    if (ctx->pc == 0x1AA494u) {
        ctx->pc = 0x1AA494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA490u;
        // 0x1aa494: 0x261100b0  addiu       $s1, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA498u;
        goto label_1aa498;
    }
    ctx->pc = 0x1AA490u;
    {
        const bool branch_taken_0x1aa490 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x1AA494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA490u;
        // 0x1aa494: 0x261100b0  addiu       $s1, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa490) {
            ctx->pc = 0x1AA4B8u;
            goto label_1aa4b8;
        }
    }
    ctx->pc = 0x1AA498u;
label_1aa498:
    // 0x1aa498: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1aa498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_1aa49c:
    // 0x1aa49c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aa49cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1aa4a0:
    // 0x1aa4a0: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1aa4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 16));
label_1aa4a4:
    // 0x1aa4a4: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1aa4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
label_1aa4a8:
    // 0x1aa4a8: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1aa4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_1aa4ac:
    // 0x1aa4ac: 0xc05bc76  jal         func_16F1D8
label_1aa4b0:
    if (ctx->pc == 0x1AA4B0u) {
        ctx->pc = 0x1AA4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA4ACu;
        // 0x1aa4b0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA4B4u;
        goto label_1aa4b4;
    }
    ctx->pc = 0x1AA4ACu;
    SET_GPR_U32(ctx, 31, 0x1AA4B4u);
    ctx->pc = 0x1AA4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA4ACu;
    // 0x1aa4b0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AA4ACu, 0x1AA4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA4B4u;
label_1aa4b4:
    // 0x1aa4b4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1aa4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1aa4b8:
    // 0x1aa4b8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1aa4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1aa4bc:
    // 0x1aa4bc: 0x96420008  lhu         $v0, 0x8($s2)
    ctx->pc = 0x1aa4bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
label_1aa4c0:
    // 0x1aa4c0: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_1aa4c4:
    if (ctx->pc == 0x1AA4C4u) {
        ctx->pc = 0x1AA4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA4C0u;
        // 0x1aa4c4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA4C8u;
        goto label_1aa4c8;
    }
    ctx->pc = 0x1AA4C0u;
    {
        const bool branch_taken_0x1aa4c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AA4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA4C0u;
        // 0x1aa4c4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa4c0) {
            ctx->pc = 0x1AA500u;
            goto label_1aa500;
        }
    }
    ctx->pc = 0x1AA4C8u;
label_1aa4c8:
    // 0x1aa4c8: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1aa4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_1aa4cc:
    // 0x1aa4cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1aa4ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1aa4d0:
    // 0x1aa4d0: 0x8e0300a4  lw          $v1, 0xA4($s0)
    ctx->pc = 0x1aa4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
label_1aa4d4:
    // 0x1aa4d4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1aa4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1aa4d8:
    // 0x1aa4d8: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x1aa4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
label_1aa4dc:
    // 0x1aa4dc: 0x8c670024  lw          $a3, 0x24($v1)
    ctx->pc = 0x1aa4dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1aa4e0:
    // 0x1aa4e0: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1aa4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_1aa4e4:
    // 0x1aa4e4: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x1aa4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
label_1aa4e8:
    // 0x1aa4e8: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x1aa4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_1aa4ec:
    // 0x1aa4ec: 0xae020064  sw          $v0, 0x64($s0)
    ctx->pc = 0x1aa4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
label_1aa4f0:
    // 0x1aa4f0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x1aa4f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_1aa4f4:
    // 0x1aa4f4: 0xe0f809  jalr        $a3
label_1aa4f8:
    if (ctx->pc == 0x1AA4F8u) {
        ctx->pc = 0x1AA4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA4F4u;
        // 0x1aa4f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA4FCu;
        goto label_1aa4fc;
    }
    ctx->pc = 0x1AA4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x1AA4FCu);
        ctx->pc = 0x1AA4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA4F4u;
        // 0x1aa4f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA4F4u, 0x1AA4FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AA4FCu;
label_1aa4fc:
    // 0x1aa4fc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1aa4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1aa500:
    // 0x1aa500: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1aa500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1aa504:
    // 0x1aa504: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1aa504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1aa508:
    // 0x1aa508: 0x1443ffdd  bne         $v0, $v1, . + 4 + (-0x23 << 2)
label_1aa50c:
    if (ctx->pc == 0x1AA50Cu) {
        ctx->pc = 0x1AA50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA508u;
        // 0x1aa50c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA510u;
        goto label_1aa510;
    }
    ctx->pc = 0x1AA508u;
    {
        const bool branch_taken_0x1aa508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1AA50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA508u;
        // 0x1aa50c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa508) {
            ctx->pc = 0x1AA480u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1aa480;
        }
    }
    ctx->pc = 0x1AA510u;
label_1aa510:
    // 0x1aa510: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1aa510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1aa514:
    // 0x1aa514: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1aa514u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1aa518:
    // 0x1aa518: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1aa518u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1aa51c:
    // 0x1aa51c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1aa51cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1aa520:
    // 0x1aa520: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1aa520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1aa524:
    // 0x1aa524: 0x3e00008  jr          $ra
label_1aa528:
    if (ctx->pc == 0x1AA528u) {
        ctx->pc = 0x1AA528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA524u;
        // 0x1aa528: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA52Cu;
        goto label_1aa52c;
    }
    ctx->pc = 0x1AA524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA524u;
        // 0x1aa528: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA52Cu;
label_1aa52c:
    // 0x1aa52c: 0x0  nop
    ctx->pc = 0x1aa52cu;
    // NOP
    ctx->pc = 0x1aa530u;
}
