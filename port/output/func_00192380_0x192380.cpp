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

// Function: func_00192380
// Address: 0x192380 - 0x192590
void func_00192380_0x192380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00192380_0x192380");
#endif

    switch (ctx->pc) {
        case 0x192380u: goto label_192380;
        case 0x192384u: goto label_192384;
        case 0x192388u: goto label_192388;
        case 0x19238cu: goto label_19238c;
        case 0x192390u: goto label_192390;
        case 0x192394u: goto label_192394;
        case 0x192398u: goto label_192398;
        case 0x19239cu: goto label_19239c;
        case 0x1923a0u: goto label_1923a0;
        case 0x1923a4u: goto label_1923a4;
        case 0x1923a8u: goto label_1923a8;
        case 0x1923acu: goto label_1923ac;
        case 0x1923b0u: goto label_1923b0;
        case 0x1923b4u: goto label_1923b4;
        case 0x1923b8u: goto label_1923b8;
        case 0x1923bcu: goto label_1923bc;
        case 0x1923c0u: goto label_1923c0;
        case 0x1923c4u: goto label_1923c4;
        case 0x1923c8u: goto label_1923c8;
        case 0x1923ccu: goto label_1923cc;
        case 0x1923d0u: goto label_1923d0;
        case 0x1923d4u: goto label_1923d4;
        case 0x1923d8u: goto label_1923d8;
        case 0x1923dcu: goto label_1923dc;
        case 0x1923e0u: goto label_1923e0;
        case 0x1923e4u: goto label_1923e4;
        case 0x1923e8u: goto label_1923e8;
        case 0x1923ecu: goto label_1923ec;
        case 0x1923f0u: goto label_1923f0;
        case 0x1923f4u: goto label_1923f4;
        case 0x1923f8u: goto label_1923f8;
        case 0x1923fcu: goto label_1923fc;
        case 0x192400u: goto label_192400;
        case 0x192404u: goto label_192404;
        case 0x192408u: goto label_192408;
        case 0x19240cu: goto label_19240c;
        case 0x192410u: goto label_192410;
        case 0x192414u: goto label_192414;
        case 0x192418u: goto label_192418;
        case 0x19241cu: goto label_19241c;
        case 0x192420u: goto label_192420;
        case 0x192424u: goto label_192424;
        case 0x192428u: goto label_192428;
        case 0x19242cu: goto label_19242c;
        case 0x192430u: goto label_192430;
        case 0x192434u: goto label_192434;
        case 0x192438u: goto label_192438;
        case 0x19243cu: goto label_19243c;
        case 0x192440u: goto label_192440;
        case 0x192444u: goto label_192444;
        case 0x192448u: goto label_192448;
        case 0x19244cu: goto label_19244c;
        case 0x192450u: goto label_192450;
        case 0x192454u: goto label_192454;
        case 0x192458u: goto label_192458;
        case 0x19245cu: goto label_19245c;
        case 0x192460u: goto label_192460;
        case 0x192464u: goto label_192464;
        case 0x192468u: goto label_192468;
        case 0x19246cu: goto label_19246c;
        case 0x192470u: goto label_192470;
        case 0x192474u: goto label_192474;
        case 0x192478u: goto label_192478;
        case 0x19247cu: goto label_19247c;
        case 0x192480u: goto label_192480;
        case 0x192484u: goto label_192484;
        case 0x192488u: goto label_192488;
        case 0x19248cu: goto label_19248c;
        case 0x192490u: goto label_192490;
        case 0x192494u: goto label_192494;
        case 0x192498u: goto label_192498;
        case 0x19249cu: goto label_19249c;
        case 0x1924a0u: goto label_1924a0;
        case 0x1924a4u: goto label_1924a4;
        case 0x1924a8u: goto label_1924a8;
        case 0x1924acu: goto label_1924ac;
        case 0x1924b0u: goto label_1924b0;
        case 0x1924b4u: goto label_1924b4;
        case 0x1924b8u: goto label_1924b8;
        case 0x1924bcu: goto label_1924bc;
        case 0x1924c0u: goto label_1924c0;
        case 0x1924c4u: goto label_1924c4;
        case 0x1924c8u: goto label_1924c8;
        case 0x1924ccu: goto label_1924cc;
        case 0x1924d0u: goto label_1924d0;
        case 0x1924d4u: goto label_1924d4;
        case 0x1924d8u: goto label_1924d8;
        case 0x1924dcu: goto label_1924dc;
        case 0x1924e0u: goto label_1924e0;
        case 0x1924e4u: goto label_1924e4;
        case 0x1924e8u: goto label_1924e8;
        case 0x1924ecu: goto label_1924ec;
        case 0x1924f0u: goto label_1924f0;
        case 0x1924f4u: goto label_1924f4;
        case 0x1924f8u: goto label_1924f8;
        case 0x1924fcu: goto label_1924fc;
        case 0x192500u: goto label_192500;
        case 0x192504u: goto label_192504;
        case 0x192508u: goto label_192508;
        case 0x19250cu: goto label_19250c;
        case 0x192510u: goto label_192510;
        case 0x192514u: goto label_192514;
        case 0x192518u: goto label_192518;
        case 0x19251cu: goto label_19251c;
        case 0x192520u: goto label_192520;
        case 0x192524u: goto label_192524;
        case 0x192528u: goto label_192528;
        case 0x19252cu: goto label_19252c;
        case 0x192530u: goto label_192530;
        case 0x192534u: goto label_192534;
        case 0x192538u: goto label_192538;
        case 0x19253cu: goto label_19253c;
        case 0x192540u: goto label_192540;
        case 0x192544u: goto label_192544;
        case 0x192548u: goto label_192548;
        case 0x19254cu: goto label_19254c;
        case 0x192550u: goto label_192550;
        case 0x192554u: goto label_192554;
        case 0x192558u: goto label_192558;
        case 0x19255cu: goto label_19255c;
        case 0x192560u: goto label_192560;
        case 0x192564u: goto label_192564;
        case 0x192568u: goto label_192568;
        case 0x19256cu: goto label_19256c;
        case 0x192570u: goto label_192570;
        case 0x192574u: goto label_192574;
        case 0x192578u: goto label_192578;
        case 0x19257cu: goto label_19257c;
        case 0x192580u: goto label_192580;
        case 0x192584u: goto label_192584;
        case 0x192588u: goto label_192588;
        case 0x19258cu: goto label_19258c;
        default: break;
    }

    ctx->pc = 0x192380u;

label_192380:
    // 0x192380: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x192380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_192384:
    // 0x192384: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x192384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_192388:
    // 0x192388: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x192388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_19238c:
    // 0x19238c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19238cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_192390:
    // 0x192390: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x192390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_192394:
    // 0x192394: 0x8c850060  lw          $a1, 0x60($a0)
    ctx->pc = 0x192394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
label_192398:
    // 0x192398: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x192398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_19239c:
    // 0x19239c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_1923a0:
    if (ctx->pc == 0x1923A0u) {
        ctx->pc = 0x1923A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19239Cu;
        // 0x1923a0: 0x8c920064  lw          $s2, 0x64($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1923A4u;
        goto label_1923a4;
    }
    ctx->pc = 0x19239Cu;
    {
        const bool branch_taken_0x19239c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1923A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19239Cu;
        // 0x1923a0: 0x8c920064  lw          $s2, 0x64($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19239c) {
            ctx->pc = 0x1923E0u;
            goto label_1923e0;
        }
    }
    ctx->pc = 0x1923A4u;
label_1923a4:
    // 0x1923a4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1923a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1923a8:
    // 0x1923a8: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1923a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_1923ac:
    // 0x1923ac: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1923acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1923b0:
    // 0x1923b0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1923b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1923b4:
    // 0x1923b4: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1923b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1923b8:
    // 0x1923b8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1923b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1923bc:
    // 0x1923bc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1923bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1923c0:
    // 0x1923c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1923c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1923c4:
    // 0x1923c4: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_1923c8:
    if (ctx->pc == 0x1923C8u) {
        ctx->pc = 0x1923C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1923C4u;
        // 0x1923c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1923CCu;
        goto label_1923cc;
    }
    ctx->pc = 0x1923C4u;
    {
        const bool branch_taken_0x1923c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1923C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1923C4u;
        // 0x1923c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1923c4) {
            ctx->pc = 0x1923D0u;
            goto label_1923d0;
        }
    }
    ctx->pc = 0x1923CCu;
label_1923cc:
    // 0x1923cc: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1923ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1923d0:
    // 0x1923d0: 0x10000004  b           . + 4 + (0x4 << 2)
label_1923d4:
    if (ctx->pc == 0x1923D4u) {
        ctx->pc = 0x1923D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1923D0u;
        // 0x1923d4: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1923D8u;
        goto label_1923d8;
    }
    ctx->pc = 0x1923D0u;
    {
        const bool branch_taken_0x1923d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1923D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1923D0u;
        // 0x1923d4: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1923d0) {
            ctx->pc = 0x1923E4u;
            goto label_1923e4;
        }
    }
    ctx->pc = 0x1923D8u;
label_1923d8:
    // 0x1923d8: 0x1000005c  b           . + 4 + (0x5C << 2)
label_1923dc:
    if (ctx->pc == 0x1923DCu) {
        ctx->pc = 0x1923DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1923D8u;
        // 0x1923dc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1923E0u;
        goto label_1923e0;
    }
    ctx->pc = 0x1923D8u;
    {
        const bool branch_taken_0x1923d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1923DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1923D8u;
        // 0x1923dc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1923d8) {
            ctx->pc = 0x19254Cu;
            goto label_19254c;
        }
    }
    ctx->pc = 0x1923E0u;
label_1923e0:
    // 0x1923e0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1923e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1923e4:
    // 0x1923e4: 0x50600062  beql        $v1, $zero, . + 4 + (0x62 << 2)
label_1923e8:
    if (ctx->pc == 0x1923E8u) {
        ctx->pc = 0x1923E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1923E4u;
        // 0x1923e8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1923ECu;
        goto label_1923ec;
    }
    ctx->pc = 0x1923E4u;
    {
        const bool branch_taken_0x1923e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1923e4) {
            ctx->pc = 0x1923E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1923E4u;
            // 0x1923e8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192570u;
            goto label_192570;
        }
    }
    ctx->pc = 0x1923ECu;
label_1923ec:
    // 0x1923ec: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1923ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1923f0:
    // 0x1923f0: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1923f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1923f4:
    // 0x1923f4: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1923f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1923f8:
    // 0x1923f8: 0x40f809  jalr        $v0
label_1923fc:
    if (ctx->pc == 0x1923FCu) {
        ctx->pc = 0x1923FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1923F8u;
        // 0x1923fc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x192400u;
        goto label_192400;
    }
    ctx->pc = 0x1923F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x192400u);
        ctx->pc = 0x1923FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1923F8u;
        // 0x1923fc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1923F8u, 0x192400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x192400u;
label_192400:
    // 0x192400: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x192400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_192404:
    // 0x192404: 0x1200005a  beqz        $s0, . + 4 + (0x5A << 2)
label_192408:
    if (ctx->pc == 0x192408u) {
        ctx->pc = 0x192408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192404u;
        // 0x192408: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19240Cu;
        goto label_19240c;
    }
    ctx->pc = 0x192404u;
    {
        const bool branch_taken_0x192404 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x192408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192404u;
        // 0x192408: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192404) {
            ctx->pc = 0x192570u;
            goto label_192570;
        }
    }
    ctx->pc = 0x19240Cu;
label_19240c:
    // 0x19240c: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x19240cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_192410:
    // 0x192410: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
label_192414:
    if (ctx->pc == 0x192414u) {
        ctx->pc = 0x192418u;
        goto label_192418;
    }
    ctx->pc = 0x192410u;
    {
        const bool branch_taken_0x192410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x192410) {
            ctx->pc = 0x192568u;
            goto label_192568;
        }
    }
    ctx->pc = 0x192418u;
label_192418:
    // 0x192418: 0xc081be6  jal         func_206F98
label_19241c:
    if (ctx->pc == 0x19241Cu) {
        ctx->pc = 0x19241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192418u;
        // 0x19241c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x192420u;
        goto label_192420;
    }
    ctx->pc = 0x192418u;
    SET_GPR_U32(ctx, 31, 0x192420u);
    ctx->pc = 0x19241Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192418u;
    // 0x19241c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206F98u, 0x192418u, 0x192420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192420u;
label_192420:
    // 0x192420: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x192420u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_192424:
    // 0x192424: 0x50600052  beql        $v1, $zero, . + 4 + (0x52 << 2)
label_192428:
    if (ctx->pc == 0x192428u) {
        ctx->pc = 0x192428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192424u;
        // 0x192428: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19242Cu;
        goto label_19242c;
    }
    ctx->pc = 0x192424u;
    {
        const bool branch_taken_0x192424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x192424) {
            ctx->pc = 0x192428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192424u;
            // 0x192428: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192570u;
            goto label_192570;
        }
    }
    ctx->pc = 0x19242Cu;
label_19242c:
    // 0x19242c: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x19242cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_192430:
    // 0x192430: 0x9442000e  lhu         $v0, 0xE($v0)
    ctx->pc = 0x192430u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
label_192434:
    // 0x192434: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x192434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_192438:
    // 0x192438: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_19243c:
    if (ctx->pc == 0x19243Cu) {
        ctx->pc = 0x19243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192438u;
        // 0x19243c: 0x8e020054  lw          $v0, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x192440u;
        goto label_192440;
    }
    ctx->pc = 0x192438u;
    {
        const bool branch_taken_0x192438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x192438) {
            ctx->pc = 0x19243Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192438u;
            // 0x19243c: 0x8e020054  lw          $v0, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19245Cu;
            goto label_19245c;
        }
    }
    ctx->pc = 0x192440u;
label_192440:
    // 0x192440: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x192440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_192444:
    // 0x192444: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x192444u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_192448:
    // 0x192448: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x192448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_19244c:
    // 0x19244c: 0x40f809  jalr        $v0
label_192450:
    if (ctx->pc == 0x192450u) {
        ctx->pc = 0x192450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19244Cu;
        // 0x192450: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x192454u;
        goto label_192454;
    }
    ctx->pc = 0x19244Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x192454u);
        ctx->pc = 0x192450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19244Cu;
        // 0x192450: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19244Cu, 0x192454u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x192454u;
label_192454:
    // 0x192454: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x192454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_192458:
    // 0x192458: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x192458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_19245c:
    // 0x19245c: 0x94430006  lhu         $v1, 0x6($v0)
    ctx->pc = 0x19245cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
label_192460:
    // 0x192460: 0x90440014  lbu         $a0, 0x14($v0)
    ctx->pc = 0x192460u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
label_192464:
    // 0x192464: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x192464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_192468:
    // 0x192468: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x192468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_19246c:
    // 0x19246c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x19246cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_192470:
    // 0x192470: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x192470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_192474:
    // 0x192474: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x192474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_192478:
    // 0x192478: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x192478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_19247c:
    // 0x19247c: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x19247cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_192480:
    // 0x192480: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x192480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_192484:
    // 0x192484: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x192484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_192488:
    // 0x192488: 0xb3a2001b  sdl         $v0, 0x1B($sp)
    ctx->pc = 0x192488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_19248c:
    // 0x19248c: 0xb7a20014  sdr         $v0, 0x14($sp)
    ctx->pc = 0x19248cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_192490:
    // 0x192490: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x192490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_192494:
    // 0x192494: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x192494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_192498:
    // 0x192498: 0x1840002c  blez        $v0, . + 4 + (0x2C << 2)
label_19249c:
    if (ctx->pc == 0x19249Cu) {
        ctx->pc = 0x19249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192498u;
        // 0x19249c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1924A0u;
        goto label_1924a0;
    }
    ctx->pc = 0x192498u;
    {
        const bool branch_taken_0x192498 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x19249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192498u;
        // 0x19249c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192498) {
            ctx->pc = 0x19254Cu;
            goto label_19254c;
        }
    }
    ctx->pc = 0x1924A0u;
label_1924a0:
    // 0x1924a0: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x1924a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1924a4:
    // 0x1924a4: 0x0  nop
    ctx->pc = 0x1924a4u;
    // NOP
label_1924a8:
    // 0x1924a8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1924a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1924ac:
    // 0x1924ac: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x1924acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1924b0:
    // 0x1924b0: 0x96440008  lhu         $a0, 0x8($s2)
    ctx->pc = 0x1924b0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
label_1924b4:
    // 0x1924b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1924b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1924b8:
    // 0x1924b8: 0x3c01477f  lui         $at, 0x477F
    ctx->pc = 0x1924b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18303 << 16));
label_1924bc:
    // 0x1924bc: 0x3421ff00  ori         $at, $at, 0xFF00
    ctx->pc = 0x1924bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65280);
label_1924c0:
    // 0x1924c0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1924c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1924c4:
    // 0x1924c4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1924c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1924c8:
    // 0x1924c8: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1924c8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1924cc:
    // 0x1924cc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1924ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1924d0:
    // 0x1924d0: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1924d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1924d4:
    // 0x1924d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1924d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1924d8:
    // 0x1924d8: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1924d8u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[2]);
label_1924dc:
    // 0x1924dc: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x1924dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_1924e0:
    // 0x1924e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1924e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1924e4:
    // 0x1924e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1924e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1924e8:
    // 0x1924e8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1924e8u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
label_1924ec:
    // 0x1924ec: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1924ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1924f0:
    // 0x1924f0: 0x0  nop
    ctx->pc = 0x1924f0u;
    // NOP
label_1924f4:
    // 0x1924f4: 0x45000010  bc1f        . + 4 + (0x10 << 2)
label_1924f8:
    if (ctx->pc == 0x1924F8u) {
        ctx->pc = 0x1924F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1924F4u;
        // 0x1924f8: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1924FCu;
        goto label_1924fc;
    }
    ctx->pc = 0x1924F4u;
    {
        const bool branch_taken_0x1924f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1924F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1924F4u;
        // 0x1924f8: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1924f4) {
            ctx->pc = 0x192538u;
            goto label_192538;
        }
    }
    ctx->pc = 0x1924FCu;
label_1924fc:
    // 0x1924fc: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x1924fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_192500:
    // 0x192500: 0x9643000a  lhu         $v1, 0xA($s2)
    ctx->pc = 0x192500u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
label_192504:
    // 0x192504: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x192504u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_192508:
    // 0x192508: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x192508u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_19250c:
    // 0x19250c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19250cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_192510:
    // 0x192510: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x192510u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_192514:
    // 0x192514: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x192514u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[2]);
label_192518:
    // 0x192518: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x192518u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
label_19251c:
    // 0x19251c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x19251cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_192520:
    // 0x192520: 0x0  nop
    ctx->pc = 0x192520u;
    // NOP
label_192524:
    // 0x192524: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_192528:
    if (ctx->pc == 0x192528u) {
        ctx->pc = 0x192528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192524u;
        // 0x192528: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19252Cu;
        goto label_19252c;
    }
    ctx->pc = 0x192524u;
    {
        const bool branch_taken_0x192524 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x192528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192524u;
        // 0x192528: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192524) {
            ctx->pc = 0x192538u;
            goto label_192538;
        }
    }
    ctx->pc = 0x19252Cu;
label_19252c:
    // 0x19252c: 0x8082001c  lb          $v0, 0x1C($a0)
    ctx->pc = 0x19252cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
label_192530:
    // 0x192530: 0x1040ffa9  beqz        $v0, . + 4 + (-0x57 << 2)
label_192534:
    if (ctx->pc == 0x192534u) {
        ctx->pc = 0x192534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192530u;
        // 0x192534: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x192538u;
        goto label_192538;
    }
    ctx->pc = 0x192530u;
    {
        const bool branch_taken_0x192530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192530u;
        // 0x192534: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192530) {
            ctx->pc = 0x1923D8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1923d8;
        }
    }
    ctx->pc = 0x192538u;
label_192538:
    // 0x192538: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x192538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_19253c:
    // 0x19253c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x19253cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_192540:
    // 0x192540: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x192540u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_192544:
    // 0x192544: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
label_192548:
    if (ctx->pc == 0x192548u) {
        ctx->pc = 0x192548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192544u;
        // 0x192548: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19254Cu;
        goto label_19254c;
    }
    ctx->pc = 0x192544u;
    {
        const bool branch_taken_0x192544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x192548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192544u;
        // 0x192548: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192544) {
            ctx->pc = 0x1924A8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1924a8;
        }
    }
    ctx->pc = 0x19254Cu;
label_19254c:
    // 0x19254c: 0xc08235e  jal         func_208D78
label_192550:
    if (ctx->pc == 0x192550u) {
        ctx->pc = 0x192550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19254Cu;
        // 0x192550: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x192554u;
        goto label_192554;
    }
    ctx->pc = 0x19254Cu;
    SET_GPR_U32(ctx, 31, 0x192554u);
    ctx->pc = 0x192550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19254Cu;
    // 0x192550: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D78u, 0x19254Cu, 0x192554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192554u;
label_192554:
    // 0x192554: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_192558:
    if (ctx->pc == 0x192558u) {
        ctx->pc = 0x192558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192554u;
        // 0x192558: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19255Cu;
        goto label_19255c;
    }
    ctx->pc = 0x192554u;
    {
        const bool branch_taken_0x192554 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x192558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192554u;
        // 0x192558: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192554) {
            ctx->pc = 0x192570u;
            goto label_192570;
        }
    }
    ctx->pc = 0x19255Cu;
label_19255c:
    // 0x19255c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19255cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_192560:
    // 0x192560: 0xc08223a  jal         func_2088E8
label_192564:
    if (ctx->pc == 0x192564u) {
        ctx->pc = 0x192564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192560u;
        // 0x192564: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x192568u;
        goto label_192568;
    }
    ctx->pc = 0x192560u;
    SET_GPR_U32(ctx, 31, 0x192568u);
    ctx->pc = 0x192564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192560u;
    // 0x192564: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2088E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2088E8u, 0x192560u, 0x192568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192568u;
label_192568:
    // 0x192568: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x192568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_19256c:
    // 0x19256c: 0x0  nop
    ctx->pc = 0x19256cu;
    // NOP
label_192570:
    // 0x192570: 0xc0873a6  jal         func_21CE98
label_192574:
    if (ctx->pc == 0x192574u) {
        ctx->pc = 0x192574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192570u;
        // 0x192574: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x192578u;
        goto label_192578;
    }
    ctx->pc = 0x192570u;
    SET_GPR_U32(ctx, 31, 0x192578u);
    ctx->pc = 0x192574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192570u;
    // 0x192574: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x192570u, 0x192578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192578u;
label_192578:
    // 0x192578: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x192578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_19257c:
    // 0x19257c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x19257cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_192580:
    // 0x192580: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x192580u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_192584:
    // 0x192584: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x192584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_192588:
    // 0x192588: 0x3e00008  jr          $ra
label_19258c:
    if (ctx->pc == 0x19258Cu) {
        ctx->pc = 0x19258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192588u;
        // 0x19258c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x192590u;
        goto label_fallthrough_0x192588;
    }
    ctx->pc = 0x192588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192588u;
        // 0x19258c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x192588:
    ctx->pc = 0x192590u;
}
