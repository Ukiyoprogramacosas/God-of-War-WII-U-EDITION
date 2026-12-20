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

// Function: func_001AC590
// Address: 0x1ac590 - 0x1ac9f8
void func_001AC590_0x1ac590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AC590_0x1ac590");
#endif

    switch (ctx->pc) {
        case 0x1ac590u: goto label_1ac590;
        case 0x1ac594u: goto label_1ac594;
        case 0x1ac598u: goto label_1ac598;
        case 0x1ac59cu: goto label_1ac59c;
        case 0x1ac5a0u: goto label_1ac5a0;
        case 0x1ac5a4u: goto label_1ac5a4;
        case 0x1ac5a8u: goto label_1ac5a8;
        case 0x1ac5acu: goto label_1ac5ac;
        case 0x1ac5b0u: goto label_1ac5b0;
        case 0x1ac5b4u: goto label_1ac5b4;
        case 0x1ac5b8u: goto label_1ac5b8;
        case 0x1ac5bcu: goto label_1ac5bc;
        case 0x1ac5c0u: goto label_1ac5c0;
        case 0x1ac5c4u: goto label_1ac5c4;
        case 0x1ac5c8u: goto label_1ac5c8;
        case 0x1ac5ccu: goto label_1ac5cc;
        case 0x1ac5d0u: goto label_1ac5d0;
        case 0x1ac5d4u: goto label_1ac5d4;
        case 0x1ac5d8u: goto label_1ac5d8;
        case 0x1ac5dcu: goto label_1ac5dc;
        case 0x1ac5e0u: goto label_1ac5e0;
        case 0x1ac5e4u: goto label_1ac5e4;
        case 0x1ac5e8u: goto label_1ac5e8;
        case 0x1ac5ecu: goto label_1ac5ec;
        case 0x1ac5f0u: goto label_1ac5f0;
        case 0x1ac5f4u: goto label_1ac5f4;
        case 0x1ac5f8u: goto label_1ac5f8;
        case 0x1ac5fcu: goto label_1ac5fc;
        case 0x1ac600u: goto label_1ac600;
        case 0x1ac604u: goto label_1ac604;
        case 0x1ac608u: goto label_1ac608;
        case 0x1ac60cu: goto label_1ac60c;
        case 0x1ac610u: goto label_1ac610;
        case 0x1ac614u: goto label_1ac614;
        case 0x1ac618u: goto label_1ac618;
        case 0x1ac61cu: goto label_1ac61c;
        case 0x1ac620u: goto label_1ac620;
        case 0x1ac624u: goto label_1ac624;
        case 0x1ac628u: goto label_1ac628;
        case 0x1ac62cu: goto label_1ac62c;
        case 0x1ac630u: goto label_1ac630;
        case 0x1ac634u: goto label_1ac634;
        case 0x1ac638u: goto label_1ac638;
        case 0x1ac63cu: goto label_1ac63c;
        case 0x1ac640u: goto label_1ac640;
        case 0x1ac644u: goto label_1ac644;
        case 0x1ac648u: goto label_1ac648;
        case 0x1ac64cu: goto label_1ac64c;
        case 0x1ac650u: goto label_1ac650;
        case 0x1ac654u: goto label_1ac654;
        case 0x1ac658u: goto label_1ac658;
        case 0x1ac65cu: goto label_1ac65c;
        case 0x1ac660u: goto label_1ac660;
        case 0x1ac664u: goto label_1ac664;
        case 0x1ac668u: goto label_1ac668;
        case 0x1ac66cu: goto label_1ac66c;
        case 0x1ac670u: goto label_1ac670;
        case 0x1ac674u: goto label_1ac674;
        case 0x1ac678u: goto label_1ac678;
        case 0x1ac67cu: goto label_1ac67c;
        case 0x1ac680u: goto label_1ac680;
        case 0x1ac684u: goto label_1ac684;
        case 0x1ac688u: goto label_1ac688;
        case 0x1ac68cu: goto label_1ac68c;
        case 0x1ac690u: goto label_1ac690;
        case 0x1ac694u: goto label_1ac694;
        case 0x1ac698u: goto label_1ac698;
        case 0x1ac69cu: goto label_1ac69c;
        case 0x1ac6a0u: goto label_1ac6a0;
        case 0x1ac6a4u: goto label_1ac6a4;
        case 0x1ac6a8u: goto label_1ac6a8;
        case 0x1ac6acu: goto label_1ac6ac;
        case 0x1ac6b0u: goto label_1ac6b0;
        case 0x1ac6b4u: goto label_1ac6b4;
        case 0x1ac6b8u: goto label_1ac6b8;
        case 0x1ac6bcu: goto label_1ac6bc;
        case 0x1ac6c0u: goto label_1ac6c0;
        case 0x1ac6c4u: goto label_1ac6c4;
        case 0x1ac6c8u: goto label_1ac6c8;
        case 0x1ac6ccu: goto label_1ac6cc;
        case 0x1ac6d0u: goto label_1ac6d0;
        case 0x1ac6d4u: goto label_1ac6d4;
        case 0x1ac6d8u: goto label_1ac6d8;
        case 0x1ac6dcu: goto label_1ac6dc;
        case 0x1ac6e0u: goto label_1ac6e0;
        case 0x1ac6e4u: goto label_1ac6e4;
        case 0x1ac6e8u: goto label_1ac6e8;
        case 0x1ac6ecu: goto label_1ac6ec;
        case 0x1ac6f0u: goto label_1ac6f0;
        case 0x1ac6f4u: goto label_1ac6f4;
        case 0x1ac6f8u: goto label_1ac6f8;
        case 0x1ac6fcu: goto label_1ac6fc;
        case 0x1ac700u: goto label_1ac700;
        case 0x1ac704u: goto label_1ac704;
        case 0x1ac708u: goto label_1ac708;
        case 0x1ac70cu: goto label_1ac70c;
        case 0x1ac710u: goto label_1ac710;
        case 0x1ac714u: goto label_1ac714;
        case 0x1ac718u: goto label_1ac718;
        case 0x1ac71cu: goto label_1ac71c;
        case 0x1ac720u: goto label_1ac720;
        case 0x1ac724u: goto label_1ac724;
        case 0x1ac728u: goto label_1ac728;
        case 0x1ac72cu: goto label_1ac72c;
        case 0x1ac730u: goto label_1ac730;
        case 0x1ac734u: goto label_1ac734;
        case 0x1ac738u: goto label_1ac738;
        case 0x1ac73cu: goto label_1ac73c;
        case 0x1ac740u: goto label_1ac740;
        case 0x1ac744u: goto label_1ac744;
        case 0x1ac748u: goto label_1ac748;
        case 0x1ac74cu: goto label_1ac74c;
        case 0x1ac750u: goto label_1ac750;
        case 0x1ac754u: goto label_1ac754;
        case 0x1ac758u: goto label_1ac758;
        case 0x1ac75cu: goto label_1ac75c;
        case 0x1ac760u: goto label_1ac760;
        case 0x1ac764u: goto label_1ac764;
        case 0x1ac768u: goto label_1ac768;
        case 0x1ac76cu: goto label_1ac76c;
        case 0x1ac770u: goto label_1ac770;
        case 0x1ac774u: goto label_1ac774;
        case 0x1ac778u: goto label_1ac778;
        case 0x1ac77cu: goto label_1ac77c;
        case 0x1ac780u: goto label_1ac780;
        case 0x1ac784u: goto label_1ac784;
        case 0x1ac788u: goto label_1ac788;
        case 0x1ac78cu: goto label_1ac78c;
        case 0x1ac790u: goto label_1ac790;
        case 0x1ac794u: goto label_1ac794;
        case 0x1ac798u: goto label_1ac798;
        case 0x1ac79cu: goto label_1ac79c;
        case 0x1ac7a0u: goto label_1ac7a0;
        case 0x1ac7a4u: goto label_1ac7a4;
        case 0x1ac7a8u: goto label_1ac7a8;
        case 0x1ac7acu: goto label_1ac7ac;
        case 0x1ac7b0u: goto label_1ac7b0;
        case 0x1ac7b4u: goto label_1ac7b4;
        case 0x1ac7b8u: goto label_1ac7b8;
        case 0x1ac7bcu: goto label_1ac7bc;
        case 0x1ac7c0u: goto label_1ac7c0;
        case 0x1ac7c4u: goto label_1ac7c4;
        case 0x1ac7c8u: goto label_1ac7c8;
        case 0x1ac7ccu: goto label_1ac7cc;
        case 0x1ac7d0u: goto label_1ac7d0;
        case 0x1ac7d4u: goto label_1ac7d4;
        case 0x1ac7d8u: goto label_1ac7d8;
        case 0x1ac7dcu: goto label_1ac7dc;
        case 0x1ac7e0u: goto label_1ac7e0;
        case 0x1ac7e4u: goto label_1ac7e4;
        case 0x1ac7e8u: goto label_1ac7e8;
        case 0x1ac7ecu: goto label_1ac7ec;
        case 0x1ac7f0u: goto label_1ac7f0;
        case 0x1ac7f4u: goto label_1ac7f4;
        case 0x1ac7f8u: goto label_1ac7f8;
        case 0x1ac7fcu: goto label_1ac7fc;
        case 0x1ac800u: goto label_1ac800;
        case 0x1ac804u: goto label_1ac804;
        case 0x1ac808u: goto label_1ac808;
        case 0x1ac80cu: goto label_1ac80c;
        case 0x1ac810u: goto label_1ac810;
        case 0x1ac814u: goto label_1ac814;
        case 0x1ac818u: goto label_1ac818;
        case 0x1ac81cu: goto label_1ac81c;
        case 0x1ac820u: goto label_1ac820;
        case 0x1ac824u: goto label_1ac824;
        case 0x1ac828u: goto label_1ac828;
        case 0x1ac82cu: goto label_1ac82c;
        case 0x1ac830u: goto label_1ac830;
        case 0x1ac834u: goto label_1ac834;
        case 0x1ac838u: goto label_1ac838;
        case 0x1ac83cu: goto label_1ac83c;
        case 0x1ac840u: goto label_1ac840;
        case 0x1ac844u: goto label_1ac844;
        case 0x1ac848u: goto label_1ac848;
        case 0x1ac84cu: goto label_1ac84c;
        case 0x1ac850u: goto label_1ac850;
        case 0x1ac854u: goto label_1ac854;
        case 0x1ac858u: goto label_1ac858;
        case 0x1ac85cu: goto label_1ac85c;
        case 0x1ac860u: goto label_1ac860;
        case 0x1ac864u: goto label_1ac864;
        case 0x1ac868u: goto label_1ac868;
        case 0x1ac86cu: goto label_1ac86c;
        case 0x1ac870u: goto label_1ac870;
        case 0x1ac874u: goto label_1ac874;
        case 0x1ac878u: goto label_1ac878;
        case 0x1ac87cu: goto label_1ac87c;
        case 0x1ac880u: goto label_1ac880;
        case 0x1ac884u: goto label_1ac884;
        case 0x1ac888u: goto label_1ac888;
        case 0x1ac88cu: goto label_1ac88c;
        case 0x1ac890u: goto label_1ac890;
        case 0x1ac894u: goto label_1ac894;
        case 0x1ac898u: goto label_1ac898;
        case 0x1ac89cu: goto label_1ac89c;
        case 0x1ac8a0u: goto label_1ac8a0;
        case 0x1ac8a4u: goto label_1ac8a4;
        case 0x1ac8a8u: goto label_1ac8a8;
        case 0x1ac8acu: goto label_1ac8ac;
        case 0x1ac8b0u: goto label_1ac8b0;
        case 0x1ac8b4u: goto label_1ac8b4;
        case 0x1ac8b8u: goto label_1ac8b8;
        case 0x1ac8bcu: goto label_1ac8bc;
        case 0x1ac8c0u: goto label_1ac8c0;
        case 0x1ac8c4u: goto label_1ac8c4;
        case 0x1ac8c8u: goto label_1ac8c8;
        case 0x1ac8ccu: goto label_1ac8cc;
        case 0x1ac8d0u: goto label_1ac8d0;
        case 0x1ac8d4u: goto label_1ac8d4;
        case 0x1ac8d8u: goto label_1ac8d8;
        case 0x1ac8dcu: goto label_1ac8dc;
        case 0x1ac8e0u: goto label_1ac8e0;
        case 0x1ac8e4u: goto label_1ac8e4;
        case 0x1ac8e8u: goto label_1ac8e8;
        case 0x1ac8ecu: goto label_1ac8ec;
        case 0x1ac8f0u: goto label_1ac8f0;
        case 0x1ac8f4u: goto label_1ac8f4;
        case 0x1ac8f8u: goto label_1ac8f8;
        case 0x1ac8fcu: goto label_1ac8fc;
        case 0x1ac900u: goto label_1ac900;
        case 0x1ac904u: goto label_1ac904;
        case 0x1ac908u: goto label_1ac908;
        case 0x1ac90cu: goto label_1ac90c;
        case 0x1ac910u: goto label_1ac910;
        case 0x1ac914u: goto label_1ac914;
        case 0x1ac918u: goto label_1ac918;
        case 0x1ac91cu: goto label_1ac91c;
        case 0x1ac920u: goto label_1ac920;
        case 0x1ac924u: goto label_1ac924;
        case 0x1ac928u: goto label_1ac928;
        case 0x1ac92cu: goto label_1ac92c;
        case 0x1ac930u: goto label_1ac930;
        case 0x1ac934u: goto label_1ac934;
        case 0x1ac938u: goto label_1ac938;
        case 0x1ac93cu: goto label_1ac93c;
        case 0x1ac940u: goto label_1ac940;
        case 0x1ac944u: goto label_1ac944;
        case 0x1ac948u: goto label_1ac948;
        case 0x1ac94cu: goto label_1ac94c;
        case 0x1ac950u: goto label_1ac950;
        case 0x1ac954u: goto label_1ac954;
        case 0x1ac958u: goto label_1ac958;
        case 0x1ac95cu: goto label_1ac95c;
        case 0x1ac960u: goto label_1ac960;
        case 0x1ac964u: goto label_1ac964;
        case 0x1ac968u: goto label_1ac968;
        case 0x1ac96cu: goto label_1ac96c;
        case 0x1ac970u: goto label_1ac970;
        case 0x1ac974u: goto label_1ac974;
        case 0x1ac978u: goto label_1ac978;
        case 0x1ac97cu: goto label_1ac97c;
        case 0x1ac980u: goto label_1ac980;
        case 0x1ac984u: goto label_1ac984;
        case 0x1ac988u: goto label_1ac988;
        case 0x1ac98cu: goto label_1ac98c;
        case 0x1ac990u: goto label_1ac990;
        case 0x1ac994u: goto label_1ac994;
        case 0x1ac998u: goto label_1ac998;
        case 0x1ac99cu: goto label_1ac99c;
        case 0x1ac9a0u: goto label_1ac9a0;
        case 0x1ac9a4u: goto label_1ac9a4;
        case 0x1ac9a8u: goto label_1ac9a8;
        case 0x1ac9acu: goto label_1ac9ac;
        case 0x1ac9b0u: goto label_1ac9b0;
        case 0x1ac9b4u: goto label_1ac9b4;
        case 0x1ac9b8u: goto label_1ac9b8;
        case 0x1ac9bcu: goto label_1ac9bc;
        case 0x1ac9c0u: goto label_1ac9c0;
        case 0x1ac9c4u: goto label_1ac9c4;
        case 0x1ac9c8u: goto label_1ac9c8;
        case 0x1ac9ccu: goto label_1ac9cc;
        case 0x1ac9d0u: goto label_1ac9d0;
        case 0x1ac9d4u: goto label_1ac9d4;
        case 0x1ac9d8u: goto label_1ac9d8;
        case 0x1ac9dcu: goto label_1ac9dc;
        case 0x1ac9e0u: goto label_1ac9e0;
        case 0x1ac9e4u: goto label_1ac9e4;
        case 0x1ac9e8u: goto label_1ac9e8;
        case 0x1ac9ecu: goto label_1ac9ec;
        case 0x1ac9f0u: goto label_1ac9f0;
        case 0x1ac9f4u: goto label_1ac9f4;
        default: break;
    }

    ctx->pc = 0x1ac590u;

label_1ac590:
    // 0x1ac590: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x1ac590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
label_1ac594:
    // 0x1ac594: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ac594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ac598:
    // 0x1ac598: 0x7fb00280  sq          $s0, 0x280($sp)
    ctx->pc = 0x1ac598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 16));
label_1ac59c:
    // 0x1ac59c: 0x7fb10270  sq          $s1, 0x270($sp)
    ctx->pc = 0x1ac59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 17));
label_1ac5a0:
    // 0x1ac5a0: 0x7fb20260  sq          $s2, 0x260($sp)
    ctx->pc = 0x1ac5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 18));
label_1ac5a4:
    // 0x1ac5a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ac5a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ac5a8:
    // 0x1ac5a8: 0x7fb30250  sq          $s3, 0x250($sp)
    ctx->pc = 0x1ac5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 19));
label_1ac5ac:
    // 0x1ac5ac: 0x7fb40240  sq          $s4, 0x240($sp)
    ctx->pc = 0x1ac5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 20));
label_1ac5b0:
    // 0x1ac5b0: 0x7fb50230  sq          $s5, 0x230($sp)
    ctx->pc = 0x1ac5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 21));
label_1ac5b4:
    // 0x1ac5b4: 0x7fb60220  sq          $s6, 0x220($sp)
    ctx->pc = 0x1ac5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 22));
label_1ac5b8:
    // 0x1ac5b8: 0x7fb70210  sq          $s7, 0x210($sp)
    ctx->pc = 0x1ac5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 23));
label_1ac5bc:
    // 0x1ac5bc: 0x7fbe0200  sq          $fp, 0x200($sp)
    ctx->pc = 0x1ac5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 30));
label_1ac5c0:
    // 0x1ac5c0: 0xffbf01f0  sd          $ra, 0x1F0($sp)
    ctx->pc = 0x1ac5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 496), GPR_U64(ctx, 31));
label_1ac5c4:
    // 0x1ac5c4: 0x8e2300e8  lw          $v1, 0xE8($s1)
    ctx->pc = 0x1ac5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
label_1ac5c8:
    // 0x1ac5c8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_1ac5cc:
    if (ctx->pc == 0x1AC5CCu) {
        ctx->pc = 0x1AC5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC5C8u;
        // 0x1ac5cc: 0x263000e8  addiu       $s0, $s1, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC5D0u;
        goto label_1ac5d0;
    }
    ctx->pc = 0x1AC5C8u;
    {
        const bool branch_taken_0x1ac5c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AC5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC5C8u;
        // 0x1ac5cc: 0x263000e8  addiu       $s0, $s1, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac5c8) {
            ctx->pc = 0x1AC5F0u;
            goto label_1ac5f0;
        }
    }
    ctx->pc = 0x1AC5D0u;
label_1ac5d0:
    // 0x1ac5d0: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ac5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_1ac5d4:
    // 0x1ac5d4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ac5d8:
    // 0x1ac5d8: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ac5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
label_1ac5dc:
    // 0x1ac5dc: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ac5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_1ac5e0:
    // 0x1ac5e0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1ac5e4:
    // 0x1ac5e4: 0xc05bc76  jal         func_16F1D8
label_1ac5e8:
    if (ctx->pc == 0x1AC5E8u) {
        ctx->pc = 0x1AC5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC5E4u;
        // 0x1ac5e8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC5ECu;
        goto label_1ac5ec;
    }
    ctx->pc = 0x1AC5E4u;
    SET_GPR_U32(ctx, 31, 0x1AC5ECu);
    ctx->pc = 0x1AC5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC5E4u;
    // 0x1ac5e8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC5E4u, 0x1AC5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC5ECu;
label_1ac5ec:
    // 0x1ac5ec: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac5f0:
    // 0x1ac5f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1ac5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ac5f4:
    // 0x1ac5f4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_1ac5f8:
    if (ctx->pc == 0x1AC5F8u) {
        ctx->pc = 0x1AC5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC5F4u;
        // 0x1ac5f8: 0x8e220108  lw          $v0, 0x108($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC5FCu;
        goto label_1ac5fc;
    }
    ctx->pc = 0x1AC5F4u;
    {
        const bool branch_taken_0x1ac5f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC5F4u;
        // 0x1ac5f8: 0x8e220108  lw          $v0, 0x108($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac5f4) {
            ctx->pc = 0x1AC60Cu;
            goto label_1ac60c;
        }
    }
    ctx->pc = 0x1AC5FCu;
label_1ac5fc:
    // 0x1ac5fc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1ac5fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1ac600:
    // 0x1ac600: 0x104000f2  beqz        $v0, . + 4 + (0xF2 << 2)
label_1ac604:
    if (ctx->pc == 0x1AC604u) {
        ctx->pc = 0x1AC604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC600u;
        // 0x1ac604: 0x7bb00280  lq          $s0, 0x280($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 640)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC608u;
        goto label_1ac608;
    }
    ctx->pc = 0x1AC600u;
    {
        const bool branch_taken_0x1ac600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC600u;
        // 0x1ac604: 0x7bb00280  lq          $s0, 0x280($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 640)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac600) {
            ctx->pc = 0x1AC9CCu;
            goto label_1ac9cc;
        }
    }
    ctx->pc = 0x1AC608u;
label_1ac608:
    // 0x1ac608: 0x8e220108  lw          $v0, 0x108($s1)
    ctx->pc = 0x1ac608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
label_1ac60c:
    // 0x1ac60c: 0x263000c0  addiu       $s0, $s1, 0xC0
    ctx->pc = 0x1ac60cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
label_1ac610:
    // 0x1ac610: 0x8e2300c0  lw          $v1, 0xC0($s1)
    ctx->pc = 0x1ac610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_1ac614:
    // 0x1ac614: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1ac614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ac618:
    // 0x1ac618: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ac618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1ac61c:
    // 0x1ac61c: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
label_1ac620:
    if (ctx->pc == 0x1AC620u) {
        ctx->pc = 0x1AC620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC61Cu;
        // 0x1ac620: 0xae220108  sw          $v0, 0x108($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC624u;
        goto label_1ac624;
    }
    ctx->pc = 0x1AC61Cu;
    {
        const bool branch_taken_0x1ac61c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1AC620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC61Cu;
        // 0x1ac620: 0xae220108  sw          $v0, 0x108($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac61c) {
            ctx->pc = 0x1AC644u;
            goto label_1ac644;
        }
    }
    ctx->pc = 0x1AC624u;
label_1ac624:
    // 0x1ac624: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ac624u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_1ac628:
    // 0x1ac628: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ac62c:
    // 0x1ac62c: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ac62cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
label_1ac630:
    // 0x1ac630: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ac630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_1ac634:
    // 0x1ac634: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1ac638:
    // 0x1ac638: 0xc05bc76  jal         func_16F1D8
label_1ac63c:
    if (ctx->pc == 0x1AC63Cu) {
        ctx->pc = 0x1AC63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC638u;
        // 0x1ac63c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC640u;
        goto label_1ac640;
    }
    ctx->pc = 0x1AC638u;
    SET_GPR_U32(ctx, 31, 0x1AC640u);
    ctx->pc = 0x1AC63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC638u;
    // 0x1ac63c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC638u, 0x1AC640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC640u;
label_1ac640:
    // 0x1ac640: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac644:
    // 0x1ac644: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x1ac644u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ac648:
    // 0x1ac648: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1ac648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1ac64c:
    // 0x1ac64c: 0xc06a576  jal         func_1A95D8
label_1ac650:
    if (ctx->pc == 0x1AC650u) {
        ctx->pc = 0x1AC650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC64Cu;
        // 0x1ac650: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC654u;
        goto label_1ac654;
    }
    ctx->pc = 0x1AC64Cu;
    SET_GPR_U32(ctx, 31, 0x1AC654u);
    ctx->pc = 0x1AC650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC64Cu;
    // 0x1ac650: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A95D8u, 0x1AC64Cu, 0x1AC654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC654u;
label_1ac654:
    // 0x1ac654: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ac654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ac658:
    // 0x1ac658: 0x70d01389  pcpyld      $v0, $a2, $s0
    ctx->pc = 0x1ac658u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 16)));
label_1ac65c:
    // 0x1ac65c: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x1ac65cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1ac660:
    // 0x1ac660: 0x24050000  addiu       $a1, $zero, 0x0
    ctx->pc = 0x1ac660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1ac664:
    // 0x1ac664: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x1ac664u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
label_1ac668:
    // 0x1ac668: 0x706224c8  ppacw       $a0, $v1, $v0
    ctx->pc = 0x1ac668u;
    SET_GPR_VEC(ctx, 4, PS2_PPACW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
label_1ac66c:
    // 0x1ac66c: 0x48a42000  qmtc2.ni    $a0, $vf4
    ctx->pc = 0x1ac66cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_1ac670:
    // 0x1ac670: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
    ctx->pc = 0x1ac670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[4]));
label_1ac674:
    // 0x1ac674: 0xfba401a0  sqc2        $vf4, 0x1A0($sp)
    ctx->pc = 0x1ac674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), _mm_castps_si128(ctx->vu0_vf[4]));
label_1ac678:
    // 0x1ac678: 0x72061389  pcpyld      $v0, $s0, $a2
    ctx->pc = 0x1ac678u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 16), GPR_VEC(ctx, 6)));
label_1ac67c:
    // 0x1ac67c: 0x706234c8  ppacw       $a2, $v1, $v0
    ctx->pc = 0x1ac67cu;
    SET_GPR_VEC(ctx, 6, PS2_PPACW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
label_1ac680:
    // 0x1ac680: 0x48a62800  qmtc2.ni    $a2, $vf5
    ctx->pc = 0x1ac680u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
label_1ac684:
    // 0x1ac684: 0xfba500b0  sqc2        $vf5, 0xB0($sp)
    ctx->pc = 0x1ac684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[5]));
label_1ac688:
    // 0x1ac688: 0xfba501b0  sqc2        $vf5, 0x1B0($sp)
    ctx->pc = 0x1ac688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), _mm_castps_si128(ctx->vu0_vf[5]));
label_1ac68c:
    // 0x1ac68c: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x1ac68cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1ac690:
    // 0x1ac690: 0x24050000  addiu       $a1, $zero, 0x0
    ctx->pc = 0x1ac690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1ac694:
    // 0x1ac694: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x1ac694u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
label_1ac698:
    // 0x1ac698: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ac698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ac69c:
    // 0x1ac69c: 0x70d01389  pcpyld      $v0, $a2, $s0
    ctx->pc = 0x1ac69cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 16)));
label_1ac6a0:
    // 0x1ac6a0: 0x704324c8  ppacw       $a0, $v0, $v1
    ctx->pc = 0x1ac6a0u;
    SET_GPR_VEC(ctx, 4, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_1ac6a4:
    // 0x1ac6a4: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x1ac6a4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_1ac6a8:
    // 0x1ac6a8: 0xfba200c0  sqc2        $vf2, 0xC0($sp)
    ctx->pc = 0x1ac6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[2]));
label_1ac6ac:
    // 0x1ac6ac: 0xfba201c0  sqc2        $vf2, 0x1C0($sp)
    ctx->pc = 0x1ac6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), _mm_castps_si128(ctx->vu0_vf[2]));
label_1ac6b0:
    // 0x1ac6b0: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x1ac6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
label_1ac6b4:
    // 0x1ac6b4: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x1ac6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1ac6b8:
    // 0x1ac6b8: 0x70a41389  pcpyld      $v0, $a1, $a0
    ctx->pc = 0x1ac6b8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 5), GPR_VEC(ctx, 4)));
label_1ac6bc:
    // 0x1ac6bc: 0x704334c8  ppacw       $a2, $v0, $v1
    ctx->pc = 0x1ac6bcu;
    SET_GPR_VEC(ctx, 6, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_1ac6c0:
    // 0x1ac6c0: 0x48a61800  qmtc2.ni    $a2, $vf3
    ctx->pc = 0x1ac6c0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
label_1ac6c4:
    // 0x1ac6c4: 0xfba300d0  sqc2        $vf3, 0xD0($sp)
    ctx->pc = 0x1ac6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[3]));
label_1ac6c8:
    // 0x1ac6c8: 0xfba301d0  sqc2        $vf3, 0x1D0($sp)
    ctx->pc = 0x1ac6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), _mm_castps_si128(ctx->vu0_vf[3]));
label_1ac6cc:
    // 0x1ac6cc: 0xfba40060  sqc2        $vf4, 0x60($sp)
    ctx->pc = 0x1ac6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[4]));
label_1ac6d0:
    // 0x1ac6d0: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1ac6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1ac6d4:
    // 0x1ac6d4: 0xfba50070  sqc2        $vf5, 0x70($sp)
    ctx->pc = 0x1ac6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[5]));
label_1ac6d8:
    // 0x1ac6d8: 0xfba20080  sqc2        $vf2, 0x80($sp)
    ctx->pc = 0x1ac6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[2]));
label_1ac6dc:
    // 0x1ac6dc: 0xfba30090  sqc2        $vf3, 0x90($sp)
    ctx->pc = 0x1ac6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[3]));
label_1ac6e0:
    // 0x1ac6e0: 0xdba60020  lqc2        $vf6, 0x20($sp)
    ctx->pc = 0x1ac6e0u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ac6e4:
    // 0x1ac6e4: 0xd8470010  lqc2        $vf7, 0x10($v0)
    ctx->pc = 0x1ac6e4u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
label_1ac6e8:
    // 0x1ac6e8: 0xd8480020  lqc2        $vf8, 0x20($v0)
    ctx->pc = 0x1ac6e8u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
label_1ac6ec:
    // 0x1ac6ec: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x1ac6ecu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_1ac6f0:
    // 0x1ac6f0: 0x4be431bc  vmulax.xyzw $ACC, $vf6, $vf4x
    ctx->pc = 0x1ac6f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1ac6f4:
    // 0x1ac6f4: 0x4be438bd  vmadday.xyzw $ACC, $vf7, $vf4y
    ctx->pc = 0x1ac6f4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1ac6f8:
    // 0x1ac6f8: 0x4be440be  vmaddaz.xyzw $ACC, $vf8, $vf4z
    ctx->pc = 0x1ac6f8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1ac6fc:
    // 0x1ac6fc: 0x4be4090b  vmaddw.xyzw $vf4, $vf1, $vf4w
    ctx->pc = 0x1ac6fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_1ac700:
    // 0x1ac700: 0x4be531bc  vmulax.xyzw $ACC, $vf6, $vf5x
    ctx->pc = 0x1ac700u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1ac704:
    // 0x1ac704: 0xfba40120  sqc2        $vf4, 0x120($sp)
    ctx->pc = 0x1ac704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), _mm_castps_si128(ctx->vu0_vf[4]));
label_1ac708:
    // 0x1ac708: 0x4be538bd  vmadday.xyzw $ACC, $vf7, $vf5y
    ctx->pc = 0x1ac708u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1ac70c:
    // 0x1ac70c: 0x4be540be  vmaddaz.xyzw $ACC, $vf8, $vf5z
    ctx->pc = 0x1ac70cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1ac710:
    // 0x1ac710: 0x4be5094b  vmaddw.xyzw $vf5, $vf1, $vf5w
    ctx->pc = 0x1ac710u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_1ac714:
    // 0x1ac714: 0x4be231bc  vmulax.xyzw $ACC, $vf6, $vf2x
    ctx->pc = 0x1ac714u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1ac718:
    // 0x1ac718: 0xfba50130  sqc2        $vf5, 0x130($sp)
    ctx->pc = 0x1ac718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), _mm_castps_si128(ctx->vu0_vf[5]));
label_1ac71c:
    // 0x1ac71c: 0x4be238bd  vmadday.xyzw $ACC, $vf7, $vf2y
    ctx->pc = 0x1ac71cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1ac720:
    // 0x1ac720: 0x4be240be  vmaddaz.xyzw $ACC, $vf8, $vf2z
    ctx->pc = 0x1ac720u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1ac724:
    // 0x1ac724: 0x4be2088b  vmaddw.xyzw $vf2, $vf1, $vf2w
    ctx->pc = 0x1ac724u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1ac728:
    // 0x1ac728: 0x4be331bc  vmulax.xyzw $ACC, $vf6, $vf3x
    ctx->pc = 0x1ac728u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1ac72c:
    // 0x1ac72c: 0xfba20140  sqc2        $vf2, 0x140($sp)
    ctx->pc = 0x1ac72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), _mm_castps_si128(ctx->vu0_vf[2]));
label_1ac730:
    // 0x1ac730: 0x4be338bd  vmadday.xyzw $ACC, $vf7, $vf3y
    ctx->pc = 0x1ac730u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1ac734:
    // 0x1ac734: 0x4be340be  vmaddaz.xyzw $ACC, $vf8, $vf3z
    ctx->pc = 0x1ac734u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1ac738:
    // 0x1ac738: 0x4be3084b  vmaddw.xyzw $vf1, $vf1, $vf3w
    ctx->pc = 0x1ac738u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1ac73c:
    // 0x1ac73c: 0xfba10150  sqc2        $vf1, 0x150($sp)
    ctx->pc = 0x1ac73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), _mm_castps_si128(ctx->vu0_vf[1]));
label_1ac740:
    // 0x1ac740: 0xfba400e0  sqc2        $vf4, 0xE0($sp)
    ctx->pc = 0x1ac740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[4]));
label_1ac744:
    // 0x1ac744: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1ac744u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_1ac748:
    // 0x1ac748: 0x86230048  lh          $v1, 0x48($s1)
    ctx->pc = 0x1ac748u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 72)));
label_1ac74c:
    // 0x1ac74c: 0xfba10110  sqc2        $vf1, 0x110($sp)
    ctx->pc = 0x1ac74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[1]));
label_1ac750:
    // 0x1ac750: 0xfba40060  sqc2        $vf4, 0x60($sp)
    ctx->pc = 0x1ac750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[4]));
label_1ac754:
    // 0x1ac754: 0xfba50070  sqc2        $vf5, 0x70($sp)
    ctx->pc = 0x1ac754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[5]));
label_1ac758:
    // 0x1ac758: 0xfba20080  sqc2        $vf2, 0x80($sp)
    ctx->pc = 0x1ac758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[2]));
label_1ac75c:
    // 0x1ac75c: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x1ac75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
label_1ac760:
    // 0x1ac760: 0xfba500f0  sqc2        $vf5, 0xF0($sp)
    ctx->pc = 0x1ac760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[5]));
label_1ac764:
    // 0x1ac764: 0xfba20100  sqc2        $vf2, 0x100($sp)
    ctx->pc = 0x1ac764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[2]));
label_1ac768:
    // 0x1ac768: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x1ac768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
label_1ac76c:
    // 0x1ac76c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1ac76cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1ac770:
    // 0x1ac770: 0x8e2600b0  lw          $a2, 0xB0($s1)
    ctx->pc = 0x1ac770u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_1ac774:
    // 0x1ac774: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1ac774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1ac778:
    // 0x1ac778: 0x263000b0  addiu       $s0, $s1, 0xB0
    ctx->pc = 0x1ac778u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
label_1ac77c:
    // 0x1ac77c: 0x24422668  addiu       $v0, $v0, 0x2668
    ctx->pc = 0x1ac77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9832));
label_1ac780:
    // 0x1ac780: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ac780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1ac784:
    // 0x1ac784: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ac784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ac788:
    // 0x1ac788: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
label_1ac78c:
    if (ctx->pc == 0x1AC78Cu) {
        ctx->pc = 0x1AC78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC788u;
        // 0x1ac78c: 0x8c720068  lw          $s2, 0x68($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC790u;
        goto label_1ac790;
    }
    ctx->pc = 0x1AC788u;
    {
        const bool branch_taken_0x1ac788 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AC78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC788u;
        // 0x1ac78c: 0x8c720068  lw          $s2, 0x68($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac788) {
            ctx->pc = 0x1AC7B0u;
            goto label_1ac7b0;
        }
    }
    ctx->pc = 0x1AC790u;
label_1ac790:
    // 0x1ac790: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ac790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_1ac794:
    // 0x1ac794: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ac798:
    // 0x1ac798: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ac798u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
label_1ac79c:
    // 0x1ac79c: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ac79cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_1ac7a0:
    // 0x1ac7a0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1ac7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_1ac7a4:
    // 0x1ac7a4: 0xc05bc76  jal         func_16F1D8
label_1ac7a8:
    if (ctx->pc == 0x1AC7A8u) {
        ctx->pc = 0x1AC7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC7A4u;
        // 0x1ac7a8: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC7ACu;
        goto label_1ac7ac;
    }
    ctx->pc = 0x1AC7A4u;
    SET_GPR_U32(ctx, 31, 0x1AC7ACu);
    ctx->pc = 0x1AC7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC7A4u;
    // 0x1ac7a8: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC7A4u, 0x1AC7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC7ACu;
label_1ac7ac:
    // 0x1ac7ac: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac7acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac7b0:
    // 0x1ac7b0: 0xc06909a  jal         func_1A4268
label_1ac7b4:
    if (ctx->pc == 0x1AC7B4u) {
        ctx->pc = 0x1AC7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC7B0u;
        // 0x1ac7b4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC7B8u;
        goto label_1ac7b8;
    }
    ctx->pc = 0x1AC7B0u;
    SET_GPR_U32(ctx, 31, 0x1AC7B8u);
    ctx->pc = 0x1AC7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC7B0u;
    // 0x1ac7b4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4268u, 0x1AC7B0u, 0x1AC7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC7B8u;
label_1ac7b8:
    // 0x1ac7b8: 0xafa201e0  sw          $v0, 0x1E0($sp)
    ctx->pc = 0x1ac7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 2));
label_1ac7bc:
    // 0x1ac7bc: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x1ac7bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_1ac7c0:
    // 0x1ac7c0: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x1ac7c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_1ac7c4:
    // 0x1ac7c4: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x1ac7c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_1ac7c8:
    // 0x1ac7c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ac7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1ac7cc:
    // 0x1ac7cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ac7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1ac7d0:
    // 0x1ac7d0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ac7d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ac7d4:
    // 0x1ac7d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1ac7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1ac7d8:
    // 0x1ac7d8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1ac7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1ac7dc:
    // 0x1ac7dc: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1ac7dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1ac7e0:
    // 0x1ac7e0: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1ac7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1ac7e4:
    // 0x1ac7e4: 0x40f809  jalr        $v0
label_1ac7e8:
    if (ctx->pc == 0x1AC7E8u) {
        ctx->pc = 0x1AC7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC7E4u;
        // 0x1ac7e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC7ECu;
        goto label_1ac7ec;
    }
    ctx->pc = 0x1AC7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AC7ECu);
        ctx->pc = 0x1AC7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC7E4u;
        // 0x1ac7e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC7E4u, 0x1AC7ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AC7ECu;
label_1ac7ec:
    // 0x1ac7ec: 0xc06b2da  jal         func_1ACB68
label_1ac7f0:
    if (ctx->pc == 0x1AC7F0u) {
        ctx->pc = 0x1AC7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC7ECu;
        // 0x1ac7f0: 0x8fa401e0  lw          $a0, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC7F4u;
        goto label_1ac7f4;
    }
    ctx->pc = 0x1AC7ECu;
    SET_GPR_U32(ctx, 31, 0x1AC7F4u);
    ctx->pc = 0x1AC7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC7ECu;
    // 0x1ac7f0: 0x8fa401e0  lw          $a0, 0x1E0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ACB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ACB68u, 0x1AC7ECu, 0x1AC7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC7F4u;
label_1ac7f4:
    // 0x1ac7f4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ac7f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ac7f8:
    // 0x1ac7f8: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x1ac7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_1ac7fc:
    // 0x1ac7fc: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x1ac7fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ac800:
    // 0x1ac800: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1ac800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1ac804:
    // 0x1ac804: 0x263000b8  addiu       $s0, $s1, 0xB8
    ctx->pc = 0x1ac804u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 184));
label_1ac808:
    // 0x1ac808: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1ac808u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1ac80c:
    // 0x1ac80c: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1ac80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1ac810:
    // 0x1ac810: 0x40f809  jalr        $v0
label_1ac814:
    if (ctx->pc == 0x1AC814u) {
        ctx->pc = 0x1AC814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC810u;
        // 0x1ac814: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC818u;
        goto label_1ac818;
    }
    ctx->pc = 0x1AC810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AC818u);
        ctx->pc = 0x1AC814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC810u;
        // 0x1ac814: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC810u, 0x1AC818u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AC818u;
label_1ac818:
    // 0x1ac818: 0x8e2300b8  lw          $v1, 0xB8($s1)
    ctx->pc = 0x1ac818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
label_1ac81c:
    // 0x1ac81c: 0x10740008  beq         $v1, $s4, . + 4 + (0x8 << 2)
label_1ac820:
    if (ctx->pc == 0x1AC820u) {
        ctx->pc = 0x1AC820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC81Cu;
        // 0x1ac820: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC824u;
        goto label_1ac824;
    }
    ctx->pc = 0x1AC81Cu;
    {
        const bool branch_taken_0x1ac81c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x1AC820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC81Cu;
        // 0x1ac820: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac81c) {
            ctx->pc = 0x1AC840u;
            goto label_1ac840;
        }
    }
    ctx->pc = 0x1AC824u;
label_1ac824:
    // 0x1ac824: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ac824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_1ac828:
    // 0x1ac828: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ac828u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
label_1ac82c:
    // 0x1ac82c: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ac82cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_1ac830:
    // 0x1ac830: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1ac834:
    // 0x1ac834: 0xc05bc76  jal         func_16F1D8
label_1ac838:
    if (ctx->pc == 0x1AC838u) {
        ctx->pc = 0x1AC838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC834u;
        // 0x1ac838: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC83Cu;
        goto label_1ac83c;
    }
    ctx->pc = 0x1AC834u;
    SET_GPR_U32(ctx, 31, 0x1AC83Cu);
    ctx->pc = 0x1AC838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC834u;
    // 0x1ac838: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC834u, 0x1AC83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC83Cu;
label_1ac83c:
    // 0x1ac83c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac83cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac840:
    // 0x1ac840: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x1ac840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ac844:
    // 0x1ac844: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ac844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ac848:
    // 0x1ac848: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ac848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ac84c:
    // 0x1ac84c: 0xc06b27e  jal         func_1AC9F8
label_1ac850:
    if (ctx->pc == 0x1AC850u) {
        ctx->pc = 0x1AC850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC84Cu;
        // 0x1ac850: 0x26300100  addiu       $s0, $s1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC854u;
        goto label_1ac854;
    }
    ctx->pc = 0x1AC84Cu;
    SET_GPR_U32(ctx, 31, 0x1AC854u);
    ctx->pc = 0x1AC850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC84Cu;
    // 0x1ac850: 0x26300100  addiu       $s0, $s1, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC9F8u, 0x1AC84Cu, 0x1AC854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC854u;
label_1ac854:
    // 0x1ac854: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1ac854u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_1ac858:
    // 0x1ac858: 0x963e0042  lhu         $fp, 0x42($s1)
    ctx->pc = 0x1ac858u;
    SET_GPR_ZE32(ctx, 30, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
label_1ac85c:
    // 0x1ac85c: 0x8e230100  lw          $v1, 0x100($s1)
    ctx->pc = 0x1ac85cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_1ac860:
    // 0x1ac860: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x1ac860u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_1ac864:
    // 0x1ac864: 0x10740009  beq         $v1, $s4, . + 4 + (0x9 << 2)
label_1ac868:
    if (ctx->pc == 0x1AC868u) {
        ctx->pc = 0x1AC868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC864u;
        // 0x1ac868: 0xafa201e4  sw          $v0, 0x1E4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC86Cu;
        goto label_1ac86c;
    }
    ctx->pc = 0x1AC864u;
    {
        const bool branch_taken_0x1ac864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x1AC868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC864u;
        // 0x1ac868: 0xafa201e4  sw          $v0, 0x1E4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac864) {
            ctx->pc = 0x1AC88Cu;
            goto label_1ac88c;
        }
    }
    ctx->pc = 0x1AC86Cu;
label_1ac86c:
    // 0x1ac86c: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ac86cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_1ac870:
    // 0x1ac870: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ac874:
    // 0x1ac874: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ac874u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
label_1ac878:
    // 0x1ac878: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ac878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_1ac87c:
    // 0x1ac87c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1ac880:
    // 0x1ac880: 0xc05bc76  jal         func_16F1D8
label_1ac884:
    if (ctx->pc == 0x1AC884u) {
        ctx->pc = 0x1AC884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC880u;
        // 0x1ac884: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC888u;
        goto label_1ac888;
    }
    ctx->pc = 0x1AC880u;
    SET_GPR_U32(ctx, 31, 0x1AC888u);
    ctx->pc = 0x1AC884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC880u;
    // 0x1ac884: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC880u, 0x1AC888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC888u;
label_1ac888:
    // 0x1ac888: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac88c:
    // 0x1ac88c: 0x8e170004  lw          $s7, 0x4($s0)
    ctx->pc = 0x1ac88cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ac890:
    // 0x1ac890: 0xc06a732  jal         func_1A9CC8
label_1ac894:
    if (ctx->pc == 0x1AC894u) {
        ctx->pc = 0x1AC894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC890u;
        // 0x1ac894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC898u;
        goto label_1ac898;
    }
    ctx->pc = 0x1AC890u;
    SET_GPR_U32(ctx, 31, 0x1AC898u);
    ctx->pc = 0x1AC894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC890u;
    // 0x1ac894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9CC8u, 0x1AC890u, 0x1AC898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC898u;
label_1ac898:
    // 0x1ac898: 0x263200c8  addiu       $s2, $s1, 0xC8
    ctx->pc = 0x1ac898u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 200));
label_1ac89c:
    // 0x1ac89c: 0x8e2300c8  lw          $v1, 0xC8($s1)
    ctx->pc = 0x1ac89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 200)));
label_1ac8a0:
    // 0x1ac8a0: 0x10740009  beq         $v1, $s4, . + 4 + (0x9 << 2)
label_1ac8a4:
    if (ctx->pc == 0x1AC8A4u) {
        ctx->pc = 0x1AC8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC8A0u;
        // 0x1ac8a4: 0x3056ffff  andi        $s6, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC8A8u;
        goto label_1ac8a8;
    }
    ctx->pc = 0x1AC8A0u;
    {
        const bool branch_taken_0x1ac8a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x1AC8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC8A0u;
        // 0x1ac8a4: 0x3056ffff  andi        $s6, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac8a0) {
            ctx->pc = 0x1AC8C8u;
            goto label_1ac8c8;
        }
    }
    ctx->pc = 0x1AC8A8u;
label_1ac8a8:
    // 0x1ac8a8: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ac8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_1ac8ac:
    // 0x1ac8ac: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ac8b0:
    // 0x1ac8b0: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ac8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
label_1ac8b4:
    // 0x1ac8b4: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ac8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_1ac8b8:
    // 0x1ac8b8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1ac8bc:
    // 0x1ac8bc: 0xc05bc76  jal         func_16F1D8
label_1ac8c0:
    if (ctx->pc == 0x1AC8C0u) {
        ctx->pc = 0x1AC8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC8BCu;
        // 0x1ac8c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC8C4u;
        goto label_1ac8c4;
    }
    ctx->pc = 0x1AC8BCu;
    SET_GPR_U32(ctx, 31, 0x1AC8C4u);
    ctx->pc = 0x1AC8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC8BCu;
    // 0x1ac8c0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC8BCu, 0x1AC8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC8C4u;
label_1ac8c4:
    // 0x1ac8c4: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x1ac8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_1ac8c8:
    // 0x1ac8c8: 0x8e2300d0  lw          $v1, 0xD0($s1)
    ctx->pc = 0x1ac8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
label_1ac8cc:
    // 0x1ac8cc: 0x263000d0  addiu       $s0, $s1, 0xD0
    ctx->pc = 0x1ac8ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 208));
label_1ac8d0:
    // 0x1ac8d0: 0x10740009  beq         $v1, $s4, . + 4 + (0x9 << 2)
label_1ac8d4:
    if (ctx->pc == 0x1AC8D4u) {
        ctx->pc = 0x1AC8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC8D0u;
        // 0x1ac8d4: 0x86550004  lh          $s5, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC8D8u;
        goto label_1ac8d8;
    }
    ctx->pc = 0x1AC8D0u;
    {
        const bool branch_taken_0x1ac8d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x1AC8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC8D0u;
        // 0x1ac8d4: 0x86550004  lh          $s5, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac8d0) {
            ctx->pc = 0x1AC8F8u;
            goto label_1ac8f8;
        }
    }
    ctx->pc = 0x1AC8D8u;
label_1ac8d8:
    // 0x1ac8d8: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ac8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_1ac8dc:
    // 0x1ac8dc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ac8e0:
    // 0x1ac8e0: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ac8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
label_1ac8e4:
    // 0x1ac8e4: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ac8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_1ac8e8:
    // 0x1ac8e8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1ac8ec:
    // 0x1ac8ec: 0xc05bc76  jal         func_16F1D8
label_1ac8f0:
    if (ctx->pc == 0x1AC8F0u) {
        ctx->pc = 0x1AC8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC8ECu;
        // 0x1ac8f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC8F4u;
        goto label_1ac8f4;
    }
    ctx->pc = 0x1AC8ECu;
    SET_GPR_U32(ctx, 31, 0x1AC8F4u);
    ctx->pc = 0x1AC8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC8ECu;
    // 0x1ac8f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC8ECu, 0x1AC8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC8F4u;
label_1ac8f4:
    // 0x1ac8f4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac8f8:
    // 0x1ac8f8: 0x8e2300d8  lw          $v1, 0xD8($s1)
    ctx->pc = 0x1ac8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
label_1ac8fc:
    // 0x1ac8fc: 0x263200d8  addiu       $s2, $s1, 0xD8
    ctx->pc = 0x1ac8fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 216));
label_1ac900:
    // 0x1ac900: 0x10740009  beq         $v1, $s4, . + 4 + (0x9 << 2)
label_1ac904:
    if (ctx->pc == 0x1AC904u) {
        ctx->pc = 0x1AC904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC900u;
        // 0x1ac904: 0x86130004  lh          $s3, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC908u;
        goto label_1ac908;
    }
    ctx->pc = 0x1AC900u;
    {
        const bool branch_taken_0x1ac900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x1AC904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC900u;
        // 0x1ac904: 0x86130004  lh          $s3, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac900) {
            ctx->pc = 0x1AC928u;
            goto label_1ac928;
        }
    }
    ctx->pc = 0x1AC908u;
label_1ac908:
    // 0x1ac908: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ac908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_1ac90c:
    // 0x1ac90c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac90cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ac910:
    // 0x1ac910: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ac910u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
label_1ac914:
    // 0x1ac914: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ac914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_1ac918:
    // 0x1ac918: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1ac91c:
    // 0x1ac91c: 0xc05bc76  jal         func_16F1D8
label_1ac920:
    if (ctx->pc == 0x1AC920u) {
        ctx->pc = 0x1AC920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC91Cu;
        // 0x1ac920: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC924u;
        goto label_1ac924;
    }
    ctx->pc = 0x1AC91Cu;
    SET_GPR_U32(ctx, 31, 0x1AC924u);
    ctx->pc = 0x1AC920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC91Cu;
    // 0x1ac920: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC91Cu, 0x1AC924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC924u;
label_1ac924:
    // 0x1ac924: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x1ac924u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_1ac928:
    // 0x1ac928: 0x8e2300e0  lw          $v1, 0xE0($s1)
    ctx->pc = 0x1ac928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 224)));
label_1ac92c:
    // 0x1ac92c: 0x263000e0  addiu       $s0, $s1, 0xE0
    ctx->pc = 0x1ac92cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 224));
label_1ac930:
    // 0x1ac930: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1ac930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ac934:
    // 0x1ac934: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
label_1ac938:
    if (ctx->pc == 0x1AC938u) {
        ctx->pc = 0x1AC938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC934u;
        // 0x1ac938: 0x86520004  lh          $s2, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC93Cu;
        goto label_1ac93c;
    }
    ctx->pc = 0x1AC934u;
    {
        const bool branch_taken_0x1ac934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1AC938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC934u;
        // 0x1ac938: 0x86520004  lh          $s2, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac934) {
            ctx->pc = 0x1AC95Cu;
            goto label_1ac95c;
        }
    }
    ctx->pc = 0x1AC93Cu;
label_1ac93c:
    // 0x1ac93c: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ac93cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_1ac940:
    // 0x1ac940: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ac944:
    // 0x1ac944: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ac944u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
label_1ac948:
    // 0x1ac948: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ac948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_1ac94c:
    // 0x1ac94c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac94cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1ac950:
    // 0x1ac950: 0xc05bc76  jal         func_16F1D8
label_1ac954:
    if (ctx->pc == 0x1AC954u) {
        ctx->pc = 0x1AC954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC950u;
        // 0x1ac954: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC958u;
        goto label_1ac958;
    }
    ctx->pc = 0x1AC950u;
    SET_GPR_U32(ctx, 31, 0x1AC958u);
    ctx->pc = 0x1AC954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC950u;
    // 0x1ac954: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC950u, 0x1AC958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC958u;
label_1ac958:
    // 0x1ac958: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac95c:
    // 0x1ac95c: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x1ac95cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_1ac960:
    // 0x1ac960: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x1ac960u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
label_1ac964:
    // 0x1ac964: 0x27b00160  addiu       $s0, $sp, 0x160
    ctx->pc = 0x1ac964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
label_1ac968:
    // 0x1ac968: 0x8fa701e0  lw          $a3, 0x1E0($sp)
    ctx->pc = 0x1ac968u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
label_1ac96c:
    // 0x1ac96c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ac96cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1ac970:
    // 0x1ac970: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1ac970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_1ac974:
    // 0x1ac974: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1ac974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1ac978:
    // 0x1ac978: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x1ac978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1ac97c:
    // 0x1ac97c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1ac97cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ac980:
    // 0x1ac980: 0x8fa801e4  lw          $t0, 0x1E4($sp)
    ctx->pc = 0x1ac980u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
label_1ac984:
    // 0x1ac984: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x1ac984u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1ac988:
    // 0x1ac988: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x1ac988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
label_1ac98c:
    // 0x1ac98c: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x1ac98cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1ac990:
    // 0x1ac990: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x1ac990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
label_1ac994:
    // 0x1ac994: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ac994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ac998:
    // 0x1ac998: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x1ac998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
label_1ac99c:
    // 0x1ac99c: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x1ac99cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
label_1ac9a0:
    // 0x1ac9a0: 0xc06928e  jal         func_1A4A38
label_1ac9a4:
    if (ctx->pc == 0x1AC9A4u) {
        ctx->pc = 0x1AC9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9A0u;
        // 0x1ac9a4: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC9A8u;
        goto label_1ac9a8;
    }
    ctx->pc = 0x1AC9A0u;
    SET_GPR_U32(ctx, 31, 0x1AC9A8u);
    ctx->pc = 0x1AC9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC9A0u;
    // 0x1ac9a4: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4A38u, 0x1AC9A0u, 0x1AC9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC9A8u;
label_1ac9a8:
    // 0x1ac9a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ac9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ac9ac:
    // 0x1ac9ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ac9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ac9b0:
    // 0x1ac9b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ac9b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ac9b4:
    // 0x1ac9b4: 0xc0692e8  jal         func_1A4BA0
label_1ac9b8:
    if (ctx->pc == 0x1AC9B8u) {
        ctx->pc = 0x1AC9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9B4u;
        // 0x1ac9b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC9BCu;
        goto label_1ac9bc;
    }
    ctx->pc = 0x1AC9B4u;
    SET_GPR_U32(ctx, 31, 0x1AC9BCu);
    ctx->pc = 0x1AC9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC9B4u;
    // 0x1ac9b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4BA0u, 0x1AC9B4u, 0x1AC9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC9BCu;
label_1ac9bc:
    // 0x1ac9bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ac9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ac9c0:
    // 0x1ac9c0: 0xc090918  jal         func_242460
label_1ac9c4:
    if (ctx->pc == 0x1AC9C4u) {
        ctx->pc = 0x1AC9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9C0u;
        // 0x1ac9c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC9C8u;
        goto label_1ac9c8;
    }
    ctx->pc = 0x1AC9C0u;
    SET_GPR_U32(ctx, 31, 0x1AC9C8u);
    ctx->pc = 0x1AC9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC9C0u;
    // 0x1ac9c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242460u, 0x1AC9C0u, 0x1AC9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC9C8u;
label_1ac9c8:
    // 0x1ac9c8: 0x7bb00280  lq          $s0, 0x280($sp)
    ctx->pc = 0x1ac9c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 640)));
label_1ac9cc:
    // 0x1ac9cc: 0x7bb10270  lq          $s1, 0x270($sp)
    ctx->pc = 0x1ac9ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 624)));
label_1ac9d0:
    // 0x1ac9d0: 0x7bb20260  lq          $s2, 0x260($sp)
    ctx->pc = 0x1ac9d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 608)));
label_1ac9d4:
    // 0x1ac9d4: 0x7bb30250  lq          $s3, 0x250($sp)
    ctx->pc = 0x1ac9d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_1ac9d8:
    // 0x1ac9d8: 0x7bb40240  lq          $s4, 0x240($sp)
    ctx->pc = 0x1ac9d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_1ac9dc:
    // 0x1ac9dc: 0x7bb50230  lq          $s5, 0x230($sp)
    ctx->pc = 0x1ac9dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_1ac9e0:
    // 0x1ac9e0: 0x7bb60220  lq          $s6, 0x220($sp)
    ctx->pc = 0x1ac9e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_1ac9e4:
    // 0x1ac9e4: 0x7bb70210  lq          $s7, 0x210($sp)
    ctx->pc = 0x1ac9e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_1ac9e8:
    // 0x1ac9e8: 0x7bbe0200  lq          $fp, 0x200($sp)
    ctx->pc = 0x1ac9e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_1ac9ec:
    // 0x1ac9ec: 0xdfbf01f0  ld          $ra, 0x1F0($sp)
    ctx->pc = 0x1ac9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
label_1ac9f0:
    // 0x1ac9f0: 0x3e00008  jr          $ra
label_1ac9f4:
    if (ctx->pc == 0x1AC9F4u) {
        ctx->pc = 0x1AC9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9F0u;
        // 0x1ac9f4: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC9F8u;
        goto label_fallthrough_0x1ac9f0;
    }
    ctx->pc = 0x1AC9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9F0u;
        // 0x1ac9f4: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ac9f0:
    ctx->pc = 0x1AC9F8u;
}
