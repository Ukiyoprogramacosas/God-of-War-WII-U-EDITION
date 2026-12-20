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

// Function: func_0023E410
// Address: 0x23e410 - 0x23e568
void func_0023E410_0x23e410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023E410_0x23e410");
#endif

    switch (ctx->pc) {
        case 0x23e410u: goto label_23e410;
        case 0x23e414u: goto label_23e414;
        case 0x23e418u: goto label_23e418;
        case 0x23e41cu: goto label_23e41c;
        case 0x23e420u: goto label_23e420;
        case 0x23e424u: goto label_23e424;
        case 0x23e428u: goto label_23e428;
        case 0x23e42cu: goto label_23e42c;
        case 0x23e430u: goto label_23e430;
        case 0x23e434u: goto label_23e434;
        case 0x23e438u: goto label_23e438;
        case 0x23e43cu: goto label_23e43c;
        case 0x23e440u: goto label_23e440;
        case 0x23e444u: goto label_23e444;
        case 0x23e448u: goto label_23e448;
        case 0x23e44cu: goto label_23e44c;
        case 0x23e450u: goto label_23e450;
        case 0x23e454u: goto label_23e454;
        case 0x23e458u: goto label_23e458;
        case 0x23e45cu: goto label_23e45c;
        case 0x23e460u: goto label_23e460;
        case 0x23e464u: goto label_23e464;
        case 0x23e468u: goto label_23e468;
        case 0x23e46cu: goto label_23e46c;
        case 0x23e470u: goto label_23e470;
        case 0x23e474u: goto label_23e474;
        case 0x23e478u: goto label_23e478;
        case 0x23e47cu: goto label_23e47c;
        case 0x23e480u: goto label_23e480;
        case 0x23e484u: goto label_23e484;
        case 0x23e488u: goto label_23e488;
        case 0x23e48cu: goto label_23e48c;
        case 0x23e490u: goto label_23e490;
        case 0x23e494u: goto label_23e494;
        case 0x23e498u: goto label_23e498;
        case 0x23e49cu: goto label_23e49c;
        case 0x23e4a0u: goto label_23e4a0;
        case 0x23e4a4u: goto label_23e4a4;
        case 0x23e4a8u: goto label_23e4a8;
        case 0x23e4acu: goto label_23e4ac;
        case 0x23e4b0u: goto label_23e4b0;
        case 0x23e4b4u: goto label_23e4b4;
        case 0x23e4b8u: goto label_23e4b8;
        case 0x23e4bcu: goto label_23e4bc;
        case 0x23e4c0u: goto label_23e4c0;
        case 0x23e4c4u: goto label_23e4c4;
        case 0x23e4c8u: goto label_23e4c8;
        case 0x23e4ccu: goto label_23e4cc;
        case 0x23e4d0u: goto label_23e4d0;
        case 0x23e4d4u: goto label_23e4d4;
        case 0x23e4d8u: goto label_23e4d8;
        case 0x23e4dcu: goto label_23e4dc;
        case 0x23e4e0u: goto label_23e4e0;
        case 0x23e4e4u: goto label_23e4e4;
        case 0x23e4e8u: goto label_23e4e8;
        case 0x23e4ecu: goto label_23e4ec;
        case 0x23e4f0u: goto label_23e4f0;
        case 0x23e4f4u: goto label_23e4f4;
        case 0x23e4f8u: goto label_23e4f8;
        case 0x23e4fcu: goto label_23e4fc;
        case 0x23e500u: goto label_23e500;
        case 0x23e504u: goto label_23e504;
        case 0x23e508u: goto label_23e508;
        case 0x23e50cu: goto label_23e50c;
        case 0x23e510u: goto label_23e510;
        case 0x23e514u: goto label_23e514;
        case 0x23e518u: goto label_23e518;
        case 0x23e51cu: goto label_23e51c;
        case 0x23e520u: goto label_23e520;
        case 0x23e524u: goto label_23e524;
        case 0x23e528u: goto label_23e528;
        case 0x23e52cu: goto label_23e52c;
        case 0x23e530u: goto label_23e530;
        case 0x23e534u: goto label_23e534;
        case 0x23e538u: goto label_23e538;
        case 0x23e53cu: goto label_23e53c;
        case 0x23e540u: goto label_23e540;
        case 0x23e544u: goto label_23e544;
        case 0x23e548u: goto label_23e548;
        case 0x23e54cu: goto label_23e54c;
        case 0x23e550u: goto label_23e550;
        case 0x23e554u: goto label_23e554;
        case 0x23e558u: goto label_23e558;
        case 0x23e55cu: goto label_23e55c;
        case 0x23e560u: goto label_23e560;
        case 0x23e564u: goto label_23e564;
        default: break;
    }

    ctx->pc = 0x23e410u;

label_23e410:
    // 0x23e410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23e410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23e414:
    // 0x23e414: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x23e414u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23e418:
    // 0x23e418: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_23e41c:
    if (ctx->pc == 0x23E41Cu) {
        ctx->pc = 0x23E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E418u;
        // 0x23e41c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E420u;
        goto label_23e420;
    }
    ctx->pc = 0x23E418u;
    {
        const bool branch_taken_0x23e418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E418u;
        // 0x23e41c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e418) {
            ctx->pc = 0x23E438u;
            goto label_23e438;
        }
    }
    ctx->pc = 0x23E420u;
label_23e420:
    // 0x23e420: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23e420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23e424:
    // 0x23e424: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x23e424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_23e428:
    // 0x23e428: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x23e428u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_23e42c:
    // 0x23e42c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23e42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_23e430:
    // 0x23e430: 0x40f809  jalr        $v0
label_23e434:
    if (ctx->pc == 0x23E434u) {
        ctx->pc = 0x23E434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E430u;
        // 0x23e434: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E438u;
        goto label_23e438;
    }
    ctx->pc = 0x23E430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23E438u);
        ctx->pc = 0x23E434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E430u;
        // 0x23e434: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E430u, 0x23E438u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E438u;
label_23e438:
    // 0x23e438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23e43c:
    // 0x23e43c: 0x3e00008  jr          $ra
label_23e440:
    if (ctx->pc == 0x23E440u) {
        ctx->pc = 0x23E440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E43Cu;
        // 0x23e440: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E444u;
        goto label_23e444;
    }
    ctx->pc = 0x23E43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E43Cu;
        // 0x23e440: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E444u;
label_23e444:
    // 0x23e444: 0x0  nop
    ctx->pc = 0x23e444u;
    // NOP
label_23e448:
    // 0x23e448: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x23e448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_23e44c:
    // 0x23e44c: 0x0  nop
    ctx->pc = 0x23e44cu;
    // NOP
label_23e450:
    // 0x23e450: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23e450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_23e454:
    // 0x23e454: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x23e454u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23e458:
    // 0x23e458: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23e458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_23e45c:
    // 0x23e45c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x23e45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_23e460:
    // 0x23e460: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23e460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_23e464:
    // 0x23e464: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x23e464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_23e468:
    // 0x23e468: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x23e468u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_23e46c:
    // 0x23e46c: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x23e46cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
label_23e470:
    // 0x23e470: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x23e470u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_23e474:
    // 0x23e474: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x23e474u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
label_23e478:
    // 0x23e478: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x23e478u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_23e47c:
    // 0x23e47c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x23e47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_23e480:
    // 0x23e480: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x23e480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_23e484:
    // 0x23e484: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x23e484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
label_23e488:
    // 0x23e488: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x23e488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
label_23e48c:
    // 0x23e48c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x23e48cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_23e490:
    // 0x23e490: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x23e490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
label_23e494:
    // 0x23e494: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23e494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_23e498:
    // 0x23e498: 0xc04f58c  jal         func_13D630
label_23e49c:
    if (ctx->pc == 0x23E49Cu) {
        ctx->pc = 0x23E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E498u;
        // 0x23e49c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E4A0u;
        goto label_23e4a0;
    }
    ctx->pc = 0x23E498u;
    SET_GPR_U32(ctx, 31, 0x23E4A0u);
    ctx->pc = 0x23E49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E498u;
    // 0x23e49c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x23E498u, 0x23E4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E4A0u;
label_23e4a0:
    // 0x23e4a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23e4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23e4a4:
    // 0x23e4a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23e4a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23e4a8:
    // 0x23e4a8: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x23e4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
label_23e4ac:
    // 0x23e4ac: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x23e4acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
label_23e4b0:
    // 0x23e4b0: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x23e4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
label_23e4b4:
    // 0x23e4b4: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x23e4b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
label_23e4b8:
    // 0x23e4b8: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x23e4b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
label_23e4bc:
    // 0x23e4bc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x23e4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_23e4c0:
    // 0x23e4c0: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x23e4c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
label_23e4c4:
    // 0x23e4c4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x23e4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_23e4c8:
    // 0x23e4c8: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x23e4c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
label_23e4cc:
    // 0x23e4cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23e4ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_23e4d0:
    // 0x23e4d0: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x23e4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
label_23e4d4:
    // 0x23e4d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23e4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23e4d8:
    // 0x23e4d8: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x23e4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
label_23e4dc:
    // 0x23e4dc: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x23e4dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
label_23e4e0:
    // 0x23e4e0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23e4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_23e4e4:
    // 0x23e4e4: 0xc08e222  jal         func_238888
label_23e4e8:
    if (ctx->pc == 0x23E4E8u) {
        ctx->pc = 0x23E4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E4E4u;
        // 0x23e4e8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E4ECu;
        goto label_23e4ec;
    }
    ctx->pc = 0x23E4E4u;
    SET_GPR_U32(ctx, 31, 0x23E4ECu);
    ctx->pc = 0x23E4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E4E4u;
    // 0x23e4e8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23E4E4u, 0x23E4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E4ECu;
label_23e4ec:
    // 0x23e4ec: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23e4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_23e4f0:
    // 0x23e4f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23e4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23e4f4:
    // 0x23e4f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23e4f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_23e4f8:
    // 0x23e4f8: 0xc08e222  jal         func_238888
label_23e4fc:
    if (ctx->pc == 0x23E4FCu) {
        ctx->pc = 0x23E4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E4F8u;
        // 0x23e4fc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E500u;
        goto label_23e500;
    }
    ctx->pc = 0x23E4F8u;
    SET_GPR_U32(ctx, 31, 0x23E500u);
    ctx->pc = 0x23E4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E4F8u;
    // 0x23e4fc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23E4F8u, 0x23E500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E500u;
label_23e500:
    // 0x23e500: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x23e500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_23e504:
    // 0x23e504: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x23e504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_23e508:
    // 0x23e508: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x23e508u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_23e50c:
    // 0x23e50c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x23e50cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
label_23e510:
    // 0x23e510: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x23e510u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23e514:
    // 0x23e514: 0x2484d018  addiu       $a0, $a0, -0x2FE8
    ctx->pc = 0x23e514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955032));
label_23e518:
    // 0x23e518: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x23e518u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_23e51c:
    // 0x23e51c: 0x30a5ffdf  andi        $a1, $a1, 0xFFDF
    ctx->pc = 0x23e51cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65503);
label_23e520:
    // 0x23e520: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x23e520u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_23e524:
    // 0x23e524: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x23e524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_23e528:
    // 0x23e528: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x23e528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_23e52c:
    // 0x23e52c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23e52cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23e530:
    // 0x23e530: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x23e530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_23e534:
    // 0x23e534: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x23e534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
label_23e538:
    // 0x23e538: 0xae070034  sw          $a3, 0x34($s0)
    ctx->pc = 0x23e538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 7));
label_23e53c:
    // 0x23e53c: 0xae060038  sw          $a2, 0x38($s0)
    ctx->pc = 0x23e53cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 6));
label_23e540:
    // 0x23e540: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x23e540u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
label_23e544:
    // 0x23e544: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x23e544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_23e548:
    // 0x23e548: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x23e548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_23e54c:
    // 0x23e54c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x23e54cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_23e550:
    // 0x23e550: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x23e550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_23e554:
    // 0x23e554: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23e554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23e558:
    // 0x23e558: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23e558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_23e55c:
    // 0x23e55c: 0x3e00008  jr          $ra
label_23e560:
    if (ctx->pc == 0x23E560u) {
        ctx->pc = 0x23E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E55Cu;
        // 0x23e560: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E564u;
        goto label_23e564;
    }
    ctx->pc = 0x23E55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E55Cu;
        // 0x23e560: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E564u;
label_23e564:
    // 0x23e564: 0x0  nop
    ctx->pc = 0x23e564u;
    // NOP
    ctx->pc = 0x23e568u;
}
