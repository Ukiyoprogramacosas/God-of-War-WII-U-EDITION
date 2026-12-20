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

// Function: func_00191470
// Address: 0x191470 - 0x1916a8
void func_00191470_0x191470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00191470_0x191470");
#endif

    switch (ctx->pc) {
        case 0x191470u: goto label_191470;
        case 0x191474u: goto label_191474;
        case 0x191478u: goto label_191478;
        case 0x19147cu: goto label_19147c;
        case 0x191480u: goto label_191480;
        case 0x191484u: goto label_191484;
        case 0x191488u: goto label_191488;
        case 0x19148cu: goto label_19148c;
        case 0x191490u: goto label_191490;
        case 0x191494u: goto label_191494;
        case 0x191498u: goto label_191498;
        case 0x19149cu: goto label_19149c;
        case 0x1914a0u: goto label_1914a0;
        case 0x1914a4u: goto label_1914a4;
        case 0x1914a8u: goto label_1914a8;
        case 0x1914acu: goto label_1914ac;
        case 0x1914b0u: goto label_1914b0;
        case 0x1914b4u: goto label_1914b4;
        case 0x1914b8u: goto label_1914b8;
        case 0x1914bcu: goto label_1914bc;
        case 0x1914c0u: goto label_1914c0;
        case 0x1914c4u: goto label_1914c4;
        case 0x1914c8u: goto label_1914c8;
        case 0x1914ccu: goto label_1914cc;
        case 0x1914d0u: goto label_1914d0;
        case 0x1914d4u: goto label_1914d4;
        case 0x1914d8u: goto label_1914d8;
        case 0x1914dcu: goto label_1914dc;
        case 0x1914e0u: goto label_1914e0;
        case 0x1914e4u: goto label_1914e4;
        case 0x1914e8u: goto label_1914e8;
        case 0x1914ecu: goto label_1914ec;
        case 0x1914f0u: goto label_1914f0;
        case 0x1914f4u: goto label_1914f4;
        case 0x1914f8u: goto label_1914f8;
        case 0x1914fcu: goto label_1914fc;
        case 0x191500u: goto label_191500;
        case 0x191504u: goto label_191504;
        case 0x191508u: goto label_191508;
        case 0x19150cu: goto label_19150c;
        case 0x191510u: goto label_191510;
        case 0x191514u: goto label_191514;
        case 0x191518u: goto label_191518;
        case 0x19151cu: goto label_19151c;
        case 0x191520u: goto label_191520;
        case 0x191524u: goto label_191524;
        case 0x191528u: goto label_191528;
        case 0x19152cu: goto label_19152c;
        case 0x191530u: goto label_191530;
        case 0x191534u: goto label_191534;
        case 0x191538u: goto label_191538;
        case 0x19153cu: goto label_19153c;
        case 0x191540u: goto label_191540;
        case 0x191544u: goto label_191544;
        case 0x191548u: goto label_191548;
        case 0x19154cu: goto label_19154c;
        case 0x191550u: goto label_191550;
        case 0x191554u: goto label_191554;
        case 0x191558u: goto label_191558;
        case 0x19155cu: goto label_19155c;
        case 0x191560u: goto label_191560;
        case 0x191564u: goto label_191564;
        case 0x191568u: goto label_191568;
        case 0x19156cu: goto label_19156c;
        case 0x191570u: goto label_191570;
        case 0x191574u: goto label_191574;
        case 0x191578u: goto label_191578;
        case 0x19157cu: goto label_19157c;
        case 0x191580u: goto label_191580;
        case 0x191584u: goto label_191584;
        case 0x191588u: goto label_191588;
        case 0x19158cu: goto label_19158c;
        case 0x191590u: goto label_191590;
        case 0x191594u: goto label_191594;
        case 0x191598u: goto label_191598;
        case 0x19159cu: goto label_19159c;
        case 0x1915a0u: goto label_1915a0;
        case 0x1915a4u: goto label_1915a4;
        case 0x1915a8u: goto label_1915a8;
        case 0x1915acu: goto label_1915ac;
        case 0x1915b0u: goto label_1915b0;
        case 0x1915b4u: goto label_1915b4;
        case 0x1915b8u: goto label_1915b8;
        case 0x1915bcu: goto label_1915bc;
        case 0x1915c0u: goto label_1915c0;
        case 0x1915c4u: goto label_1915c4;
        case 0x1915c8u: goto label_1915c8;
        case 0x1915ccu: goto label_1915cc;
        case 0x1915d0u: goto label_1915d0;
        case 0x1915d4u: goto label_1915d4;
        case 0x1915d8u: goto label_1915d8;
        case 0x1915dcu: goto label_1915dc;
        case 0x1915e0u: goto label_1915e0;
        case 0x1915e4u: goto label_1915e4;
        case 0x1915e8u: goto label_1915e8;
        case 0x1915ecu: goto label_1915ec;
        case 0x1915f0u: goto label_1915f0;
        case 0x1915f4u: goto label_1915f4;
        case 0x1915f8u: goto label_1915f8;
        case 0x1915fcu: goto label_1915fc;
        case 0x191600u: goto label_191600;
        case 0x191604u: goto label_191604;
        case 0x191608u: goto label_191608;
        case 0x19160cu: goto label_19160c;
        case 0x191610u: goto label_191610;
        case 0x191614u: goto label_191614;
        case 0x191618u: goto label_191618;
        case 0x19161cu: goto label_19161c;
        case 0x191620u: goto label_191620;
        case 0x191624u: goto label_191624;
        case 0x191628u: goto label_191628;
        case 0x19162cu: goto label_19162c;
        case 0x191630u: goto label_191630;
        case 0x191634u: goto label_191634;
        case 0x191638u: goto label_191638;
        case 0x19163cu: goto label_19163c;
        case 0x191640u: goto label_191640;
        case 0x191644u: goto label_191644;
        case 0x191648u: goto label_191648;
        case 0x19164cu: goto label_19164c;
        case 0x191650u: goto label_191650;
        case 0x191654u: goto label_191654;
        case 0x191658u: goto label_191658;
        case 0x19165cu: goto label_19165c;
        case 0x191660u: goto label_191660;
        case 0x191664u: goto label_191664;
        case 0x191668u: goto label_191668;
        case 0x19166cu: goto label_19166c;
        case 0x191670u: goto label_191670;
        case 0x191674u: goto label_191674;
        case 0x191678u: goto label_191678;
        case 0x19167cu: goto label_19167c;
        case 0x191680u: goto label_191680;
        case 0x191684u: goto label_191684;
        case 0x191688u: goto label_191688;
        case 0x19168cu: goto label_19168c;
        case 0x191690u: goto label_191690;
        case 0x191694u: goto label_191694;
        case 0x191698u: goto label_191698;
        case 0x19169cu: goto label_19169c;
        case 0x1916a0u: goto label_1916a0;
        case 0x1916a4u: goto label_1916a4;
        default: break;
    }

    ctx->pc = 0x191470u;

label_191470:
    // 0x191470: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x191470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_191474:
    // 0x191474: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x191474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_191478:
    // 0x191478: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x191478u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19147c:
    // 0x19147c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x19147cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_191480:
    // 0x191480: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x191480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_191484:
    // 0x191484: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x191484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_191488:
    // 0x191488: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x191488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_19148c:
    // 0x19148c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x19148cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_191490:
    // 0x191490: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x191490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_191494:
    // 0x191494: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x191494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_191498:
    // 0x191498: 0x8c44c8d8  lw          $a0, -0x3728($v0)
    ctx->pc = 0x191498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953176)));
label_19149c:
    // 0x19149c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19149cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1914a0:
    // 0x1914a0: 0xc060af6  jal         func_182BD8
label_1914a4:
    if (ctx->pc == 0x1914A4u) {
        ctx->pc = 0x1914A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1914A0u;
        // 0x1914a4: 0x8ea50068  lw          $a1, 0x68($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1914A8u;
        goto label_1914a8;
    }
    ctx->pc = 0x1914A0u;
    SET_GPR_U32(ctx, 31, 0x1914A8u);
    ctx->pc = 0x1914A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1914A0u;
    // 0x1914a4: 0x8ea50068  lw          $a1, 0x68($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x1914A0u, 0x1914A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1914A8u;
label_1914a8:
    // 0x1914a8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1914a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1914ac:
    // 0x1914ac: 0x8eb40060  lw          $s4, 0x60($s5)
    ctx->pc = 0x1914acu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
label_1914b0:
    // 0x1914b0: 0x32820007  andi        $v0, $s4, 0x7
    ctx->pc = 0x1914b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)7);
label_1914b4:
    // 0x1914b4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_1914b8:
    if (ctx->pc == 0x1914B8u) {
        ctx->pc = 0x1914B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1914B4u;
        // 0x1914b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1914BCu;
        goto label_1914bc;
    }
    ctx->pc = 0x1914B4u;
    {
        const bool branch_taken_0x1914b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1914B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1914B4u;
        // 0x1914b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1914b4) {
            ctx->pc = 0x1914E8u;
            goto label_1914e8;
        }
    }
    ctx->pc = 0x1914BCu;
label_1914bc:
    // 0x1914bc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1914bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1914c0:
    // 0x1914c0: 0x141dc2  srl         $v1, $s4, 23
    ctx->pc = 0x1914c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 20), 23));
label_1914c4:
    // 0x1914c4: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1914c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1914c8:
    // 0x1914c8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1914c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1914cc:
    // 0x1914cc: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1914ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1914d0:
    // 0x1914d0: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1914d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1914d4:
    // 0x1914d4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1914d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1914d8:
    // 0x1914d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1914d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1914dc:
    // 0x1914dc: 0x54540003  bnel        $v0, $s4, . + 4 + (0x3 << 2)
label_1914e0:
    if (ctx->pc == 0x1914E0u) {
        ctx->pc = 0x1914E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1914DCu;
        // 0x1914e0: 0x8c920000  lw          $s2, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1914E4u;
        goto label_1914e4;
    }
    ctx->pc = 0x1914DCu;
    {
        const bool branch_taken_0x1914dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x1914dc) {
            ctx->pc = 0x1914E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1914DCu;
            // 0x1914e0: 0x8c920000  lw          $s2, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1914ECu;
            goto label_1914ec;
        }
    }
    ctx->pc = 0x1914E4u;
label_1914e4:
    // 0x1914e4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1914e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1914e8:
    // 0x1914e8: 0x8c920000  lw          $s2, 0x0($a0)
    ctx->pc = 0x1914e8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1914ec:
    // 0x1914ec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1914ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1914f0:
    // 0x1914f0: 0x86420060  lh          $v0, 0x60($s2)
    ctx->pc = 0x1914f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 96)));
label_1914f4:
    // 0x1914f4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_1914f8:
    if (ctx->pc == 0x1914F8u) {
        ctx->pc = 0x1914F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1914F4u;
        // 0x1914f8: 0x8e500104  lw          $s0, 0x104($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1914FCu;
        goto label_1914fc;
    }
    ctx->pc = 0x1914F4u;
    {
        const bool branch_taken_0x1914f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1914F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1914F4u;
        // 0x1914f8: 0x8e500104  lw          $s0, 0x104($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1914f4) {
            ctx->pc = 0x191504u;
            goto label_191504;
        }
    }
    ctx->pc = 0x1914FCu;
label_1914fc:
    // 0x1914fc: 0x10000009  b           . + 4 + (0x9 << 2)
label_191500:
    if (ctx->pc == 0x191500u) {
        ctx->pc = 0x191500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1914FCu;
        // 0x191500: 0x26430020  addiu       $v1, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191504u;
        goto label_191504;
    }
    ctx->pc = 0x1914FCu;
    {
        const bool branch_taken_0x1914fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1914FCu;
        // 0x191500: 0x26430020  addiu       $v1, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1914fc) {
            ctx->pc = 0x191524u;
            goto label_191524;
        }
    }
    ctx->pc = 0x191504u;
label_191504:
    // 0x191504: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x191504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_191508:
    // 0x191508: 0xde430068  ld          $v1, 0x68($s2)
    ctx->pc = 0x191508u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 104)));
label_19150c:
    // 0x19150c: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19150cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_191510:
    // 0x191510: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_191514:
    if (ctx->pc == 0x191514u) {
        ctx->pc = 0x191514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191510u;
        // 0x191514: 0x26430070  addiu       $v1, $s2, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191518u;
        goto label_191518;
    }
    ctx->pc = 0x191510u;
    {
        const bool branch_taken_0x191510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x191514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191510u;
        // 0x191514: 0x26430070  addiu       $v1, $s2, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191510) {
            ctx->pc = 0x191524u;
            goto label_191524;
        }
    }
    ctx->pc = 0x191518u;
label_191518:
    // 0x191518: 0xc04c0f4  jal         func_1303D0
label_19151c:
    if (ctx->pc == 0x19151Cu) {
        ctx->pc = 0x19151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191518u;
        // 0x19151c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191520u;
        goto label_191520;
    }
    ctx->pc = 0x191518u;
    SET_GPR_U32(ctx, 31, 0x191520u);
    ctx->pc = 0x19151Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191518u;
    // 0x19151c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x191518u, 0x191520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191520u;
label_191520:
    // 0x191520: 0x26430070  addiu       $v1, $s2, 0x70
    ctx->pc = 0x191520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
label_191524:
    // 0x191524: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x191524u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_191528:
    // 0x191528: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x191528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_19152c:
    // 0x19152c: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x19152cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_191530:
    // 0x191530: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x191530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_191534:
    // 0x191534: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x191534u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_191538:
    // 0x191538: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x191538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_19153c:
    // 0x19153c: 0x78620030  lq          $v0, 0x30($v1)
    ctx->pc = 0x19153cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_191540:
    // 0x191540: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x191540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
label_191544:
    // 0x191544: 0x8e650060  lw          $a1, 0x60($s3)
    ctx->pc = 0x191544u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
label_191548:
    // 0x191548: 0x50a00018  beql        $a1, $zero, . + 4 + (0x18 << 2)
label_19154c:
    if (ctx->pc == 0x19154Cu) {
        ctx->pc = 0x19154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191548u;
        // 0x19154c: 0xc66c0048  lwc1        $f12, 0x48($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x191550u;
        goto label_191550;
    }
    ctx->pc = 0x191548u;
    {
        const bool branch_taken_0x191548 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x191548) {
            ctx->pc = 0x19154Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x191548u;
            // 0x19154c: 0xc66c0048  lwc1        $f12, 0x48($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1915ACu;
            goto label_1915ac;
        }
    }
    ctx->pc = 0x191550u;
label_191550:
    // 0x191550: 0xc04e0d8  jal         func_138360
label_191554:
    if (ctx->pc == 0x191554u) {
        ctx->pc = 0x191554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191550u;
        // 0x191554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191558u;
        goto label_191558;
    }
    ctx->pc = 0x191550u;
    SET_GPR_U32(ctx, 31, 0x191558u);
    ctx->pc = 0x191554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191550u;
    // 0x191554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x191550u, 0x191558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191558u;
label_191558:
    // 0x191558: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x191558u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19155c:
    // 0x19155c: 0x6200012  bltz        $s1, . + 4 + (0x12 << 2)
label_191560:
    if (ctx->pc == 0x191560u) {
        ctx->pc = 0x191560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19155Cu;
        // 0x191560: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191564u;
        goto label_191564;
    }
    ctx->pc = 0x19155Cu;
    {
        const bool branch_taken_0x19155c = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x191560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19155Cu;
        // 0x191560: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19155c) {
            ctx->pc = 0x1915A8u;
            goto label_1915a8;
        }
    }
    ctx->pc = 0x191564u;
label_191564:
    // 0x191564: 0xde030040  ld          $v1, 0x40($s0)
    ctx->pc = 0x191564u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_191568:
    // 0x191568: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x191568u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_19156c:
    // 0x19156c: 0x50650004  beql        $v1, $a1, . + 4 + (0x4 << 2)
label_191570:
    if (ctx->pc == 0x191570u) {
        ctx->pc = 0x191570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19156Cu;
        // 0x191570: 0x8e03008c  lw          $v1, 0x8C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191574u;
        goto label_191574;
    }
    ctx->pc = 0x19156Cu;
    {
        const bool branch_taken_0x19156c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x19156c) {
            ctx->pc = 0x191570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19156Cu;
            // 0x191570: 0x8e03008c  lw          $v1, 0x8C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x191580u;
            goto label_191580;
        }
    }
    ctx->pc = 0x191574u;
label_191574:
    // 0x191574: 0xc04da64  jal         func_136990
label_191578:
    if (ctx->pc == 0x191578u) {
        ctx->pc = 0x191578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191574u;
        // 0x191578: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19157Cu;
        goto label_19157c;
    }
    ctx->pc = 0x191574u;
    SET_GPR_U32(ctx, 31, 0x19157Cu);
    ctx->pc = 0x191578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191574u;
    // 0x191578: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x191574u, 0x19157Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19157Cu;
label_19157c:
    // 0x19157c: 0x8e03008c  lw          $v1, 0x8C($s0)
    ctx->pc = 0x19157cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_191580:
    // 0x191580: 0x111180  sll         $v0, $s1, 6
    ctx->pc = 0x191580u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
label_191584:
    // 0x191584: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x191584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_191588:
    // 0x191588: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x191588u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_19158c:
    // 0x19158c: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x19158cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_191590:
    // 0x191590: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x191590u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_191594:
    // 0x191594: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x191594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_191598:
    // 0x191598: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x191598u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_19159c:
    // 0x19159c: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x19159cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_1915a0:
    // 0x1915a0: 0x78620030  lq          $v0, 0x30($v1)
    ctx->pc = 0x1915a0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_1915a4:
    // 0x1915a4: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x1915a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
label_1915a8:
    // 0x1915a8: 0xc66c0048  lwc1        $f12, 0x48($s3)
    ctx->pc = 0x1915a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1915ac:
    // 0x1915ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1915acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1915b0:
    // 0x1915b0: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x1915b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
label_1915b4:
    // 0x1915b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1915b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1915b8:
    // 0x1915b8: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x1915b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
label_1915bc:
    // 0x1915bc: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x1915bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
label_1915c0:
    // 0x1915c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1915c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1915c4:
    // 0x1915c4: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x1915c4u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[12], ctx->f[0]);
label_1915c8:
    // 0x1915c8: 0xc06115e  jal         func_184578
label_1915cc:
    if (ctx->pc == 0x1915CCu) {
        ctx->pc = 0x1915CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1915C8u;
        // 0x1915cc: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1915D0u;
        goto label_1915d0;
    }
    ctx->pc = 0x1915C8u;
    SET_GPR_U32(ctx, 31, 0x1915D0u);
    ctx->pc = 0x1915CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1915C8u;
    // 0x1915cc: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x184578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184578u, 0x1915C8u, 0x1915D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1915D0u;
label_1915d0:
    // 0x1915d0: 0x8e620054  lw          $v0, 0x54($s3)
    ctx->pc = 0x1915d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_1915d4:
    // 0x1915d4: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1915d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
label_1915d8:
    // 0x1915d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1915d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1915dc:
    // 0x1915dc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_1915e0:
    if (ctx->pc == 0x1915E0u) {
        ctx->pc = 0x1915E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1915DCu;
        // 0x1915e0: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1915E4u;
        goto label_1915e4;
    }
    ctx->pc = 0x1915DCu;
    {
        const bool branch_taken_0x1915dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1915E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1915DCu;
        // 0x1915e0: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1915dc) {
            ctx->pc = 0x191618u;
            goto label_191618;
        }
    }
    ctx->pc = 0x1915E4u;
label_1915e4:
    // 0x1915e4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1915e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1915e8:
    // 0x1915e8: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x1915e8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1915ec:
    // 0x1915ec: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x1915ecu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1915f0:
    // 0x1915f0: 0x4be1133c  vmove.xyzw  $vf1, $vf2
    ctx->pc = 0x1915f0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
label_1915f4:
    // 0x1915f4: 0x4b030840  vaddx.x     $vf1, $vf1, $vf3x
    ctx->pc = 0x1915f4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1915f8:
    // 0x1915f8: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x1915f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_1915fc:
    // 0x1915fc: 0x4be1133c  vmove.xyzw  $vf1, $vf2
    ctx->pc = 0x1915fcu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
label_191600:
    // 0x191600: 0x4a830840  vaddx.y     $vf1, $vf1, $vf3x
    ctx->pc = 0x191600u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_191604:
    // 0x191604: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x191604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_191608:
    // 0x191608: 0x4a431080  vaddx.z     $vf2, $vf2, $vf3x
    ctx->pc = 0x191608u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19160c:
    // 0x19160c: 0xfba20020  sqc2        $vf2, 0x20($sp)
    ctx->pc = 0x19160cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
label_191610:
    // 0x191610: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x191610u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_191614:
    // 0x191614: 0x0  nop
    ctx->pc = 0x191614u;
    // NOP
label_191618:
    // 0x191618: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x191618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19161c:
    // 0x19161c: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x19161cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_191620:
    // 0x191620: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x191620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_191624:
    // 0x191624: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x191624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_191628:
    // 0x191628: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x191628u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_19162c:
    // 0x19162c: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x19162cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_191630:
    // 0x191630: 0x40f809  jalr        $v0
label_191634:
    if (ctx->pc == 0x191634u) {
        ctx->pc = 0x191634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191630u;
        // 0x191634: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191638u;
        goto label_191638;
    }
    ctx->pc = 0x191630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191638u);
        ctx->pc = 0x191634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191630u;
        // 0x191634: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191630u, 0x191638u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191638u;
label_191638:
    // 0x191638: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x191638u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19163c:
    // 0x19163c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x19163cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_191640:
    // 0x191640: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x191640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_191644:
    // 0x191644: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x191644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_191648:
    // 0x191648: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x191648u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_19164c:
    // 0x19164c: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x19164cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_191650:
    // 0x191650: 0x40f809  jalr        $v0
label_191654:
    if (ctx->pc == 0x191654u) {
        ctx->pc = 0x191654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191650u;
        // 0x191654: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191658u;
        goto label_191658;
    }
    ctx->pc = 0x191650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191658u);
        ctx->pc = 0x191654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191650u;
        // 0x191654: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191650u, 0x191658u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191658u;
label_191658:
    // 0x191658: 0x82630031  lb          $v1, 0x31($s3)
    ctx->pc = 0x191658u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 49)));
label_19165c:
    // 0x19165c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x19165cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_191660:
    // 0x191660: 0x8c460088  lw          $a2, 0x88($v0)
    ctx->pc = 0x191660u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_191664:
    // 0x191664: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x191664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_191668:
    // 0x191668: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x191668u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19166c:
    // 0x19166c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x19166cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_191670:
    // 0x191670: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x191670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_191674:
    // 0x191674: 0xc064408  jal         func_191020
label_191678:
    if (ctx->pc == 0x191678u) {
        ctx->pc = 0x191678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191674u;
        // 0x191678: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19167Cu;
        goto label_19167c;
    }
    ctx->pc = 0x191674u;
    SET_GPR_U32(ctx, 31, 0x19167Cu);
    ctx->pc = 0x191678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191674u;
    // 0x191678: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191020u, 0x191674u, 0x19167Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19167Cu;
label_19167c:
    // 0x19167c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19167cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_191680:
    // 0x191680: 0xa6a2002a  sh          $v0, 0x2A($s5)
    ctx->pc = 0x191680u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 42), (uint16_t)GPR_U32(ctx, 2));
label_191684:
    // 0x191684: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x191684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_191688:
    // 0x191688: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x191688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_19168c:
    // 0x19168c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x19168cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_191690:
    // 0x191690: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x191690u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_191694:
    // 0x191694: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x191694u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_191698:
    // 0x191698: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x191698u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_19169c:
    // 0x19169c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19169cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1916a0:
    // 0x1916a0: 0x3e00008  jr          $ra
label_1916a4:
    if (ctx->pc == 0x1916A4u) {
        ctx->pc = 0x1916A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1916A0u;
        // 0x1916a4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1916A8u;
        goto label_fallthrough_0x1916a0;
    }
    ctx->pc = 0x1916A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1916A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1916A0u;
        // 0x1916a4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1916A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1916a0:
    ctx->pc = 0x1916A8u;
}
