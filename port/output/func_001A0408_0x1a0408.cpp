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

// Function: func_001A0408
// Address: 0x1a0408 - 0x1a0788
void func_001A0408_0x1a0408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A0408_0x1a0408");
#endif

    switch (ctx->pc) {
        case 0x1a0408u: goto label_1a0408;
        case 0x1a040cu: goto label_1a040c;
        case 0x1a0410u: goto label_1a0410;
        case 0x1a0414u: goto label_1a0414;
        case 0x1a0418u: goto label_1a0418;
        case 0x1a041cu: goto label_1a041c;
        case 0x1a0420u: goto label_1a0420;
        case 0x1a0424u: goto label_1a0424;
        case 0x1a0428u: goto label_1a0428;
        case 0x1a042cu: goto label_1a042c;
        case 0x1a0430u: goto label_1a0430;
        case 0x1a0434u: goto label_1a0434;
        case 0x1a0438u: goto label_1a0438;
        case 0x1a043cu: goto label_1a043c;
        case 0x1a0440u: goto label_1a0440;
        case 0x1a0444u: goto label_1a0444;
        case 0x1a0448u: goto label_1a0448;
        case 0x1a044cu: goto label_1a044c;
        case 0x1a0450u: goto label_1a0450;
        case 0x1a0454u: goto label_1a0454;
        case 0x1a0458u: goto label_1a0458;
        case 0x1a045cu: goto label_1a045c;
        case 0x1a0460u: goto label_1a0460;
        case 0x1a0464u: goto label_1a0464;
        case 0x1a0468u: goto label_1a0468;
        case 0x1a046cu: goto label_1a046c;
        case 0x1a0470u: goto label_1a0470;
        case 0x1a0474u: goto label_1a0474;
        case 0x1a0478u: goto label_1a0478;
        case 0x1a047cu: goto label_1a047c;
        case 0x1a0480u: goto label_1a0480;
        case 0x1a0484u: goto label_1a0484;
        case 0x1a0488u: goto label_1a0488;
        case 0x1a048cu: goto label_1a048c;
        case 0x1a0490u: goto label_1a0490;
        case 0x1a0494u: goto label_1a0494;
        case 0x1a0498u: goto label_1a0498;
        case 0x1a049cu: goto label_1a049c;
        case 0x1a04a0u: goto label_1a04a0;
        case 0x1a04a4u: goto label_1a04a4;
        case 0x1a04a8u: goto label_1a04a8;
        case 0x1a04acu: goto label_1a04ac;
        case 0x1a04b0u: goto label_1a04b0;
        case 0x1a04b4u: goto label_1a04b4;
        case 0x1a04b8u: goto label_1a04b8;
        case 0x1a04bcu: goto label_1a04bc;
        case 0x1a04c0u: goto label_1a04c0;
        case 0x1a04c4u: goto label_1a04c4;
        case 0x1a04c8u: goto label_1a04c8;
        case 0x1a04ccu: goto label_1a04cc;
        case 0x1a04d0u: goto label_1a04d0;
        case 0x1a04d4u: goto label_1a04d4;
        case 0x1a04d8u: goto label_1a04d8;
        case 0x1a04dcu: goto label_1a04dc;
        case 0x1a04e0u: goto label_1a04e0;
        case 0x1a04e4u: goto label_1a04e4;
        case 0x1a04e8u: goto label_1a04e8;
        case 0x1a04ecu: goto label_1a04ec;
        case 0x1a04f0u: goto label_1a04f0;
        case 0x1a04f4u: goto label_1a04f4;
        case 0x1a04f8u: goto label_1a04f8;
        case 0x1a04fcu: goto label_1a04fc;
        case 0x1a0500u: goto label_1a0500;
        case 0x1a0504u: goto label_1a0504;
        case 0x1a0508u: goto label_1a0508;
        case 0x1a050cu: goto label_1a050c;
        case 0x1a0510u: goto label_1a0510;
        case 0x1a0514u: goto label_1a0514;
        case 0x1a0518u: goto label_1a0518;
        case 0x1a051cu: goto label_1a051c;
        case 0x1a0520u: goto label_1a0520;
        case 0x1a0524u: goto label_1a0524;
        case 0x1a0528u: goto label_1a0528;
        case 0x1a052cu: goto label_1a052c;
        case 0x1a0530u: goto label_1a0530;
        case 0x1a0534u: goto label_1a0534;
        case 0x1a0538u: goto label_1a0538;
        case 0x1a053cu: goto label_1a053c;
        case 0x1a0540u: goto label_1a0540;
        case 0x1a0544u: goto label_1a0544;
        case 0x1a0548u: goto label_1a0548;
        case 0x1a054cu: goto label_1a054c;
        case 0x1a0550u: goto label_1a0550;
        case 0x1a0554u: goto label_1a0554;
        case 0x1a0558u: goto label_1a0558;
        case 0x1a055cu: goto label_1a055c;
        case 0x1a0560u: goto label_1a0560;
        case 0x1a0564u: goto label_1a0564;
        case 0x1a0568u: goto label_1a0568;
        case 0x1a056cu: goto label_1a056c;
        case 0x1a0570u: goto label_1a0570;
        case 0x1a0574u: goto label_1a0574;
        case 0x1a0578u: goto label_1a0578;
        case 0x1a057cu: goto label_1a057c;
        case 0x1a0580u: goto label_1a0580;
        case 0x1a0584u: goto label_1a0584;
        case 0x1a0588u: goto label_1a0588;
        case 0x1a058cu: goto label_1a058c;
        case 0x1a0590u: goto label_1a0590;
        case 0x1a0594u: goto label_1a0594;
        case 0x1a0598u: goto label_1a0598;
        case 0x1a059cu: goto label_1a059c;
        case 0x1a05a0u: goto label_1a05a0;
        case 0x1a05a4u: goto label_1a05a4;
        case 0x1a05a8u: goto label_1a05a8;
        case 0x1a05acu: goto label_1a05ac;
        case 0x1a05b0u: goto label_1a05b0;
        case 0x1a05b4u: goto label_1a05b4;
        case 0x1a05b8u: goto label_1a05b8;
        case 0x1a05bcu: goto label_1a05bc;
        case 0x1a05c0u: goto label_1a05c0;
        case 0x1a05c4u: goto label_1a05c4;
        case 0x1a05c8u: goto label_1a05c8;
        case 0x1a05ccu: goto label_1a05cc;
        case 0x1a05d0u: goto label_1a05d0;
        case 0x1a05d4u: goto label_1a05d4;
        case 0x1a05d8u: goto label_1a05d8;
        case 0x1a05dcu: goto label_1a05dc;
        case 0x1a05e0u: goto label_1a05e0;
        case 0x1a05e4u: goto label_1a05e4;
        case 0x1a05e8u: goto label_1a05e8;
        case 0x1a05ecu: goto label_1a05ec;
        case 0x1a05f0u: goto label_1a05f0;
        case 0x1a05f4u: goto label_1a05f4;
        case 0x1a05f8u: goto label_1a05f8;
        case 0x1a05fcu: goto label_1a05fc;
        case 0x1a0600u: goto label_1a0600;
        case 0x1a0604u: goto label_1a0604;
        case 0x1a0608u: goto label_1a0608;
        case 0x1a060cu: goto label_1a060c;
        case 0x1a0610u: goto label_1a0610;
        case 0x1a0614u: goto label_1a0614;
        case 0x1a0618u: goto label_1a0618;
        case 0x1a061cu: goto label_1a061c;
        case 0x1a0620u: goto label_1a0620;
        case 0x1a0624u: goto label_1a0624;
        case 0x1a0628u: goto label_1a0628;
        case 0x1a062cu: goto label_1a062c;
        case 0x1a0630u: goto label_1a0630;
        case 0x1a0634u: goto label_1a0634;
        case 0x1a0638u: goto label_1a0638;
        case 0x1a063cu: goto label_1a063c;
        case 0x1a0640u: goto label_1a0640;
        case 0x1a0644u: goto label_1a0644;
        case 0x1a0648u: goto label_1a0648;
        case 0x1a064cu: goto label_1a064c;
        case 0x1a0650u: goto label_1a0650;
        case 0x1a0654u: goto label_1a0654;
        case 0x1a0658u: goto label_1a0658;
        case 0x1a065cu: goto label_1a065c;
        case 0x1a0660u: goto label_1a0660;
        case 0x1a0664u: goto label_1a0664;
        case 0x1a0668u: goto label_1a0668;
        case 0x1a066cu: goto label_1a066c;
        case 0x1a0670u: goto label_1a0670;
        case 0x1a0674u: goto label_1a0674;
        case 0x1a0678u: goto label_1a0678;
        case 0x1a067cu: goto label_1a067c;
        case 0x1a0680u: goto label_1a0680;
        case 0x1a0684u: goto label_1a0684;
        case 0x1a0688u: goto label_1a0688;
        case 0x1a068cu: goto label_1a068c;
        case 0x1a0690u: goto label_1a0690;
        case 0x1a0694u: goto label_1a0694;
        case 0x1a0698u: goto label_1a0698;
        case 0x1a069cu: goto label_1a069c;
        case 0x1a06a0u: goto label_1a06a0;
        case 0x1a06a4u: goto label_1a06a4;
        case 0x1a06a8u: goto label_1a06a8;
        case 0x1a06acu: goto label_1a06ac;
        case 0x1a06b0u: goto label_1a06b0;
        case 0x1a06b4u: goto label_1a06b4;
        case 0x1a06b8u: goto label_1a06b8;
        case 0x1a06bcu: goto label_1a06bc;
        case 0x1a06c0u: goto label_1a06c0;
        case 0x1a06c4u: goto label_1a06c4;
        case 0x1a06c8u: goto label_1a06c8;
        case 0x1a06ccu: goto label_1a06cc;
        case 0x1a06d0u: goto label_1a06d0;
        case 0x1a06d4u: goto label_1a06d4;
        case 0x1a06d8u: goto label_1a06d8;
        case 0x1a06dcu: goto label_1a06dc;
        case 0x1a06e0u: goto label_1a06e0;
        case 0x1a06e4u: goto label_1a06e4;
        case 0x1a06e8u: goto label_1a06e8;
        case 0x1a06ecu: goto label_1a06ec;
        case 0x1a06f0u: goto label_1a06f0;
        case 0x1a06f4u: goto label_1a06f4;
        case 0x1a06f8u: goto label_1a06f8;
        case 0x1a06fcu: goto label_1a06fc;
        case 0x1a0700u: goto label_1a0700;
        case 0x1a0704u: goto label_1a0704;
        case 0x1a0708u: goto label_1a0708;
        case 0x1a070cu: goto label_1a070c;
        case 0x1a0710u: goto label_1a0710;
        case 0x1a0714u: goto label_1a0714;
        case 0x1a0718u: goto label_1a0718;
        case 0x1a071cu: goto label_1a071c;
        case 0x1a0720u: goto label_1a0720;
        case 0x1a0724u: goto label_1a0724;
        case 0x1a0728u: goto label_1a0728;
        case 0x1a072cu: goto label_1a072c;
        case 0x1a0730u: goto label_1a0730;
        case 0x1a0734u: goto label_1a0734;
        case 0x1a0738u: goto label_1a0738;
        case 0x1a073cu: goto label_1a073c;
        case 0x1a0740u: goto label_1a0740;
        case 0x1a0744u: goto label_1a0744;
        case 0x1a0748u: goto label_1a0748;
        case 0x1a074cu: goto label_1a074c;
        case 0x1a0750u: goto label_1a0750;
        case 0x1a0754u: goto label_1a0754;
        case 0x1a0758u: goto label_1a0758;
        case 0x1a075cu: goto label_1a075c;
        case 0x1a0760u: goto label_1a0760;
        case 0x1a0764u: goto label_1a0764;
        case 0x1a0768u: goto label_1a0768;
        case 0x1a076cu: goto label_1a076c;
        case 0x1a0770u: goto label_1a0770;
        case 0x1a0774u: goto label_1a0774;
        case 0x1a0778u: goto label_1a0778;
        case 0x1a077cu: goto label_1a077c;
        case 0x1a0780u: goto label_1a0780;
        case 0x1a0784u: goto label_1a0784;
        default: break;
    }

    ctx->pc = 0x1a0408u;

label_1a0408:
    // 0x1a0408: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1a0408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_1a040c:
    // 0x1a040c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x1a040cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_1a0410:
    // 0x1a0410: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x1a0410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_1a0414:
    // 0x1a0414: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1a0414u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a0418:
    // 0x1a0418: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x1a0418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_1a041c:
    // 0x1a041c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x1a041cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_1a0420:
    // 0x1a0420: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x1a0420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_1a0424:
    // 0x1a0424: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x1a0424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_1a0428:
    // 0x1a0428: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x1a0428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_1a042c:
    // 0x1a042c: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1a042cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_1a0430:
    // 0x1a0430: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x1a0430u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
label_1a0434:
    // 0x1a0434: 0x8e850060  lw          $a1, 0x60($s4)
    ctx->pc = 0x1a0434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
label_1a0438:
    // 0x1a0438: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1a0438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_1a043c:
    // 0x1a043c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_1a0440:
    if (ctx->pc == 0x1A0440u) {
        ctx->pc = 0x1A0440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A043Cu;
        // 0x1a0440: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0444u;
        goto label_1a0444;
    }
    ctx->pc = 0x1A043Cu;
    {
        const bool branch_taken_0x1a043c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A043Cu;
        // 0x1a0440: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a043c) {
            ctx->pc = 0x1A0474u;
            goto label_1a0474;
        }
    }
    ctx->pc = 0x1A0444u;
label_1a0444:
    // 0x1a0444: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1a0444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1a0448:
    // 0x1a0448: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1a0448u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_1a044c:
    // 0x1a044c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1a044cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1a0450:
    // 0x1a0450: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a0450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1a0454:
    // 0x1a0454: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1a0454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1a0458:
    // 0x1a0458: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1a0458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1a045c:
    // 0x1a045c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1a045cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a0460:
    // 0x1a0460: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a0460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a0464:
    // 0x1a0464: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_1a0468:
    if (ctx->pc == 0x1A0468u) {
        ctx->pc = 0x1A0468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0464u;
        // 0x1a0468: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A046Cu;
        goto label_1a046c;
    }
    ctx->pc = 0x1A0464u;
    {
        const bool branch_taken_0x1a0464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A0468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0464u;
        // 0x1a0468: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0464) {
            ctx->pc = 0x1A0470u;
            goto label_1a0470;
        }
    }
    ctx->pc = 0x1A046Cu;
label_1a046c:
    // 0x1a046c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1a046cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1a0470:
    // 0x1a0470: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1a0470u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a0474:
    // 0x1a0474: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x1a0474u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
label_1a0478:
    // 0x1a0478: 0x8e950064  lw          $s5, 0x64($s4)
    ctx->pc = 0x1a0478u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
label_1a047c:
    // 0x1a047c: 0x8ec4cd58  lw          $a0, -0x32A8($s6)
    ctx->pc = 0x1a047cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294954328)));
label_1a0480:
    // 0x1a0480: 0xc0761e2  jal         func_1D8788
label_1a0484:
    if (ctx->pc == 0x1A0484u) {
        ctx->pc = 0x1A0484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0480u;
        // 0x1a0484: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0488u;
        goto label_1a0488;
    }
    ctx->pc = 0x1A0480u;
    SET_GPR_U32(ctx, 31, 0x1A0488u);
    ctx->pc = 0x1A0484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0480u;
    // 0x1a0484: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8788u, 0x1A0480u, 0x1A0488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0488u;
label_1a0488:
    // 0x1a0488: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x1a0488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_1a048c:
    // 0x1a048c: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x1a048cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_1a0490:
    // 0x1a0490: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1a0490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1a0494:
    // 0x1a0494: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1a0494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
label_1a0498:
    // 0x1a0498: 0x2463e440  addiu       $v1, $v1, -0x1BC0
    ctx->pc = 0x1a0498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960192));
label_1a049c:
    // 0x1a049c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1a049cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1a04a0:
    // 0x1a04a0: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1a04a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1a04a4:
    // 0x1a04a4: 0xa38821  addu        $s1, $a1, $v1
    ctx->pc = 0x1a04a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1a04a8:
    // 0x1a04a8: 0x40f809  jalr        $v0
label_1a04ac:
    if (ctx->pc == 0x1A04ACu) {
        ctx->pc = 0x1A04ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04A8u;
        // 0x1a04ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A04B0u;
        goto label_1a04b0;
    }
    ctx->pc = 0x1A04A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A04B0u);
        ctx->pc = 0x1A04ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04A8u;
        // 0x1a04ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A04A8u, 0x1A04B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A04B0u;
label_1a04b0:
    // 0x1a04b0: 0x8c450080  lw          $a1, 0x80($v0)
    ctx->pc = 0x1a04b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
label_1a04b4:
    // 0x1a04b4: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1a04b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_1a04b8:
    // 0x1a04b8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_1a04bc:
    if (ctx->pc == 0x1A04BCu) {
        ctx->pc = 0x1A04BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04B8u;
        // 0x1a04bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A04C0u;
        goto label_1a04c0;
    }
    ctx->pc = 0x1A04B8u;
    {
        const bool branch_taken_0x1a04b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A04BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04B8u;
        // 0x1a04bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a04b8) {
            ctx->pc = 0x1A04F4u;
            goto label_1a04f4;
        }
    }
    ctx->pc = 0x1A04C0u;
label_1a04c0:
    // 0x1a04c0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1a04c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1a04c4:
    // 0x1a04c4: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1a04c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_1a04c8:
    // 0x1a04c8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1a04c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1a04cc:
    // 0x1a04cc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a04ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1a04d0:
    // 0x1a04d0: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1a04d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1a04d4:
    // 0x1a04d4: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1a04d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1a04d8:
    // 0x1a04d8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1a04d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a04dc:
    // 0x1a04dc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a04dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a04e0:
    // 0x1a04e0: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_1a04e4:
    if (ctx->pc == 0x1A04E4u) {
        ctx->pc = 0x1A04E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04E0u;
        // 0x1a04e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A04E8u;
        goto label_1a04e8;
    }
    ctx->pc = 0x1A04E0u;
    {
        const bool branch_taken_0x1a04e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A04E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04E0u;
        // 0x1a04e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a04e0) {
            ctx->pc = 0x1A04F0u;
            goto label_1a04f0;
        }
    }
    ctx->pc = 0x1A04E8u;
label_1a04e8:
    // 0x1a04e8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1a04e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1a04ec:
    // 0x1a04ec: 0x0  nop
    ctx->pc = 0x1a04ecu;
    // NOP
label_1a04f0:
    // 0x1a04f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a04f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a04f4:
    // 0x1a04f4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1a04f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1a04f8:
    // 0x1a04f8: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x1a04f8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1a04fc:
    // 0x1a04fc: 0xd8410040  lqc2        $vf1, 0x40($v0)
    ctx->pc = 0x1a04fcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 64)));
label_1a0500:
    // 0x1a0500: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x1a0500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
label_1a0504:
    // 0x1a0504: 0x4be110ec  vsub.xyzw   $vf3, $vf2, $vf1
    ctx->pc = 0x1a0504u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1a0508:
    // 0x1a0508: 0xfba30070  sqc2        $vf3, 0x70($sp)
    ctx->pc = 0x1a0508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[3]));
label_1a050c:
    // 0x1a050c: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x1a050cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1a0510:
    // 0x1a0510: 0x24050000  addiu       $a1, $zero, 0x0
    ctx->pc = 0x1a0510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1a0514:
    // 0x1a0514: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x1a0514u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
label_1a0518:
    // 0x1a0518: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x1a0518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1a051c:
    // 0x1a051c: 0x24050000  addiu       $a1, $zero, 0x0
    ctx->pc = 0x1a051cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1a0520:
    // 0x1a0520: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x1a0520u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
label_1a0524:
    // 0x1a0524: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x1a0524u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_1a0528:
    // 0x1a0528: 0x7fa20060  sq          $v0, 0x60($sp)
    ctx->pc = 0x1a0528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 2));
label_1a052c:
    // 0x1a052c: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
label_1a0530:
    if (ctx->pc == 0x1A0530u) {
        ctx->pc = 0x1A0530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A052Cu;
        // 0x1a0530: 0x7fa20000  sq          $v0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0534u;
        goto label_1a0534;
    }
    ctx->pc = 0x1A052Cu;
    {
        const bool branch_taken_0x1a052c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A052Cu;
        // 0x1a0530: 0x7fa20000  sq          $v0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a052c) {
            ctx->pc = 0x1A0578u;
            goto label_1a0578;
        }
    }
    ctx->pc = 0x1A0534u;
label_1a0534:
    // 0x1a0534: 0x7a0200e0  lq          $v0, 0xE0($s0)
    ctx->pc = 0x1a0534u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 224)));
label_1a0538:
    // 0x1a0538: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a0538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a053c:
    // 0x1a053c: 0x8e130000  lw          $s3, 0x0($s0)
    ctx->pc = 0x1a053cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1a0540:
    // 0x1a0540: 0x7fa20060  sq          $v0, 0x60($sp)
    ctx->pc = 0x1a0540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 2));
label_1a0544:
    // 0x1a0544: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a0544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1a0548:
    // 0x1a0548: 0x844400e8  lh          $a0, 0xE8($v0)
    ctx->pc = 0x1a0548u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 232)));
label_1a054c:
    // 0x1a054c: 0x8c4200ec  lw          $v0, 0xEC($v0)
    ctx->pc = 0x1a054cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
label_1a0550:
    // 0x1a0550: 0x40f809  jalr        $v0
label_1a0554:
    if (ctx->pc == 0x1A0554u) {
        ctx->pc = 0x1A0554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0550u;
        // 0x1a0554: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0558u;
        goto label_1a0558;
    }
    ctx->pc = 0x1A0550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A0558u);
        ctx->pc = 0x1A0554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0550u;
        // 0x1a0554: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0550u, 0x1A0558u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A0558u;
label_1a0558:
    // 0x1a0558: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x1a0558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
label_1a055c:
    // 0x1a055c: 0xc0909c4  jal         func_242710
label_1a0560:
    if (ctx->pc == 0x1A0560u) {
        ctx->pc = 0x1A0560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A055Cu;
        // 0x1a0560: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0564u;
        goto label_1a0564;
    }
    ctx->pc = 0x1A055Cu;
    SET_GPR_U32(ctx, 31, 0x1A0564u);
    ctx->pc = 0x1A0560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A055Cu;
    // 0x1a0560: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x1A055Cu, 0x1A0564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0564u;
label_1a0564:
    // 0x1a0564: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x1a0564u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_1a0568:
    // 0x1a0568: 0xdba20080  lqc2        $vf2, 0x80($sp)
    ctx->pc = 0x1a0568u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1a056c:
    // 0x1a056c: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x1a056cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1a0570:
    // 0x1a0570: 0x10000039  b           . + 4 + (0x39 << 2)
label_1a0574:
    if (ctx->pc == 0x1A0574u) {
        ctx->pc = 0x1A0574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0570u;
        // 0x1a0574: 0xfba20070  sqc2        $vf2, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0578u;
        goto label_1a0578;
    }
    ctx->pc = 0x1A0570u;
    {
        const bool branch_taken_0x1a0570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0570u;
        // 0x1a0574: 0xfba20070  sqc2        $vf2, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0570) {
            ctx->pc = 0x1A0658u;
            goto label_1a0658;
        }
    }
    ctx->pc = 0x1A0578u;
label_1a0578:
    // 0x1a0578: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1a0578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1a057c:
    // 0x1a057c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a057cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a0580:
    // 0x1a0580: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1a0580u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1a0584:
    // 0x1a0584: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1a0584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1a0588:
    // 0x1a0588: 0x40f809  jalr        $v0
label_1a058c:
    if (ctx->pc == 0x1A058Cu) {
        ctx->pc = 0x1A058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0588u;
        // 0x1a058c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0590u;
        goto label_1a0590;
    }
    ctx->pc = 0x1A0588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A0590u);
        ctx->pc = 0x1A058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0588u;
        // 0x1a058c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0588u, 0x1A0590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A0590u;
label_1a0590:
    // 0x1a0590: 0x8c450080  lw          $a1, 0x80($v0)
    ctx->pc = 0x1a0590u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
label_1a0594:
    // 0x1a0594: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1a0594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1a0598:
    // 0x1a0598: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1a0598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1a059c:
    // 0x1a059c: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x1a059cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_1a05a0:
    // 0x1a05a0: 0x8c63d2ac  lw          $v1, -0x2D54($v1)
    ctx->pc = 0x1a05a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
label_1a05a4:
    // 0x1a05a4: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1a05a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1a05a8:
    // 0x1a05a8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1a05a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_1a05ac:
    // 0x1a05ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a05acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1a05b0:
    // 0x1a05b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a05b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a05b4:
    // 0x1a05b4: 0x50450001  beql        $v0, $a1, . + 4 + (0x1 << 2)
label_1a05b8:
    if (ctx->pc == 0x1A05B8u) {
        ctx->pc = 0x1A05B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A05B4u;
        // 0x1a05b8: 0x8c700004  lw          $s0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A05BCu;
        goto label_1a05bc;
    }
    ctx->pc = 0x1A05B4u;
    {
        const bool branch_taken_0x1a05b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a05b4) {
            ctx->pc = 0x1A05B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A05B4u;
            // 0x1a05b8: 0x8c700004  lw          $s0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A05BCu;
            goto label_1a05bc;
        }
    }
    ctx->pc = 0x1A05BCu;
label_1a05bc:
    // 0x1a05bc: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x1a05bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a05c0:
    // 0x1a05c0: 0x12600025  beqz        $s3, . + 4 + (0x25 << 2)
label_1a05c4:
    if (ctx->pc == 0x1A05C4u) {
        ctx->pc = 0x1A05C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A05C0u;
        // 0x1a05c4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A05C8u;
        goto label_1a05c8;
    }
    ctx->pc = 0x1A05C0u;
    {
        const bool branch_taken_0x1a05c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A05C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A05C0u;
        // 0x1a05c4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a05c0) {
            ctx->pc = 0x1A0658u;
            goto label_1a0658;
        }
    }
    ctx->pc = 0x1A05C8u;
label_1a05c8:
    // 0x1a05c8: 0x8c42ec94  lw          $v0, -0x136C($v0)
    ctx->pc = 0x1a05c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962324)));
label_1a05cc:
    // 0x1a05cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a05ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1a05d0:
    // 0x1a05d0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1a05d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_1a05d4:
    // 0x1a05d4: 0x8c4300c0  lw          $v1, 0xC0($v0)
    ctx->pc = 0x1a05d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_1a05d8:
    // 0x1a05d8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1a05dc:
    if (ctx->pc == 0x1A05DCu) {
        ctx->pc = 0x1A05DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A05D8u;
        // 0x1a05dc: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A05E0u;
        goto label_1a05e0;
    }
    ctx->pc = 0x1A05D8u;
    {
        const bool branch_taken_0x1a05d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A05DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A05D8u;
        // 0x1a05dc: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a05d8) {
            ctx->pc = 0x1A05E8u;
            goto label_1a05e8;
        }
    }
    ctx->pc = 0x1A05E0u;
label_1a05e0:
    // 0x1a05e0: 0x10000002  b           . + 4 + (0x2 << 2)
label_1a05e4:
    if (ctx->pc == 0x1A05E4u) {
        ctx->pc = 0x1A05E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A05E0u;
        // 0x1a05e4: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A05E8u;
        goto label_1a05e8;
    }
    ctx->pc = 0x1A05E0u;
    {
        const bool branch_taken_0x1a05e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A05E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A05E0u;
        // 0x1a05e4: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a05e0) {
            ctx->pc = 0x1A05ECu;
            goto label_1a05ec;
        }
    }
    ctx->pc = 0x1A05E8u;
label_1a05e8:
    // 0x1a05e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a05e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a05ec:
    // 0x1a05ec: 0x8c4200e4  lw          $v0, 0xE4($v0)
    ctx->pc = 0x1a05ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 228)));
label_1a05f0:
    // 0x1a05f0: 0x8e050104  lw          $a1, 0x104($s0)
    ctx->pc = 0x1a05f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
label_1a05f4:
    // 0x1a05f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a05f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a05f8:
    // 0x1a05f8: 0x8c460034  lw          $a2, 0x34($v0)
    ctx->pc = 0x1a05f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1a05fc:
    // 0x1a05fc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a05fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1a0600:
    // 0x1a0600: 0xdc43bdf8  ld          $v1, -0x4208($v0)
    ctx->pc = 0x1a0600u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_1a0604:
    // 0x1a0604: 0xdca20040  ld          $v0, 0x40($a1)
    ctx->pc = 0x1a0604u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 64)));
label_1a0608:
    // 0x1a0608: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
label_1a060c:
    if (ctx->pc == 0x1A060Cu) {
        ctx->pc = 0x1A060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0608u;
        // 0x1a060c: 0x8ca2008c  lw          $v0, 0x8C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0610u;
        goto label_1a0610;
    }
    ctx->pc = 0x1A0608u;
    {
        const bool branch_taken_0x1a0608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a0608) {
            ctx->pc = 0x1A060Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0608u;
            // 0x1a060c: 0x8ca2008c  lw          $v0, 0x8C($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0620u;
            goto label_1a0620;
        }
    }
    ctx->pc = 0x1A0610u;
label_1a0610:
    // 0x1a0610: 0xc04daf6  jal         func_136BD8
label_1a0614:
    if (ctx->pc == 0x1A0614u) {
        ctx->pc = 0x1A0614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0610u;
        // 0x1a0614: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0618u;
        goto label_1a0618;
    }
    ctx->pc = 0x1A0610u;
    SET_GPR_U32(ctx, 31, 0x1A0618u);
    ctx->pc = 0x1A0614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0610u;
    // 0x1a0614: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136BD8u, 0x1A0610u, 0x1A0618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0618u;
label_1a0618:
    // 0x1a0618: 0x1000000c  b           . + 4 + (0xC << 2)
label_1a061c:
    if (ctx->pc == 0x1A061Cu) {
        ctx->pc = 0x1A061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0618u;
        // 0x1a061c: 0xda020050  lqc2        $vf2, 0x50($s0) (Delay Slot)
        ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0620u;
        goto label_1a0620;
    }
    ctx->pc = 0x1A0618u;
    {
        const bool branch_taken_0x1a0618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0618u;
        // 0x1a061c: 0xda020050  lqc2        $vf2, 0x50($s0) (Delay Slot)
        ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0618) {
            ctx->pc = 0x1A064Cu;
            goto label_1a064c;
        }
    }
    ctx->pc = 0x1A0620u;
label_1a0620:
    // 0x1a0620: 0x61980  sll         $v1, $a2, 6
    ctx->pc = 0x1a0620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
label_1a0624:
    // 0x1a0624: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a0624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1a0628:
    // 0x1a0628: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x1a0628u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_1a062c:
    // 0x1a062c: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x1a062cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_1a0630:
    // 0x1a0630: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x1a0630u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_1a0634:
    // 0x1a0634: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x1a0634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_1a0638:
    // 0x1a0638: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x1a0638u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_1a063c:
    // 0x1a063c: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x1a063cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
label_1a0640:
    // 0x1a0640: 0x78620030  lq          $v0, 0x30($v1)
    ctx->pc = 0x1a0640u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_1a0644:
    // 0x1a0644: 0x7fa20040  sq          $v0, 0x40($sp)
    ctx->pc = 0x1a0644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
label_1a0648:
    // 0x1a0648: 0xda020050  lqc2        $vf2, 0x50($s0)
    ctx->pc = 0x1a0648u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 80)));
label_1a064c:
    // 0x1a064c: 0xdba10040  lqc2        $vf1, 0x40($sp)
    ctx->pc = 0x1a064cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1a0650:
    // 0x1a0650: 0x4be208ec  vsub.xyzw   $vf3, $vf1, $vf2
    ctx->pc = 0x1a0650u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1a0654:
    // 0x1a0654: 0xfba30070  sqc2        $vf3, 0x70($sp)
    ctx->pc = 0x1a0654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[3]));
label_1a0658:
    // 0x1a0658: 0x86a2000c  lh          $v0, 0xC($s5)
    ctx->pc = 0x1a0658u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 12)));
label_1a065c:
    // 0x1a065c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a065cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a0660:
    // 0x1a0660: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
label_1a0664:
    if (ctx->pc == 0x1A0664u) {
        ctx->pc = 0x1A0664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0660u;
        // 0x1a0664: 0xc6340004  lwc1        $f20, 0x4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0668u;
        goto label_1a0668;
    }
    ctx->pc = 0x1A0660u;
    {
        const bool branch_taken_0x1a0660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A0664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0660u;
        // 0x1a0664: 0xc6340004  lwc1        $f20, 0x4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0660) {
            ctx->pc = 0x1A0670u;
            goto label_1a0670;
        }
    }
    ctx->pc = 0x1A0668u;
label_1a0668:
    // 0x1a0668: 0x10000023  b           . + 4 + (0x23 << 2)
label_1a066c:
    if (ctx->pc == 0x1A066Cu) {
        ctx->pc = 0x1A066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0668u;
        // 0x1a066c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0670u;
        goto label_1a0670;
    }
    ctx->pc = 0x1A0668u;
    {
        const bool branch_taken_0x1a0668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0668u;
        // 0x1a066c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0668) {
            ctx->pc = 0x1A06F8u;
            goto label_1a06f8;
        }
    }
    ctx->pc = 0x1A0670u;
label_1a0670:
    // 0x1a0670: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1a0670u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
label_1a0674:
    // 0x1a0674: 0x80c3c9fa  lb          $v1, -0x3606($a2)
    ctx->pc = 0x1a0674u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4294953466)));
label_1a0678:
    // 0x1a0678: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a0678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a067c:
    // 0x1a067c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
label_1a0680:
    if (ctx->pc == 0x1A0680u) {
        ctx->pc = 0x1A0680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A067Cu;
        // 0x1a0680: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0684u;
        goto label_1a0684;
    }
    ctx->pc = 0x1A067Cu;
    {
        const bool branch_taken_0x1a067c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A0680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A067Cu;
        // 0x1a0680: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a067c) {
            ctx->pc = 0x1A06C0u;
            goto label_1a06c0;
        }
    }
    ctx->pc = 0x1A0684u;
label_1a0684:
    // 0x1a0684: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x1a0684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_1a0688:
    // 0x1a0688: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1a068c:
    if (ctx->pc == 0x1A068Cu) {
        ctx->pc = 0x1A068Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0688u;
        // 0x1a068c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0690u;
        goto label_1a0690;
    }
    ctx->pc = 0x1A0688u;
    {
        const bool branch_taken_0x1a0688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A068Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0688u;
        // 0x1a068c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0688) {
            ctx->pc = 0x1A06A0u;
            goto label_1a06a0;
        }
    }
    ctx->pc = 0x1A0690u;
label_1a0690:
    // 0x1a0690: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
label_1a0694:
    if (ctx->pc == 0x1A0694u) {
        ctx->pc = 0x1A0694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0690u;
        // 0x1a0694: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0698u;
        goto label_1a0698;
    }
    ctx->pc = 0x1A0690u;
    {
        const bool branch_taken_0x1a0690 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1A0694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0690u;
        // 0x1a0694: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0690) {
            ctx->pc = 0x1A06B0u;
            goto label_1a06b0;
        }
    }
    ctx->pc = 0x1A0698u;
label_1a0698:
    // 0x1a0698: 0x10000018  b           . + 4 + (0x18 << 2)
label_1a069c:
    if (ctx->pc == 0x1A069Cu) {
        ctx->pc = 0x1A06A0u;
        goto label_1a06a0;
    }
    ctx->pc = 0x1A0698u;
    {
        const bool branch_taken_0x1a0698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0698) {
            ctx->pc = 0x1A06FCu;
            goto label_1a06fc;
        }
    }
    ctx->pc = 0x1A06A0u;
label_1a06a0:
    // 0x1a06a0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_1a06a4:
    if (ctx->pc == 0x1A06A4u) {
        ctx->pc = 0x1A06A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06A0u;
        // 0x1a06a4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A06A8u;
        goto label_1a06a8;
    }
    ctx->pc = 0x1A06A0u;
    {
        const bool branch_taken_0x1a06a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A06A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06A0u;
        // 0x1a06a4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06a0) {
            ctx->pc = 0x1A06D0u;
            goto label_1a06d0;
        }
    }
    ctx->pc = 0x1A06A8u;
label_1a06a8:
    // 0x1a06a8: 0x10000014  b           . + 4 + (0x14 << 2)
label_1a06ac:
    if (ctx->pc == 0x1A06ACu) {
        ctx->pc = 0x1A06B0u;
        goto label_1a06b0;
    }
    ctx->pc = 0x1A06A8u;
    {
        const bool branch_taken_0x1a06a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a06a8) {
            ctx->pc = 0x1A06FCu;
            goto label_1a06fc;
        }
    }
    ctx->pc = 0x1A06B0u;
label_1a06b0:
    // 0x1a06b0: 0xc634001c  lwc1        $f20, 0x1C($s1)
    ctx->pc = 0x1a06b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1a06b4:
    // 0x1a06b4: 0xa0c0c9fa  sb          $zero, -0x3606($a2)
    ctx->pc = 0x1a06b4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4294953466), (uint8_t)GPR_U32(ctx, 0));
label_1a06b8:
    // 0x1a06b8: 0x1000000f  b           . + 4 + (0xF << 2)
label_1a06bc:
    if (ctx->pc == 0x1A06BCu) {
        ctx->pc = 0x1A06BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06B8u;
        // 0x1a06bc: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A06C0u;
        goto label_1a06c0;
    }
    ctx->pc = 0x1A06B8u;
    {
        const bool branch_taken_0x1a06b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A06BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06B8u;
        // 0x1a06bc: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06b8) {
            ctx->pc = 0x1A06F8u;
            goto label_1a06f8;
        }
    }
    ctx->pc = 0x1A06C0u;
label_1a06c0:
    // 0x1a06c0: 0xc6340028  lwc1        $f20, 0x28($s1)
    ctx->pc = 0x1a06c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1a06c4:
    // 0x1a06c4: 0xa0c0c9fa  sb          $zero, -0x3606($a2)
    ctx->pc = 0x1a06c4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4294953466), (uint8_t)GPR_U32(ctx, 0));
label_1a06c8:
    // 0x1a06c8: 0x1000000b  b           . + 4 + (0xB << 2)
label_1a06cc:
    if (ctx->pc == 0x1A06CCu) {
        ctx->pc = 0x1A06CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06C8u;
        // 0x1a06cc: 0x8e250020  lw          $a1, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A06D0u;
        goto label_1a06d0;
    }
    ctx->pc = 0x1A06C8u;
    {
        const bool branch_taken_0x1a06c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A06CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06C8u;
        // 0x1a06cc: 0x8e250020  lw          $a1, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06c8) {
            ctx->pc = 0x1A06F8u;
            goto label_1a06f8;
        }
    }
    ctx->pc = 0x1A06D0u;
label_1a06d0:
    // 0x1a06d0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1a06d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1a06d4:
    // 0x1a06d4: 0x8062c9fb  lb          $v0, -0x3605($v1)
    ctx->pc = 0x1a06d4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294953467)));
label_1a06d8:
    // 0x1a06d8: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
label_1a06dc:
    if (ctx->pc == 0x1A06DCu) {
        ctx->pc = 0x1A06DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06D8u;
        // 0x1a06dc: 0x9064c9fb  lbu         $a0, -0x3605($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294953467)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A06E0u;
        goto label_1a06e0;
    }
    ctx->pc = 0x1A06D8u;
    {
        const bool branch_taken_0x1a06d8 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1A06DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06D8u;
        // 0x1a06dc: 0x9064c9fb  lbu         $a0, -0x3605($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294953467)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06d8) {
            ctx->pc = 0x1A06F8u;
            goto label_1a06f8;
        }
    }
    ctx->pc = 0x1A06E0u;
label_1a06e0:
    // 0x1a06e0: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x1a06e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_1a06e4:
    // 0x1a06e4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1a06e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1a06e8:
    // 0x1a06e8: 0xa062c9fb  sb          $v0, -0x3605($v1)
    ctx->pc = 0x1a06e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294953467), (uint8_t)GPR_U32(ctx, 2));
label_1a06ec:
    // 0x1a06ec: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x1a06ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_1a06f0:
    // 0x1a06f0: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
label_1a06f4:
    if (ctx->pc == 0x1A06F4u) {
        ctx->pc = 0x1A06F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06F0u;
        // 0x1a06f4: 0xa0c0c9fa  sb          $zero, -0x3606($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 4294953466), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A06F8u;
        goto label_1a06f8;
    }
    ctx->pc = 0x1A06F0u;
    {
        const bool branch_taken_0x1a06f0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1a06f0) {
            ctx->pc = 0x1A06F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A06F0u;
            // 0x1a06f4: 0xa0c0c9fa  sb          $zero, -0x3606($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 4294953466), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A06F8u;
            goto label_1a06f8;
        }
    }
    ctx->pc = 0x1A06F8u;
label_1a06f8:
    // 0x1a06f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a06f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1a06fc:
    // 0x1a06fc: 0x10a20015  beq         $a1, $v0, . + 4 + (0x15 << 2)
label_1a0700:
    if (ctx->pc == 0x1A0700u) {
        ctx->pc = 0x1A0700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06FCu;
        // 0x1a0700: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0704u;
        goto label_1a0704;
    }
    ctx->pc = 0x1A06FCu;
    {
        const bool branch_taken_0x1a06fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A0700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06FCu;
        // 0x1a0700: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06fc) {
            ctx->pc = 0x1A0754u;
            goto label_1a0754;
        }
    }
    ctx->pc = 0x1A0704u;
label_1a0704:
    // 0x1a0704: 0x8e22c9f0  lw          $v0, -0x3610($s1)
    ctx->pc = 0x1a0704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953456)));
label_1a0708:
    // 0x1a0708: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_1a070c:
    if (ctx->pc == 0x1A070Cu) {
        ctx->pc = 0x1A070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0708u;
        // 0x1a070c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0710u;
        goto label_1a0710;
    }
    ctx->pc = 0x1A0708u;
    {
        const bool branch_taken_0x1a0708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0708u;
        // 0x1a070c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0708) {
            ctx->pc = 0x1A0754u;
            goto label_1a0754;
        }
    }
    ctx->pc = 0x1A0710u;
label_1a0710:
    // 0x1a0710: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a0710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a0714:
    // 0x1a0714: 0xc060af6  jal         func_182BD8
label_1a0718:
    if (ctx->pc == 0x1A0718u) {
        ctx->pc = 0x1A0718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0714u;
        // 0x1a0718: 0x8c441188  lw          $a0, 0x1188($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4488)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A071Cu;
        goto label_1a071c;
    }
    ctx->pc = 0x1A0714u;
    SET_GPR_U32(ctx, 31, 0x1A071Cu);
    ctx->pc = 0x1A0718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0714u;
    // 0x1a0718: 0x8c441188  lw          $a0, 0x1188($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4488)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x1A0714u, 0x1A071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A071Cu;
label_1a071c:
    // 0x1a071c: 0xc067da4  jal         func_19F690
label_1a0720:
    if (ctx->pc == 0x1A0720u) {
        ctx->pc = 0x1A0720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A071Cu;
        // 0x1a0720: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0724u;
        goto label_1a0724;
    }
    ctx->pc = 0x1A071Cu;
    SET_GPR_U32(ctx, 31, 0x1A0724u);
    ctx->pc = 0x1A0720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A071Cu;
    // 0x1a0720: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F690u, 0x1A071Cu, 0x1A0724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0724u;
label_1a0724:
    // 0x1a0724: 0x8e23c9f0  lw          $v1, -0x3610($s1)
    ctx->pc = 0x1a0724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953456)));
label_1a0728:
    // 0x1a0728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a0728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a072c:
    // 0x1a072c: 0x7ba80070  lq          $t0, 0x70($sp)
    ctx->pc = 0x1a072cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1a0730:
    // 0x1a0730: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1a0730u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1a0734:
    // 0x1a0734: 0x7ba90060  lq          $t1, 0x60($sp)
    ctx->pc = 0x1a0734u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1a0738:
    // 0x1a0738: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a0738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a073c:
    // 0x1a073c: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x1a073cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1a0740:
    // 0x1a0740: 0xc0886d2  jal         func_221B48
label_1a0744:
    if (ctx->pc == 0x1A0744u) {
        ctx->pc = 0x1A0744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0740u;
        // 0x1a0744: 0x846a0060  lh          $t2, 0x60($v1) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0748u;
        goto label_1a0748;
    }
    ctx->pc = 0x1A0740u;
    SET_GPR_U32(ctx, 31, 0x1A0748u);
    ctx->pc = 0x1A0744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0740u;
    // 0x1a0744: 0x846a0060  lh          $t2, 0x60($v1) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221B48u, 0x1A0740u, 0x1A0748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0748u;
label_1a0748:
    // 0x1a0748: 0x8ec4cd58  lw          $a0, -0x32A8($s6)
    ctx->pc = 0x1a0748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294954328)));
label_1a074c:
    // 0x1a074c: 0xc076fa6  jal         func_1DBE98
label_1a0750:
    if (ctx->pc == 0x1A0750u) {
        ctx->pc = 0x1A0750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A074Cu;
        // 0x1a0750: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0754u;
        goto label_1a0754;
    }
    ctx->pc = 0x1A074Cu;
    SET_GPR_U32(ctx, 31, 0x1A0754u);
    ctx->pc = 0x1A0750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A074Cu;
    // 0x1a0750: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBE98u, 0x1A074Cu, 0x1A0754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0754u;
label_1a0754:
    // 0x1a0754: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a0754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1a0758:
    // 0x1a0758: 0xa682002a  sh          $v0, 0x2A($s4)
    ctx->pc = 0x1a0758u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 42), (uint16_t)GPR_U32(ctx, 2));
label_1a075c:
    // 0x1a075c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x1a075cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_1a0760:
    // 0x1a0760: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x1a0760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1a0764:
    // 0x1a0764: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x1a0764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1a0768:
    // 0x1a0768: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x1a0768u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1a076c:
    // 0x1a076c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x1a076cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1a0770:
    // 0x1a0770: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x1a0770u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1a0774:
    // 0x1a0774: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x1a0774u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1a0778:
    // 0x1a0778: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1a0778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1a077c:
    // 0x1a077c: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x1a077cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1a0780:
    // 0x1a0780: 0x3e00008  jr          $ra
label_1a0784:
    if (ctx->pc == 0x1A0784u) {
        ctx->pc = 0x1A0784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0780u;
        // 0x1a0784: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0788u;
        goto label_fallthrough_0x1a0780;
    }
    ctx->pc = 0x1A0780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0780u;
        // 0x1a0784: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a0780:
    ctx->pc = 0x1A0788u;
}
