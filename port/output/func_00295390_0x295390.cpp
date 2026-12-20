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

// Function: func_00295390
// Address: 0x295390 - 0x295568
void func_00295390_0x295390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00295390_0x295390");
#endif

    switch (ctx->pc) {
        case 0x295390u: goto label_295390;
        case 0x295394u: goto label_295394;
        case 0x295398u: goto label_295398;
        case 0x29539cu: goto label_29539c;
        case 0x2953a0u: goto label_2953a0;
        case 0x2953a4u: goto label_2953a4;
        case 0x2953a8u: goto label_2953a8;
        case 0x2953acu: goto label_2953ac;
        case 0x2953b0u: goto label_2953b0;
        case 0x2953b4u: goto label_2953b4;
        case 0x2953b8u: goto label_2953b8;
        case 0x2953bcu: goto label_2953bc;
        case 0x2953c0u: goto label_2953c0;
        case 0x2953c4u: goto label_2953c4;
        case 0x2953c8u: goto label_2953c8;
        case 0x2953ccu: goto label_2953cc;
        case 0x2953d0u: goto label_2953d0;
        case 0x2953d4u: goto label_2953d4;
        case 0x2953d8u: goto label_2953d8;
        case 0x2953dcu: goto label_2953dc;
        case 0x2953e0u: goto label_2953e0;
        case 0x2953e4u: goto label_2953e4;
        case 0x2953e8u: goto label_2953e8;
        case 0x2953ecu: goto label_2953ec;
        case 0x2953f0u: goto label_2953f0;
        case 0x2953f4u: goto label_2953f4;
        case 0x2953f8u: goto label_2953f8;
        case 0x2953fcu: goto label_2953fc;
        case 0x295400u: goto label_295400;
        case 0x295404u: goto label_295404;
        case 0x295408u: goto label_295408;
        case 0x29540cu: goto label_29540c;
        case 0x295410u: goto label_295410;
        case 0x295414u: goto label_295414;
        case 0x295418u: goto label_295418;
        case 0x29541cu: goto label_29541c;
        case 0x295420u: goto label_295420;
        case 0x295424u: goto label_295424;
        case 0x295428u: goto label_295428;
        case 0x29542cu: goto label_29542c;
        case 0x295430u: goto label_295430;
        case 0x295434u: goto label_295434;
        case 0x295438u: goto label_295438;
        case 0x29543cu: goto label_29543c;
        case 0x295440u: goto label_295440;
        case 0x295444u: goto label_295444;
        case 0x295448u: goto label_295448;
        case 0x29544cu: goto label_29544c;
        case 0x295450u: goto label_295450;
        case 0x295454u: goto label_295454;
        case 0x295458u: goto label_295458;
        case 0x29545cu: goto label_29545c;
        case 0x295460u: goto label_295460;
        case 0x295464u: goto label_295464;
        case 0x295468u: goto label_295468;
        case 0x29546cu: goto label_29546c;
        case 0x295470u: goto label_295470;
        case 0x295474u: goto label_295474;
        case 0x295478u: goto label_295478;
        case 0x29547cu: goto label_29547c;
        case 0x295480u: goto label_295480;
        case 0x295484u: goto label_295484;
        case 0x295488u: goto label_295488;
        case 0x29548cu: goto label_29548c;
        case 0x295490u: goto label_295490;
        case 0x295494u: goto label_295494;
        case 0x295498u: goto label_295498;
        case 0x29549cu: goto label_29549c;
        case 0x2954a0u: goto label_2954a0;
        case 0x2954a4u: goto label_2954a4;
        case 0x2954a8u: goto label_2954a8;
        case 0x2954acu: goto label_2954ac;
        case 0x2954b0u: goto label_2954b0;
        case 0x2954b4u: goto label_2954b4;
        case 0x2954b8u: goto label_2954b8;
        case 0x2954bcu: goto label_2954bc;
        case 0x2954c0u: goto label_2954c0;
        case 0x2954c4u: goto label_2954c4;
        case 0x2954c8u: goto label_2954c8;
        case 0x2954ccu: goto label_2954cc;
        case 0x2954d0u: goto label_2954d0;
        case 0x2954d4u: goto label_2954d4;
        case 0x2954d8u: goto label_2954d8;
        case 0x2954dcu: goto label_2954dc;
        case 0x2954e0u: goto label_2954e0;
        case 0x2954e4u: goto label_2954e4;
        case 0x2954e8u: goto label_2954e8;
        case 0x2954ecu: goto label_2954ec;
        case 0x2954f0u: goto label_2954f0;
        case 0x2954f4u: goto label_2954f4;
        case 0x2954f8u: goto label_2954f8;
        case 0x2954fcu: goto label_2954fc;
        case 0x295500u: goto label_295500;
        case 0x295504u: goto label_295504;
        case 0x295508u: goto label_295508;
        case 0x29550cu: goto label_29550c;
        case 0x295510u: goto label_295510;
        case 0x295514u: goto label_295514;
        case 0x295518u: goto label_295518;
        case 0x29551cu: goto label_29551c;
        case 0x295520u: goto label_295520;
        case 0x295524u: goto label_295524;
        case 0x295528u: goto label_295528;
        case 0x29552cu: goto label_29552c;
        case 0x295530u: goto label_295530;
        case 0x295534u: goto label_295534;
        case 0x295538u: goto label_295538;
        case 0x29553cu: goto label_29553c;
        case 0x295540u: goto label_295540;
        case 0x295544u: goto label_295544;
        case 0x295548u: goto label_295548;
        case 0x29554cu: goto label_29554c;
        case 0x295550u: goto label_295550;
        case 0x295554u: goto label_295554;
        case 0x295558u: goto label_295558;
        case 0x29555cu: goto label_29555c;
        case 0x295560u: goto label_295560;
        case 0x295564u: goto label_295564;
        default: break;
    }

    ctx->pc = 0x295390u;

label_295390:
    // 0x295390: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x295390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_295394:
    // 0x295394: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x295394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_295398:
    // 0x295398: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x295398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_29539c:
    // 0x29539c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x29539cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2953a0:
    // 0x2953a0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x2953a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_2953a4:
    // 0x2953a4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2953a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2953a8:
    // 0x2953a8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2953a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_2953ac:
    // 0x2953ac: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2953acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2953b0:
    // 0x2953b0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2953b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_2953b4:
    // 0x2953b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2953b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2953b8:
    // 0x2953b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2953b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2953bc:
    // 0x2953bc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2953bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2953c0:
    // 0x2953c0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2953c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_2953c4:
    // 0x2953c4: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x2953c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_2953c8:
    // 0x2953c8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2953c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2953cc:
    // 0x2953cc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2953d0:
    if (ctx->pc == 0x2953D0u) {
        ctx->pc = 0x2953D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2953CCu;
        // 0x2953d0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2953D4u;
        goto label_2953d4;
    }
    ctx->pc = 0x2953CCu;
    {
        const bool branch_taken_0x2953cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2953D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2953CCu;
        // 0x2953d0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2953cc) {
            ctx->pc = 0x2953DCu;
            goto label_2953dc;
        }
    }
    ctx->pc = 0x2953D4u;
label_2953d4:
    // 0x2953d4: 0x1000005a  b           . + 4 + (0x5A << 2)
label_2953d8:
    if (ctx->pc == 0x2953D8u) {
        ctx->pc = 0x2953D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2953D4u;
        // 0x2953d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2953DCu;
        goto label_2953dc;
    }
    ctx->pc = 0x2953D4u;
    {
        const bool branch_taken_0x2953d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2953D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2953D4u;
        // 0x2953d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2953d4) {
            ctx->pc = 0x295540u;
            goto label_295540;
        }
    }
    ctx->pc = 0x2953DCu;
label_2953dc:
    // 0x2953dc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2953dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2953e0:
    // 0x2953e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2953e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2953e4:
    // 0x2953e4: 0xc0a13b8  jal         func_284EE0
label_2953e8:
    if (ctx->pc == 0x2953E8u) {
        ctx->pc = 0x2953E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2953E4u;
        // 0x2953e8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2953ECu;
        goto label_2953ec;
    }
    ctx->pc = 0x2953E4u;
    SET_GPR_U32(ctx, 31, 0x2953ECu);
    ctx->pc = 0x2953E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2953E4u;
    // 0x2953e8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284EE0u, 0x2953E4u, 0x2953ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2953ECu;
label_2953ec:
    // 0x2953ec: 0x441000c  bgez        $v0, . + 4 + (0xC << 2)
label_2953f0:
    if (ctx->pc == 0x2953F0u) {
        ctx->pc = 0x2953F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2953ECu;
        // 0x2953f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2953F4u;
        goto label_2953f4;
    }
    ctx->pc = 0x2953ECu;
    {
        const bool branch_taken_0x2953ec = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2953F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2953ECu;
        // 0x2953f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2953ec) {
            ctx->pc = 0x295420u;
            goto label_295420;
        }
    }
    ctx->pc = 0x2953F4u;
label_2953f4:
    // 0x2953f4: 0xc0a1254  jal         func_284950
label_2953f8:
    if (ctx->pc == 0x2953F8u) {
        ctx->pc = 0x2953F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2953F4u;
        // 0x2953f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2953FCu;
        goto label_2953fc;
    }
    ctx->pc = 0x2953F4u;
    SET_GPR_U32(ctx, 31, 0x2953FCu);
    ctx->pc = 0x2953F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2953F4u;
    // 0x2953f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284950u, 0x2953F4u, 0x2953FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2953FCu;
label_2953fc:
    // 0x2953fc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2953fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_295400:
    // 0x295400: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x295400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_295404:
    // 0x295404: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x295404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_295408:
    // 0x295408: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x295408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_29540c:
    // 0x29540c: 0x2a0f809  jalr        $s5
label_295410:
    if (ctx->pc == 0x295410u) {
        ctx->pc = 0x295410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29540Cu;
        // 0x295410: 0x2406002d  addiu       $a2, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295414u;
        goto label_295414;
    }
    ctx->pc = 0x29540Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x295414u);
        ctx->pc = 0x295410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29540Cu;
        // 0x295410: 0x2406002d  addiu       $a2, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29540Cu, 0x295414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x295414u;
label_295414:
    // 0x295414: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x295414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_295418:
    // 0x295418: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x295418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_29541c:
    // 0x29541c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x29541cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_295420:
    // 0x295420: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x295420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_295424:
    // 0x295424: 0xdc256898  ld          $a1, 0x6898($at)
    ctx->pc = 0x295424u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 26776)));
label_295428:
    // 0x295428: 0xc0a13b8  jal         func_284EE0
label_29542c:
    if (ctx->pc == 0x29542Cu) {
        ctx->pc = 0x29542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295428u;
        // 0x29542c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295430u;
        goto label_295430;
    }
    ctx->pc = 0x295428u;
    SET_GPR_U32(ctx, 31, 0x295430u);
    ctx->pc = 0x29542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295428u;
    // 0x29542c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284EE0u, 0x295428u, 0x295430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295430u;
label_295430:
    // 0x295430: 0x4410010  bgez        $v0, . + 4 + (0x10 << 2)
label_295434:
    if (ctx->pc == 0x295434u) {
        ctx->pc = 0x295434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295430u;
        // 0x295434: 0x3c13002c  lui         $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295438u;
        goto label_295438;
    }
    ctx->pc = 0x295430u;
    {
        const bool branch_taken_0x295430 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x295434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295430u;
        // 0x295434: 0x3c13002c  lui         $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295430) {
            ctx->pc = 0x295474u;
            goto label_295474;
        }
    }
    ctx->pc = 0x295438u;
label_295438:
    // 0x295438: 0x10000006  b           . + 4 + (0x6 << 2)
label_29543c:
    if (ctx->pc == 0x29543Cu) {
        ctx->pc = 0x295440u;
        goto label_295440;
    }
    ctx->pc = 0x295438u;
    {
        const bool branch_taken_0x295438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x295438) {
            ctx->pc = 0x295454u;
            goto label_295454;
        }
    }
    ctx->pc = 0x295440u;
label_295440:
    // 0x295440: 0x34058048  ori         $a1, $zero, 0x8048
    ctx->pc = 0x295440u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
label_295444:
    // 0x295444: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x295444u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
label_295448:
    // 0x295448: 0xc0a126e  jal         func_2849B8
label_29544c:
    if (ctx->pc == 0x29544Cu) {
        ctx->pc = 0x29544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295448u;
        // 0x29544c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295450u;
        goto label_295450;
    }
    ctx->pc = 0x295448u;
    SET_GPR_U32(ctx, 31, 0x295450u);
    ctx->pc = 0x29544Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295448u;
    // 0x29544c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2849B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2849B8u, 0x295448u, 0x295450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295450u;
label_295450:
    // 0x295450: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x295450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_295454:
    // 0x295454: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x295454u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_295458:
    // 0x295458: 0xdc2568a0  ld          $a1, 0x68A0($at)
    ctx->pc = 0x295458u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 26784)));
label_29545c:
    // 0x29545c: 0xc0a13b8  jal         func_284EE0
label_295460:
    if (ctx->pc == 0x295460u) {
        ctx->pc = 0x295460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29545Cu;
        // 0x295460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295464u;
        goto label_295464;
    }
    ctx->pc = 0x29545Cu;
    SET_GPR_U32(ctx, 31, 0x295464u);
    ctx->pc = 0x295460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29545Cu;
    // 0x295460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284EE0u, 0x29545Cu, 0x295464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295464u;
label_295464:
    // 0x295464: 0x440fff6  bltz        $v0, . + 4 + (-0xA << 2)
label_295468:
    if (ctx->pc == 0x295468u) {
        ctx->pc = 0x295468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295464u;
        // 0x295468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29546Cu;
        goto label_29546c;
    }
    ctx->pc = 0x295464u;
    {
        const bool branch_taken_0x295464 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x295468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295464u;
        // 0x295468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295464) {
            ctx->pc = 0x295440u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_295440;
        }
    }
    ctx->pc = 0x29546Cu;
label_29546c:
    // 0x29546c: 0x10000015  b           . + 4 + (0x15 << 2)
label_295470:
    if (ctx->pc == 0x295470u) {
        ctx->pc = 0x295474u;
        goto label_295474;
    }
    ctx->pc = 0x29546Cu;
    {
        const bool branch_taken_0x29546c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29546c) {
            ctx->pc = 0x2954C4u;
            goto label_2954c4;
        }
    }
    ctx->pc = 0x295474u;
label_295474:
    // 0x295474: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x295474u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
label_295478:
    // 0x295478: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x295478u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_29547c:
    // 0x29547c: 0xc0a13b8  jal         func_284EE0
label_295480:
    if (ctx->pc == 0x295480u) {
        ctx->pc = 0x295480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29547Cu;
        // 0x295480: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295484u;
        goto label_295484;
    }
    ctx->pc = 0x29547Cu;
    SET_GPR_U32(ctx, 31, 0x295484u);
    ctx->pc = 0x295480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29547Cu;
    // 0x295480: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284EE0u, 0x29547Cu, 0x295484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295484u;
label_295484:
    // 0x295484: 0x440000f  bltz        $v0, . + 4 + (0xF << 2)
label_295488:
    if (ctx->pc == 0x295488u) {
        ctx->pc = 0x295488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295484u;
        // 0x295488: 0x3c13002c  lui         $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29548Cu;
        goto label_29548c;
    }
    ctx->pc = 0x295484u;
    {
        const bool branch_taken_0x295484 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x295488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295484u;
        // 0x295488: 0x3c13002c  lui         $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295484) {
            ctx->pc = 0x2954C4u;
            goto label_2954c4;
        }
    }
    ctx->pc = 0x29548Cu;
label_29548c:
    // 0x29548c: 0x10000007  b           . + 4 + (0x7 << 2)
label_295490:
    if (ctx->pc == 0x295490u) {
        ctx->pc = 0x295494u;
        goto label_295494;
    }
    ctx->pc = 0x29548Cu;
    {
        const bool branch_taken_0x29548c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29548c) {
            ctx->pc = 0x2954ACu;
            goto label_2954ac;
        }
    }
    ctx->pc = 0x295494u;
label_295494:
    // 0x295494: 0x0  nop
    ctx->pc = 0x295494u;
    // NOP
label_295498:
    // 0x295498: 0x34058048  ori         $a1, $zero, 0x8048
    ctx->pc = 0x295498u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
label_29549c:
    // 0x29549c: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x29549cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
label_2954a0:
    // 0x2954a0: 0xc0a1318  jal         func_284C60
label_2954a4:
    if (ctx->pc == 0x2954A4u) {
        ctx->pc = 0x2954A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2954A0u;
        // 0x2954a4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2954A8u;
        goto label_2954a8;
    }
    ctx->pc = 0x2954A0u;
    SET_GPR_U32(ctx, 31, 0x2954A8u);
    ctx->pc = 0x2954A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2954A0u;
    // 0x2954a4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284C60u, 0x2954A0u, 0x2954A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2954A8u;
label_2954a8:
    // 0x2954a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2954a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2954ac:
    // 0x2954ac: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x2954acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
label_2954b0:
    // 0x2954b0: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x2954b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_2954b4:
    // 0x2954b4: 0xc0a13b8  jal         func_284EE0
label_2954b8:
    if (ctx->pc == 0x2954B8u) {
        ctx->pc = 0x2954B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2954B4u;
        // 0x2954b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2954BCu;
        goto label_2954bc;
    }
    ctx->pc = 0x2954B4u;
    SET_GPR_U32(ctx, 31, 0x2954BCu);
    ctx->pc = 0x2954B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2954B4u;
    // 0x2954b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284EE0u, 0x2954B4u, 0x2954BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2954BCu;
label_2954bc:
    // 0x2954bc: 0x441fff6  bgez        $v0, . + 4 + (-0xA << 2)
label_2954c0:
    if (ctx->pc == 0x2954C0u) {
        ctx->pc = 0x2954C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2954BCu;
        // 0x2954c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2954C4u;
        goto label_2954c4;
    }
    ctx->pc = 0x2954BCu;
    {
        const bool branch_taken_0x2954bc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2954C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2954BCu;
        // 0x2954c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2954bc) {
            ctx->pc = 0x295498u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_295498;
        }
    }
    ctx->pc = 0x2954C4u;
label_2954c4:
    // 0x2954c4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x2954c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
label_2954c8:
    // 0x2954c8: 0xdc2568a8  ld          $a1, 0x68A8($at)
    ctx->pc = 0x2954c8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 26792)));
label_2954cc:
    // 0x2954cc: 0xc0a126e  jal         func_2849B8
label_2954d0:
    if (ctx->pc == 0x2954D0u) {
        ctx->pc = 0x2954D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2954CCu;
        // 0x2954d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2954D4u;
        goto label_2954d4;
    }
    ctx->pc = 0x2954CCu;
    SET_GPR_U32(ctx, 31, 0x2954D4u);
    ctx->pc = 0x2954D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2954CCu;
    // 0x2954d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2849B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2849B8u, 0x2954CCu, 0x2954D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2954D4u;
label_2954d4:
    // 0x2954d4: 0xc0a6b90  jal         func_29AE40
label_2954d8:
    if (ctx->pc == 0x2954D8u) {
        ctx->pc = 0x2954D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2954D4u;
        // 0x2954d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2954DCu;
        goto label_2954dc;
    }
    ctx->pc = 0x2954D4u;
    SET_GPR_U32(ctx, 31, 0x2954DCu);
    ctx->pc = 0x2954D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2954D4u;
    // 0x2954d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29AE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29AE40u, 0x2954D4u, 0x2954DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2954DCu;
label_2954dc:
    // 0x2954dc: 0xc0a54c0  jal         func_295300
label_2954e0:
    if (ctx->pc == 0x2954E0u) {
        ctx->pc = 0x2954E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2954DCu;
        // 0x2954e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2954E4u;
        goto label_2954e4;
    }
    ctx->pc = 0x2954DCu;
    SET_GPR_U32(ctx, 31, 0x2954E4u);
    ctx->pc = 0x2954E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2954DCu;
    // 0x2954e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295300u, 0x2954DCu, 0x2954E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2954E4u;
label_2954e4:
    // 0x2954e4: 0x26676880  addiu       $a3, $s3, 0x6880
    ctx->pc = 0x2954e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 26752));
label_2954e8:
    // 0x2954e8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2954e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2954ec:
    // 0x2954ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2954ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2954f0:
    // 0x2954f0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2954f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2954f4:
    // 0x2954f4: 0xc0a58ca  jal         func_296328
label_2954f8:
    if (ctx->pc == 0x2954F8u) {
        ctx->pc = 0x2954F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2954F4u;
        // 0x2954f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2954FCu;
        goto label_2954fc;
    }
    ctx->pc = 0x2954F4u;
    SET_GPR_U32(ctx, 31, 0x2954FCu);
    ctx->pc = 0x2954F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2954F4u;
    // 0x2954f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296328u, 0x2954F4u, 0x2954FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2954FCu;
label_2954fc:
    // 0x2954fc: 0x6400007  bltz        $s2, . + 4 + (0x7 << 2)
label_295500:
    if (ctx->pc == 0x295500u) {
        ctx->pc = 0x295500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2954FCu;
        // 0x295500: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295504u;
        goto label_295504;
    }
    ctx->pc = 0x2954FCu;
    {
        const bool branch_taken_0x2954fc = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x295500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2954FCu;
        // 0x295500: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2954fc) {
            ctx->pc = 0x29551Cu;
            goto label_29551c;
        }
    }
    ctx->pc = 0x295504u;
label_295504:
    // 0x295504: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x295504u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
label_295508:
    // 0x295508: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x295508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_29550c:
    // 0x29550c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x29550cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_295510:
    // 0x295510: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x295510u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_295514:
    // 0x295514: 0x10000006  b           . + 4 + (0x6 << 2)
label_295518:
    if (ctx->pc == 0x295518u) {
        ctx->pc = 0x295518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295514u;
        // 0x295518: 0x24e76888  addiu       $a3, $a3, 0x6888 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26760));
        ctx->in_delay_slot = false;
        ctx->pc = 0x29551Cu;
        goto label_29551c;
    }
    ctx->pc = 0x295514u;
    {
        const bool branch_taken_0x295514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295514u;
        // 0x295518: 0x24e76888  addiu       $a3, $a3, 0x6888 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295514) {
            ctx->pc = 0x295530u;
            goto label_295530;
        }
    }
    ctx->pc = 0x29551Cu;
label_29551c:
    // 0x29551c: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x29551cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
label_295520:
    // 0x295520: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x295520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_295524:
    // 0x295524: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x295524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_295528:
    // 0x295528: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x295528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_29552c:
    // 0x29552c: 0x24e76890  addiu       $a3, $a3, 0x6890
    ctx->pc = 0x29552cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26768));
label_295530:
    // 0x295530: 0xc0a58ca  jal         func_296328
label_295534:
    if (ctx->pc == 0x295534u) {
        ctx->pc = 0x295534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295530u;
        // 0x295534: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295538u;
        goto label_295538;
    }
    ctx->pc = 0x295530u;
    SET_GPR_U32(ctx, 31, 0x295538u);
    ctx->pc = 0x295534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295530u;
    // 0x295534: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296328u, 0x295530u, 0x295538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295538u;
label_295538:
    // 0x295538: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x295538u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_29553c:
    // 0x29553c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x29553cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_295540:
    // 0x295540: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x295540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_295544:
    // 0x295544: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x295544u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_295548:
    // 0x295548: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x295548u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_29554c:
    // 0x29554c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x29554cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_295550:
    // 0x295550: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x295550u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_295554:
    // 0x295554: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x295554u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_295558:
    // 0x295558: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x295558u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_29555c:
    // 0x29555c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x29555cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_295560:
    // 0x295560: 0x3e00008  jr          $ra
label_295564:
    if (ctx->pc == 0x295564u) {
        ctx->pc = 0x295564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295560u;
        // 0x295564: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x295568u;
        goto label_fallthrough_0x295560;
    }
    ctx->pc = 0x295560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x295564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295560u;
        // 0x295564: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x295560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x295560:
    ctx->pc = 0x295568u;
}
