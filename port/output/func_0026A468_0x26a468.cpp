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

// Function: func_0026A468
// Address: 0x26a468 - 0x26a5f0
void func_0026A468_0x26a468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026A468_0x26a468");
#endif

    switch (ctx->pc) {
        case 0x26a468u: goto label_26a468;
        case 0x26a46cu: goto label_26a46c;
        case 0x26a470u: goto label_26a470;
        case 0x26a474u: goto label_26a474;
        case 0x26a478u: goto label_26a478;
        case 0x26a47cu: goto label_26a47c;
        case 0x26a480u: goto label_26a480;
        case 0x26a484u: goto label_26a484;
        case 0x26a488u: goto label_26a488;
        case 0x26a48cu: goto label_26a48c;
        case 0x26a490u: goto label_26a490;
        case 0x26a494u: goto label_26a494;
        case 0x26a498u: goto label_26a498;
        case 0x26a49cu: goto label_26a49c;
        case 0x26a4a0u: goto label_26a4a0;
        case 0x26a4a4u: goto label_26a4a4;
        case 0x26a4a8u: goto label_26a4a8;
        case 0x26a4acu: goto label_26a4ac;
        case 0x26a4b0u: goto label_26a4b0;
        case 0x26a4b4u: goto label_26a4b4;
        case 0x26a4b8u: goto label_26a4b8;
        case 0x26a4bcu: goto label_26a4bc;
        case 0x26a4c0u: goto label_26a4c0;
        case 0x26a4c4u: goto label_26a4c4;
        case 0x26a4c8u: goto label_26a4c8;
        case 0x26a4ccu: goto label_26a4cc;
        case 0x26a4d0u: goto label_26a4d0;
        case 0x26a4d4u: goto label_26a4d4;
        case 0x26a4d8u: goto label_26a4d8;
        case 0x26a4dcu: goto label_26a4dc;
        case 0x26a4e0u: goto label_26a4e0;
        case 0x26a4e4u: goto label_26a4e4;
        case 0x26a4e8u: goto label_26a4e8;
        case 0x26a4ecu: goto label_26a4ec;
        case 0x26a4f0u: goto label_26a4f0;
        case 0x26a4f4u: goto label_26a4f4;
        case 0x26a4f8u: goto label_26a4f8;
        case 0x26a4fcu: goto label_26a4fc;
        case 0x26a500u: goto label_26a500;
        case 0x26a504u: goto label_26a504;
        case 0x26a508u: goto label_26a508;
        case 0x26a50cu: goto label_26a50c;
        case 0x26a510u: goto label_26a510;
        case 0x26a514u: goto label_26a514;
        case 0x26a518u: goto label_26a518;
        case 0x26a51cu: goto label_26a51c;
        case 0x26a520u: goto label_26a520;
        case 0x26a524u: goto label_26a524;
        case 0x26a528u: goto label_26a528;
        case 0x26a52cu: goto label_26a52c;
        case 0x26a530u: goto label_26a530;
        case 0x26a534u: goto label_26a534;
        case 0x26a538u: goto label_26a538;
        case 0x26a53cu: goto label_26a53c;
        case 0x26a540u: goto label_26a540;
        case 0x26a544u: goto label_26a544;
        case 0x26a548u: goto label_26a548;
        case 0x26a54cu: goto label_26a54c;
        case 0x26a550u: goto label_26a550;
        case 0x26a554u: goto label_26a554;
        case 0x26a558u: goto label_26a558;
        case 0x26a55cu: goto label_26a55c;
        case 0x26a560u: goto label_26a560;
        case 0x26a564u: goto label_26a564;
        case 0x26a568u: goto label_26a568;
        case 0x26a56cu: goto label_26a56c;
        case 0x26a570u: goto label_26a570;
        case 0x26a574u: goto label_26a574;
        case 0x26a578u: goto label_26a578;
        case 0x26a57cu: goto label_26a57c;
        case 0x26a580u: goto label_26a580;
        case 0x26a584u: goto label_26a584;
        case 0x26a588u: goto label_26a588;
        case 0x26a58cu: goto label_26a58c;
        case 0x26a590u: goto label_26a590;
        case 0x26a594u: goto label_26a594;
        case 0x26a598u: goto label_26a598;
        case 0x26a59cu: goto label_26a59c;
        case 0x26a5a0u: goto label_26a5a0;
        case 0x26a5a4u: goto label_26a5a4;
        case 0x26a5a8u: goto label_26a5a8;
        case 0x26a5acu: goto label_26a5ac;
        case 0x26a5b0u: goto label_26a5b0;
        case 0x26a5b4u: goto label_26a5b4;
        case 0x26a5b8u: goto label_26a5b8;
        case 0x26a5bcu: goto label_26a5bc;
        case 0x26a5c0u: goto label_26a5c0;
        case 0x26a5c4u: goto label_26a5c4;
        case 0x26a5c8u: goto label_26a5c8;
        case 0x26a5ccu: goto label_26a5cc;
        case 0x26a5d0u: goto label_26a5d0;
        case 0x26a5d4u: goto label_26a5d4;
        case 0x26a5d8u: goto label_26a5d8;
        case 0x26a5dcu: goto label_26a5dc;
        case 0x26a5e0u: goto label_26a5e0;
        case 0x26a5e4u: goto label_26a5e4;
        case 0x26a5e8u: goto label_26a5e8;
        case 0x26a5ecu: goto label_26a5ec;
        default: break;
    }

    ctx->pc = 0x26a468u;

label_26a468:
    // 0x26a468: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26a468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_26a46c:
    // 0x26a46c: 0x240303ed  addiu       $v1, $zero, 0x3ED
    ctx->pc = 0x26a46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1005));
label_26a470:
    // 0x26a470: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x26a470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_26a474:
    // 0x26a474: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x26a474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_26a478:
    // 0x26a478: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26a478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26a47c:
    // 0x26a47c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26a47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_26a480:
    // 0x26a480: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x26a480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26a484:
    // 0x26a484: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x26a484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_26a488:
    // 0x26a488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26a488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26a48c:
    // 0x26a48c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x26a48cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26a490:
    // 0x26a490: 0x96260000  lhu         $a2, 0x0($s1)
    ctx->pc = 0x26a490u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_26a494:
    // 0x26a494: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x26a494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_26a498:
    // 0x26a498: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x26a498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26a49c:
    // 0x26a49c: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
label_26a4a0:
    if (ctx->pc == 0x26A4A0u) {
        ctx->pc = 0x26A4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A49Cu;
        // 0x26a4a0: 0x24520010  addiu       $s2, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A4A4u;
        goto label_26a4a4;
    }
    ctx->pc = 0x26A49Cu;
    {
        const bool branch_taken_0x26a49c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x26A4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A49Cu;
        // 0x26a4a0: 0x24520010  addiu       $s2, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a49c) {
            ctx->pc = 0x26A4B0u;
            goto label_26a4b0;
        }
    }
    ctx->pc = 0x26A4A4u;
label_26a4a4:
    // 0x26a4a4: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x26a4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_26a4a8:
    // 0x26a4a8: 0x54820042  bnel        $a0, $v0, . + 4 + (0x42 << 2)
label_26a4ac:
    if (ctx->pc == 0x26A4ACu) {
        ctx->pc = 0x26A4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A4A8u;
        // 0x26a4ac: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A4B0u;
        goto label_26a4b0;
    }
    ctx->pc = 0x26A4A8u;
    {
        const bool branch_taken_0x26a4a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x26a4a8) {
            ctx->pc = 0x26A4ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26A4A8u;
            // 0x26a4ac: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26A5B4u;
            goto label_26a5b4;
        }
    }
    ctx->pc = 0x26A4B0u;
label_26a4b0:
    // 0x26a4b0: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x26a4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_26a4b4:
    // 0x26a4b4: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x26a4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_26a4b8:
    // 0x26a4b8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_26a4bc:
    if (ctx->pc == 0x26A4BCu) {
        ctx->pc = 0x26A4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A4B8u;
        // 0x26a4bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A4C0u;
        goto label_26a4c0;
    }
    ctx->pc = 0x26A4B8u;
    {
        const bool branch_taken_0x26a4b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26A4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A4B8u;
        // 0x26a4bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a4b8) {
            ctx->pc = 0x26A4F0u;
            goto label_26a4f0;
        }
    }
    ctx->pc = 0x26A4C0u;
label_26a4c0:
    // 0x26a4c0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x26a4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_26a4c4:
    // 0x26a4c4: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x26a4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_26a4c8:
    // 0x26a4c8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x26a4c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_26a4cc:
    // 0x26a4cc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x26a4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_26a4d0:
    // 0x26a4d0: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x26a4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_26a4d4:
    // 0x26a4d4: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x26a4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_26a4d8:
    // 0x26a4d8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x26a4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_26a4dc:
    // 0x26a4dc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26a4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26a4e0:
    // 0x26a4e0: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_26a4e4:
    if (ctx->pc == 0x26A4E4u) {
        ctx->pc = 0x26A4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A4E0u;
        // 0x26a4e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A4E8u;
        goto label_26a4e8;
    }
    ctx->pc = 0x26A4E0u;
    {
        const bool branch_taken_0x26a4e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x26A4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A4E0u;
        // 0x26a4e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a4e0) {
            ctx->pc = 0x26A4ECu;
            goto label_26a4ec;
        }
    }
    ctx->pc = 0x26A4E8u;
label_26a4e8:
    // 0x26a4e8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x26a4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_26a4ec:
    // 0x26a4ec: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x26a4ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26a4f0:
    // 0x26a4f0: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x26a4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_26a4f4:
    // 0x26a4f4: 0x14c20005  bne         $a2, $v0, . + 4 + (0x5 << 2)
label_26a4f8:
    if (ctx->pc == 0x26A4F8u) {
        ctx->pc = 0x26A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A4F4u;
        // 0x26a4f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A4FCu;
        goto label_26a4fc;
    }
    ctx->pc = 0x26A4F4u;
    {
        const bool branch_taken_0x26a4f4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x26A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A4F4u;
        // 0x26a4f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a4f4) {
            ctx->pc = 0x26A50Cu;
            goto label_26a50c;
        }
    }
    ctx->pc = 0x26A4FCu;
label_26a4fc:
    // 0x26a4fc: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x26a4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_26a500:
    // 0x26a500: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x26a500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_26a504:
    // 0x26a504: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x26a504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_26a508:
    // 0x26a508: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x26a508u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_26a50c:
    // 0x26a50c: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x26a50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_26a510:
    // 0x26a510: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_26a514:
    if (ctx->pc == 0x26A514u) {
        ctx->pc = 0x26A514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A510u;
        // 0x26a514: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A518u;
        goto label_26a518;
    }
    ctx->pc = 0x26A510u;
    {
        const bool branch_taken_0x26a510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A510u;
        // 0x26a514: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a510) {
            ctx->pc = 0x26A550u;
            goto label_26a550;
        }
    }
    ctx->pc = 0x26A518u;
label_26a518:
    // 0x26a518: 0x1480000d  bnez        $a0, . + 4 + (0xD << 2)
label_26a51c:
    if (ctx->pc == 0x26A51Cu) {
        ctx->pc = 0x26A520u;
        goto label_26a520;
    }
    ctx->pc = 0x26A518u;
    {
        const bool branch_taken_0x26a518 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x26a518) {
            ctx->pc = 0x26A550u;
            goto label_26a550;
        }
    }
    ctx->pc = 0x26A520u;
label_26a520:
    // 0x26a520: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x26a520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_26a524:
    // 0x26a524: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x26a524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_26a528:
    // 0x26a528: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_26a52c:
    if (ctx->pc == 0x26A52Cu) {
        ctx->pc = 0x26A530u;
        goto label_26a530;
    }
    ctx->pc = 0x26A528u;
    {
        const bool branch_taken_0x26a528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26a528) {
            ctx->pc = 0x26A550u;
            goto label_26a550;
        }
    }
    ctx->pc = 0x26A530u;
label_26a530:
    // 0x26a530: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_26a534:
    if (ctx->pc == 0x26A534u) {
        ctx->pc = 0x26A538u;
        goto label_26a538;
    }
    ctx->pc = 0x26A530u;
    {
        const bool branch_taken_0x26a530 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a530) {
            ctx->pc = 0x26A550u;
            goto label_26a550;
        }
    }
    ctx->pc = 0x26A538u;
label_26a538:
    // 0x26a538: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x26a538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_26a53c:
    // 0x26a53c: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x26a53cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_26a540:
    // 0x26a540: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x26a540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_26a544:
    // 0x26a544: 0x40f809  jalr        $v0
label_26a548:
    if (ctx->pc == 0x26A548u) {
        ctx->pc = 0x26A548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A544u;
        // 0x26a548: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A54Cu;
        goto label_26a54c;
    }
    ctx->pc = 0x26A544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26A54Cu);
        ctx->pc = 0x26A548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A544u;
        // 0x26a548: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A544u, 0x26A54Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26A54Cu;
label_26a54c:
    // 0x26a54c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x26a54cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_26a550:
    // 0x26a550: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
label_26a554:
    if (ctx->pc == 0x26A554u) {
        ctx->pc = 0x26A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A550u;
        // 0x26a554: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A558u;
        goto label_26a558;
    }
    ctx->pc = 0x26A550u;
    {
        const bool branch_taken_0x26a550 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A550u;
        // 0x26a554: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a550) {
            ctx->pc = 0x26A5B0u;
            goto label_26a5b0;
        }
    }
    ctx->pc = 0x26A558u;
label_26a558:
    // 0x26a558: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x26a558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_26a55c:
    // 0x26a55c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26a55cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26a560:
    // 0x26a560: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x26a560u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26a564:
    // 0x26a564: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26a564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26a568:
    // 0x26a568: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26a568u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26a56c:
    // 0x26a56c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26a56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26a570:
    // 0x26a570: 0x40f809  jalr        $v0
label_26a574:
    if (ctx->pc == 0x26A574u) {
        ctx->pc = 0x26A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A570u;
        // 0x26a574: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A578u;
        goto label_26a578;
    }
    ctx->pc = 0x26A570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26A578u);
        ctx->pc = 0x26A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A570u;
        // 0x26a574: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A570u, 0x26A578u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26A578u;
label_26a578:
    // 0x26a578: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x26a578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_26a57c:
    // 0x26a57c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26a57cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26a580:
    // 0x26a580: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26a580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26a584:
    // 0x26a584: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x26a584u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26a588:
    // 0x26a588: 0xc09ab70  jal         func_26ADC0
label_26a58c:
    if (ctx->pc == 0x26A58Cu) {
        ctx->pc = 0x26A58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A588u;
        // 0x26a58c: 0x2484003c  addiu       $a0, $a0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A590u;
        goto label_26a590;
    }
    ctx->pc = 0x26A588u;
    SET_GPR_U32(ctx, 31, 0x26A590u);
    ctx->pc = 0x26A58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A588u;
    // 0x26a58c: 0x2484003c  addiu       $a0, $a0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26ADC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26ADC0u, 0x26A588u, 0x26A590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A590u;
label_26a590:
    // 0x26a590: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x26a590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_26a594:
    // 0x26a594: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26a594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26a598:
    // 0x26a598: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26a598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26a59c:
    // 0x26a59c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x26a59cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26a5a0:
    // 0x26a5a0: 0xc09ab84  jal         func_26AE10
label_26a5a4:
    if (ctx->pc == 0x26A5A4u) {
        ctx->pc = 0x26A5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A5A0u;
        // 0x26a5a4: 0x2484003c  addiu       $a0, $a0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A5A8u;
        goto label_26a5a8;
    }
    ctx->pc = 0x26A5A0u;
    SET_GPR_U32(ctx, 31, 0x26A5A8u);
    ctx->pc = 0x26A5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A5A0u;
    // 0x26a5a4: 0x2484003c  addiu       $a0, $a0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AE10u, 0x26A5A0u, 0x26A5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A5A8u;
label_26a5a8:
    // 0x26a5a8: 0x1000000a  b           . + 4 + (0xA << 2)
label_26a5ac:
    if (ctx->pc == 0x26A5ACu) {
        ctx->pc = 0x26A5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A5A8u;
        // 0x26a5ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A5B0u;
        goto label_26a5b0;
    }
    ctx->pc = 0x26A5A8u;
    {
        const bool branch_taken_0x26a5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A5A8u;
        // 0x26a5ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a5a8) {
            ctx->pc = 0x26A5D4u;
            goto label_26a5d4;
        }
    }
    ctx->pc = 0x26A5B0u;
label_26a5b0:
    // 0x26a5b0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x26a5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_26a5b4:
    // 0x26a5b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26a5b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26a5b8:
    // 0x26a5b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26a5b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26a5bc:
    // 0x26a5bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26a5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26a5c0:
    // 0x26a5c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x26a5c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_26a5c4:
    // 0x26a5c4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x26a5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_26a5c8:
    // 0x26a5c8: 0x40f809  jalr        $v0
label_26a5cc:
    if (ctx->pc == 0x26A5CCu) {
        ctx->pc = 0x26A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A5C8u;
        // 0x26a5cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A5D0u;
        goto label_26a5d0;
    }
    ctx->pc = 0x26A5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26A5D0u);
        ctx->pc = 0x26A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A5C8u;
        // 0x26a5cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A5C8u, 0x26A5D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26A5D0u;
label_26a5d0:
    // 0x26a5d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x26a5d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_26a5d4:
    // 0x26a5d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x26a5d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_26a5d8:
    // 0x26a5d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26a5d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_26a5dc:
    // 0x26a5dc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x26a5dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_26a5e0:
    // 0x26a5e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26a5e4:
    // 0x26a5e4: 0x3e00008  jr          $ra
label_26a5e8:
    if (ctx->pc == 0x26A5E8u) {
        ctx->pc = 0x26A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A5E4u;
        // 0x26a5e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A5ECu;
        goto label_26a5ec;
    }
    ctx->pc = 0x26A5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A5E4u;
        // 0x26a5e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A5ECu;
label_26a5ec:
    // 0x26a5ec: 0x0  nop
    ctx->pc = 0x26a5ecu;
    // NOP
    ctx->pc = 0x26a5f0u;
}
