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

// Function: func_00239310
// Address: 0x239310 - 0x239468
void func_00239310_0x239310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239310_0x239310");
#endif

    switch (ctx->pc) {
        case 0x239350u: goto label_239350;
        case 0x239364u: goto label_239364;
        case 0x239388u: goto label_239388;
        case 0x2393dcu: goto label_2393dc;
        case 0x239438u: goto label_239438;
        case 0x239444u: goto label_239444;
        default: break;
    }

    ctx->pc = 0x239310u;

    // 0x239310: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x239310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x239314: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x239314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x239318: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x239318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23931c: 0x24420700  addiu       $v0, $v0, 0x700
    ctx->pc = 0x23931cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1792));
    // 0x239320: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x239320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x239324: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x239324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x239328: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x239328u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23932c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23932cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x239330: 0x26300080  addiu       $s0, $s1, 0x80
    ctx->pc = 0x239330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x239334: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x239334u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x239338: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x239338u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23933c: 0x8e230080  lw          $v1, 0x80($s1)
    ctx->pc = 0x23933cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x239340: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x239340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x239344: 0x1070000b  beq         $v1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x239344u;
    {
        const bool branch_taken_0x239344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x239348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239344u;
        // 0x239348: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239344) {
            ctx->pc = 0x239374u;
            goto label_239374;
        }
    }
    ctx->pc = 0x23934Cu;
    // 0x23934c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x23934cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_239350:
    // 0x239350: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x239350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x239354: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x239354u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x239358: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x239358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23935c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23935Cu;
    SET_GPR_U32(ctx, 31, 0x239364u);
    ctx->pc = 0x239360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23935Cu;
    // 0x239360: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23935Cu, 0x239364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239364u;
label_239364:
    // 0x239364: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x239364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x239368: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x239368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23936c: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23936Cu;
    {
        const bool branch_taken_0x23936c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x239370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23936Cu;
        // 0x239370: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23936c) {
            ctx->pc = 0x239350u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_239350;
        }
    }
    ctx->pc = 0x239374u;
label_239374:
    // 0x239374: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x239374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x239378: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x239378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23937c: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x23937cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x239380: 0xc0962c6  jal         func_258B18
    ctx->pc = 0x239380u;
    SET_GPR_U32(ctx, 31, 0x239388u);
    ctx->pc = 0x239384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239380u;
    // 0x239384: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258B18u, 0x239380u, 0x239388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239388u;
label_239388:
    // 0x239388: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x239388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23938c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23938cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239390: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x239390u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239394: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x239394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239398: 0x3e00008  jr          $ra
    ctx->pc = 0x239398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239398u;
        // 0x23939c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2393A0u;
    // 0x2393a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2393a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2393a4: 0x0  nop
    ctx->pc = 0x2393a4u;
    // NOP
    // 0x2393a8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2393a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2393ac: 0x0  nop
    ctx->pc = 0x2393acu;
    // NOP
    // 0x2393b0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2393b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2393b4: 0x0  nop
    ctx->pc = 0x2393b4u;
    // NOP
    // 0x2393b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2393b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2393bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2393bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2393c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2393c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2393c4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2393c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2393c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2393c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2393cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2393ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2393d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2393d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2393d4: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x2393D4u;
    SET_GPR_U32(ctx, 31, 0x2393DCu);
    ctx->pc = 0x2393D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2393D4u;
    // 0x2393d8: 0x24040050  addiu       $a0, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x2393D4u, 0x2393DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2393DCu;
label_2393dc:
    // 0x2393dc: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x2393dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x2393e0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2393e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2393e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2393e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2393e8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x2393e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2393ec: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x2393ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x2393f0: 0x31402  srl         $v0, $v1, 16
    ctx->pc = 0x2393f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x2393f4: 0x8e28000c  lw          $t0, 0xC($s1)
    ctx->pc = 0x2393f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2393f8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x2393f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x2393fc: 0x8e270010  lw          $a3, 0x10($s1)
    ctx->pc = 0x2393fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x239400: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x239400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x239404: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x239404u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x239408: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x239408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x23940c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x23940cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x239410: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x239410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x239414: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x239414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
    // 0x239418: 0xae08000c  sw          $t0, 0xC($s0)
    ctx->pc = 0x239418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 8));
    // 0x23941c: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x23941cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x239420: 0xae070010  sw          $a3, 0x10($s0)
    ctx->pc = 0x239420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 7));
    // 0x239424: 0xae060014  sw          $a2, 0x14($s0)
    ctx->pc = 0x239424u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 6));
    // 0x239428: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x239428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x23942c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x23942cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x239430: 0xc0a2644  jal         func_289910
    ctx->pc = 0x239430u;
    SET_GPR_U32(ctx, 31, 0x239438u);
    ctx->pc = 0x239434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239430u;
    // 0x239434: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x239430u, 0x239438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239438u;
label_239438:
    // 0x239438: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x239438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23943c: 0xc0a2644  jal         func_289910
    ctx->pc = 0x23943Cu;
    SET_GPR_U32(ctx, 31, 0x239444u);
    ctx->pc = 0x239440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23943Cu;
    // 0x239440: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x23943Cu, 0x239444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239444u;
label_239444:
    // 0x239444: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x239444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x239448: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x239448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23944c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23944cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239450: 0xae03004c  sw          $v1, 0x4C($s0)
    ctx->pc = 0x239450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 3));
    // 0x239454: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x239454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239458: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x239458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23945c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23945cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239460: 0x3e00008  jr          $ra
    ctx->pc = 0x239460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239460u;
        // 0x239464: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239468u;
}
