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

// Function: func_00266640
// Address: 0x266640 - 0x266948
void func_00266640_0x266640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266640_0x266640");
#endif

    switch (ctx->pc) {
        case 0x266640u: goto label_266640;
        case 0x266644u: goto label_266644;
        case 0x266648u: goto label_266648;
        case 0x26664cu: goto label_26664c;
        case 0x266650u: goto label_266650;
        case 0x266654u: goto label_266654;
        case 0x266658u: goto label_266658;
        case 0x26665cu: goto label_26665c;
        case 0x266660u: goto label_266660;
        case 0x266664u: goto label_266664;
        case 0x266668u: goto label_266668;
        case 0x26666cu: goto label_26666c;
        case 0x266670u: goto label_266670;
        case 0x266674u: goto label_266674;
        case 0x266678u: goto label_266678;
        case 0x26667cu: goto label_26667c;
        case 0x266680u: goto label_266680;
        case 0x266684u: goto label_266684;
        case 0x266688u: goto label_266688;
        case 0x26668cu: goto label_26668c;
        case 0x266690u: goto label_266690;
        case 0x266694u: goto label_266694;
        case 0x266698u: goto label_266698;
        case 0x26669cu: goto label_26669c;
        case 0x2666a0u: goto label_2666a0;
        case 0x2666a4u: goto label_2666a4;
        case 0x2666a8u: goto label_2666a8;
        case 0x2666acu: goto label_2666ac;
        case 0x2666b0u: goto label_2666b0;
        case 0x2666b4u: goto label_2666b4;
        case 0x2666b8u: goto label_2666b8;
        case 0x2666bcu: goto label_2666bc;
        case 0x2666c0u: goto label_2666c0;
        case 0x2666c4u: goto label_2666c4;
        case 0x2666c8u: goto label_2666c8;
        case 0x2666ccu: goto label_2666cc;
        case 0x2666d0u: goto label_2666d0;
        case 0x2666d4u: goto label_2666d4;
        case 0x2666d8u: goto label_2666d8;
        case 0x2666dcu: goto label_2666dc;
        case 0x2666e0u: goto label_2666e0;
        case 0x2666e4u: goto label_2666e4;
        case 0x2666e8u: goto label_2666e8;
        case 0x2666ecu: goto label_2666ec;
        case 0x2666f0u: goto label_2666f0;
        case 0x2666f4u: goto label_2666f4;
        case 0x2666f8u: goto label_2666f8;
        case 0x2666fcu: goto label_2666fc;
        case 0x266700u: goto label_266700;
        case 0x266704u: goto label_266704;
        case 0x266708u: goto label_266708;
        case 0x26670cu: goto label_26670c;
        case 0x266710u: goto label_266710;
        case 0x266714u: goto label_266714;
        case 0x266718u: goto label_266718;
        case 0x26671cu: goto label_26671c;
        case 0x266720u: goto label_266720;
        case 0x266724u: goto label_266724;
        case 0x266728u: goto label_266728;
        case 0x26672cu: goto label_26672c;
        case 0x266730u: goto label_266730;
        case 0x266734u: goto label_266734;
        case 0x266738u: goto label_266738;
        case 0x26673cu: goto label_26673c;
        case 0x266740u: goto label_266740;
        case 0x266744u: goto label_266744;
        case 0x266748u: goto label_266748;
        case 0x26674cu: goto label_26674c;
        case 0x266750u: goto label_266750;
        case 0x266754u: goto label_266754;
        case 0x266758u: goto label_266758;
        case 0x26675cu: goto label_26675c;
        case 0x266760u: goto label_266760;
        case 0x266764u: goto label_266764;
        case 0x266768u: goto label_266768;
        case 0x26676cu: goto label_26676c;
        case 0x266770u: goto label_266770;
        case 0x266774u: goto label_266774;
        case 0x266778u: goto label_266778;
        case 0x26677cu: goto label_26677c;
        case 0x266780u: goto label_266780;
        case 0x266784u: goto label_266784;
        case 0x266788u: goto label_266788;
        case 0x26678cu: goto label_26678c;
        case 0x266790u: goto label_266790;
        case 0x266794u: goto label_266794;
        case 0x266798u: goto label_266798;
        case 0x26679cu: goto label_26679c;
        case 0x2667a0u: goto label_2667a0;
        case 0x2667a4u: goto label_2667a4;
        case 0x2667a8u: goto label_2667a8;
        case 0x2667acu: goto label_2667ac;
        case 0x2667b0u: goto label_2667b0;
        case 0x2667b4u: goto label_2667b4;
        case 0x2667b8u: goto label_2667b8;
        case 0x2667bcu: goto label_2667bc;
        case 0x2667c0u: goto label_2667c0;
        case 0x2667c4u: goto label_2667c4;
        case 0x2667c8u: goto label_2667c8;
        case 0x2667ccu: goto label_2667cc;
        case 0x2667d0u: goto label_2667d0;
        case 0x2667d4u: goto label_2667d4;
        case 0x2667d8u: goto label_2667d8;
        case 0x2667dcu: goto label_2667dc;
        case 0x2667e0u: goto label_2667e0;
        case 0x2667e4u: goto label_2667e4;
        case 0x2667e8u: goto label_2667e8;
        case 0x2667ecu: goto label_2667ec;
        case 0x2667f0u: goto label_2667f0;
        case 0x2667f4u: goto label_2667f4;
        case 0x2667f8u: goto label_2667f8;
        case 0x2667fcu: goto label_2667fc;
        case 0x266800u: goto label_266800;
        case 0x266804u: goto label_266804;
        case 0x266808u: goto label_266808;
        case 0x26680cu: goto label_26680c;
        case 0x266810u: goto label_266810;
        case 0x266814u: goto label_266814;
        case 0x266818u: goto label_266818;
        case 0x26681cu: goto label_26681c;
        case 0x266820u: goto label_266820;
        case 0x266824u: goto label_266824;
        case 0x266828u: goto label_266828;
        case 0x26682cu: goto label_26682c;
        case 0x266830u: goto label_266830;
        case 0x266834u: goto label_266834;
        case 0x266838u: goto label_266838;
        case 0x26683cu: goto label_26683c;
        case 0x266840u: goto label_266840;
        case 0x266844u: goto label_266844;
        case 0x266848u: goto label_266848;
        case 0x26684cu: goto label_26684c;
        case 0x266850u: goto label_266850;
        case 0x266854u: goto label_266854;
        case 0x266858u: goto label_266858;
        case 0x26685cu: goto label_26685c;
        case 0x266860u: goto label_266860;
        case 0x266864u: goto label_266864;
        case 0x266868u: goto label_266868;
        case 0x26686cu: goto label_26686c;
        case 0x266870u: goto label_266870;
        case 0x266874u: goto label_266874;
        case 0x266878u: goto label_266878;
        case 0x26687cu: goto label_26687c;
        case 0x266880u: goto label_266880;
        case 0x266884u: goto label_266884;
        case 0x266888u: goto label_266888;
        case 0x26688cu: goto label_26688c;
        case 0x266890u: goto label_266890;
        case 0x266894u: goto label_266894;
        case 0x266898u: goto label_266898;
        case 0x26689cu: goto label_26689c;
        case 0x2668a0u: goto label_2668a0;
        case 0x2668a4u: goto label_2668a4;
        case 0x2668a8u: goto label_2668a8;
        case 0x2668acu: goto label_2668ac;
        case 0x2668b0u: goto label_2668b0;
        case 0x2668b4u: goto label_2668b4;
        case 0x2668b8u: goto label_2668b8;
        case 0x2668bcu: goto label_2668bc;
        case 0x2668c0u: goto label_2668c0;
        case 0x2668c4u: goto label_2668c4;
        case 0x2668c8u: goto label_2668c8;
        case 0x2668ccu: goto label_2668cc;
        case 0x2668d0u: goto label_2668d0;
        case 0x2668d4u: goto label_2668d4;
        case 0x2668d8u: goto label_2668d8;
        case 0x2668dcu: goto label_2668dc;
        case 0x2668e0u: goto label_2668e0;
        case 0x2668e4u: goto label_2668e4;
        case 0x2668e8u: goto label_2668e8;
        case 0x2668ecu: goto label_2668ec;
        case 0x2668f0u: goto label_2668f0;
        case 0x2668f4u: goto label_2668f4;
        case 0x2668f8u: goto label_2668f8;
        case 0x2668fcu: goto label_2668fc;
        case 0x266900u: goto label_266900;
        case 0x266904u: goto label_266904;
        case 0x266908u: goto label_266908;
        case 0x26690cu: goto label_26690c;
        case 0x266910u: goto label_266910;
        case 0x266914u: goto label_266914;
        case 0x266918u: goto label_266918;
        case 0x26691cu: goto label_26691c;
        case 0x266920u: goto label_266920;
        case 0x266924u: goto label_266924;
        case 0x266928u: goto label_266928;
        case 0x26692cu: goto label_26692c;
        case 0x266930u: goto label_266930;
        case 0x266934u: goto label_266934;
        case 0x266938u: goto label_266938;
        case 0x26693cu: goto label_26693c;
        case 0x266940u: goto label_266940;
        case 0x266944u: goto label_266944;
        default: break;
    }

    ctx->pc = 0x266640u;

label_266640:
    // 0x266640: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x266640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_266644:
    // 0x266644: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x266644u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_266648:
    // 0x266648: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x266648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_26664c:
    // 0x26664c: 0x2402040c  addiu       $v0, $zero, 0x40C
    ctx->pc = 0x26664cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1036));
label_266650:
    // 0x266650: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x266650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_266654:
    // 0x266654: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x266654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_266658:
    // 0x266658: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x266658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_26665c:
    // 0x26665c: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x26665cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_266660:
    // 0x266660: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x266660u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_266664:
    // 0x266664: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_266668:
    if (ctx->pc == 0x266668u) {
        ctx->pc = 0x266668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266664u;
        // 0x266668: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26666Cu;
        goto label_26666c;
    }
    ctx->pc = 0x266664u;
    {
        const bool branch_taken_0x266664 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x266668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266664u;
        // 0x266668: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266664) {
            ctx->pc = 0x266678u;
            goto label_266678;
        }
    }
    ctx->pc = 0x26666Cu;
label_26666c:
    // 0x26666c: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x26666cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
label_266670:
    // 0x266670: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
label_266674:
    if (ctx->pc == 0x266674u) {
        ctx->pc = 0x266674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266670u;
        // 0x266674: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266678u;
        goto label_266678;
    }
    ctx->pc = 0x266670u;
    {
        const bool branch_taken_0x266670 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x266670) {
            ctx->pc = 0x266674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266670u;
            // 0x266674: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2666A0u;
            goto label_2666a0;
        }
    }
    ctx->pc = 0x266678u;
label_266678:
    // 0x266678: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x266678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_26667c:
    // 0x26667c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26667cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_266680:
    // 0x266680: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x266680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_266684:
    // 0x266684: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x266684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_266688:
    // 0x266688: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x266688u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26668c:
    // 0x26668c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26668cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_266690:
    // 0x266690: 0x40f809  jalr        $v0
label_266694:
    if (ctx->pc == 0x266694u) {
        ctx->pc = 0x266694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266690u;
        // 0x266694: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266698u;
        goto label_266698;
    }
    ctx->pc = 0x266690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x266698u);
        ctx->pc = 0x266694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266690u;
        // 0x266694: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266690u, 0x266698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x266698u;
label_266698:
    // 0x266698: 0x1000001b  b           . + 4 + (0x1B << 2)
label_26669c:
    if (ctx->pc == 0x26669Cu) {
        ctx->pc = 0x26669Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266698u;
        // 0x26669c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2666A0u;
        goto label_2666a0;
    }
    ctx->pc = 0x266698u;
    {
        const bool branch_taken_0x266698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26669Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266698u;
        // 0x26669c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266698) {
            ctx->pc = 0x266708u;
            goto label_266708;
        }
    }
    ctx->pc = 0x2666A0u;
label_2666a0:
    // 0x2666a0: 0x5462001b  bnel        $v1, $v0, . + 4 + (0x1B << 2)
label_2666a4:
    if (ctx->pc == 0x2666A4u) {
        ctx->pc = 0x2666A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2666A0u;
        // 0x2666a4: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2666A8u;
        goto label_2666a8;
    }
    ctx->pc = 0x2666A0u;
    {
        const bool branch_taken_0x2666a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2666a0) {
            ctx->pc = 0x2666A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2666A0u;
            // 0x2666a4: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266710u;
            goto label_266710;
        }
    }
    ctx->pc = 0x2666A8u;
label_2666a8:
    // 0x2666a8: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x2666a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_2666ac:
    // 0x2666ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2666acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2666b0:
    // 0x2666b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2666b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2666b4:
    // 0x2666b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2666b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2666b8:
    // 0x2666b8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2666b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2666bc:
    // 0x2666bc: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2666bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2666c0:
    // 0x2666c0: 0x40f809  jalr        $v0
label_2666c4:
    if (ctx->pc == 0x2666C4u) {
        ctx->pc = 0x2666C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2666C0u;
        // 0x2666c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2666C8u;
        goto label_2666c8;
    }
    ctx->pc = 0x2666C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2666C8u);
        ctx->pc = 0x2666C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2666C0u;
        // 0x2666c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2666C0u, 0x2666C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2666C8u;
label_2666c8:
    // 0x2666c8: 0x24020405  addiu       $v0, $zero, 0x405
    ctx->pc = 0x2666c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1029));
label_2666cc:
    // 0x2666cc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2666ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_2666d0:
    // 0x2666d0: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x2666d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_2666d4:
    // 0x2666d4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2666d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_2666d8:
    // 0x2666d8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2666d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_2666dc:
    // 0x2666dc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2666dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_2666e0:
    // 0x2666e0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x2666e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_2666e4:
    // 0x2666e4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2666e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_2666e8:
    // 0x2666e8: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x2666e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
label_2666ec:
    // 0x2666ec: 0x8c62cd58  lw          $v0, -0x32A8($v1)
    ctx->pc = 0x2666ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954328)));
label_2666f0:
    // 0x2666f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2666f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2666f4:
    // 0x2666f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2666f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2666f8:
    // 0x2666f8: 0xc047d6a  jal         func_11F5A8
label_2666fc:
    if (ctx->pc == 0x2666FCu) {
        ctx->pc = 0x2666FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2666F8u;
        // 0x2666fc: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266700u;
        goto label_266700;
    }
    ctx->pc = 0x2666F8u;
    SET_GPR_U32(ctx, 31, 0x266700u);
    ctx->pc = 0x2666FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2666F8u;
    // 0x2666fc: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x2666F8u, 0x266700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266700u;
label_266700:
    // 0x266700: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x266700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_266704:
    // 0x266704: 0x0  nop
    ctx->pc = 0x266704u;
    // NOP
label_266708:
    // 0x266708: 0x10000089  b           . + 4 + (0x89 << 2)
label_26670c:
    if (ctx->pc == 0x26670Cu) {
        ctx->pc = 0x26670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266708u;
        // 0x26670c: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266710u;
        goto label_266710;
    }
    ctx->pc = 0x266708u;
    {
        const bool branch_taken_0x266708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266708u;
        // 0x26670c: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266708) {
            ctx->pc = 0x266930u;
            goto label_266930;
        }
    }
    ctx->pc = 0x266710u;
label_266710:
    // 0x266710: 0x54620080  bnel        $v1, $v0, . + 4 + (0x80 << 2)
label_266714:
    if (ctx->pc == 0x266714u) {
        ctx->pc = 0x266714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266710u;
        // 0x266714: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266718u;
        goto label_266718;
    }
    ctx->pc = 0x266710u;
    {
        const bool branch_taken_0x266710 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x266710) {
            ctx->pc = 0x266714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266710u;
            // 0x266714: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266914u;
            goto label_266914;
        }
    }
    ctx->pc = 0x266718u;
label_266718:
    // 0x266718: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x266718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_26671c:
    // 0x26671c: 0x8e300018  lw          $s0, 0x18($s1)
    ctx->pc = 0x26671cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_266720:
    // 0x266720: 0x8c43cd58  lw          $v1, -0x32A8($v0)
    ctx->pc = 0x266720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_266724:
    // 0x266724: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x266724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_266728:
    // 0x266728: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x266728u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_26672c:
    // 0x26672c: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
label_266730:
    if (ctx->pc == 0x266730u) {
        ctx->pc = 0x266730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26672Cu;
        // 0x266730: 0x8c720000  lw          $s2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266734u;
        goto label_266734;
    }
    ctx->pc = 0x26672Cu;
    {
        const bool branch_taken_0x26672c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x266730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26672Cu;
        // 0x266730: 0x8c720000  lw          $s2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26672c) {
            ctx->pc = 0x26673Cu;
            goto label_26673c;
        }
    }
    ctx->pc = 0x266734u;
label_266734:
    // 0x266734: 0x10000009  b           . + 4 + (0x9 << 2)
label_266738:
    if (ctx->pc == 0x266738u) {
        ctx->pc = 0x266738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266734u;
        // 0x266738: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26673Cu;
        goto label_26673c;
    }
    ctx->pc = 0x266734u;
    {
        const bool branch_taken_0x266734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266734u;
        // 0x266738: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266734) {
            ctx->pc = 0x26675Cu;
            goto label_26675c;
        }
    }
    ctx->pc = 0x26673Cu;
label_26673c:
    // 0x26673c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x26673cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_266740:
    // 0x266740: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x266740u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_266744:
    // 0x266744: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x266744u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_266748:
    // 0x266748: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_26674c:
    if (ctx->pc == 0x26674Cu) {
        ctx->pc = 0x26674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266748u;
        // 0x26674c: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266750u;
        goto label_266750;
    }
    ctx->pc = 0x266748u;
    {
        const bool branch_taken_0x266748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x26674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266748u;
        // 0x26674c: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266748) {
            ctx->pc = 0x26675Cu;
            goto label_26675c;
        }
    }
    ctx->pc = 0x266750u;
label_266750:
    // 0x266750: 0xc04c0f4  jal         func_1303D0
label_266754:
    if (ctx->pc == 0x266754u) {
        ctx->pc = 0x266754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266750u;
        // 0x266754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266758u;
        goto label_266758;
    }
    ctx->pc = 0x266750u;
    SET_GPR_U32(ctx, 31, 0x266758u);
    ctx->pc = 0x266754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266750u;
    // 0x266754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x266750u, 0x266758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266758u;
label_266758:
    // 0x266758: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x266758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_26675c:
    // 0x26675c: 0x78820000  lq          $v0, 0x0($a0)
    ctx->pc = 0x26675cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 0)));
label_266760:
    // 0x266760: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x266760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_266764:
    // 0x266764: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x266764u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
label_266768:
    // 0x266768: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x266768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
label_26676c:
    // 0x26676c: 0x78820020  lq          $v0, 0x20($a0)
    ctx->pc = 0x26676cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 32)));
label_266770:
    // 0x266770: 0x7fa20040  sq          $v0, 0x40($sp)
    ctx->pc = 0x266770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
label_266774:
    // 0x266774: 0x78820030  lq          $v0, 0x30($a0)
    ctx->pc = 0x266774u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_266778:
    // 0x266778: 0x7fa20050  sq          $v0, 0x50($sp)
    ctx->pc = 0x266778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 2));
label_26677c:
    // 0x26677c: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x26677cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_266780:
    // 0x266780: 0x2442d9c0  addiu       $v0, $v0, -0x2640
    ctx->pc = 0x266780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
label_266784:
    // 0x266784: 0x90430020  lbu         $v1, 0x20($v0)
    ctx->pc = 0x266784u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
label_266788:
    // 0x266788: 0x90420021  lbu         $v0, 0x21($v0)
    ctx->pc = 0x266788u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 33)));
label_26678c:
    // 0x26678c: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x26678cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
label_266790:
    // 0x266790: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x266790u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_266794:
    // 0x266794: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x266794u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_266798:
    // 0x266798: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x266798u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_26679c:
    // 0x26679c: 0x3c0144fa  lui         $at, 0x44FA
    ctx->pc = 0x26679cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17658 << 16));
label_2667a0:
    // 0x2667a0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x2667a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_2667a4:
    // 0x2667a4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2667a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2667a8:
    // 0x2667a8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2667a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2667ac:
    // 0x2667ac: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2667acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2667b0:
    // 0x2667b0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2667b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2667b4:
    // 0x2667b4: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x2667b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
label_2667b8:
    // 0x2667b8: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x2667b8u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[3]);
label_2667bc:
    // 0x2667bc: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x2667bcu;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[3]);
label_2667c0:
    // 0x2667c0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2667c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_2667c4:
    // 0x2667c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2667c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2667c8:
    // 0x2667c8: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x2667c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
label_2667cc:
    // 0x2667cc: 0x70471b89  pcpyld      $v1, $v0, $a3
    ctx->pc = 0x2667ccu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 7)));
label_2667d0:
    // 0x2667d0: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x2667d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
label_2667d4:
    // 0x2667d4: 0x71071389  pcpyld      $v0, $t0, $a3
    ctx->pc = 0x2667d4u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 7)));
label_2667d8:
    // 0x2667d8: 0x704344c8  ppacw       $t0, $v0, $v1
    ctx->pc = 0x2667d8u;
    SET_GPR_VEC(ctx, 8, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_2667dc:
    // 0x2667dc: 0x48a81000  qmtc2.ni    $t0, $vf2
    ctx->pc = 0x2667dcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
label_2667e0:
    // 0x2667e0: 0xfba20060  sqc2        $vf2, 0x60($sp)
    ctx->pc = 0x2667e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[2]));
label_2667e4:
    // 0x2667e4: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x2667e4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_2667e8:
    // 0x2667e8: 0xfba200a0  sqc2        $vf2, 0xA0($sp)
    ctx->pc = 0x2667e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[2]));
label_2667ec:
    // 0x2667ec: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x2667ecu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_2667f0:
    // 0x2667f0: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x2667f0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_2667f4:
    // 0x2667f4: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x2667f4u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_2667f8:
    // 0x2667f8: 0x4a0003bf  vwaitq
    ctx->pc = 0x2667f8u;
    // VWAITQ (Q already resolved in this runtime)
label_2667fc:
    // 0x2667fc: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x2667fcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_266800:
    // 0x266800: 0x4a0002ff  vnop
    ctx->pc = 0x266800u;
    // NOP operation, no action needed for VU0
label_266804:
    // 0x266804: 0x4a0002ff  vnop
    ctx->pc = 0x266804u;
    // NOP operation, no action needed for VU0
label_266808:
    // 0x266808: 0xfba20070  sqc2        $vf2, 0x70($sp)
    ctx->pc = 0x266808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[2]));
label_26680c:
    // 0x26680c: 0xfba200a0  sqc2        $vf2, 0xA0($sp)
    ctx->pc = 0x26680cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[2]));
label_266810:
    // 0x266810: 0xf8820010  sqc2        $vf2, 0x10($a0)
    ctx->pc = 0x266810u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_266814:
    // 0x266814: 0xdba20020  lqc2        $vf2, 0x20($sp)
    ctx->pc = 0x266814u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_266818:
    // 0x266818: 0xdba10030  lqc2        $vf1, 0x30($sp)
    ctx->pc = 0x266818u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_26681c:
    // 0x26681c: 0x4bc112fe  vopmula.xyz $ACC, $vf2, $vf1
    ctx->pc = 0x26681cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
label_266820:
    // 0x266820: 0x4bc208ae  vopmsub.xyz $vf2, $vf1, $vf2
    ctx->pc = 0x266820u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_266824:
    // 0x266824: 0x4a2210ac  vsub.w      $vf2, $vf2, $vf2
    ctx->pc = 0x266824u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_266828:
    // 0x266828: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x266828u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_26682c:
    // 0x26682c: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x26682cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_266830:
    // 0x266830: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x266830u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_266834:
    // 0x266834: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x266834u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_266838:
    // 0x266838: 0x4a0003bf  vwaitq
    ctx->pc = 0x266838u;
    // VWAITQ (Q already resolved in this runtime)
label_26683c:
    // 0x26683c: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x26683cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_266840:
    // 0x266840: 0x4a0002ff  vnop
    ctx->pc = 0x266840u;
    // NOP operation, no action needed for VU0
label_266844:
    // 0x266844: 0x4a0002ff  vnop
    ctx->pc = 0x266844u;
    // NOP operation, no action needed for VU0
label_266848:
    // 0x266848: 0xfba20080  sqc2        $vf2, 0x80($sp)
    ctx->pc = 0x266848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[2]));
label_26684c:
    // 0x26684c: 0xf8820020  sqc2        $vf2, 0x20($a0)
    ctx->pc = 0x26684cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[2]));
label_266850:
    // 0x266850: 0xdba10030  lqc2        $vf1, 0x30($sp)
    ctx->pc = 0x266850u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_266854:
    // 0x266854: 0xdba20040  lqc2        $vf2, 0x40($sp)
    ctx->pc = 0x266854u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_266858:
    // 0x266858: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    ctx->pc = 0x266858u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
label_26685c:
    // 0x26685c: 0x4bc1106e  vopmsub.xyz $vf1, $vf2, $vf1
    ctx->pc = 0x26685cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_266860:
    // 0x266860: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x266860u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_266864:
    // 0x266864: 0x4be108ea  vmul.xyzw   $vf3, $vf1, $vf1
    ctx->pc = 0x266864u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_266868:
    // 0x266868: 0x4b031881  vaddy.x     $vf2, $vf3, $vf3y
    ctx->pc = 0x266868u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_26686c:
    // 0x26686c: 0x4b031082  vaddz.x     $vf2, $vf2, $vf3z
    ctx->pc = 0x26686cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_266870:
    // 0x266870: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x266870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_266874:
    // 0x266874: 0x4a6203be  vrsqrt      $Q, $vf0w, $vf2x
    ctx->pc = 0x266874u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_266878:
    // 0x266878: 0x4a0003bf  vwaitq
    ctx->pc = 0x266878u;
    // VWAITQ (Q already resolved in this runtime)
label_26687c:
    // 0x26687c: 0x4bc0085c  vmulq.xyz   $vf1, $vf1, $Q
    ctx->pc = 0x26687cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_266880:
    // 0x266880: 0x4a0002ff  vnop
    ctx->pc = 0x266880u;
    // NOP operation, no action needed for VU0
label_266884:
    // 0x266884: 0x4a0002ff  vnop
    ctx->pc = 0x266884u;
    // NOP operation, no action needed for VU0
label_266888:
    // 0x266888: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x266888u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
label_26688c:
    // 0x26688c: 0xfba10020  sqc2        $vf1, 0x20($sp)
    ctx->pc = 0x26688cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
label_266890:
    // 0x266890: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x266890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_266894:
    // 0x266894: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x266894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
label_266898:
    // 0x266898: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x266898u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_26689c:
    // 0x26689c: 0xf8810020  sqc2        $vf1, 0x20($a0)
    ctx->pc = 0x26689cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[1]));
label_2668a0:
    // 0x2668a0: 0xdcc2bdf8  ld          $v0, -0x4208($a2)
    ctx->pc = 0x2668a0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 4294950392)));
label_2668a4:
    // 0x2668a4: 0x7ba30030  lq          $v1, 0x30($sp)
    ctx->pc = 0x2668a4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2668a8:
    // 0x2668a8: 0x64480001  daddiu      $t0, $v0, 0x1
    ctx->pc = 0x2668a8u;
    SET_GPR_S64(ctx, 8, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
label_2668ac:
    // 0x2668ac: 0x84820060  lh          $v0, 0x60($a0)
    ctx->pc = 0x2668acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 96)));
label_2668b0:
    // 0x2668b0: 0x7c830030  sq          $v1, 0x30($a0)
    ctx->pc = 0x2668b0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 3));
label_2668b4:
    // 0x2668b4: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x2668b4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_2668b8:
    // 0x2668b8: 0x7ba30040  lq          $v1, 0x40($sp)
    ctx->pc = 0x2668b8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2668bc:
    // 0x2668bc: 0x102280a  movz        $a1, $t0, $v0
    ctx->pc = 0x2668bcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 8));
label_2668c0:
    // 0x2668c0: 0x7c830040  sq          $v1, 0x40($a0)
    ctx->pc = 0x2668c0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 64), GPR_VEC(ctx, 3));
label_2668c4:
    // 0x2668c4: 0x7ba20050  lq          $v0, 0x50($sp)
    ctx->pc = 0x2668c4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2668c8:
    // 0x2668c8: 0x7c820050  sq          $v0, 0x50($a0)
    ctx->pc = 0x2668c8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 80), GPR_VEC(ctx, 2));
label_2668cc:
    // 0x2668cc: 0xfcc8bdf8  sd          $t0, -0x4208($a2)
    ctx->pc = 0x2668ccu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 4294950392), GPR_U64(ctx, 8));
label_2668d0:
    // 0x2668d0: 0x8e300018  lw          $s0, 0x18($s1)
    ctx->pc = 0x2668d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_2668d4:
    // 0x2668d4: 0xfc850068  sd          $a1, 0x68($a0)
    ctx->pc = 0x2668d4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 104), GPR_U64(ctx, 5));
label_2668d8:
    // 0x2668d8: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x2668d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_2668dc:
    // 0x2668dc: 0x54470004  bnel        $v0, $a3, . + 4 + (0x4 << 2)
label_2668e0:
    if (ctx->pc == 0x2668E0u) {
        ctx->pc = 0x2668E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2668DCu;
        // 0x2668e0: 0xde020068  ld          $v0, 0x68($s0) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2668E4u;
        goto label_2668e4;
    }
    ctx->pc = 0x2668DCu;
    {
        const bool branch_taken_0x2668dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x2668dc) {
            ctx->pc = 0x2668E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2668DCu;
            // 0x2668e0: 0xde020068  ld          $v0, 0x68($s0) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2668F0u;
            goto label_2668f0;
        }
    }
    ctx->pc = 0x2668E4u;
label_2668e4:
    // 0x2668e4: 0x10000007  b           . + 4 + (0x7 << 2)
label_2668e8:
    if (ctx->pc == 0x2668E8u) {
        ctx->pc = 0x2668E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2668E4u;
        // 0x2668e8: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2668ECu;
        goto label_2668ec;
    }
    ctx->pc = 0x2668E4u;
    {
        const bool branch_taken_0x2668e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2668E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2668E4u;
        // 0x2668e8: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2668e4) {
            ctx->pc = 0x266904u;
            goto label_266904;
        }
    }
    ctx->pc = 0x2668ECu;
label_2668ec:
    // 0x2668ec: 0x0  nop
    ctx->pc = 0x2668ecu;
    // NOP
label_2668f0:
    // 0x2668f0: 0x10480003  beq         $v0, $t0, . + 4 + (0x3 << 2)
label_2668f4:
    if (ctx->pc == 0x2668F4u) {
        ctx->pc = 0x2668F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2668F0u;
        // 0x2668f4: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2668F8u;
        goto label_2668f8;
    }
    ctx->pc = 0x2668F0u;
    {
        const bool branch_taken_0x2668f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        ctx->pc = 0x2668F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2668F0u;
        // 0x2668f4: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2668f0) {
            ctx->pc = 0x266900u;
            goto label_266900;
        }
    }
    ctx->pc = 0x2668F8u;
label_2668f8:
    // 0x2668f8: 0xc04c0f4  jal         func_1303D0
label_2668fc:
    if (ctx->pc == 0x2668FCu) {
        ctx->pc = 0x2668FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2668F8u;
        // 0x2668fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266900u;
        goto label_266900;
    }
    ctx->pc = 0x2668F8u;
    SET_GPR_U32(ctx, 31, 0x266900u);
    ctx->pc = 0x2668FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2668F8u;
    // 0x2668fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x2668F8u, 0x266900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266900u;
label_266900:
    // 0x266900: 0x26050070  addiu       $a1, $s0, 0x70
    ctx->pc = 0x266900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_266904:
    // 0x266904: 0xc077f80  jal         func_1DFE00
label_266908:
    if (ctx->pc == 0x266908u) {
        ctx->pc = 0x266908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266904u;
        // 0x266908: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26690Cu;
        goto label_26690c;
    }
    ctx->pc = 0x266904u;
    SET_GPR_U32(ctx, 31, 0x26690Cu);
    ctx->pc = 0x266908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266904u;
    // 0x266908: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE00u, 0x266904u, 0x26690Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26690Cu;
label_26690c:
    // 0x26690c: 0x10000008  b           . + 4 + (0x8 << 2)
label_266910:
    if (ctx->pc == 0x266910u) {
        ctx->pc = 0x266910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26690Cu;
        // 0x266910: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266914u;
        goto label_266914;
    }
    ctx->pc = 0x26690Cu;
    {
        const bool branch_taken_0x26690c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26690Cu;
        // 0x266910: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26690c) {
            ctx->pc = 0x266930u;
            goto label_266930;
        }
    }
    ctx->pc = 0x266914u;
label_266914:
    // 0x266914: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x266914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_266918:
    // 0x266918: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x266918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_26691c:
    // 0x26691c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26691cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_266920:
    // 0x266920: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x266920u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_266924:
    // 0x266924: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x266924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_266928:
    // 0x266928: 0x40f809  jalr        $v0
label_26692c:
    if (ctx->pc == 0x26692Cu) {
        ctx->pc = 0x26692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266928u;
        // 0x26692c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266930u;
        goto label_266930;
    }
    ctx->pc = 0x266928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x266930u);
        ctx->pc = 0x26692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266928u;
        // 0x26692c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266928u, 0x266930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x266930u;
label_266930:
    // 0x266930: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x266930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_266934:
    // 0x266934: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x266934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_266938:
    // 0x266938: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x266938u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_26693c:
    // 0x26693c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x26693cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_266940:
    // 0x266940: 0x3e00008  jr          $ra
label_266944:
    if (ctx->pc == 0x266944u) {
        ctx->pc = 0x266944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266940u;
        // 0x266944: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266948u;
        goto label_fallthrough_0x266940;
    }
    ctx->pc = 0x266940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266940u;
        // 0x266944: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x266940:
    ctx->pc = 0x266948u;
}
