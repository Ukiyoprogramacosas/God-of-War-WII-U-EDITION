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

// Function: func_00276648
// Address: 0x276648 - 0x2767c0
void func_00276648_0x276648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00276648_0x276648");
#endif

    switch (ctx->pc) {
        case 0x276680u: goto label_276680;
        case 0x276688u: goto label_276688;
        case 0x2766a4u: goto label_2766a4;
        case 0x276744u: goto label_276744;
        case 0x276768u: goto label_276768;
        case 0x276780u: goto label_276780;
        default: break;
    }

    ctx->pc = 0x276648u;

    // 0x276648: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x276648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x27664c: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x27664cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x276650: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x276650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x276654: 0x3c15002c  lui         $s5, 0x2C
    ctx->pc = 0x276654u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)44 << 16));
    // 0x276658: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x276658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x27665c: 0x3c143000  lui         $s4, 0x3000
    ctx->pc = 0x27665cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)12288 << 16));
    // 0x276660: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x276660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x276664: 0x24130020  addiu       $s3, $zero, 0x20
    ctx->pc = 0x276664u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x276668: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x276668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x27666c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x27666cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276670: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x276670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x276674: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x276674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276678: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x276678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x27667c: 0x0  nop
    ctx->pc = 0x27667cu;
    // NOP
label_276680:
    // 0x276680: 0xc09db2e  jal         func_276CB8
    ctx->pc = 0x276680u;
    SET_GPR_U32(ctx, 31, 0x276688u);
    ctx->pc = 0x276684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276680u;
    // 0x276684: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276CB8u, 0x276680u, 0x276688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276688u;
label_276688:
    // 0x276688: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x276688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x27668c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27668cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276690: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x276690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x276694: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x276694u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 20));
    // 0x276698: 0xae34082c  sw          $s4, 0x82C($s1)
    ctx->pc = 0x276698u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 20));
    // 0x27669c: 0xc09da4a  jal         func_276928
    ctx->pc = 0x27669Cu;
    SET_GPR_U32(ctx, 31, 0x2766A4u);
    ctx->pc = 0x2766A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27669Cu;
    // 0x2766a0: 0xae200828  sw          $zero, 0x828($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276928u, 0x27669Cu, 0x2766A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2766A4u;
label_2766a4:
    // 0x2766a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2766a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2766a8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x2766a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x2766ac: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x2766acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x2766b0: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x2766b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x2766b4: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x2766b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x2766b8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2766b8u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u));
    // 0x2766bc: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x2766bcu;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x2766c0: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x2766c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x2766c4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2766c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2766c8: 0x4810006  bgez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2766C8u;
    {
        const bool branch_taken_0x2766c8 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2766CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2766C8u;
        // 0x2766cc: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2766c8) {
            ctx->pc = 0x2766E4u;
            goto label_2766e4;
        }
    }
    ctx->pc = 0x2766D0u;
    // 0x2766d0: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x2766d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x2766d4: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x2766d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2766d8: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x2766d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x2766dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2766DCu;
    {
        const bool branch_taken_0x2766dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2766E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2766DCu;
        // 0x2766e0: 0xae22084c  sw          $v0, 0x84C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2766dc) {
            ctx->pc = 0x2766E8u;
            goto label_2766e8;
        }
    }
    ctx->pc = 0x2766E4u;
label_2766e4:
    // 0x2766e4: 0xae33084c  sw          $s3, 0x84C($s1)
    ctx->pc = 0x2766e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 19));
label_2766e8:
    // 0x2766e8: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x2766e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x2766ec: 0x6183c  dsll32      $v1, $a2, 0
    ctx->pc = 0x2766ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 0));
    // 0x2766f0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2766f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2766f4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2766f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2766f8: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x2766f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2766fc: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x2766fcu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x276700: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x276700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x276704: 0x12020018  beq         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x276704u;
    {
        const bool branch_taken_0x276704 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x276708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276704u;
        // 0x276708: 0xae23012c  sw          $v1, 0x12C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276704) {
            ctx->pc = 0x276768u;
            goto label_276768;
        }
    }
    ctx->pc = 0x27670Cu;
    // 0x27670c: 0x2e020023  sltiu       $v0, $s0, 0x23
    ctx->pc = 0x27670cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x276710: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x276710u;
    {
        const bool branch_taken_0x276710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x276714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276710u;
        // 0x276714: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276710) {
            ctx->pc = 0x276728u;
            goto label_276728;
        }
    }
    ctx->pc = 0x276718u;
    // 0x276718: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x276718u;
    {
        const bool branch_taken_0x276718 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x27671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276718u;
        // 0x27671c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276718) {
            ctx->pc = 0x27673Cu;
            goto label_27673c;
        }
    }
    ctx->pc = 0x276720u;
    // 0x276720: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x276720u;
    {
        const bool branch_taken_0x276720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276720u;
        // 0x276724: 0x2509021  addu        $s2, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276720) {
            ctx->pc = 0x276790u;
            goto label_276790;
        }
    }
    ctx->pc = 0x276728u;
label_276728:
    // 0x276728: 0x56020019  bnel        $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x276728u;
    {
        const bool branch_taken_0x276728 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x276728) {
            ctx->pc = 0x27672Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276728u;
            // 0x27672c: 0x2509021  addu        $s2, $s2, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276790u;
            goto label_276790;
        }
    }
    ctx->pc = 0x276730u;
    // 0x276730: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x276730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x276734: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x276734u;
    {
        const bool branch_taken_0x276734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276734u;
        // 0x276738: 0x26520021  addiu       $s2, $s2, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276734) {
            ctx->pc = 0x276794u;
            goto label_276794;
        }
    }
    ctx->pc = 0x27673Cu;
label_27673c:
    // 0x27673c: 0xc09dae4  jal         func_276B90
    ctx->pc = 0x27673Cu;
    SET_GPR_U32(ctx, 31, 0x276744u);
    ctx->pc = 0x276740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27673Cu;
    // 0x276740: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276B90u, 0x27673Cu, 0x276744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276744u;
label_276744:
    // 0x276744: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x276744u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276748: 0x8e220858  lw          $v0, 0x858($s1)
    ctx->pc = 0x276748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2136)));
    // 0x27674c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27674Cu;
    {
        const bool branch_taken_0x27674c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x276750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27674Cu;
        // 0x276750: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27674c) {
            ctx->pc = 0x276770u;
            goto label_276770;
        }
    }
    ctx->pc = 0x276754u;
    // 0x276754: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x276754u;
    {
        const bool branch_taken_0x276754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x276758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276754u;
        // 0x276758: 0x26a54660  addiu       $a1, $s5, 0x4660 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 18016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276754) {
            ctx->pc = 0x276774u;
            goto label_276774;
        }
    }
    ctx->pc = 0x27675Cu;
    // 0x27675c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27675cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276760: 0xc09db3c  jal         func_276CF0
    ctx->pc = 0x276760u;
    SET_GPR_U32(ctx, 31, 0x276768u);
    ctx->pc = 0x276764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276760u;
    // 0x276764: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276CF0u, 0x276760u, 0x276768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276768u;
label_276768:
    // 0x276768: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x276768u;
    {
        const bool branch_taken_0x276768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276768u;
        // 0x27676c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276768) {
            ctx->pc = 0x276794u;
            goto label_276794;
        }
    }
    ctx->pc = 0x276770u;
label_276770:
    // 0x276770: 0x26a54660  addiu       $a1, $s5, 0x4660
    ctx->pc = 0x276770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 18016));
label_276774:
    // 0x276774: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x276774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276778: 0xc09d0fc  jal         func_2743F0
    ctx->pc = 0x276778u;
    SET_GPR_U32(ctx, 31, 0x276780u);
    ctx->pc = 0x27677Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276778u;
    // 0x27677c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2743F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2743F0u, 0x276778u, 0x276780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276780u;
label_276780:
    // 0x276780: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x276780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x276784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x276784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x276788: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x276788u;
    {
        const bool branch_taken_0x276788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276788u;
        // 0x27678c: 0xae23012c  sw          $v1, 0x12C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276788) {
            ctx->pc = 0x27679Cu;
            goto label_27679c;
        }
    }
    ctx->pc = 0x276790u;
label_276790:
    // 0x276790: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x276790u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_276794:
    // 0x276794: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x276794u;
    {
        const bool branch_taken_0x276794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x276798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276794u;
        // 0x276798: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276794) {
            ctx->pc = 0x276680u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_276680;
        }
    }
    ctx->pc = 0x27679Cu;
label_27679c:
    // 0x27679c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x27679cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2767a0: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x2767a0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2767a4: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x2767a4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2767a8: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x2767a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2767ac: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2767acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2767b0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2767b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2767b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2767b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2767b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2767B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2767BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2767B8u;
        // 0x2767bc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2767B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2767C0u;
}
